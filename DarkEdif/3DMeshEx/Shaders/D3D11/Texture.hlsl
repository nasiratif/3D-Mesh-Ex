/*
	Texture-mapped mesh pixel shader
*/

Texture2D tex : register(s0);
SamplerState samplerState : register(s0);

cbuffer props : register(b0)
{
	float4 ambient;
	float4 diffuse;
	float4 fogColor;
	float3 lightDir;
	float fogDist;
};

struct VS_OUTPUT
{
	float4 position : SV_POSITION;
	float3 normal : NORMAL;
	float2 texcoord : TEXCOORD0;
	
	float4 vertPos : COLOR0;
};

float4 main(in VS_OUTPUT input) : SV_TARGET
{
	float4 nDotL = dot(normalize(input.normal), normalize(lightDir));
	float4 light = max(ambient, saturate((nDotL * diffuse)));
	
	float4 texMap = tex.Sample(samplerState, input.texcoord);
	clip(texMap.a - 0.01f); // discard the pixel entirely if the alpha is very very low, so depth won't be written for it
	
	float4 shadedColor = texMap * light;
	float4 destColor = lerp(shadedColor, fogColor, smoothstep(0.0f, fogDist, input.vertPos.z));
	return float4(destColor.rgb, texMap.a);
}
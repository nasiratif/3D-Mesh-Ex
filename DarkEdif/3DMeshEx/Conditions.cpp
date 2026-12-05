#include "Common.hpp"

bool Extension::ImmediateCondition()
{
	return true;
}


bool Extension::IsMeshLoaded()
{
	return renderCtx.IsMeshLoaded();
}


bool Extension::UsingPointFiltering()
{
	return renderCtx.m_meshProps.filtering == MeshEx::MeshFiltering_Point;
}

bool Extension::UsingBilinearFiltering()
{
	return renderCtx.m_meshProps.filtering == MeshEx::MeshFiltering_Bilinear;
}


bool Extension::UsingWrapUV()
{
	return renderCtx.m_meshProps.addressMode == MeshEx::MeshAddressing_Wrap;
}

bool Extension::UsingClampUV()
{
	return renderCtx.m_meshProps.addressMode == MeshEx::MeshAddressing_Clamp;
}


bool Extension::IsWireframe()
{
	return renderCtx.m_meshProps.wireframe;
}


bool Extension::UsingBackFace()
{
	return renderCtx.m_meshProps.cull == MeshEx::MeshCull_Back;
}

bool Extension::UsingFrontFace()
{
	return renderCtx.m_meshProps.cull == MeshEx::MeshCull_Front;
}

bool Extension::UsingNoneFace()
{
	return renderCtx.m_meshProps.cull == MeshEx::MeshCull_None;
}


bool Extension::IsAnimLooping()
{
	return renderCtx.m_animProps.loop;
}

bool Extension::UsingAlwaysInterp()
{
	return renderCtx.m_animProps.frameInterp == MeshEx::FrameInterpolation_Always;
}

bool Extension::UsingSometimesInterp()
{
	return renderCtx.m_animProps.frameInterp == MeshEx::FrameInterpolation_Sometimes;
}

bool Extension::UsingNeverInterp()
{
	return renderCtx.m_animProps.frameInterp == MeshEx::FrameInterpolation_Never;
}


bool Extension::UsingPerspective()
{
	return renderCtx.m_cameraProps.proj == MeshEx::CameraProjection_Perspective;
}

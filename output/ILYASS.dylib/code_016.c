// ===== MetalContext::renderPipelineStateForFramebufferDescriptor:device: @ 000c82a0 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID MetalContext::renderPipelineStateForFramebufferDescriptor_device_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  ID self;
  ID self_00;
  long local_a8;
  ID local_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  ID local_80;
  long local_68;
  ID local_60;
  undefined8 local_58;
  long local_50;
  ID local_48;
  ID local_40;
  SEL local_38;
  ID local_30;
  ID local_28;
  
  local_50 = 0;
  local_48 = param_4;
  local_40 = param_3;
  local_38 = param_2;
  local_30 = param_1;
  local_58 = (*(code *)PTR__objc_retain_000e8240)
                       (&
                        cf__include<metal_stdlib>usingnamespacemetal_structUniforms_float4x4projectionMatrix___structVertexIn_float2position__attribute_0____float2texCoords__attribute_1____uchar4color__attribute_2______structVertexOut_float4position__position___float2texCoords_float4color___vertexVertexOutvertex_main_VertexInin__stage_in___constantUniforms_uniforms__buffer_1_____VertexOutout_out_position_uniforms_projectionMatrix_float4_in_position_0_1__out_texCoords_in_texCoords_out_color_float4_in_color__float4_255_0__returnout__fragmenthalf4fragment_main_VertexOutin__stage_in___texture2d<half,access::sample>texture__texture_0_____constexprsamplerlinearSampler_coord__normalized_min_filter__linear_mag_filter__linear_mip_filter__linear__half4texColor_texture_sample_linearSampler_in_texCoords__returnhalf4_in_color__texColor__
                       );
  local_68 = local_50;
  local_60 = objc_stub::newLibraryWithSource_options_error_(local_48,local_58,0,&local_68);
  local_50 = local_68;
  if (local_60 == 0) {
    _NSLog(&cf_Error_failedtocreateMetallibrary___);
    local_28 = 0;
  }
  else {
    local_80 = objc_stub::newFunctionWithName_(local_60,&cf_vertex_main);
    local_88 = objc_stub::newFunctionWithName_(local_60,&cf_fragment_main);
    if ((local_80 == 0) || (local_88 == 0)) {
      _NSLog(&cf_Error_failedtofindMetalshaderfunctionsinlibrary___);
      local_28 = 0;
    }
    else {
      local_90 = MTLVertexDescriptor::vertexDescriptor((ID)&_OBJC_CLASS___MTLVertexDescriptor);
      IVar1 = MTLVertexDescriptor::attributes(local_90);
      IVar2 = MTLVertexDescriptor::objectAtIndexedSubscript_(IVar1,0);
      MTLVertexDescriptor::setOffset_(IVar2,0);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      IVar1 = objc_stub::attributes(local_90);
      IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,0);
      objc_stub::setFormat_(IVar2,0x1d);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      IVar1 = objc_stub::attributes(local_90);
      IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,0);
      objc_stub::setBufferIndex_(IVar2,0);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      IVar1 = objc_stub::attributes(local_90);
      IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,1);
      objc_stub::setOffset_(IVar2,8);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      IVar1 = objc_stub::attributes(local_90);
      IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,1);
      objc_stub::setFormat_(IVar2,0x1d);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      IVar1 = objc_stub::attributes(local_90);
      IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,1);
      objc_stub::setBufferIndex_(IVar2,0);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      IVar1 = objc_stub::attributes(local_90);
      IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,2);
      objc_stub::setOffset_(IVar2,0x10);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      IVar1 = objc_stub::attributes(local_90);
      IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,2);
      objc_stub::setFormat_(IVar2,3);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      IVar1 = objc_stub::attributes(local_90);
      IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,2);
      objc_stub::setBufferIndex_(IVar2,0);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      IVar1 = objc_stub::layouts(local_90);
      IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,0);
      objc_stub::setStepRate_(IVar2,1);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      IVar1 = objc_stub::layouts(local_90);
      IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,0);
      objc_stub::setStepFunction_(IVar2,1);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      IVar1 = objc_stub::layouts(local_90);
      IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,0);
      objc_stub::setStride_(IVar2,0x14);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      local_98 = _objc_alloc_init(&_OBJC_CLASS___MTLRenderPipelineDescriptor);
      MTLRenderPipelineDescriptor::setVertexFunction_(local_98,local_80);
      objc_stub::setFragmentFunction_(local_98,local_88);
      objc_stub::setVertexDescriptor_(local_98,local_90);
      IVar1 = objc_stub::framebufferDescriptor(local_30);
      IVar2 = objc_stub::sampleCount(IVar1);
      objc_stub::setRasterSampleCount_(local_98,IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      IVar1 = objc_stub::framebufferDescriptor(local_30);
      IVar2 = objc_stub::colorPixelFormat(IVar1);
      self = objc_stub::colorAttachments(local_98);
      self_00 = objc_stub::objectAtIndexedSubscript_(self,0);
      objc_stub::setPixelFormat_(self_00,IVar2);
      (*(code *)PTR__objc_release_000e8048)(self_00);
      (*(code *)PTR__objc_release_000e8048)(self);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      IVar1 = objc_stub::colorAttachments(local_98);
      IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,0);
      objc_stub::setBlendingEnabled_(IVar2,1);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      IVar1 = objc_stub::colorAttachments(local_98);
      IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,0);
      objc_stub::setRgbBlendOperation_(IVar2,0);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      IVar1 = objc_stub::colorAttachments(local_98);
      IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,0);
      objc_stub::setSourceRGBBlendFactor_(IVar2,4);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      IVar1 = objc_stub::colorAttachments(local_98);
      IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,0);
      objc_stub::setDestinationRGBBlendFactor_(IVar2,5);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      IVar1 = objc_stub::colorAttachments(local_98);
      IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,0);
      objc_stub::setAlphaBlendOperation_(IVar2,0);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      IVar1 = objc_stub::colorAttachments(local_98);
      IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,0);
      objc_stub::setSourceAlphaBlendFactor_(IVar2,1);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      IVar1 = objc_stub::colorAttachments(local_98);
      IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,0);
      objc_stub::setDestinationAlphaBlendFactor_(IVar2,5);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      IVar1 = objc_stub::framebufferDescriptor(local_30);
      IVar2 = objc_stub::depthPixelFormat(IVar1);
      objc_stub::setDepthAttachmentPixelFormat_(local_98,IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      IVar1 = objc_stub::framebufferDescriptor(local_30);
      IVar2 = objc_stub::stencilPixelFormat(IVar1);
      objc_stub::setStencilAttachmentPixelFormat_(local_98,IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar1);
      local_a8 = local_50;
      local_a0 = objc_stub::newRenderPipelineStateWithDescriptor_error_(local_48,local_98,&local_a8)
      ;
      local_50 = local_a8;
      if (local_a8 != 0) {
        _NSLog(&cf_Error_failedtocreateMetalpipelinestate___);
      }
      local_28 = (*(code *)PTR__objc_retain_000e8240)(local_a0);
    }
  }
  return local_28;
}


// ===== MetalContext::device @ 000c979c =====

/* Function Stack Size: 0x10 bytes */

ID MetalContext::device(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 8);
}


// ===== MetalContext::setDevice: @ 000c97b8 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void MetalContext::setDevice_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 8) = param_3;
  return;
}


// ===== MetalContext::depthStencilState @ 000c97ec =====

/* Function Stack Size: 0x10 bytes */

ID MetalContext::depthStencilState(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x10);
}


// ===== MetalContext::setDepthStencilState: @ 000c9808 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void MetalContext::setDepthStencilState_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x10) = param_3;
  return;
}


// ===== MetalContext::framebufferDescriptor @ 000c983c =====

/* Function Stack Size: 0x10 bytes */

ID MetalContext::framebufferDescriptor(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x18);
}


// ===== MetalContext::setFramebufferDescriptor: @ 000c9858 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void MetalContext::setFramebufferDescriptor_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x18) = param_3;
  return;
}


// ===== MetalContext::renderPipelineStateCache @ 000c988c =====

/* Function Stack Size: 0x10 bytes */

ID MetalContext::renderPipelineStateCache(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x20);
}


// ===== MetalContext::setRenderPipelineStateCache: @ 000c98a8 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void MetalContext::setRenderPipelineStateCache_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x20) = param_3;
  return;
}


// ===== MetalContext::fontTexture @ 000c98dc =====

/* Function Stack Size: 0x10 bytes */

ID MetalContext::fontTexture(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x28);
}


// ===== MetalContext::setFontTexture: @ 000c98f8 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void MetalContext::setFontTexture_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x28) = param_3;
  return;
}


// ===== MetalContext::bufferCache @ 000c992c =====

/* Function Stack Size: 0x10 bytes */

ID MetalContext::bufferCache(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x30);
}


// ===== MetalContext::setBufferCache: @ 000c9948 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void MetalContext::setBufferCache_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x30) = param_3;
  return;
}


// ===== MetalContext::lastBufferCachePurge @ 000c997c =====

/* Function Stack Size: 0x10 bytes */

double MetalContext::lastBufferCachePurge(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0x38);
}


// ===== MetalContext::setLastBufferCachePurge: @ 000c9998 =====

/* Function Stack Size: 0x18 bytes */

void MetalContext::setLastBufferCachePurge_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0x38) = param_3;
  return;
}


// ===== MetalContext::.cxx_destruct @ 000c99bc =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void MetalContext::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}


// ===== ImGui_ImplMetal_Data::ImGui_ImplMetal_Data @ 000c9a44 =====

/* ImGui_ImplMetal_Data::ImGui_ImplMetal_Data() */

ImGui_ImplMetal_Data * __thiscall
ImGui_ImplMetal_Data::ImGui_ImplMetal_Data(ImGui_ImplMetal_Data *this)

{
  ImGui_ImplMetal_Data(this);
  return this;
}


// ===== ImGui_ImplMetal_Data::ImGui_ImplMetal_Data @ 000c9a70 =====

/* ImGui_ImplMetal_Data::ImGui_ImplMetal_Data() */

void __thiscall ImGui_ImplMetal_Data::ImGui_ImplMetal_Data(ImGui_ImplMetal_Data *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)this = 0;
  return;
}


// ===== IM_DELETE<ImGui_ImplMetal_Data> @ 000c9a8c =====

/* void IM_DELETE<ImGui_ImplMetal_Data>(ImGui_ImplMetal_Data*) */

void IM_DELETE<ImGui_ImplMetal_Data>(ImGui_ImplMetal_Data *param_1)

{
  if (param_1 != (ImGui_ImplMetal_Data *)0x0) {
    ImGui_ImplMetal_Data::~ImGui_ImplMetal_Data(param_1);
    ImGui::MemFree(param_1);
  }
  return;
}


// ===== ImGui_ImplMetal_Data::~ImGui_ImplMetal_Data @ 000c9ac8 =====

/* ImGui_ImplMetal_Data::~ImGui_ImplMetal_Data() */

ImGui_ImplMetal_Data * __thiscall
ImGui_ImplMetal_Data::~ImGui_ImplMetal_Data(ImGui_ImplMetal_Data *this)

{
  ~ImGui_ImplMetal_Data(this);
  return this;
}


// ===== ImGui_ImplMetal_Data::~ImGui_ImplMetal_Data @ 000c9af4 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* ImGui_ImplMetal_Data::~ImGui_ImplMetal_Data() */

ImGui_ImplMetal_Data * __thiscall
ImGui_ImplMetal_Data::~ImGui_ImplMetal_Data(ImGui_ImplMetal_Data *this)

{
  *(undefined8 *)this = 0;
  return this;
}


// ===== ___isOSVersionAtLeast @ 000c9b24 =====

bool ___isOSVersionAtLeast(int param_1,int param_2,int param_3)

{
  if (DAT_000f3038 != -1) {
    ___isOSVersionAtLeast_cold_1();
  }
  if (param_1 < __MergedGlobals) {
    return true;
  }
  if (__MergedGlobals < param_1) {
    return false;
  }
  if (param_2 < DAT_000f302c) {
    return true;
  }
  if (DAT_000f302c < param_2) {
    return false;
  }
  return param_3 <= DAT_000f3030;
}


// ===== _compatibilityInitializeAvailabilityCheck @ 000c9bd4 =====

void _compatibilityInitializeAvailabilityCheck(void)

{
  __initializeAvailabilityCheck(1);
  return;
}


// ===== ___isPlatformVersionAtLeast @ 000c9bdc =====

void ___isPlatformVersionAtLeast(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  long lVar2;
  undefined4 local_40;
  uint uStack_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_000e8010;
  if (DAT_000f3040 != -1) {
    ___isPlatformVersionAtLeast_cold_1();
  }
  if (DAT_000f3048 != 0) {
    uStack_3c = param_2 << 0x10 | (param_3 & 0xff) << 8 | param_4 & 0xff;
    local_40 = param_1;
    uVar1 = __availability_version_check(1,&local_40);
    if (*(long *)PTR____stack_chk_guard_000e8010 == local_38) {
      return;
    }
    goto LAB_000c9d30;
  }
  if (DAT_000f3038 != -1) {
    ___isPlatformVersionAtLeast_cold_2();
  }
  if (param_2 < __MergedGlobals) {
LAB_000c9cd4:
    uVar1 = 1;
    lVar2 = *(long *)PTR____stack_chk_guard_000e8010;
  }
  else if (__MergedGlobals < param_2) {
LAB_000c9ca4:
    uVar1 = 0;
    lVar2 = *(long *)PTR____stack_chk_guard_000e8010;
  }
  else {
    if ((int)param_3 < DAT_000f302c) goto LAB_000c9cd4;
    if (DAT_000f302c < (int)param_3) goto LAB_000c9ca4;
    uVar1 = (ulong)((int)param_4 <= DAT_000f3030);
    lVar2 = *(long *)PTR____stack_chk_guard_000e8010;
  }
  if (lVar2 == local_38) {
    return;
  }
LAB_000c9d30:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}


// ===== _initializeAvailabilityCheck @ 000c9d64 =====

void _initializeAvailabilityCheck(void)

{
  __initializeAvailabilityCheck(0);
  return;
}


// ===== __initializeAvailabilityCheck @ 000c9d6c =====

void __initializeAvailabilityCheck(code *param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  code *pcVar9;
  code *pcVar10;
  code *pcVar11;
  code *pcVar12;
  FILE *pFVar13;
  size_t sVar14;
  void *pvVar15;
  size_t sVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  char acStack_88 [32];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_000e8010;
  if ((((ulong)param_1 & 1) != 0) || (DAT_000f3048 == (undefined *)0x0)) {
    if (PTR___availability_version_check_000e9738 != (undefined *)0x0) {
      DAT_000f3048 = PTR___availability_version_check_000e9738;
    }
    if ((((ulong)param_1 & 1) != 0) || (DAT_000f3048 == (undefined *)0x0)) {
      puVar3 = (undefined8 *)_dlsym(0xfffffffffffffffe,"kCFAllocatorNull");
      param_1 = (code *)0x0;
      if (puVar3 != (undefined8 *)0x0) {
        uVar22 = *puVar3;
        pcVar4 = (code *)_dlsym(0xfffffffffffffffe,"CFDataCreateWithBytesNoCopy");
        param_1 = (code *)0x0;
        if (pcVar4 != (code *)0x0) {
          pcVar5 = (code *)_dlsym(0xfffffffffffffffe,"CFPropertyListCreateWithData");
          pcVar6 = (code *)_dlsym(0xfffffffffffffffe,"CFPropertyListCreateFromXMLData");
          param_1 = pcVar6;
          if (pcVar5 != (code *)0x0 || pcVar6 != (code *)0x0) {
            pcVar7 = (code *)_dlsym(0xfffffffffffffffe,"CFStringCreateWithCStringNoCopy");
            param_1 = (code *)0x0;
            if (pcVar7 != (code *)0x0) {
              pcVar8 = (code *)_dlsym(0xfffffffffffffffe,"CFDictionaryGetValue");
              param_1 = (code *)0x0;
              if (pcVar8 != (code *)0x0) {
                pcVar9 = (code *)_dlsym(0xfffffffffffffffe,"CFGetTypeID");
                param_1 = (code *)0x0;
                if (pcVar9 != (code *)0x0) {
                  pcVar10 = (code *)_dlsym(0xfffffffffffffffe,"CFStringGetTypeID");
                  param_1 = (code *)0x0;
                  if (pcVar10 != (code *)0x0) {
                    pcVar11 = (code *)_dlsym(0xfffffffffffffffe,"CFStringGetCString");
                    param_1 = (code *)0x0;
                    if (pcVar11 != (code *)0x0) {
                      pcVar12 = (code *)_dlsym(0xfffffffffffffffe,"CFRelease");
                      param_1 = (code *)0x0;
                      if (pcVar12 != (code *)0x0) {
                        pFVar13 = _fopen("/System/Library/CoreServices/SystemVersion.plist","r");
                        param_1 = (code *)0x0;
                        if (pFVar13 != (FILE *)0x0) {
                          _fseek(pFVar13,0,2);
                          sVar14 = _ftell(pFVar13);
                          if ((long)sVar14 < 0) {
                            pvVar15 = (void *)0x0;
                          }
                          else {
                            _rewind(pFVar13);
                            pvVar15 = _malloc(sVar14);
                            if (((pvVar15 != (void *)0x0) &&
                                (sVar16 = _fread(pvVar15,1,sVar14,pFVar13), sVar16 == sVar14)) &&
                               (lVar17 = (*pcVar4)(0,pvVar15,sVar14,uVar22), lVar17 != 0)) {
                              if (pcVar5 == (code *)0x0) {
                                lVar18 = (*pcVar6)(0,lVar17,0,0);
                              }
                              else {
                                lVar18 = (*pcVar5)();
                              }
                              if (lVar18 != 0) {
                                lVar19 = (*pcVar7)(0,"ProductVersion",0x600,uVar22);
                                if (lVar19 != 0) {
                                  lVar20 = (*pcVar8)(lVar18,lVar19);
                                  (*pcVar12)(lVar19);
                                  if (lVar20 != 0) {
                                    lVar19 = (*pcVar9)(lVar20);
                                    lVar21 = (*pcVar10)();
                                    if ((lVar19 == lVar21) &&
                                       (iVar1 = (*pcVar11)(lVar20,acStack_88,0x20,0x8000100),
                                       iVar1 != 0)) {
                                      _sscanf(acStack_88,"%d.%d.%d");
                                    }
                                  }
                                }
                                (*pcVar12)(lVar18);
                              }
                              (*pcVar12)(lVar17);
                            }
                          }
                          _free(pvVar15);
                          uVar2 = _fclose(pFVar13);
                          param_1 = (code *)(ulong)uVar2;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(param_1);
  }
  return;
}


// ===== ___isPlatformVersionAtLeast.cold.1 @ 000ca088 =====

void ___isPlatformVersionAtLeast_cold_1(void)

{
  _dispatch_once_f(&DAT_000f3040,(void *)0x0,_initializeAvailabilityCheck);
  return;
}


// ===== _OUTLINED_FUNCTION_0 @ 000ca0a4 =====

void _OUTLINED_FUNCTION_0(void)

{
  _dispatch_once_f(&DAT_000f3038,(void *)0x0,_compatibilityInitializeAvailabilityCheck);
  return;
}


// ===== objc_stub::CGColor @ 000cc2c0 =====

ID __objc_msgSend_stub objc_stub::CGColor(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"CGColor");
  return IVar1;
}


// ===== objc_stub::URLWithString: @ 000cc2e0 =====

ID __objc_msgSend_stub objc_stub::URLWithString_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"URLWithString:");
  return IVar1;
}


// ===== objc_stub::actionWithTitle:style:handler: @ 000cc300 =====

ID __objc_msgSend_stub objc_stub::actionWithTitle_style_handler_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"actionWithTitle:style:handler:");
  return IVar1;
}


// ===== objc_stub::activationState @ 000cc320 =====

ID __objc_msgSend_stub objc_stub::activationState(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"activationState");
  return IVar1;
}


// ===== objc_stub::addAction: @ 000cc340 =====

ID __objc_msgSend_stub objc_stub::addAction_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"addAction:");
  return IVar1;
}


// ===== objc_stub::addCompletedHandler: @ 000cc360 =====

ID __objc_msgSend_stub objc_stub::addCompletedHandler_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"addCompletedHandler:");
  return IVar1;
}


// ===== objc_stub::addGestureRecognizer: @ 000cc380 =====

ID __objc_msgSend_stub objc_stub::addGestureRecognizer_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"addGestureRecognizer:");
  return IVar1;
}


// ===== objc_stub::addObject: @ 000cc3a0 =====

ID __objc_msgSend_stub objc_stub::addObject_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"addObject:");
  return IVar1;
}


// ===== objc_stub::addSubview: @ 000cc3c0 =====

ID __objc_msgSend_stub objc_stub::addSubview_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"addSubview:");
  return IVar1;
}


// ===== objc_stub::addTarget:action:forControlEvents: @ 000cc3e0 =====

ID __objc_msgSend_stub objc_stub::addTarget_action_forControlEvents_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"addTarget:action:forControlEvents:");
  return IVar1;
}


// ===== objc_stub::alertControllerWithTitle:message:preferredStyle: @ 000cc400 =====

ID __objc_msgSend_stub objc_stub::alertControllerWithTitle_message_preferredStyle_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)
                    (self,"alertControllerWithTitle:message:preferredStyle:");
  return IVar1;
}


// ===== objc_stub::allocWithZone: @ 000cc420 =====

ID __objc_msgSend_stub objc_stub::allocWithZone_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"allocWithZone:");
  return IVar1;
}


// ===== objc_stub::anyObject @ 000cc440 =====

ID __objc_msgSend_stub objc_stub::anyObject(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"anyObject");
  return IVar1;
}


// ===== objc_stub::appendFormat: @ 000cc460 =====

ID __objc_msgSend_stub objc_stub::appendFormat_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"appendFormat:");
  return IVar1;
}


// ===== objc_stub::appendString: @ 000cc480 =====

ID __objc_msgSend_stub objc_stub::appendString_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"appendString:");
  return IVar1;
}


// ===== objc_stub::array @ 000cc4a0 =====

ID __objc_msgSend_stub objc_stub::array(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"array");
  return IVar1;
}


// ===== objc_stub::attachToKeyWindow @ 000cc4c0 =====

ID __objc_msgSend_stub objc_stub::attachToKeyWindow(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"attachToKeyWindow");
  return IVar1;
}


// ===== objc_stub::attributes @ 000cc4e0 =====

ID __objc_msgSend_stub objc_stub::attributes(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"attributes");
  return IVar1;
}


// ===== objc_stub::blackColor @ 000cc500 =====

ID __objc_msgSend_stub objc_stub::blackColor(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"blackColor");
  return IVar1;
}


// ===== objc_stub::boldSystemFontOfSize: @ 000cc520 =====

ID __objc_msgSend_stub objc_stub::boldSystemFontOfSize_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"boldSystemFontOfSize:");
  return IVar1;
}


// ===== objc_stub::boolForKey: @ 000cc540 =====

ID __objc_msgSend_stub objc_stub::boolForKey_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"boolForKey:");
  return IVar1;
}


// ===== objc_stub::bounds @ 000cc560 =====

ID __objc_msgSend_stub objc_stub::bounds(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"bounds");
  return IVar1;
}


// ===== objc_stub::bringSubviewToFront: @ 000cc580 =====

ID __objc_msgSend_stub objc_stub::bringSubviewToFront_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"bringSubviewToFront:");
  return IVar1;
}


// ===== objc_stub::buffer @ 000cc5a0 =====

ID __objc_msgSend_stub objc_stub::buffer(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"buffer");
  return IVar1;
}


// ===== objc_stub::bufferCache @ 000cc5c0 =====

ID __objc_msgSend_stub objc_stub::bufferCache(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"bufferCache");
  return IVar1;
}


// ===== objc_stub::buttonWithTitle:frame: @ 000cc5e0 =====

ID __objc_msgSend_stub objc_stub::buttonWithTitle_frame_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"buttonWithTitle:frame:");
  return IVar1;
}


// ===== objc_stub::buttonWithType: @ 000cc600 =====

ID __objc_msgSend_stub objc_stub::buttonWithType_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"buttonWithType:");
  return IVar1;
}


// ===== objc_stub::center @ 000cc620 =====

ID __objc_msgSend_stub objc_stub::center(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"center");
  return IVar1;
}


// ===== objc_stub::clearColor @ 000cc640 =====

ID __objc_msgSend_stub objc_stub::clearColor(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"clearColor");
  return IVar1;
}


// ===== objc_stub::colorAttachments @ 000cc660 =====

ID __objc_msgSend_stub objc_stub::colorAttachments(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"colorAttachments");
  return IVar1;
}


// ===== objc_stub::colorPixelFormat @ 000cc680 =====

ID __objc_msgSend_stub objc_stub::colorPixelFormat(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"colorPixelFormat");
  return IVar1;
}


// ===== objc_stub::colorWithAlphaComponent: @ 000cc6a0 =====

ID __objc_msgSend_stub objc_stub::colorWithAlphaComponent_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"colorWithAlphaComponent:");
  return IVar1;
}


// ===== objc_stub::colorWithRed:green:blue:alpha: @ 000cc6c0 =====

ID __objc_msgSend_stub objc_stub::colorWithRed_green_blue_alpha_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"colorWithRed:green:blue:alpha:");
  return IVar1;
}


// ===== objc_stub::commandBuffer @ 000cc6e0 =====

ID __objc_msgSend_stub objc_stub::commandBuffer(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"commandBuffer");
  return IVar1;
}


// ===== objc_stub::commandQueue @ 000cc700 =====

ID __objc_msgSend_stub objc_stub::commandQueue(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"commandQueue");
  return IVar1;
}


// ===== objc_stub::commit @ 000cc720 =====

ID __objc_msgSend_stub objc_stub::commit(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"commit");
  return IVar1;
}


// ===== objc_stub::connectedScenes @ 000cc740 =====

ID __objc_msgSend_stub objc_stub::connectedScenes(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"connectedScenes");
  return IVar1;
}


// ===== objc_stub::contentScaleFactor @ 000cc760 =====

ID __objc_msgSend_stub objc_stub::contentScaleFactor(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"contentScaleFactor");
  return IVar1;
}


// ===== objc_stub::contents @ 000cc780 =====

ID __objc_msgSend_stub objc_stub::contents(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"contents");
  return IVar1;
}


// ===== objc_stub::countByEnumeratingWithState:objects:count: @ 000cc7a0 =====

ID __objc_msgSend_stub objc_stub::countByEnumeratingWithState_objects_count_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"countByEnumeratingWithState:objects:count:");
  return IVar1;
}


// ===== objc_stub::currentDrawable @ 000cc7c0 =====

ID __objc_msgSend_stub objc_stub::currentDrawable(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"currentDrawable");
  return IVar1;
}


// ===== objc_stub::currentOverlayTheme @ 000cc7e0 =====

ID __objc_msgSend_stub objc_stub::currentOverlayTheme(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"currentOverlayTheme");
  return IVar1;
}


// ===== objc_stub::currentRenderPassDescriptor @ 000cc800 =====

ID __objc_msgSend_stub objc_stub::currentRenderPassDescriptor(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"currentRenderPassDescriptor");
  return IVar1;
}


// ===== objc_stub::dataTaskWithRequest: @ 000cc820 =====

ID __objc_msgSend_stub objc_stub::dataTaskWithRequest_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"dataTaskWithRequest:");
  return IVar1;
}


// ===== objc_stub::dataWithJSONObject:options:error: @ 000cc840 =====

ID __objc_msgSend_stub objc_stub::dataWithJSONObject_options_error_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"dataWithJSONObject:options:error:");
  return IVar1;
}


// ===== objc_stub::depthAttachment @ 000cc860 =====

ID __objc_msgSend_stub objc_stub::depthAttachment(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"depthAttachment");
  return IVar1;
}


// ===== objc_stub::depthPixelFormat @ 000cc880 =====

ID __objc_msgSend_stub objc_stub::depthPixelFormat(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"depthPixelFormat");
  return IVar1;
}


// ===== objc_stub::depthStencilState @ 000cc8a0 =====

ID __objc_msgSend_stub objc_stub::depthStencilState(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"depthStencilState");
  return IVar1;
}


// ===== objc_stub::dequeueReusableBufferOfLength:device: @ 000cc8c0 =====

ID __objc_msgSend_stub objc_stub::dequeueReusableBufferOfLength_device_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"dequeueReusableBufferOfLength:device:");
  return IVar1;
}


// ===== objc_stub::device @ 000cc8e0 =====

ID __objc_msgSend_stub objc_stub::device(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"device");
  return IVar1;
}


// ===== objc_stub::dictionary @ 000cc900 =====

ID __objc_msgSend_stub objc_stub::dictionary(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"dictionary");
  return IVar1;
}


// ===== objc_stub::dictionaryWithObjects:forKeys:count: @ 000cc920 =====

ID __objc_msgSend_stub objc_stub::dictionaryWithObjects_forKeys_count_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"dictionaryWithObjects:forKeys:count:");
  return IVar1;
}


// ===== objc_stub::drawIndexedPrimitives:indexCount:indexType:indexBuffer:indexBufferOffset: @ 000cc940 =====

ID __objc_msgSend_stub
objc_stub::drawIndexedPrimitives_indexCount_indexType_indexBuffer_indexBufferOffset_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)
                    (self,
                     "drawIndexedPrimitives:indexCount:indexType:indexBuffer:indexBufferOffset:");
  return IVar1;
}


// ===== objc_stub::endEncoding @ 000cc960 =====

ID __objc_msgSend_stub objc_stub::endEncoding(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"endEncoding");
  return IVar1;
}


// ===== objc_stub::firstObject @ 000cc980 =====

ID __objc_msgSend_stub objc_stub::firstObject(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"firstObject");
  return IVar1;
}


// ===== objc_stub::floatingButton @ 000cc9a0 =====

ID __objc_msgSend_stub objc_stub::floatingButton(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"floatingButton");
  return IVar1;
}


// ===== objc_stub::fontTexture @ 000cc9c0 =====

ID __objc_msgSend_stub objc_stub::fontTexture(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"fontTexture");
  return IVar1;
}


// ===== objc_stub::framebufferDescriptor @ 000cc9e0 =====

ID __objc_msgSend_stub objc_stub::framebufferDescriptor(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"framebufferDescriptor");
  return IVar1;
}


// ===== objc_stub::init @ 000cca00 =====

ID __objc_msgSend_stub objc_stub::init(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"init");
  return IVar1;
}


// ===== objc_stub::initWithBuffer: @ 000cca20 =====

ID __objc_msgSend_stub objc_stub::initWithBuffer_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"initWithBuffer:");
  return IVar1;
}


// ===== objc_stub::initWithFrame: @ 000cca40 =====

ID __objc_msgSend_stub objc_stub::initWithFrame_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"initWithFrame:");
  return IVar1;
}


// ===== objc_stub::initWithFrame:device: @ 000cca60 =====

ID __objc_msgSend_stub objc_stub::initWithFrame_device_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"initWithFrame:device:");
  return IVar1;
}


// ===== objc_stub::initWithRenderPassDescriptor: @ 000cca80 =====

ID __objc_msgSend_stub objc_stub::initWithRenderPassDescriptor_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"initWithRenderPassDescriptor:");
  return IVar1;
}


// ===== objc_stub::initWithTarget:action: @ 000ccaa0 =====

ID __objc_msgSend_stub objc_stub::initWithTarget_action_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"initWithTarget:action:");
  return IVar1;
}


// ===== objc_stub::initWithWindowScene: @ 000ccac0 =====

ID __objc_msgSend_stub objc_stub::initWithWindowScene_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"initWithWindowScene:");
  return IVar1;
}


// ===== objc_stub::initialized @ 000ccae0 =====

ID __objc_msgSend_stub objc_stub::initialized(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"initialized");
  return IVar1;
}


// ===== objc_stub::isMenuVisible @ 000ccb00 =====

ID __objc_msgSend_stub objc_stub::isMenuVisible(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"isMenuVisible");
  return IVar1;
}


// ===== objc_stub::keyWindow @ 000ccb20 =====

ID __objc_msgSend_stub objc_stub::keyWindow(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"keyWindow");
  return IVar1;
}


// ===== objc_stub::lastBufferCachePurge @ 000ccb40 =====

ID __objc_msgSend_stub objc_stub::lastBufferCachePurge(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"lastBufferCachePurge");
  return IVar1;
}


// ===== objc_stub::lastReuseTime @ 000ccb60 =====

ID __objc_msgSend_stub objc_stub::lastReuseTime(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"lastReuseTime");
  return IVar1;
}


// ===== objc_stub::layer @ 000ccb80 =====

ID __objc_msgSend_stub objc_stub::layer(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"layer");
  return IVar1;
}


// ===== objc_stub::layouts @ 000ccba0 =====

ID __objc_msgSend_stub objc_stub::layouts(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"layouts");
  return IVar1;
}


// ===== objc_stub::length @ 000ccbc0 =====

ID __objc_msgSend_stub objc_stub::length(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"length");
  return IVar1;
}


// ===== objc_stub::locationInView: @ 000ccbe0 =====

ID __objc_msgSend_stub objc_stub::locationInView_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"locationInView:");
  return IVar1;
}


// ===== objc_stub::mainScreen @ 000ccc00 =====

ID __objc_msgSend_stub objc_stub::mainScreen(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"mainScreen");
  return IVar1;
}


// ===== objc_stub::makeKeyAndVisible @ 000ccc20 =====

ID __objc_msgSend_stub objc_stub::makeKeyAndVisible(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"makeKeyAndVisible");
  return IVar1;
}


// ===== objc_stub::mtkView @ 000ccc40 =====

ID __objc_msgSend_stub objc_stub::mtkView(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"mtkView");
  return IVar1;
}


// ===== objc_stub::mutableCopy @ 000ccc60 =====

ID __objc_msgSend_stub objc_stub::mutableCopy(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"mutableCopy");
  return IVar1;
}


// ===== objc_stub::newBufferWithLength:options: @ 000ccc80 =====

ID __objc_msgSend_stub objc_stub::newBufferWithLength_options_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"newBufferWithLength:options:");
  return IVar1;
}


// ===== objc_stub::newCommandQueue @ 000ccca0 =====

ID __objc_msgSend_stub objc_stub::newCommandQueue(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"newCommandQueue");
  return IVar1;
}


// ===== objc_stub::newDepthStencilStateWithDescriptor: @ 000cccc0 =====

ID __objc_msgSend_stub objc_stub::newDepthStencilStateWithDescriptor_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"newDepthStencilStateWithDescriptor:");
  return IVar1;
}


// ===== objc_stub::newFunctionWithName: @ 000ccce0 =====

ID __objc_msgSend_stub objc_stub::newFunctionWithName_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"newFunctionWithName:");
  return IVar1;
}


// ===== objc_stub::newLibraryWithSource:options:error: @ 000ccd00 =====

ID __objc_msgSend_stub objc_stub::newLibraryWithSource_options_error_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"newLibraryWithSource:options:error:");
  return IVar1;
}


// ===== objc_stub::newRenderPipelineStateWithDescriptor:error: @ 000ccd20 =====

ID __objc_msgSend_stub objc_stub::newRenderPipelineStateWithDescriptor_error_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"newRenderPipelineStateWithDescriptor:error:");
  return IVar1;
}


// ===== objc_stub::newTextureWithDescriptor: @ 000ccd40 =====

ID __objc_msgSend_stub objc_stub::newTextureWithDescriptor_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"newTextureWithDescriptor:");
  return IVar1;
}


// ===== objc_stub::objectAtIndexedSubscript: @ 000ccd60 =====

ID __objc_msgSend_stub objc_stub::objectAtIndexedSubscript_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"objectAtIndexedSubscript:");
  return IVar1;
}


// ===== objc_stub::objectForKeyedSubscript: @ 000ccd80 =====

ID __objc_msgSend_stub objc_stub::objectForKeyedSubscript_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"objectForKeyedSubscript:");
  return IVar1;
}


// ===== objc_stub::onTapAction @ 000ccda0 =====

ID __objc_msgSend_stub objc_stub::onTapAction(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"onTapAction");
  return IVar1;
}


// ===== objc_stub::overlayWindow @ 000ccdc0 =====

ID __objc_msgSend_stub objc_stub::overlayWindow(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"overlayWindow");
  return IVar1;
}


// ===== objc_stub::pixelFormat @ 000ccde0 =====

ID __objc_msgSend_stub objc_stub::pixelFormat(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"pixelFormat");
  return IVar1;
}


// ===== objc_stub::presentDrawable: @ 000cce00 =====

ID __objc_msgSend_stub objc_stub::presentDrawable_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"presentDrawable:");
  return IVar1;
}


// ===== objc_stub::presentViewController:animated:completion: @ 000cce20 =====

ID __objc_msgSend_stub objc_stub::presentViewController_animated_completion_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"presentViewController:animated:completion:");
  return IVar1;
}


// ===== objc_stub::presentedViewController @ 000cce40 =====

ID __objc_msgSend_stub objc_stub::presentedViewController(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"presentedViewController");
  return IVar1;
}


// ===== objc_stub::removeAllObjects @ 000cce60 =====

ID __objc_msgSend_stub objc_stub::removeAllObjects(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"removeAllObjects");
  return IVar1;
}


// ===== objc_stub::removeObject: @ 000cce80 =====

ID __objc_msgSend_stub objc_stub::removeObject_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"removeObject:");
  return IVar1;
}


// ===== objc_stub::renderCommandEncoderWithDescriptor: @ 000ccea0 =====

ID __objc_msgSend_stub objc_stub::renderCommandEncoderWithDescriptor_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"renderCommandEncoderWithDescriptor:");
  return IVar1;
}


// ===== objc_stub::renderPipelineStateCache @ 000ccec0 =====

ID __objc_msgSend_stub objc_stub::renderPipelineStateCache(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"renderPipelineStateCache");
  return IVar1;
}


// ===== objc_stub::renderPipelineStateForFramebufferDescriptor:device: @ 000ccee0 =====

ID __objc_msgSend_stub objc_stub::renderPipelineStateForFramebufferDescriptor_device_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)
                    (self,"renderPipelineStateForFramebufferDescriptor:device:");
  return IVar1;
}


// ===== objc_stub::replaceRegion:mipmapLevel:withBytes:bytesPerRow: @ 000ccf00 =====

ID __objc_msgSend_stub objc_stub::replaceRegion_mipmapLevel_withBytes_bytesPerRow_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)
                    (self,"replaceRegion:mipmapLevel:withBytes:bytesPerRow:");
  return IVar1;
}


// ===== objc_stub::requestWithURL: @ 000ccf20 =====

ID __objc_msgSend_stub objc_stub::requestWithURL_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"requestWithURL:");
  return IVar1;
}


// ===== objc_stub::resume @ 000ccf40 =====

ID __objc_msgSend_stub objc_stub::resume(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"resume");
  return IVar1;
}


// ===== objc_stub::rootViewController @ 000ccf60 =====

ID __objc_msgSend_stub objc_stub::rootViewController(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"rootViewController");
  return IVar1;
}


// ===== objc_stub::safeAreaInsets @ 000ccf80 =====

ID __objc_msgSend_stub objc_stub::safeAreaInsets(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"safeAreaInsets");
  return IVar1;
}


// ===== objc_stub::sampleCount @ 000ccfa0 =====

ID __objc_msgSend_stub objc_stub::sampleCount(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"sampleCount");
  return IVar1;
}


// ===== objc_stub::setAlphaBlendOperation: @ 000ccfc0 =====

ID __objc_msgSend_stub objc_stub::setAlphaBlendOperation_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setAlphaBlendOperation:");
  return IVar1;
}


// ===== objc_stub::setBackgroundColor: @ 000ccfe0 =====

ID __objc_msgSend_stub objc_stub::setBackgroundColor_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setBackgroundColor:");
  return IVar1;
}


// ===== objc_stub::setBlendingEnabled: @ 000cd000 =====

ID __objc_msgSend_stub objc_stub::setBlendingEnabled_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setBlendingEnabled:");
  return IVar1;
}


// ===== objc_stub::setBool:forKey: @ 000cd020 =====

ID __objc_msgSend_stub objc_stub::setBool_forKey_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setBool:forKey:");
  return IVar1;
}


// ===== objc_stub::setBorderColor: @ 000cd040 =====

ID __objc_msgSend_stub objc_stub::setBorderColor_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setBorderColor:");
  return IVar1;
}


// ===== objc_stub::setBorderWidth: @ 000cd060 =====

ID __objc_msgSend_stub objc_stub::setBorderWidth_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setBorderWidth:");
  return IVar1;
}


// ===== objc_stub::setBufferCache: @ 000cd080 =====

ID __objc_msgSend_stub objc_stub::setBufferCache_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setBufferCache:");
  return IVar1;
}


// ===== objc_stub::setBufferIndex: @ 000cd0a0 =====

ID __objc_msgSend_stub objc_stub::setBufferIndex_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setBufferIndex:");
  return IVar1;
}


// ===== objc_stub::setCenter: @ 000cd0c0 =====

ID __objc_msgSend_stub objc_stub::setCenter_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setCenter:");
  return IVar1;
}


// ===== objc_stub::setClearColor: @ 000cd0e0 =====

ID __objc_msgSend_stub objc_stub::setClearColor_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setClearColor:");
  return IVar1;
}


// ===== objc_stub::setColorPixelFormat: @ 000cd100 =====

ID __objc_msgSend_stub objc_stub::setColorPixelFormat_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setColorPixelFormat:");
  return IVar1;
}


// ===== objc_stub::setCommandQueue: @ 000cd120 =====

ID __objc_msgSend_stub objc_stub::setCommandQueue_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setCommandQueue:");
  return IVar1;
}


// ===== objc_stub::setCornerRadius: @ 000cd140 =====

ID __objc_msgSend_stub objc_stub::setCornerRadius_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setCornerRadius:");
  return IVar1;
}


// ===== objc_stub::setCullMode: @ 000cd160 =====

ID __objc_msgSend_stub objc_stub::setCullMode_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setCullMode:");
  return IVar1;
}


// ===== objc_stub::setDelegate: @ 000cd180 =====

ID __objc_msgSend_stub objc_stub::setDelegate_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setDelegate:");
  return IVar1;
}


// ===== objc_stub::setDepthAttachmentPixelFormat: @ 000cd1a0 =====

ID __objc_msgSend_stub objc_stub::setDepthAttachmentPixelFormat_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setDepthAttachmentPixelFormat:");
  return IVar1;
}


// ===== objc_stub::setDepthCompareFunction: @ 000cd1c0 =====

ID __objc_msgSend_stub objc_stub::setDepthCompareFunction_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setDepthCompareFunction:");
  return IVar1;
}


// ===== objc_stub::setDepthPixelFormat: @ 000cd1e0 =====

ID __objc_msgSend_stub objc_stub::setDepthPixelFormat_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setDepthPixelFormat:");
  return IVar1;
}


// ===== objc_stub::setDepthStencilState: @ 000cd200 =====

ID __objc_msgSend_stub objc_stub::setDepthStencilState_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setDepthStencilState:");
  return IVar1;
}


// ===== objc_stub::setDepthWriteEnabled: @ 000cd220 =====

ID __objc_msgSend_stub objc_stub::setDepthWriteEnabled_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setDepthWriteEnabled:");
  return IVar1;
}


// ===== objc_stub::setDestinationAlphaBlendFactor: @ 000cd240 =====

ID __objc_msgSend_stub objc_stub::setDestinationAlphaBlendFactor_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setDestinationAlphaBlendFactor:");
  return IVar1;
}


// ===== objc_stub::setDestinationRGBBlendFactor: @ 000cd260 =====

ID __objc_msgSend_stub objc_stub::setDestinationRGBBlendFactor_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setDestinationRGBBlendFactor:");
  return IVar1;
}


// ===== objc_stub::setDevice: @ 000cd280 =====

ID __objc_msgSend_stub objc_stub::setDevice_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setDevice:");
  return IVar1;
}


// ===== objc_stub::setFloatingButton: @ 000cd2a0 =====

ID __objc_msgSend_stub objc_stub::setFloatingButton_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setFloatingButton:");
  return IVar1;
}


// ===== objc_stub::setFont: @ 000cd2c0 =====

ID __objc_msgSend_stub objc_stub::setFont_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setFont:");
  return IVar1;
}


// ===== objc_stub::setFontTexture: @ 000cd2e0 =====

ID __objc_msgSend_stub objc_stub::setFontTexture_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setFontTexture:");
  return IVar1;
}


// ===== objc_stub::setFormat: @ 000cd300 =====

ID __objc_msgSend_stub objc_stub::setFormat_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setFormat:");
  return IVar1;
}


// ===== objc_stub::setFragmentFunction: @ 000cd320 =====

ID __objc_msgSend_stub objc_stub::setFragmentFunction_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setFragmentFunction:");
  return IVar1;
}


// ===== objc_stub::setFragmentTexture:atIndex: @ 000cd340 =====

ID __objc_msgSend_stub objc_stub::setFragmentTexture_atIndex_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setFragmentTexture:atIndex:");
  return IVar1;
}


// ===== objc_stub::setFrame: @ 000cd360 =====

ID __objc_msgSend_stub objc_stub::setFrame_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setFrame:");
  return IVar1;
}


// ===== objc_stub::setFramebufferDescriptor: @ 000cd380 =====

ID __objc_msgSend_stub objc_stub::setFramebufferDescriptor_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setFramebufferDescriptor:");
  return IVar1;
}


// ===== objc_stub::setFramebufferOnly: @ 000cd3a0 =====

ID __objc_msgSend_stub objc_stub::setFramebufferOnly_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setFramebufferOnly:");
  return IVar1;
}


// ===== objc_stub::setHTTPBody: @ 000cd3c0 =====

ID __objc_msgSend_stub objc_stub::setHTTPBody_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setHTTPBody:");
  return IVar1;
}


// ===== objc_stub::setHTTPMethod: @ 000cd3e0 =====

ID __objc_msgSend_stub objc_stub::setHTTPMethod_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setHTTPMethod:");
  return IVar1;
}


// ===== objc_stub::setHidden: @ 000cd400 =====

ID __objc_msgSend_stub objc_stub::setHidden_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setHidden:");
  return IVar1;
}


// ===== objc_stub::setInitialized: @ 000cd420 =====

ID __objc_msgSend_stub objc_stub::setInitialized_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setInitialized:");
  return IVar1;
}


// ===== objc_stub::setIsMenuVisible: @ 000cd440 =====

ID __objc_msgSend_stub objc_stub::setIsMenuVisible_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setIsMenuVisible:");
  return IVar1;
}


// ===== objc_stub::setLastBufferCachePurge: @ 000cd460 =====

ID __objc_msgSend_stub objc_stub::setLastBufferCachePurge_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setLastBufferCachePurge:");
  return IVar1;
}


// ===== objc_stub::setLastReuseTime: @ 000cd480 =====

ID __objc_msgSend_stub objc_stub::setLastReuseTime_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setLastReuseTime:");
  return IVar1;
}


// ===== objc_stub::setMasksToBounds: @ 000cd4a0 =====

ID __objc_msgSend_stub objc_stub::setMasksToBounds_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setMasksToBounds:");
  return IVar1;
}


// ===== objc_stub::setMtkView: @ 000cd4c0 =====

ID __objc_msgSend_stub objc_stub::setMtkView_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setMtkView:");
  return IVar1;
}


// ===== objc_stub::setMultipleTouchEnabled: @ 000cd4e0 =====

ID __objc_msgSend_stub objc_stub::setMultipleTouchEnabled_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setMultipleTouchEnabled:");
  return IVar1;
}


// ===== objc_stub::setObject:forKeyedSubscript: @ 000cd500 =====

ID __objc_msgSend_stub objc_stub::setObject_forKeyedSubscript_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setObject:forKeyedSubscript:");
  return IVar1;
}


// ===== objc_stub::setOffset: @ 000cd520 =====

ID __objc_msgSend_stub objc_stub::setOffset_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setOffset:");
  return IVar1;
}


// ===== objc_stub::setOnTapAction: @ 000cd540 =====

ID __objc_msgSend_stub objc_stub::setOnTapAction_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setOnTapAction:");
  return IVar1;
}


// ===== objc_stub::setOpaque: @ 000cd560 =====

ID __objc_msgSend_stub objc_stub::setOpaque_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setOpaque:");
  return IVar1;
}


// ===== objc_stub::setOverlayWindow: @ 000cd580 =====

ID __objc_msgSend_stub objc_stub::setOverlayWindow_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setOverlayWindow:");
  return IVar1;
}


// ===== objc_stub::setPaused: @ 000cd5a0 =====

ID __objc_msgSend_stub objc_stub::setPaused_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setPaused:");
  return IVar1;
}


// ===== objc_stub::setPixelFormat: @ 000cd5c0 =====

ID __objc_msgSend_stub objc_stub::setPixelFormat_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setPixelFormat:");
  return IVar1;
}


// ===== objc_stub::setRasterSampleCount: @ 000cd5e0 =====

ID __objc_msgSend_stub objc_stub::setRasterSampleCount_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setRasterSampleCount:");
  return IVar1;
}


// ===== objc_stub::setRenderPipelineState: @ 000cd600 =====

ID __objc_msgSend_stub objc_stub::setRenderPipelineState_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setRenderPipelineState:");
  return IVar1;
}


// ===== objc_stub::setRenderPipelineStateCache: @ 000cd620 =====

ID __objc_msgSend_stub objc_stub::setRenderPipelineStateCache_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setRenderPipelineStateCache:");
  return IVar1;
}


// ===== objc_stub::setRgbBlendOperation: @ 000cd640 =====

ID __objc_msgSend_stub objc_stub::setRgbBlendOperation_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setRgbBlendOperation:");
  return IVar1;
}


// ===== objc_stub::setSampleCount: @ 000cd660 =====

ID __objc_msgSend_stub objc_stub::setSampleCount_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setSampleCount:");
  return IVar1;
}


// ===== objc_stub::setScissorRect: @ 000cd680 =====

ID __objc_msgSend_stub objc_stub::setScissorRect_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setScissorRect:");
  return IVar1;
}


// ===== objc_stub::setSourceAlphaBlendFactor: @ 000cd6a0 =====

ID __objc_msgSend_stub objc_stub::setSourceAlphaBlendFactor_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setSourceAlphaBlendFactor:");
  return IVar1;
}


// ===== objc_stub::setSourceRGBBlendFactor: @ 000cd6c0 =====

ID __objc_msgSend_stub objc_stub::setSourceRGBBlendFactor_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setSourceRGBBlendFactor:");
  return IVar1;
}


// ===== objc_stub::setStencilAttachmentPixelFormat: @ 000cd6e0 =====

ID __objc_msgSend_stub objc_stub::setStencilAttachmentPixelFormat_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setStencilAttachmentPixelFormat:");
  return IVar1;
}


// ===== objc_stub::setStencilPixelFormat: @ 000cd700 =====

ID __objc_msgSend_stub objc_stub::setStencilPixelFormat_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setStencilPixelFormat:");
  return IVar1;
}


// ===== objc_stub::setStepFunction: @ 000cd720 =====

ID __objc_msgSend_stub objc_stub::setStepFunction_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setStepFunction:");
  return IVar1;
}


// ===== objc_stub::setStepRate: @ 000cd740 =====

ID __objc_msgSend_stub objc_stub::setStepRate_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setStepRate:");
  return IVar1;
}


// ===== objc_stub::setStorageMode: @ 000cd760 =====

ID __objc_msgSend_stub objc_stub::setStorageMode_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setStorageMode:");
  return IVar1;
}


// ===== objc_stub::setStride: @ 000cd780 =====

ID __objc_msgSend_stub objc_stub::setStride_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setStride:");
  return IVar1;
}


// ===== objc_stub::setStyleApplied: @ 000cd7a0 =====

ID __objc_msgSend_stub objc_stub::setStyleApplied_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setStyleApplied:");
  return IVar1;
}


// ===== objc_stub::setTimeoutInterval: @ 000cd7c0 =====

ID __objc_msgSend_stub objc_stub::setTimeoutInterval_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setTimeoutInterval:");
  return IVar1;
}


// ===== objc_stub::setTitle:forState: @ 000cd7e0 =====

ID __objc_msgSend_stub objc_stub::setTitle_forState_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setTitle:forState:");
  return IVar1;
}


// ===== objc_stub::setTitleColor:forState: @ 000cd800 =====

ID __objc_msgSend_stub objc_stub::setTitleColor_forState_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setTitleColor:forState:");
  return IVar1;
}


// ===== objc_stub::setTranslation:inView: @ 000cd820 =====

ID __objc_msgSend_stub objc_stub::setTranslation_inView_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setTranslation:inView:");
  return IVar1;
}


// ===== objc_stub::setUsage: @ 000cd840 =====

ID __objc_msgSend_stub objc_stub::setUsage_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setUsage:");
  return IVar1;
}


// ===== objc_stub::setUserInteractionEnabled: @ 000cd860 =====

ID __objc_msgSend_stub objc_stub::setUserInteractionEnabled_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setUserInteractionEnabled:");
  return IVar1;
}


// ===== objc_stub::setValue:forHTTPHeaderField: @ 000cd880 =====

ID __objc_msgSend_stub objc_stub::setValue_forHTTPHeaderField_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setValue:forHTTPHeaderField:");
  return IVar1;
}


// ===== objc_stub::setVertexBuffer:offset:atIndex: @ 000cd8a0 =====

ID __objc_msgSend_stub objc_stub::setVertexBuffer_offset_atIndex_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setVertexBuffer:offset:atIndex:");
  return IVar1;
}


// ===== objc_stub::setVertexBufferOffset:atIndex: @ 000cd8c0 =====

ID __objc_msgSend_stub objc_stub::setVertexBufferOffset_atIndex_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setVertexBufferOffset:atIndex:");
  return IVar1;
}


// ===== objc_stub::setVertexBytes:length:atIndex: @ 000cd8e0 =====

ID __objc_msgSend_stub objc_stub::setVertexBytes_length_atIndex_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setVertexBytes:length:atIndex:");
  return IVar1;
}


// ===== objc_stub::setVertexDescriptor: @ 000cd900 =====

ID __objc_msgSend_stub objc_stub::setVertexDescriptor_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setVertexDescriptor:");
  return IVar1;
}


// ===== objc_stub::setVertexFunction: @ 000cd920 =====

ID __objc_msgSend_stub objc_stub::setVertexFunction_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setVertexFunction:");
  return IVar1;
}


// ===== objc_stub::setViewport: @ 000cd940 =====

ID __objc_msgSend_stub objc_stub::setViewport_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setViewport:");
  return IVar1;
}


// ===== objc_stub::setWindowLevel: @ 000cd960 =====

ID __objc_msgSend_stub objc_stub::setWindowLevel_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setWindowLevel:");
  return IVar1;
}


// ===== objc_stub::setup @ 000cd980 =====

ID __objc_msgSend_stub objc_stub::setup(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setup");
  return IVar1;
}


// ===== objc_stub::setupFloatingButton @ 000cd9a0 =====

ID __objc_msgSend_stub objc_stub::setupFloatingButton(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"setupFloatingButton");
  return IVar1;
}


// ===== objc_stub::sharedApplication @ 000cd9c0 =====

ID __objc_msgSend_stub objc_stub::sharedApplication(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"sharedApplication");
  return IVar1;
}


// ===== objc_stub::sharedInstance @ 000cd9e0 =====

ID __objc_msgSend_stub objc_stub::sharedInstance(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"sharedInstance");
  return IVar1;
}


// ===== objc_stub::sharedSession @ 000cda00 =====

ID __objc_msgSend_stub objc_stub::sharedSession(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"sharedSession");
  return IVar1;
}


// ===== objc_stub::showMenu: @ 000cda20 =====

ID __objc_msgSend_stub objc_stub::showMenu_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"showMenu:");
  return IVar1;
}


// ===== objc_stub::standardUserDefaults @ 000cda40 =====

ID __objc_msgSend_stub objc_stub::standardUserDefaults(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"standardUserDefaults");
  return IVar1;
}


// ===== objc_stub::stencilAttachment @ 000cda60 =====

ID __objc_msgSend_stub objc_stub::stencilAttachment(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"stencilAttachment");
  return IVar1;
}


// ===== objc_stub::stencilPixelFormat @ 000cda80 =====

ID __objc_msgSend_stub objc_stub::stencilPixelFormat(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"stencilPixelFormat");
  return IVar1;
}


// ===== objc_stub::stringWithFormat: @ 000cdaa0 =====

ID __objc_msgSend_stub objc_stub::stringWithFormat_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"stringWithFormat:");
  return IVar1;
}


// ===== objc_stub::stringWithString: @ 000cdac0 =====

ID __objc_msgSend_stub objc_stub::stringWithString_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"stringWithString:");
  return IVar1;
}


// ===== objc_stub::styleApplied @ 000cdae0 =====

ID __objc_msgSend_stub objc_stub::styleApplied(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"styleApplied");
  return IVar1;
}


// ===== objc_stub::superview @ 000cdb00 =====

ID __objc_msgSend_stub objc_stub::superview(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"superview");
  return IVar1;
}


// ===== objc_stub::texture @ 000cdb20 =====

ID __objc_msgSend_stub objc_stub::texture(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"texture");
  return IVar1;
}


// ===== objc_stub::texture2DDescriptorWithPixelFormat:width:height:mipmapped: @ 000cdb40 =====

ID __objc_msgSend_stub
objc_stub::texture2DDescriptorWithPixelFormat_width_height_mipmapped_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)
                    (self,"texture2DDescriptorWithPixelFormat:width:height:mipmapped:");
  return IVar1;
}


// ===== objc_stub::titleLabel @ 000cdb60 =====

ID __objc_msgSend_stub objc_stub::titleLabel(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"titleLabel");
  return IVar1;
}


// ===== objc_stub::toggleMenu @ 000cdb80 =====

ID __objc_msgSend_stub objc_stub::toggleMenu(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"toggleMenu");
  return IVar1;
}


// ===== objc_stub::translationInView: @ 000cdba0 =====

ID __objc_msgSend_stub objc_stub::translationInView_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"translationInView:");
  return IVar1;
}


// ===== objc_stub::vertexDescriptor @ 000cdbc0 =====

ID __objc_msgSend_stub objc_stub::vertexDescriptor(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"vertexDescriptor");
  return IVar1;
}


// ===== objc_stub::whiteColor @ 000cdbe0 =====

ID __objc_msgSend_stub objc_stub::whiteColor(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"whiteColor");
  return IVar1;
}


// ===== objc_stub::windows @ 000cdc00 =====

ID __objc_msgSend_stub objc_stub::windows(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_000e8000)(self,"windows");
  return IVar1;
}



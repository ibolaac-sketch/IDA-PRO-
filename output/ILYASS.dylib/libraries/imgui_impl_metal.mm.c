// Decompiled pseudo-code (not the original source): Interface/ImGui/backends/imgui_impl_metal.mm

// ===== ImGui_ImplMetal_Init @ 000c4e70 =====
/* ImGui_ImplMetal_Init(objc_object objcproto9MTLDevice*) */

undefined8 ImGui_ImplMetal_Init(undefined8 param_1)

{
  ImGui_ImplMetal_Data *pIVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  pIVar1 = ImGui_ImplMetal_CreateBackendData();
  lVar2 = ImGui::GetIO();
  *(ImGui_ImplMetal_Data **)(lVar2 + 0x90) = pIVar1;
  *(char **)(lVar2 + 0x80) = "imgui_impl_metal";
  *(uint *)(lVar2 + 4) = *(uint *)(lVar2 + 4) | 8;
  uVar3 = _objc_alloc_init(&objc::class_t::MetalContext);
  uVar4 = *(undefined8 *)pIVar1;
  *(undefined8 *)pIVar1 = uVar3;
  (*(code *)PTR__objc_release_000e8048)(uVar4);
  objc_stub::setDevice_(*(undefined8 *)pIVar1,param_1);
  return 1;
}

// ===== ImGui_ImplMetal_CreateBackendData @ 000c4f6c =====
/* ImGui_ImplMetal_CreateBackendData() */

ImGui_ImplMetal_Data * ImGui_ImplMetal_CreateBackendData(void)

{
  ImGui_ImplMetal_Data *this;
  
  ImGui::MemAlloc(8);
  this = operator_new();
  ImGui_ImplMetal_Data::ImGui_ImplMetal_Data(this);
  return this;
}

// ===== ImGui_ImplMetal_Shutdown @ 000c4fd8 =====
/* ImGui_ImplMetal_Shutdown() */

void ImGui_ImplMetal_Shutdown(void)

{
  long lVar1;
  
  lVar1 = ImGui_ImplMetal_GetBackendData();
  if (lVar1 == 0) {
    ___assert_rtn("ImGui_ImplMetal_Shutdown","imgui_impl_metal.mm",0x8f,
                  "bd != nullptr && \"No renderer backend to shutdown, or already shutdown?\"");
  }
  ImGui_ImplMetal_DestroyDeviceObjects();
  ImGui_ImplMetal_DestroyBackendData();
  lVar1 = ImGui::GetIO();
  *(undefined8 *)(lVar1 + 0x80) = 0;
  *(undefined8 *)(lVar1 + 0x90) = 0;
  *(uint *)(lVar1 + 4) = *(uint *)(lVar1 + 4) & 0xfffffff7;
  return;
}

// ===== ImGui_ImplMetal_GetBackendData @ 000c5078 =====
/* ImGui_ImplMetal_GetBackendData() */

undefined8 ImGui_ImplMetal_GetBackendData(void)

{
  long lVar1;
  undefined8 local_18;
  
  lVar1 = ImGui::GetCurrentContext();
  if (lVar1 == 0) {
    local_18 = 0;
  }
  else {
    lVar1 = ImGui::GetIO();
    local_18 = *(undefined8 *)(lVar1 + 0x90);
  }
  return local_18;
}

// ===== ImGui_ImplMetal_DestroyDeviceObjects @ 000c50bc =====
/* ImGui_ImplMetal_DestroyDeviceObjects() */

void ImGui_ImplMetal_DestroyDeviceObjects(void)

{
  undefined8 *puVar1;
  ID self;
  
  puVar1 = (undefined8 *)ImGui_ImplMetal_GetBackendData();
  ImGui_ImplMetal_DestroyFontsTexture();
  self = objc_stub::renderPipelineStateCache(*puVar1);
  objc_stub::removeAllObjects(self);
  (*(code *)PTR__objc_release_000e8048)(self);
  return;
}

// ===== ImGui_ImplMetal_DestroyBackendData @ 000c5144 =====
/* ImGui_ImplMetal_DestroyBackendData() */

void ImGui_ImplMetal_DestroyBackendData(void)

{
  ImGui_ImplMetal_Data *pIVar1;
  
  pIVar1 = (ImGui_ImplMetal_Data *)ImGui_ImplMetal_GetBackendData();
  IM_DELETE<ImGui_ImplMetal_Data>(pIVar1);
  return;
}

// ===== ImGui_ImplMetal_NewFrame @ 000c515c =====
/* ImGui_ImplMetal_NewFrame(MTLRenderPassDescriptor*) */

void ImGui_ImplMetal_NewFrame(ID param_1)

{
  long *plVar1;
  ID IVar2;
  
  plVar1 = (long *)ImGui_ImplMetal_GetBackendData();
  if (*plVar1 == 0) {
    ___assert_rtn("ImGui_ImplMetal_NewFrame","imgui_impl_metal.mm",0x9c,
                  "bd->SharedMetalContext != nullptr && \"No Metal context. Did you call ImGui_ImplMetal_Init() ?\""
                 );
  }
  IVar2 = _objc_alloc(&objc::class_t::FramebufferDescriptor);
  IVar2 = FramebufferDescriptor::initWithRenderPassDescriptor_(IVar2,param_1);
  objc_stub::setFramebufferDescriptor_(*plVar1,IVar2);
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  IVar2 = objc_stub::depthStencilState(*plVar1);
  (*(code *)PTR__objc_release_000e8048)();
  if (IVar2 == 0) {
    IVar2 = objc_stub::device(*plVar1);
    ImGui_ImplMetal_CreateDeviceObjects(IVar2);
    (*(code *)PTR__objc_release_000e8048)(IVar2);
  }
  return;
}

// ===== ImGui_ImplMetal_CreateDeviceObjects @ 000c5348 =====
/* ImGui_ImplMetal_CreateDeviceObjects(objc_object objcproto9MTLDevice*) */

undefined8 ImGui_ImplMetal_CreateDeviceObjects(undefined8 param_1)

{
  undefined8 *puVar1;
  ID IVar2;
  
  puVar1 = (undefined8 *)ImGui_ImplMetal_GetBackendData();
  IVar2 = _objc_alloc_init(&_OBJC_CLASS___MTLDepthStencilDescriptor);
  MTLDepthStencilDescriptor::setDepthWriteEnabled_(IVar2,0);
  MTLDepthStencilDescriptor::setDepthCompareFunction_(IVar2,7);
  IVar2 = objc_stub::newDepthStencilStateWithDescriptor_(param_1,IVar2);
  objc_stub::setDepthStencilState_(*puVar1,IVar2);
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  ImGui_ImplMetal_CreateFontsTexture(param_1);
  return 1;
}

// ===== ImGui_ImplMetal_RenderDrawData @ 000c54a8 =====
/* ImGui_ImplMetal_RenderDrawData(ImDrawData*, objc_object objcproto16MTLCommandBuffer*, objc_object
   objcproto23MTLRenderCommandEncoder*) */

void ImGui_ImplMetal_RenderDrawData(long param_1,undefined8 param_2,undefined8 param_3)

{
  float fVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined *local_158;
  undefined4 local_150;
  undefined4 local_14c;
  code *local_148;
  undefined *local_140;
  undefined8 local_138;
  undefined8 local_130;
  long local_128;
  long local_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  long local_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  ImVec2 local_e0;
  ImVec2 local_d8;
  float *local_d0;
  int local_c4;
  int *local_c0;
  int local_b4;
  long local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  ID local_90;
  ID local_88;
  long local_80;
  long local_78;
  ID local_70;
  int local_60;
  int local_5c;
  undefined8 local_58;
  undefined8 *local_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  
  local_38 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  local_40 = (undefined8 *)ImGui_ImplMetal_GetBackendData();
  local_58 = (*(code *)PTR__objc_retain_000e8240)(*local_40);
  local_5c = (int)(*(float *)(local_28 + 0x28) * *(float *)(local_28 + 0x30));
  local_60 = (int)(*(float *)(local_28 + 0x2c) * *(float *)(local_28 + 0x34));
  if (((0 < local_5c) && (0 < local_60)) && (*(int *)(local_28 + 4) != 0)) {
    IVar3 = objc_stub::renderPipelineStateCache(local_58);
    IVar4 = objc_stub::framebufferDescriptor(local_58);
    local_70 = objc_stub::objectForKeyedSubscript_(IVar3);
    (*(code *)PTR__objc_release_000e8048)(IVar4);
    (*(code *)PTR__objc_release_000e8048)(IVar3);
    uVar2 = local_58;
    if (local_70 == 0) {
      IVar4 = objc_stub::framebufferDescriptor(local_58);
      IVar5 = objc_stub::device(local_30);
      IVar6 = objc_stub::renderPipelineStateForFramebufferDescriptor_device_(uVar2,IVar4);
      IVar3 = local_70;
      local_70 = IVar6;
      (*(code *)PTR__objc_release_000e8048)(IVar3);
      (*(code *)PTR__objc_release_000e8048)(IVar5);
      (*(code *)PTR__objc_release_000e8048)(IVar4);
      IVar3 = local_70;
      IVar4 = objc_stub::renderPipelineStateCache(local_58);
      IVar5 = objc_stub::framebufferDescriptor(local_58);
      objc_stub::setObject_forKeyedSubscript_(IVar4,IVar3);
      (*(code *)PTR__objc_release_000e8048)(IVar5);
      (*(code *)PTR__objc_release_000e8048)(IVar4);
    }
    uVar2 = local_58;
    lVar8 = (long)*(int *)(local_28 + 0xc) * 0x14;
    local_80 = (long)*(int *)(local_28 + 8) << 1;
    local_78 = lVar8;
    IVar3 = objc_stub::device(local_30);
    local_88 = objc_stub::dequeueReusableBufferOfLength_device_(uVar2,lVar8);
    (*(code *)PTR__objc_release_000e8048)(IVar3);
    uVar2 = local_58;
    lVar8 = local_80;
    IVar3 = objc_stub::device(local_30);
    local_90 = objc_stub::dequeueReusableBufferOfLength_device_(uVar2,lVar8);
    (*(code *)PTR__objc_release_000e8048)(IVar3);
    ImGui_ImplMetal_SetupRenderState(local_28,local_30,local_38,local_70,local_88,0);
    local_98 = *(undefined8 *)(local_28 + 0x20);
    local_a0 = *(undefined8 *)(local_28 + 0x30);
    local_a8 = 0;
    local_b0 = 0;
    for (local_b4 = 0; uVar2 = local_30, local_b4 < *(int *)(local_28 + 4); local_b4 = local_b4 + 1)
    {
      puVar7 = (undefined8 *)ImVector<ImDrawList*>::operator[]((int)local_28 + 0x10);
      local_c0 = (int *)*puVar7;
      IVar3 = objc_stub::buffer(local_88);
      _objc_retainAutorelease();
      IVar4 = objc_stub::contents(IVar3);
      _memcpy((void *)(IVar4 + local_a8),*(void **)(local_c0 + 10),(long)local_c0[8] * 0x14);
      (*(code *)PTR__objc_release_000e8048)(IVar3);
      IVar3 = objc_stub::buffer(local_90);
      _objc_retainAutorelease();
      IVar4 = objc_stub::contents(IVar3);
      _memcpy((void *)(IVar4 + local_b0),*(void **)(local_c0 + 6),(long)local_c0[4] << 1);
      (*(code *)PTR__objc_release_000e8048)(IVar3);
      for (local_c4 = 0; local_c4 < *local_c0; local_c4 = local_c4 + 1) {
        local_d0 = (float *)ImVector<ImDrawCmd>::operator[]((int)local_c0);
        if (*(long *)(local_d0 + 10) == 0) {
          ImVec2::ImVec2((*local_d0 - (float)local_98) * (float)local_a0,
                         (local_d0[1] - local_98._4_4_) * local_a0._4_4_,&local_d8);
          ImVec2::ImVec2((local_d0[2] - (float)local_98) * (float)local_a0,
                         (local_d0[3] - local_98._4_4_) * local_a0._4_4_,&local_e0);
          if (local_d8.field0_0x0 < 0.0) {
            local_d8.field0_0x0 = 0.0;
          }
          if (local_d8.field1_0x4 < 0.0) {
            local_d8.field1_0x4 = 0.0;
          }
          if ((float)local_5c < local_e0.field0_0x0) {
            local_e0.field0_0x0 = (float)local_5c;
          }
          if ((float)local_60 < local_e0.field1_0x4) {
            local_e0.field1_0x4 = (float)local_60;
          }
          if (((local_d8.field0_0x0 < local_e0.field0_0x0) &&
              (local_d8.field1_0x4 < local_e0.field1_0x4)) && (local_d0[8] != 0.0)) {
            local_120 = (long)local_d8.field0_0x0;
            lStack_118 = (long)local_d8.field1_0x4;
            local_110 = (long)(local_e0.field0_0x0 - local_d8.field0_0x0);
            lStack_108 = (long)(local_e0.field1_0x4 - local_d8.field1_0x4);
            local_100 = local_120;
            lStack_f8 = lStack_118;
            local_f0 = local_110;
            lStack_e8 = lStack_108;
            objc_stub::setScissorRect_(local_38,&local_120);
            local_128 = ImDrawCmd::GetTexID();
            if (local_128 != 0) {
              objc_stub::setFragmentTexture_atIndex_(local_38,local_128,0);
            }
            objc_stub::setVertexBufferOffset_atIndex_
                      (local_38,local_a8 + (ulong)(uint)local_d0[6] * 0x14,0);
            uVar2 = local_38;
            fVar1 = local_d0[8];
            IVar3 = objc_stub::buffer(local_90);
            objc_stub::drawIndexedPrimitives_indexCount_indexType_indexBuffer_indexBufferOffset_
                      (uVar2,3,(ulong)(uint)fVar1,0,IVar3,local_b0 + (ulong)(uint)local_d0[7] * 2);
            (*(code *)PTR__objc_release_000e8048)(IVar3);
          }
        }
        else if (*(long *)(local_d0 + 10) == -8) {
          ImGui_ImplMetal_SetupRenderState(local_28,local_30,local_38,local_70,local_88,local_a8);
        }
        else {
          (**(code **)(local_d0 + 10))(local_c0,local_d0);
        }
      }
      local_a8 = local_a8 + (long)local_c0[8] * 0x14;
      local_b0 = local_b0 + (long)local_c0[4] * 2;
    }
    local_158 = PTR___NSConcreteStackBlock_000e8260;
    local_150 = 0xc2000000;
    local_14c = 0;
    local_148 = 
    ImGui_ImplMetal_RenderDrawData_block_invoke
    ;
    local_140 = &___block_descriptor_48_ea8_32s40s_e28_v16__0__<MTLCommandBuffer>_8l;
    local_138 = (*(code *)PTR__objc_retain_000e8240)(local_88);
    local_130 = (*(code *)PTR__objc_retain_000e8240)(local_90);
    objc_stub::addCompletedHandler_(uVar2,&local_158);
  }
  return;
}

// ===== ImGui_ImplMetal_SetupRenderState @ 000c60dc =====
/* ImGui_ImplMetal_SetupRenderState(ImDrawData*, objc_object objcproto16MTLCommandBuffer*,
   objc_object objcproto23MTLRenderCommandEncoder*, objc_object objcproto22MTLRenderPipelineState*,
   MetalBuffer*, unsigned long) */

void ImGui_ImplMetal_SetupRenderState
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  ID IVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_110 [48];
  undefined8 local_e0;
  undefined8 local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  long local_70;
  float local_68 [6];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_98 = param_6;
  local_90 = param_5;
  local_88 = param_4;
  local_80 = param_3;
  local_78 = param_2;
  local_70 = param_1;
  local_a0 = (undefined8 *)ImGui_ImplMetal_GetBackendData();
  objc_stub::setCullMode_(local_80,0);
  uVar1 = local_80;
  IVar2 = objc_stub::depthStencilState(*local_a0);
  objc_stub::setDepthStencilState_(uVar1);
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  uVar1 = local_80;
  local_e0 = 0;
  local_d8 = 0;
  local_d0 = (double)(*(float *)(local_70 + 0x28) * *(float *)(local_70 + 0x30));
  local_c8 = (double)(*(float *)(local_70 + 0x2c) * *(float *)(local_70 + 0x34));
  local_c0 = 0.0;
  local_b8 = 1.0;
  _memcpy(auStack_110,&local_e0,0x30);
  objc_stub::setViewport_(uVar1,auStack_110);
  fVar3 = *(float *)(local_70 + 0x20);
  fVar4 = *(float *)(local_70 + 0x20) + *(float *)(local_70 + 0x28);
  fVar5 = *(float *)(local_70 + 0x24);
  fVar6 = *(float *)(local_70 + 0x24) + *(float *)(local_70 + 0x2c);
  local_30 = (float)local_c0;
  local_68[0] = 2.0 / (fVar4 - fVar3);
  local_68[1] = 0.0;
  local_68[2] = 0.0;
  local_68[3] = 0.0;
  local_68[4] = 0.0;
  local_68[5] = 2.0 / (fVar5 - fVar6);
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 1.0 / ((float)local_b8 - local_30);
  local_3c = 0;
  local_38 = (fVar4 + fVar3) / (fVar3 - fVar4);
  local_34 = (fVar5 + fVar6) / (fVar6 - fVar5);
  local_30 = local_30 / ((float)local_b8 - local_30);
  local_2c = 0x3f800000;
  objc_stub::setVertexBytes_length_atIndex_(local_80,local_68,0x40,1);
  objc_stub::setRenderPipelineState_(local_80,local_88);
  uVar1 = local_80;
  IVar2 = objc_stub::buffer(local_90);
  objc_stub::setVertexBuffer_offset_atIndex_(uVar1,IVar2,0);
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  objc_stub::setVertexBufferOffset_atIndex_(local_80,local_98,0);
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return;
}

// ===== ImVector<ImDrawCmd>::operator[] @ 000c656c =====
/* ImVector<ImDrawCmd>::operator[](int) const */

long __thiscall ImVector<ImDrawCmd>::operator[](ImVector<ImDrawCmd> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (-1 < param_1) {
    bVar1 = param_1 < *(int *)this;
  }
  if (!bVar1) {
    ___assert_rtn("operator[]","imgui.h",0x786,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x38;
}

// ===== ImDrawCmd::GetTexID @ 000c660c =====
/* ImDrawCmd::GetTexID() const */

undefined8 __thiscall ImDrawCmd::GetTexID(ImDrawCmd *this)

{
  return *(undefined8 *)(this + 0x10);
}

// ===== ImGui_ImplMetal_RenderDrawData_block_invoke @ 000c6624 =====
void ImGui_ImplMetal_RenderDrawData_block_invoke
               (long param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR___dispatch_main_q_000e8028;
  (*(code *)PTR__objc_retain_000e8240)(*(undefined8 *)(param_1 + 0x20));
  (*(code *)PTR__objc_retain_000e8240)(*(undefined8 *)(param_1 + 0x28));
  _dispatch_async(puVar1);
  (*(code *)PTR__objc_release_000e8048)(puVar1);
  return;
}

// ===== ImGui_ImplMetal_RenderDrawData_block_invoke_2 @ 000c674c =====
void ImGui_ImplMetal_RenderDrawData_block_invoke_2
               (long param_1)

{
  undefined8 *puVar1;
  ID IVar2;
  ID IVar3;
  
  puVar1 = (undefined8 *)ImGui_ImplMetal_GetBackendData();
  if (puVar1 != (undefined8 *)0x0) {
    IVar2 = objc_stub::bufferCache(*puVar1);
    _objc_sync_enter();
    IVar3 = objc_stub::bufferCache(*puVar1);
    objc_stub::addObject_(IVar3,*(undefined8 *)(param_1 + 0x20));
    (*(code *)PTR__objc_release_000e8048)(IVar3);
    IVar3 = objc_stub::bufferCache(*puVar1);
    objc_stub::addObject_(IVar3,*(undefined8 *)(param_1 + 0x28));
    (*(code *)PTR__objc_release_000e8048)(IVar3);
    _objc_sync_exit(IVar2);
    (*(code *)PTR__objc_release_000e8048)(IVar2);
  }
  return;
}

// ===== ___copy_helper_block_ea8_32s40s @ 000c68d8 =====
void ___copy_helper_block_ea8_32s40s(long param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  return;
}

// ===== ___destroy_helper_block_ea8_32s40s @ 000c6930 =====
void ___destroy_helper_block_ea8_32s40s(long param_1)

{
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}

// ===== ImGui_ImplMetal_CreateFontsTexture @ 000c6974 =====
/* ImGui_ImplMetal_CreateFontsTexture(objc_object objcproto9MTLDevice*) */

bool ImGui_ImplMetal_CreateFontsTexture(undefined8 param_1)

{
  ID IVar1;
  void *pvVar2;
  undefined8 auStack_88 [6];
  ID local_58;
  ID local_50;
  int local_48;
  int local_44;
  undefined8 local_40;
  long local_38;
  undefined8 *local_20;
  undefined8 local_18;
  
  local_18 = param_1;
  local_20 = (undefined8 *)ImGui_ImplMetal_GetBackendData();
  local_38 = ImGui::GetIO();
  ImFontAtlas::GetTexDataAsRGBA32
            (*(ImFontAtlas **)(local_38 + 0x30),&local_40,&local_44,&local_48,(undefined4 *)0x0);
  local_50 = MTLTextureDescriptor::texture2DDescriptorWithPixelFormat_width_height_mipmapped_
                       ((ID)&_OBJC_CLASS___MTLTextureDescriptor,0x46,(long)local_44,(long)local_48,0
                       );
  MTLTextureDescriptor::setUsage_(local_50,1);
  objc_stub::setStorageMode_(local_50,0);
  IVar1 = objc_stub::newTextureWithDescriptor_(local_18,local_50);
  local_58 = IVar1;
  MTLRegionMake2D(auStack_88,0,0,(long)local_44,(long)local_48);
  objc_stub::replaceRegion_mipmapLevel_withBytes_bytesPerRow_
            (IVar1,auStack_88,0,local_40,(long)local_44 << 2);
  objc_stub::setFontTexture_(*local_20,local_58);
  pvVar2 = *(void **)(local_38 + 0x30);
  IVar1 = objc_stub::fontTexture(*local_20);
  ImFontAtlas::SetTexID(pvVar2);
  (*(code *)PTR__objc_release_000e8048)(IVar1);
  IVar1 = objc_stub::fontTexture(*local_20);
  (*(code *)PTR__objc_release_000e8048)();
  return IVar1 != 0;
}

// ===== MTLRegionMake2D @ 000c6c14 =====
/* MTLRegionMake2D(unsigned long, unsigned long, unsigned long, unsigned long) */

void MTLRegionMake2D(undefined8 *param_1_00,undefined8 param_2,undefined8 param_3,undefined8 param_4
                    ,undefined8 param_5)

{
  *param_1_00 = param_2;
  param_1_00[1] = param_3;
  param_1_00[2] = 0;
  param_1_00[3] = param_4;
  param_1_00[4] = param_5;
  param_1_00[5] = 1;
  return;
}

// ===== ImFontAtlas::SetTexID @ 000c6c60 =====
/* ImFontAtlas::SetTexID(void*) */

void __thiscall ImFontAtlas::SetTexID(ImFontAtlas *this,undefined8 param_1)

{
  *(undefined8 *)(this + 8) = param_1;
  return;
}

// ===== ImGui_ImplMetal_DestroyFontsTexture @ 000c6c80 =====
/* ImGui_ImplMetal_DestroyFontsTexture() */

void ImGui_ImplMetal_DestroyFontsTexture(void)

{
  undefined8 *puVar1;
  long lVar2;
  
  puVar1 = (undefined8 *)ImGui_ImplMetal_GetBackendData();
  lVar2 = ImGui::GetIO();
  objc_stub::setFontTexture_(*puVar1);
  ImFontAtlas::SetTexID(*(void **)(lVar2 + 0x30));
  return;
}

// ===== MetalBuffer::initWithBuffer: @ 000c6cd0 =====
/* Function Stack Size: 0x18 bytes */

undefined8 MetalBuffer::initWithBuffer_(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 local_38;
  class_t *local_30;
  undefined8 local_28;
  undefined8 local_20;
  ID local_18;
  
  local_18 = 0;
  local_30 = &objc::class_t::MetalBuffer;
  local_38 = param_1;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = NSObject::init((ID)&local_38,"init");
  if (local_18 != 0) {
    *(undefined8 *)(local_18 + 8) = local_28;
    auVar2 = GetMachAbsoluteTimeInSeconds();
    *(long *)(local_18 + 0x10) = auVar2._0_8_;
  }
  uVar1 = (*(code *)PTR__objc_retain_000e8240)(local_18);
  return uVar1;
}

// ===== GetMachAbsoluteTimeInSeconds @ 000c6dec =====
/* GetMachAbsoluteTimeInSeconds() */

undefined1  [16] GetMachAbsoluteTimeInSeconds(void)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  
  uVar2 = _clock_gettime_nsec_np(8);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (double)uVar2 / 1000000000.0;
  return auVar1;
}

// ===== MetalBuffer::buffer @ 000c6e18 =====
/* Function Stack Size: 0x10 bytes */

undefined8 MetalBuffer::buffer(long param_1)

{
  return *(undefined8 *)(param_1 + 8);
}

// ===== MetalBuffer::setBuffer: @ 000c6e34 =====
/* Function Stack Size: 0x18 bytes */

void MetalBuffer::setBuffer_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 8) = param_3;
  return;
}

// ===== MetalBuffer::lastReuseTime @ 000c6e68 =====
/* Function Stack Size: 0x10 bytes */

undefined1  [16] MetalBuffer::lastReuseTime(long param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulong *)(param_1 + 0x10);
  return auVar1;
}

// ===== MetalBuffer::setLastReuseTime: @ 000c6e84 =====
/* Function Stack Size: 0x18 bytes */

void MetalBuffer::setLastReuseTime_(undefined8 param_1,long param_2)

{
  *(undefined8 *)(param_2 + 0x10) = param_1;
  return;
}

// ===== MetalBuffer::.cxx_destruct @ 000c6ea8 =====
/* Function Stack Size: 0x10 bytes */

void MetalBuffer::_cxx_destruct(long param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}

// ===== FramebufferDescriptor::initWithRenderPassDescriptor: @ 000c6ed8 =====
/* Function Stack Size: 0x18 bytes */

undefined8
FramebufferDescriptor::initWithRenderPassDescriptor_
          (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  undefined8 local_48;
  class_t *local_40;
  undefined8 local_38;
  undefined8 local_30;
  ID local_28;
  
  local_28 = 0;
  local_40 = &objc::class_t::FramebufferDescriptor;
  local_48 = param_1;
  local_38 = param_3;
  local_30 = param_2;
  local_28 = NSObject::init((ID)&local_48,"init");
  if (local_28 != 0) {
    IVar1 = objc_stub::colorAttachments(local_38);
    IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,0);
    IVar3 = objc_stub::texture(IVar2);
    IVar4 = objc_stub::sampleCount(IVar3);
    *(ID *)(local_28 + 8) = IVar4;
    (*(code *)PTR__objc_release_000e8048)(IVar3);
    (*(code *)PTR__objc_release_000e8048)(IVar2);
    (*(code *)PTR__objc_release_000e8048)(IVar1);
    IVar1 = objc_stub::colorAttachments(local_38);
    IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,0);
    IVar3 = objc_stub::texture(IVar2);
    IVar4 = objc_stub::pixelFormat(IVar3);
    *(ID *)(local_28 + 0x10) = IVar4;
    (*(code *)PTR__objc_release_000e8048)(IVar3);
    (*(code *)PTR__objc_release_000e8048)(IVar2);
    (*(code *)PTR__objc_release_000e8048)(IVar1);
    IVar1 = objc_stub::depthAttachment(local_38);
    IVar2 = objc_stub::texture(IVar1);
    IVar3 = objc_stub::pixelFormat(IVar2);
    *(ID *)(local_28 + 0x18) = IVar3;
    (*(code *)PTR__objc_release_000e8048)(IVar2);
    (*(code *)PTR__objc_release_000e8048)(IVar1);
    IVar1 = objc_stub::stencilAttachment(local_38);
    IVar2 = objc_stub::texture(IVar1);
    IVar3 = objc_stub::pixelFormat(IVar2);
    *(ID *)(local_28 + 0x20) = IVar3;
    (*(code *)PTR__objc_release_000e8048)(IVar2);
    (*(code *)PTR__objc_release_000e8048)(IVar1);
  }
  uVar5 = (*(code *)PTR__objc_retain_000e8240)(local_28);
  return uVar5;
}

// ===== FramebufferDescriptor::copyWithZone: @ 000c73a8 =====
/* Function Stack Size: 0x18 bytes */

undefined8 FramebufferDescriptor::copyWithZone_(ID param_1,undefined8 param_2,undefined8 param_3)

{
  ID IVar1;
  unsigned_long_long uVar2;
  undefined8 uVar3;
  
  IVar1 = objc_stub::allocWithZone_(&objc::class_t::FramebufferDescriptor,param_3);
  IVar1 = objc_stub::init(IVar1);
  uVar2 = sampleCount(param_1);
  setSampleCount_(IVar1,uVar2);
  uVar2 = colorPixelFormat(param_1);
  setColorPixelFormat_(IVar1,uVar2);
  uVar2 = depthPixelFormat(param_1);
  setDepthPixelFormat_(IVar1,uVar2);
  uVar2 = stencilPixelFormat(param_1);
  setStencilPixelFormat_(IVar1,uVar2);
  uVar3 = (*(code *)PTR__objc_retain_000e8240)(IVar1);
  return uVar3;
}

// ===== FramebufferDescriptor::hash @ 000c74e0 =====
/* Function Stack Size: 0x10 bytes */

ulong FramebufferDescriptor::hash(long param_1)

{
  return (*(ulong *)(param_1 + 0x18) & 0x3ff) << 0xc | (*(ulong *)(param_1 + 0x20) & 0x3ff) << 0x16
         | (*(ulong *)(param_1 + 0x10) & 0x3ff) << 2 | *(ulong *)(param_1 + 8) & 3;
}

// ===== FramebufferDescriptor::isEqual: @ 000c755c =====
/* Function Stack Size: 0x18 bytes */

bool FramebufferDescriptor::isEqual_(ID param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  undefined8 self;
  undefined8 uVar2;
  ID IVar3;
  unsigned_long_long uVar4;
  bool local_11;
  
  self = (*(code *)PTR__objc_retain_000e8240)(param_3);
  uVar2 = _objc_opt_class(&objc::class_t::FramebufferDescriptor);
  uVar1 = _objc_opt_isKindOfClass(self,uVar2);
  if ((uVar1 & 1) == 0) {
    local_11 = false;
  }
  else {
    IVar3 = objc_stub::sampleCount(self);
    uVar4 = sampleCount(param_1);
    local_11 = false;
    if (IVar3 == uVar4) {
      IVar3 = objc_stub::colorPixelFormat(self);
      uVar4 = colorPixelFormat(param_1);
      local_11 = false;
      if (IVar3 == uVar4) {
        IVar3 = objc_stub::depthPixelFormat(self);
        uVar4 = depthPixelFormat(param_1);
        local_11 = false;
        if (IVar3 == uVar4) {
          IVar3 = objc_stub::stencilPixelFormat(self);
          uVar4 = stencilPixelFormat(param_1);
          local_11 = IVar3 == uVar4;
        }
      }
    }
  }
  return local_11;
}

// ===== FramebufferDescriptor::sampleCount @ 000c777c =====
/* Function Stack Size: 0x10 bytes */

undefined8 FramebufferDescriptor::sampleCount(long param_1)

{
  return *(undefined8 *)(param_1 + 8);
}

// ===== FramebufferDescriptor::setSampleCount: @ 000c7798 =====
/* Function Stack Size: 0x18 bytes */

void FramebufferDescriptor::setSampleCount_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 8) = param_3;
  return;
}

// ===== FramebufferDescriptor::colorPixelFormat @ 000c77bc =====
/* Function Stack Size: 0x10 bytes */

undefined8 FramebufferDescriptor::colorPixelFormat(long param_1)

{
  return *(undefined8 *)(param_1 + 0x10);
}

// ===== FramebufferDescriptor::setColorPixelFormat: @ 000c77d8 =====
/* Function Stack Size: 0x18 bytes */

void FramebufferDescriptor::setColorPixelFormat_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0x10) = param_3;
  return;
}

// ===== FramebufferDescriptor::depthPixelFormat @ 000c77fc =====
/* Function Stack Size: 0x10 bytes */

undefined8 FramebufferDescriptor::depthPixelFormat(long param_1)

{
  return *(undefined8 *)(param_1 + 0x18);
}

// ===== FramebufferDescriptor::setDepthPixelFormat: @ 000c7818 =====
/* Function Stack Size: 0x18 bytes */

void FramebufferDescriptor::setDepthPixelFormat_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0x18) = param_3;
  return;
}

// ===== FramebufferDescriptor::stencilPixelFormat @ 000c783c =====
/* Function Stack Size: 0x10 bytes */

undefined8 FramebufferDescriptor::stencilPixelFormat(long param_1)

{
  return *(undefined8 *)(param_1 + 0x20);
}

// ===== FramebufferDescriptor::setStencilPixelFormat: @ 000c7858 =====
/* Function Stack Size: 0x18 bytes */

void FramebufferDescriptor::setStencilPixelFormat_
               (long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0x20) = param_3;
  return;
}

// ===== MetalContext::init @ 000c787c =====
/* Function Stack Size: 0x10 bytes */

undefined8 MetalContext::init(undefined8 param_1,undefined8 param_2)

{
  ID IVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined8 local_30;
  class_t *local_28;
  undefined8 local_20;
  ID local_18;
  
  local_18 = 0;
  local_28 = &objc::class_t::MetalContext;
  local_30 = param_1;
  local_20 = param_2;
  local_18 = NSObject::init((ID)&local_30,"init");
  if (local_18 != 0) {
    IVar1 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
    objc_stub::setRenderPipelineStateCache_(local_18);
    (*(code *)PTR__objc_release_000e8048)(IVar1);
    IVar1 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
    objc_stub::setBufferCache_(local_18);
    (*(code *)PTR__objc_release_000e8048)(IVar1);
    auVar3 = GetMachAbsoluteTimeInSeconds();
    *(long *)(local_18 + 0x38) = auVar3._0_8_;
  }
  uVar2 = (*(code *)PTR__objc_retain_000e8240)(local_18);
  return uVar2;
}

// ===== MetalContext::dequeueReusableBufferOfLength:device: @ 000c7a3c =====
/* Function Stack Size: 0x20 bytes */

ID MetalContext::dequeueReusableBufferOfLength_device_
             (undefined8 param_1,undefined8 param_2,ulong param_3,undefined8 param_4)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  ID self;
  ID IVar4;
  long lVar5;
  double dVar6;
  double extraout_d0;
  double extraout_d0_00;
  double extraout_d0_01;
  double extraout_d0_02;
  double extraout_d0_03;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulong local_2d8;
  ulong local_2d0;
  ulong local_278;
  ulong local_270;
  undefined1 auStack_208 [8];
  long local_200;
  long *local_1f8;
  long local_1c8;
  long local_1c0;
  undefined1 auStack_1b8 [8];
  long local_1b0;
  long *local_1a8;
  undefined8 local_178;
  ID local_170;
  long local_158;
  undefined8 local_150;
  ulong local_148;
  undefined8 local_140;
  undefined8 local_138;
  ID local_130;
  undefined1 auStack_128 [128];
  undefined1 auStack_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_150 = param_4;
  local_148 = param_3;
  local_140 = param_2;
  local_138 = param_1;
  auVar7 = GetMachAbsoluteTimeInSeconds();
  local_158 = (long)auVar7._0_8_;
  IVar2 = objc_stub::bufferCache(local_138);
  _objc_sync_enter();
  dVar6 = (double)NEON_ucvtf(local_158);
  objc_stub::lastBufferCachePurge(local_138);
  if (1.0 < dVar6 - extraout_d0) {
    local_170 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
    _memset(auStack_1b8,0,0x40);
    IVar3 = objc_stub::bufferCache(local_138);
    local_270 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar3,auStack_1b8,auStack_a8,0x10);
    if (local_270 != 0) {
      lVar5 = *local_1a8;
      local_278 = 0;
      do {
        do {
          if (*local_1a8 - lVar5 != 0) {
            _objc_enumerationMutation(*local_1a8 - lVar5,IVar3);
          }
          local_178 = *(undefined8 *)(local_1b0 + local_278 * 8);
          objc_stub::lastReuseTime(local_178);
          objc_stub::lastBufferCachePurge(local_138);
          if (extraout_d0_01 < extraout_d0_00) {
            objc_stub::addObject_(local_170,local_178);
          }
          local_278 = local_278 + 1;
        } while (local_278 < local_270);
        local_270 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar3,auStack_1b8,auStack_a8,0x10);
        local_278 = 0;
      } while (local_270 != 0);
    }
    (*(code *)PTR__objc_release_000e8048)(IVar3);
    IVar3 = objc_stub::mutableCopy(local_170);
    objc_stub::setBufferCache_(local_138,IVar3);
    (*(code *)PTR__objc_release_000e8048)(IVar3);
    auVar7._0_8_ = NEON_ucvtf(local_158);
    auVar7._8_8_ = 0;
    objc_stub::setLastBufferCachePurge_(local_138,auVar7);
    local_170 = 0;
  }
  local_1c0 = 0;
  _memset(auStack_208,0,0x40);
  IVar3 = objc_stub::bufferCache(local_138);
  local_2d0 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar3,auStack_208,auStack_128,0x10);
  if (local_2d0 != 0) {
    lVar5 = *local_1f8;
    local_2d8 = 0;
    do {
      do {
        if (*local_1f8 - lVar5 != 0) {
          _objc_enumerationMutation(*local_1f8 - lVar5,IVar3);
        }
        local_1c8 = *(long *)(local_200 + local_2d8 * 8);
        self = objc_stub::buffer(local_1c8);
        IVar4 = objc_stub::length(self);
        bVar1 = false;
        if ((local_148 <= IVar4) && (bVar1 = true, local_1c0 != 0)) {
          objc_stub::lastReuseTime(local_1c0);
          objc_stub::lastReuseTime(local_1c8);
          bVar1 = extraout_d0_03 < extraout_d0_02;
        }
        (*(code *)PTR__objc_release_000e8048)(self);
        if (bVar1) {
          local_1c0 = local_1c8;
        }
        local_2d8 = local_2d8 + 1;
      } while (local_2d8 < local_2d0);
      local_2d0 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar3,auStack_208,auStack_128,0x10);
      local_2d8 = 0;
    } while (local_2d0 != 0);
  }
  (*(code *)PTR__objc_release_000e8048)(IVar3);
  lVar5 = local_1c0;
  if (local_1c0 != 0) {
    IVar3 = objc_stub::bufferCache(local_138);
    objc_stub::removeObject_(IVar3,local_1c0);
    (*(code *)PTR__objc_release_000e8048)(IVar3);
    auVar8._0_8_ = NEON_ucvtf(local_158);
    auVar8._8_8_ = 0;
    objc_stub::setLastReuseTime_(local_1c0,auVar8);
    local_130 = (*(code *)PTR__objc_retain_000e8240)(local_1c0);
  }
  local_1c0 = 0;
  _objc_sync_exit(IVar2);
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  if (lVar5 == 0) {
    IVar2 = objc_stub::newBufferWithLength_options_(local_150,local_148,0);
    IVar3 = _objc_alloc(&objc::class_t::MetalBuffer);
    local_130 = MetalBuffer::initWithBuffer_(IVar3,IVar2);
  }
  local_150 = 0;
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return local_130;
}

// ===== MetalContext::renderPipelineStateForFramebufferDescriptor:device: @ 000c82a0 =====
/* Function Stack Size: 0x20 bytes */

undefined8
MetalContext::renderPipelineStateForFramebufferDescriptor_device_
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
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

undefined8 MetalContext::device(long param_1)

{
  return *(undefined8 *)(param_1 + 8);
}

// ===== MetalContext::setDevice: @ 000c97b8 =====
/* Function Stack Size: 0x18 bytes */

void MetalContext::setDevice_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 8) = param_3;
  return;
}

// ===== MetalContext::depthStencilState @ 000c97ec =====
/* Function Stack Size: 0x10 bytes */

undefined8 MetalContext::depthStencilState(long param_1)

{
  return *(undefined8 *)(param_1 + 0x10);
}

// ===== MetalContext::setDepthStencilState: @ 000c9808 =====
/* Function Stack Size: 0x18 bytes */

void MetalContext::setDepthStencilState_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0x10) = param_3;
  return;
}

// ===== MetalContext::framebufferDescriptor @ 000c983c =====
/* Function Stack Size: 0x10 bytes */

undefined8 MetalContext::framebufferDescriptor(long param_1)

{
  return *(undefined8 *)(param_1 + 0x18);
}

// ===== MetalContext::setFramebufferDescriptor: @ 000c9858 =====
/* Function Stack Size: 0x18 bytes */

void MetalContext::setFramebufferDescriptor_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0x18) = param_3;
  return;
}

// ===== MetalContext::renderPipelineStateCache @ 000c988c =====
/* Function Stack Size: 0x10 bytes */

undefined8 MetalContext::renderPipelineStateCache(long param_1)

{
  return *(undefined8 *)(param_1 + 0x20);
}

// ===== MetalContext::setRenderPipelineStateCache: @ 000c98a8 =====
/* Function Stack Size: 0x18 bytes */

void MetalContext::setRenderPipelineStateCache_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0x20) = param_3;
  return;
}

// ===== MetalContext::fontTexture @ 000c98dc =====
/* Function Stack Size: 0x10 bytes */

undefined8 MetalContext::fontTexture(long param_1)

{
  return *(undefined8 *)(param_1 + 0x28);
}

// ===== MetalContext::setFontTexture: @ 000c98f8 =====
/* Function Stack Size: 0x18 bytes */

void MetalContext::setFontTexture_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0x28) = param_3;
  return;
}

// ===== MetalContext::bufferCache @ 000c992c =====
/* Function Stack Size: 0x10 bytes */

undefined8 MetalContext::bufferCache(long param_1)

{
  return *(undefined8 *)(param_1 + 0x30);
}

// ===== MetalContext::setBufferCache: @ 000c9948 =====
/* Function Stack Size: 0x18 bytes */

void MetalContext::setBufferCache_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0x30) = param_3;
  return;
}

// ===== MetalContext::lastBufferCachePurge @ 000c997c =====
/* Function Stack Size: 0x10 bytes */

undefined1  [16] MetalContext::lastBufferCachePurge(long param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulong *)(param_1 + 0x38);
  return auVar1;
}

// ===== MetalContext::setLastBufferCachePurge: @ 000c9998 =====
/* Function Stack Size: 0x18 bytes */

void MetalContext::setLastBufferCachePurge_(undefined8 param_1,long param_2)

{
  *(undefined8 *)(param_2 + 0x38) = param_1;
  return;
}

// ===== MetalContext::.cxx_destruct @ 000c99bc =====
/* Function Stack Size: 0x10 bytes */

void MetalContext::_cxx_destruct(long param_1)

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
    ImGui::MemFree((long)param_1);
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
/* ImGui_ImplMetal_Data::~ImGui_ImplMetal_Data() */

ImGui_ImplMetal_Data * __thiscall
ImGui_ImplMetal_Data::~ImGui_ImplMetal_Data(ImGui_ImplMetal_Data *this)

{
  *(undefined8 *)this = 0;
  return this;
}


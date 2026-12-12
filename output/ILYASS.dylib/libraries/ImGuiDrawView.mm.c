// Decompiled pseudo-code (not the original source): Interface/ImGuiDrawView.mm

// ===== ImVec4::ImVec4 @ 00009d00 =====
/* ImVec4::ImVec4(float, float, float, float) */

ImVec4 * __thiscall
ImVec4::ImVec4(float param_1,float param_2,float param_3,float param_4,ImVec4 *this)

{
  ImVec4(param_1,param_2,param_3,param_4,this);
  return this;
}

// ===== ImVec2::ImVec2 @ 0000b6ec =====
/* ImVec2::ImVec2(float, float) */

ImVec2 * __thiscall ImVec2::ImVec2(float param_1,float param_2,ImVec2 *this)

{
  ImVec2(param_1,param_2,this);
  return this;
}

// ===== std::vector<ESPBox>::begin @ 0000ba54 =====
/* std::vector<ESPBox>::begin() */

undefined8 __thiscall
std::vector<ESPBox>::begin
          (vector<ESPBox> *this)

{
  ESPBox *pEVar1;
  undefined8 uVar2;
  
  pEVar1 = std::vector<ESPBox>::
           __add_alignment_assumption<ESPBox*,0>(*(ESPBox **)this);
  uVar2 = __make_iter(this,pEVar1);
  return uVar2;
}

// ===== std::vector<ESPBox>::end @ 0000ba94 =====
/* std::vector<ESPBox>::end() */

undefined8 __thiscall
std::vector<ESPBox>::end
          (vector<ESPBox> *this)

{
  ESPBox *pEVar1;
  undefined8 uVar2;
  
  pEVar1 = std::vector<ESPBox>::
           __add_alignment_assumption<ESPBox*,0>(*(ESPBox **)(this + 8));
  uVar2 = __make_iter(this,pEVar1);
  return uVar2;
}

// ===== std::operator!=<ESPBox*> @ 0000bad4 =====
/* bool std::operator!=<ESPBox*>(std::__wrap_iter<ESPBox*> const&,
   std::__wrap_iter<ESPBox*> const&) */

bool std::operator!=[abi_nqe210106_<ESPBox*>
               (__wrap_iter<ESPBox*> *param_1,__wrap_iter<ESPBox*> *param_2)

{
  bool bVar1;
  
  bVar1 = operator==[abi_nqe210106_<ESPBox*>(param_1,param_2);
  return !bVar1;
}

// ===== std::__wrap_iter<ESPBox*>::operator* @ 0000bb04 =====
/* std::__wrap_iter<ESPBox*>::operator*() const */

undefined8 __thiscall
std::__wrap_iter<ESPBox*>::operator*[abi_nqe210106_(__wrap_iter<ESPBox*> *this)

{
  return *(undefined8 *)this;
}

// ===== std::__wrap_iter<ESPBox*>::operator++ @ 0000bb1c =====
/* std::__wrap_iter<ESPBox*>::operator++() */

void __thiscall std::__wrap_iter<ESPBox*>::operator++[abi_nqe210106_(__wrap_iter<ESPBox*> *this)

{
  *(long *)this = *(long *)this + 0x14;
  return;
}

// ===== ImVec4::ImVec4 @ 0000bf7c =====
/* ImVec4::ImVec4(float, float, float, float) */

void __thiscall ImVec4::ImVec4(float param_1,float param_2,float param_3,float param_4,ImVec4 *this)

{
  this->field0_0x0 = param_1;
  this->field1_0x4 = param_2;
  this->field2_0x8 = param_3;
  this->field3_0xc = param_4;
  return;
}

// ===== ImVec2::ImVec2 @ 0000bfc0 =====
/* ImVec2::ImVec2(float, float) */

void __thiscall ImVec2::ImVec2(float param_1,float param_2,ImVec2 *this)

{
  this->field0_0x0 = param_1;
  this->field1_0x4 = param_2;
  return;
}

// ===== std::min<float> @ 0000cea8 =====
/* float const& std::min<float>(float const&, float const&) */

float * std::min<float>(float *param_1,float *param_2)

{
  float *pfVar1;
  
  pfVar1 = min<float,std::__less<void,void>>(param_1,param_2);
  return pfVar1;
}

// ===== std::max<float> @ 0000ced4 =====
/* float const& std::max<float>(float const&, float const&) */

float * std::max<float>(float *param_1,float *param_2)

{
  float *pfVar1;
  
  pfVar1 = max<float,std::__less<void,void>>(param_1,param_2);
  return pfVar1;
}

// ===== ImVec2::ImVec2 @ 0000cfa8 =====
/* ImVec2::ImVec2() */

ImVec2 * __thiscall ImVec2::ImVec2(ImVec2 *this)

{
  ImVec2(this);
  return this;
}

// ===== ImVec2::ImVec2 @ 0000cfd4 =====
/* ImVec2::ImVec2() */

void __thiscall ImVec2::ImVec2(ImVec2 *this)

{
  this->field0_0x0 = 0.0;
  this->field1_0x4 = 0.0;
  return;
}

// ===== std::min<float,std::__less<void,void>> @ 0000cff4 =====
/* float const& std::min<float, std::__less<void, void> >(float const&, float const&,
   std::__less<void, void>) */

float * std::min<float,std::__less<void,void>>(float *param_1,float *param_2)

{
  bool bVar1;
  float *local_30;
  undefined1 uStack_11;
  
  bVar1 = __less<void,void>::operator()[abi_nqe210106_<float,float>(&uStack_11,param_2,param_1);
  local_30 = param_1;
  if (bVar1) {
    local_30 = param_2;
  }
  return local_30;
}

// ===== std::__less<void,void>::operator()<float,float> @ 0000d048 =====
/* bool std::__less<void, void>::operator()<float, float>(float const&, float const&)
   const */

bool __thiscall
std::__less<void,void>::operator()[abi_nqe210106_<float,float>
          (undefined8 param_1_00,float *param_2,float *param_3)

{
  return *param_2 < *param_3;
}

// ===== std::max<float,std::__less<void,void>> @ 0000d078 =====
/* float const& std::max<float, std::__less<void, void> >(float const&, float const&,
   std::__less<void, void>) */

float * std::max<float,std::__less<void,void>>(float *param_1,float *param_2)

{
  bool bVar1;
  float *local_30;
  undefined1 uStack_11;
  
  bVar1 = __less<void,void>::operator()[abi_nqe210106_<float,float>(&uStack_11,param_1,param_2);
  local_30 = param_1;
  if (bVar1) {
    local_30 = param_2;
  }
  return local_30;
}

// ===== std::operator==<ESPBox*> @ 0000d69c =====
/* bool std::operator==<ESPBox*>(std::__wrap_iter<ESPBox*> const&,
   std::__wrap_iter<ESPBox*> const&) */

bool std::operator==[abi_nqe210106_<ESPBox*>
               (__wrap_iter<ESPBox*> *param_1,__wrap_iter<ESPBox*> *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = __wrap_iter<ESPBox*>::base(param_1);
  lVar2 = __wrap_iter<ESPBox*>::base(param_2);
  return lVar1 == lVar2;
}

// ===== std::__wrap_iter<ESPBox*>::base @ 0000d6e0 =====
/* std::__wrap_iter<ESPBox*>::base() const */

undefined8 __thiscall std::__wrap_iter<ESPBox*>::base(__wrap_iter<ESPBox*> *this)

{
  return *(undefined8 *)this;
}

// ===== std::vector<ESPBox>::__make_iter @ 0000d6f8 =====
/* std::vector<ESPBox>::__make_iter(ESPBox*) */

undefined8 __thiscall
std::vector<ESPBox>::__make_iter
          (undefined8 param_1_00,undefined8 param_2)

{
  undefined8 local_18;
  
  __wrap_iter<ESPBox*>::__wrap_iter((__wrap_iter<ESPBox*> *)&local_18,param_2);
  return local_18;
}

// ===== std::vector<ESPBox>::__add_alignment_assumption<ESPBox*,0> @ 0000d728 =====
/* ESPBox* std::vector<ESPBox>::__add_alignment_assumption<ESPBox*, 0>(ESPBox*) */

undefined8
std::vector<ESPBox>::__add_alignment_assumption<ESPBox*,0>
          (undefined8 param_1)

{
  return param_1;
}

// ===== std::__wrap_iter<ESPBox*>::__wrap_iter @ 0000d73c =====
/* std::__wrap_iter<ESPBox*>::__wrap_iter(ESPBox*) */

__wrap_iter<ESPBox*> * __thiscall
std::__wrap_iter<ESPBox*>::__wrap_iter(__wrap_iter<ESPBox*> *this,undefined8 param_1)

{
  __wrap_iter(this,param_1);
  return this;
}

// ===== std::__wrap_iter<ESPBox*>::__wrap_iter @ 0000d770 =====
/* std::__wrap_iter<ESPBox*>::__wrap_iter(ESPBox*) */

void __thiscall
std::__wrap_iter<ESPBox*>::__wrap_iter(__wrap_iter<ESPBox*> *this,undefined8 param_1)

{
  *(undefined8 *)this = param_1;
  return;
}


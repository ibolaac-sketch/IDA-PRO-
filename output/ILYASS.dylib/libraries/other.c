// Decompiled pseudo-code (not the original source): functions without source-file information

// ===== std::vector<ESPBox>::vector @ 00004000 =====
/* std::vector<ESPBox>::vector() */

vector<ESPBox> * __thiscall
std::vector<ESPBox>::vector
          (vector<ESPBox> *this)

{
  vector(this);
  return this;
}

// ===== std::vector<ESPBox>::~vector @ 0000402c =====
/* std::vector<ESPBox>::~vector() */

vector<ESPBox> * __thiscall
std::vector<ESPBox>::~vector
          (vector<ESPBox> *this)

{
  ~vector(this);
  return this;
}

// ===== std::__math::isnan @ 0000411c =====
/* std::__math::isnan(float) */

bool std::__math::isnan(uint param_1)

{
  return 0x7f800000 < (param_1 & 0x7fffffff);
}

// ===== std::__math::isinf @ 0000414c =====
/* std::__math::isinf(float) */

bool std::__math::isinf(uint param_1)

{
  return (param_1 & 0x7fffffff) == 0x7f800000;
}

// ===== std::__math::fabs @ 0000417c =====
/* std::__math::fabs(float) */

float std::__math::fabs(float param_1)

{
  return ABS(param_1);
}

// ===== std::lock_guard<std::mutex>::lock_guard @ 00004760 =====
/* std::lock_guard<std::mutex>::lock_guard(std::mutex&) */

lock_guard<std::mutex> * __thiscall
std::lock_guard<std::mutex>::lock_guard
          (lock_guard<std::mutex> *this,undefined8 param_1)

{
  lock_guard(this,param_1);
  return this;
}

// ===== std::lock_guard<std::mutex>::~lock_guard @ 00004794 =====
/* std::lock_guard<std::mutex>::~lock_guard() */

lock_guard<std::mutex> * __thiscall
std::lock_guard<std::mutex>::~lock_guard(lock_guard<std::mutex> *this)

{
  ~lock_guard(this);
  return this;
}

// ===== std::vector<ESPBox>::push_back @ 00005634 =====
/* std::vector<ESPBox>::push_back(ESPBox const&) */

void std::vector<ESPBox>::push_back(ESPBox *param_1)

{
  std::vector<ESPBox>::emplace_back<ESPBox_const&>(param_1);
  return;
}

// ===== std::vector<ESPBox>::operator= @ 00005660 =====
/* std::vector<ESPBox>::operator=(std::vector<ESPBox> const&) */

vector<ESPBox> * __thiscall
std::vector<ESPBox>::operator=[abi_nqe210106_
          (vector<ESPBox> *this,
          vector<ESPBox> *param_1)

{
  if (this != param_1) {
    __copy_assign_alloc();
    std::vector<ESPBox>::assign<ESPBox*,0>
              ((ESPBox *)this,*(ESPBox **)param_1);
  }
  return this;
}

// ===== std::vector<ESPBox>::clear @ 000056c4 =====
/* std::vector<ESPBox>::clear() */

void __thiscall
std::vector<ESPBox>::clear
          (vector<ESPBox> *this)

{
  size(this);
  __base_destruct_at_end(this,*(long *)this);
  __annotate_shrink(this);
  return;
}

// ===== std::vector<ESPBox>::vector @ 0000573c =====
/* std::vector<ESPBox>::vector() */

vector<ESPBox> * __thiscall
std::vector<ESPBox>::vector
          (vector<ESPBox> *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  allocator<ESPBox>::allocator((allocator<ESPBox> *)(this + 0x10));
  return this;
}

// ===== std::allocator<ESPBox>::allocator @ 00005778 =====
/* std::allocator<ESPBox>::allocator() */

allocator<ESPBox> * __thiscall
std::allocator<ESPBox>::allocator(allocator<ESPBox> *this)

{
  allocator(this);
  return this;
}

// ===== std::allocator<ESPBox>::allocator @ 000057a4 =====
/* std::allocator<ESPBox>::allocator() */

allocator<ESPBox> * __thiscall
std::allocator<ESPBox>::allocator(allocator<ESPBox> *this)

{
  __non_trivial_if<true>::__non_trivial_if
            ((__non_trivial_if<true> *)this);
  return this;
}

// ===== std::__non_trivial_if<true>::__non_trivial_if @ 000057d0 =====
/* std::__non_trivial_if<true>::__non_trivial_if() */

__non_trivial_if<true> * __thiscall
std::__non_trivial_if<true>::__non_trivial_if
          (__non_trivial_if<true> *this)

{
  return this;
}

// ===== std::vector<ESPBox>::~vector @ 000057e4 =====
/* std::vector<ESPBox>::~vector() */

vector<ESPBox> * __thiscall
std::vector<ESPBox>::~vector
          (vector<ESPBox> *this)

{
  __destroy_vector a_Stack_20 [8];
  vector<ESPBox> *local_18;
  
  local_18 = this;
  __destroy_vector::__destroy_vector(a_Stack_20,this);
  __destroy_vector::operator()[abi_nqe210106_(a_Stack_20);
  return this;
}

// ===== std::vector<ESPBox>::__destroy_vector::__destroy_vector @ 00005828 =====
/* std::vector<ESPBox>::__destroy_vector::__destroy_vector(std::vector<ESPBox>&) */

__destroy_vector * __thiscall
std::vector<ESPBox>::__destroy_vector::__destroy_vector
          (__destroy_vector *this,undefined8 param_1)

{
  __destroy_vector(this,param_1);
  return this;
}

// ===== ___clang_call_terminate @ 0000585c =====
void ___clang_call_terminate(void)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  
  ___cxa_begin_catch();
  plVar1 = (long *)std::terminate();
  if (*(long *)*plVar1 != 0) {
    std::vector<ESPBox>::clear
              ((vector<ESPBox> *)*plVar1);
    std::vector<ESPBox>::__annotate_delete
              ((vector<ESPBox> *)*plVar1);
    lVar3 = *plVar1;
    pvVar4 = *(void **)*plVar1;
    lVar2 = std::vector<ESPBox>::capacity
                      ((vector<ESPBox> *)*plVar1);
    std::allocator_traits<std::allocator<ESPBox>>::deallocate
              (lVar3 + 0x10,pvVar4,lVar2);
  }
  return;
}

// ===== std::vector<ESPBox>::__destroy_vector::operator() @ 0000586c =====
/* std::vector<ESPBox>::__destroy_vector::operator()() */

void __thiscall
std::vector<ESPBox>::__destroy_vector::operator()[abi_nqe210106_
          (__destroy_vector *this)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  
  if (**(long **)this != 0) {
    clear(*(vector<ESPBox> **)this);
    __annotate_delete(*(vector<ESPBox> **)this);
    lVar2 = *(long *)this;
    pvVar3 = (void *)**(undefined8 **)this;
    lVar1 = capacity(*(vector<ESPBox> **)this);
    allocator_traits<std::allocator<ESPBox>>::deallocate(lVar2 + 0x10,pvVar3,lVar1);
  }
  return;
}

// ===== std::vector<ESPBox>::__destroy_vector::__destroy_vector @ 000058f0 =====
/* std::vector<ESPBox>::__destroy_vector::__destroy_vector(std::vector<ESPBox>&) */

void __thiscall
std::vector<ESPBox>::__destroy_vector::__destroy_vector
          (__destroy_vector *this,undefined8 param_1)

{
  *(undefined8 *)this = param_1;
  return;
}

// ===== std::vector<ESPBox>::__annotate_delete @ 00005910 =====
/* std::vector<ESPBox>::__annotate_delete() const */

void __thiscall
std::vector<ESPBox>::__annotate_delete
          (vector<ESPBox> *this)

{
  data(this);
  size(this);
  data(this);
  capacity(this);
  __annotate_contiguous_container(this);
  return;
}

// ===== std::allocator_traits<std::allocator<ESPBox>>::deallocate @ 000059a4 =====
/* std::allocator_traits<std::allocator<ESPBox>
   >::deallocate(std::allocator<ESPBox>&, ESPBox*, unsigned long) */

void std::allocator_traits<std::allocator<ESPBox>>::deallocate
               (undefined8 param_1,void *param_2,undefined8 param_3)

{
  allocator<ESPBox>::deallocate(param_1,param_2,param_3);
  return;
}

// ===== std::vector<ESPBox>::capacity @ 000059d8 =====
/* std::vector<ESPBox>::capacity() const */

long __thiscall
std::vector<ESPBox>::capacity
          (vector<ESPBox> *this)

{
  return (*(long *)(this + 0x10) - *(long *)this) / 0x14;
}

// ===== std::vector<ESPBox>::__annotate_contiguous_container @ 00005a00 =====
/* std::vector<ESPBox>::__annotate_contiguous_container(void
   const*, void const*) const */

void __thiscall
std::vector<ESPBox>::__annotate_contiguous_container
          (vector<ESPBox> *this)

{
  data(this);
  data(this);
  capacity(this);
  __annotate_contiguous_container<std::allocator<ESPBox>>();
  return;
}

// ===== std::vector<ESPBox>::data @ 00005a74 =====
/* std::vector<ESPBox>::data() const */

void __thiscall
std::vector<ESPBox>::data
          (vector<ESPBox> *this)

{
  __to_address<ESPBox>(*(undefined8 *)this);
  return;
}

// ===== std::vector<ESPBox>::size @ 00005a9c =====
/* std::vector<ESPBox>::size() const */

long __thiscall
std::vector<ESPBox>::size
          (vector<ESPBox> *this)

{
  return (*(long *)(this + 8) - *(long *)this) / 0x14;
}

// ===== std::__annotate_contiguous_container<std::allocator<ESPBox>> @ 00005ac4 =====
/* void std::__annotate_contiguous_container<std::allocator<ESPBox> >(void const*,
   void const*, void const*, void const*) */

void std::__annotate_contiguous_container<std::allocator<ESPBox>>(void)

{
  return;
}

// ===== std::__to_address<ESPBox> @ 00005ae0 =====
/* ESPBox* std::__to_address<ESPBox>(ESPBox*) */

undefined8 std::__to_address<ESPBox>(undefined8 param_1)

{
  return param_1;
}

// ===== std::allocator<ESPBox>::deallocate @ 00005af4 =====
/* std::allocator<ESPBox>::deallocate(ESPBox*, unsigned long) */

void __thiscall
std::allocator<ESPBox>::deallocate
          (undefined8 param_1_00,void *param_2,undefined8 param_3)

{
  __libcpp_deallocate<ESPBox>(param_2,param_3,4);
  return;
}

// ===== std::__libcpp_deallocate<ESPBox> @ 00005b28 =====
/* void std::__libcpp_deallocate<ESPBox>(std::__type_identity<ESPBox>::type*,
   std::__element_count, unsigned long) */

void std::__libcpp_deallocate<ESPBox>(void *param_1,undefined8 param_2,ulong param_3)

{
  bool bVar1;
  
  bVar1 = __is_overaligned_for_new(param_3);
  if (bVar1) {
    operator_delete(param_1,param_3);
  }
  else {
    operator_delete(param_1);
  }
  return;
}

// ===== std::__is_overaligned_for_new @ 00005b88 =====
/* std::__is_overaligned_for_new(unsigned long) */

bool std::__is_overaligned_for_new(ulong param_1)

{
  return 0x10 < param_1;
}

// ===== std::lock_guard<std::mutex>::lock_guard @ 00005ba4 =====
/* std::lock_guard<std::mutex>::lock_guard(std::mutex&) */

lock_guard<std::mutex> * __thiscall
std::lock_guard<std::mutex>::lock_guard
          (lock_guard<std::mutex> *this,undefined8 param_1)

{
  *(undefined8 *)this = param_1;
  std::mutex::lock();
  return this;
}

// ===== std::lock_guard<std::mutex>::~lock_guard @ 00005be0 =====
/* std::lock_guard<std::mutex>::~lock_guard() */

lock_guard<std::mutex> * __thiscall
std::lock_guard<std::mutex>::~lock_guard(lock_guard<std::mutex> *this)

{
  std::mutex::unlock();
  return this;
}

// ===== std::vector<ESPBox>::emplace_back<ESPBox_const&> @ 00005c10 =====
/* ESPBox& std::vector<ESPBox>::emplace_back<ESPBox const&>(ESPBox const&)
    */

ESPBox * std::vector<ESPBox>::emplace_back<ESPBox_const&>(ESPBox *param_1)

{
  ulong uVar1;
  ESPBox *local_28;
  
  uVar1 = *(ulong *)(param_1 + 8);
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    std::vector<ESPBox>::
    __emplace_back_assume_capacity<ESPBox_const&>(param_1);
    local_28 = (ESPBox *)(uVar1 + 0x14);
  }
  else {
    local_28 = std::vector<ESPBox>::__emplace_back_slow_path<ESPBox_const&>
                         (param_1);
  }
  *(ESPBox **)(param_1 + 8) = local_28;
  return local_28 + -0x14;
}

// ===== std::vector<ESPBox>::__emplace_back_assume_capacity<ESPBox_const&> @ 00005c98 =====
/* void std::vector<ESPBox>::__emplace_back_assume_capacity<ESPBox const&>(ESPBox const&) */

void __thiscall
std::vector<ESPBox>::
__emplace_back_assume_capacity<ESPBox_const&>
          (vector<ESPBox> *this,ESPBox *param_1)

{
  ESPBox *pEVar1;
  _ConstructTransaction a_Stack_38 [8];
  long local_30;
  ESPBox *local_20;
  vector<ESPBox> *local_18;
  
  local_20 = param_1;
  local_18 = this;
  _ConstructTransaction::_ConstructTransaction(a_Stack_38,(long)this,1);
  pEVar1 = (ESPBox *)__to_address<ESPBox>(local_30);
  std::allocator_traits<std::allocator<ESPBox>>::construct<ESPBox,ESPBox_const&,0>
            ((allocator *)(this + 0x10),pEVar1,local_20);
  local_30 = local_30 + 0x14;
  _ConstructTransaction::~_ConstructTransaction(a_Stack_38);
  return;
}

// ===== std::vector<ESPBox>::__emplace_back_slow_path<ESPBox_const&> @ 00005d20 =====
/* ESPBox* std::vector<ESPBox>::__emplace_back_slow_path<ESPBox
   const&>(ESPBox const&) */

undefined8 __thiscall
std::vector<ESPBox>::__emplace_back_slow_path<ESPBox_const&>
          (vector<ESPBox> *this,ESPBox *param_1)

{
  long lVar1;
  ulong uVar2;
  ESPBox *pEVar3;
  undefined8 uVar4;
  __split_buffer<ESPBox,std::allocator<ESPBox>&> a_Stack_48 [16];
  long local_38;
  ESPBox *local_20;
  vector<ESPBox> *local_18;
  
  local_20 = param_1;
  local_18 = this;
  lVar1 = size(this);
  uVar2 = __recommend(this,lVar1 + 1);
  lVar1 = size(this);
  __split_buffer<ESPBox,std::allocator<ESPBox>&>::__split_buffer(a_Stack_48,uVar2,lVar1,this + 0x10)
  ;
  pEVar3 = (ESPBox *)__to_address<ESPBox>(local_38);
  std::allocator_traits<std::allocator<ESPBox>>::construct<ESPBox,ESPBox_const&,0>
            ((allocator *)(this + 0x10),pEVar3,local_20);
  local_38 = local_38 + 0x14;
  __swap_out_circular_buffer(this,(undefined8 *)a_Stack_48);
  uVar4 = *(undefined8 *)(this + 8);
  __split_buffer<ESPBox,std::allocator<ESPBox>&>::~__split_buffer(a_Stack_48);
  return uVar4;
}

// ===== std::vector<ESPBox>::_ConstructTransaction::_ConstructTransaction @ 00005df8 =====
/* std::vector<ESPBox>::_ConstructTransaction::_ConstructTransaction(std::vector<ESPBox>&, unsigned long) */

_ConstructTransaction * __thiscall
std::vector<ESPBox>::_ConstructTransaction::
_ConstructTransaction(_ConstructTransaction *this,long param_1,long param_2)

{
  _ConstructTransaction(this,param_1,param_2);
  return this;
}

// ===== std::allocator_traits<std::allocator<ESPBox>>::construct<ESPBox,ESPBox_const&,0> @ 00005e34 =====
/* void std::allocator_traits<std::allocator<ESPBox> >::construct<ESPBox, ESPBox
   const&, 0>(std::allocator<ESPBox>&, ESPBox*, ESPBox const&) */

void std::allocator_traits<std::allocator<ESPBox>>::construct<ESPBox,ESPBox_const&,0>
               (undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  allocator<ESPBox>::construct<ESPBox,ESPBox_const&>(param_1,param_2,param_3);
  return;
}

// ===== std::vector<ESPBox>::_ConstructTransaction::~_ConstructTransaction @ 00005e68 =====
/* std::vector<ESPBox>::_ConstructTransaction::~_ConstructTransaction() */

_ConstructTransaction * __thiscall
std::vector<ESPBox>::_ConstructTransaction::
~_ConstructTransaction(_ConstructTransaction *this)

{
  ~_ConstructTransaction(this);
  return this;
}

// ===== std::vector<ESPBox>::_ConstructTransaction::_ConstructTransaction @ 00005e94 =====
/* std::vector<ESPBox>::_ConstructTransaction::_ConstructTransaction(std::vector<ESPBox>&, unsigned long) */

_ConstructTransaction * __thiscall
std::vector<ESPBox>::_ConstructTransaction::
_ConstructTransaction(_ConstructTransaction *this,long param_1,long param_2)

{
  *(long *)this = param_1;
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(long *)(this + 0x10) = *(long *)(param_1 + 8) + param_2 * 0x14;
  __annotate_increase(*(vector<ESPBox> **)this);
  return this;
}

// ===== std::vector<ESPBox>::__annotate_increase @ 00005f00 =====
/* std::vector<ESPBox>::__annotate_increase(unsigned long)
   const */

void __thiscall
std::vector<ESPBox>::__annotate_increase
          (vector<ESPBox> *this)

{
  data(this);
  size(this);
  data(this);
  size(this);
  __annotate_contiguous_container(this);
  return;
}

// ===== std::allocator<ESPBox>::construct<ESPBox,ESPBox_const&> @ 00005fa4 =====
/* void std::allocator<ESPBox>::construct<ESPBox, ESPBox const&>(ESPBox*, ESPBox
   const&) */

void __thiscall
std::allocator<ESPBox>::construct<ESPBox,ESPBox_const&>
          (undefined8 param_1_00,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  uVar1 = *param_3;
  param_2[1] = param_3[1];
  *param_2 = uVar1;
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
  return;
}

// ===== std::vector<ESPBox>::_ConstructTransaction::~_ConstructTransaction @ 00005fd4 =====
/* std::vector<ESPBox>::_ConstructTransaction::~_ConstructTransaction() */

_ConstructTransaction * __thiscall
std::vector<ESPBox>::_ConstructTransaction::
~_ConstructTransaction(_ConstructTransaction *this)

{
  *(undefined8 *)(*(long *)this + 8) = *(undefined8 *)(this + 8);
  if (*(long *)(this + 8) != *(long *)(this + 0x10)) {
    __annotate_shrink(*(vector<ESPBox> **)this);
  }
  return this;
}

// ===== std::vector<ESPBox>::__annotate_shrink @ 0000604c =====
/* std::vector<ESPBox>::__annotate_shrink(unsigned long)
   const */

void __thiscall
std::vector<ESPBox>::__annotate_shrink
          (vector<ESPBox> *this)

{
  data(this);
  data(this);
  size(this);
  __annotate_contiguous_container(this);
  return;
}

// ===== std::vector<ESPBox>::__recommend @ 000060dc =====
/* std::vector<ESPBox>::__recommend(unsigned long) const */

ulong __thiscall
std::vector<ESPBox>::__recommend
          (vector<ESPBox> *this,ulong param_1)

{
  ulong *puVar1;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  vector<ESPBox> *local_20;
  ulong local_18;
  
  local_28 = param_1;
  local_20 = this;
  local_30 = max_size(this);
  if (local_30 < local_28) {
    __throw_length_error();
  }
  local_38 = capacity(this);
  if (local_38 < local_30 / 2) {
    local_40 = local_38 * 2;
    puVar1 = max<unsigned_long>(&local_40,&local_28);
    local_18 = *puVar1;
  }
  else {
    local_18 = local_30;
  }
  return local_18;
}

// ===== std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::__split_buffer @ 00006184 =====
/* std::__split_buffer<ESPBox, std::allocator<ESPBox>&>::__split_buffer(unsigned long, unsigned
   long, std::allocator<ESPBox>&) */

__split_buffer<ESPBox,std::allocator<ESPBox>&> * __thiscall
std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::__split_buffer
          (__split_buffer<ESPBox,std::allocator<ESPBox>&> *this,ulong param_1,long param_2,
          undefined8 param_3)

{
  __split_buffer(this,param_1,param_2,param_3);
  return this;
}

// ===== std::vector<ESPBox>::__swap_out_circular_buffer @ 000061c8 =====
/* std::vector<ESPBox>::__swap_out_circular_buffer(std::__split_buffer<ESPBox, std::allocator<ESPBox>&>&) */

void __thiscall
std::vector<ESPBox>::__swap_out_circular_buffer
          (vector<ESPBox> *this,undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  __annotate_delete(this);
  lVar1 = param_1[1] + ((*(long *)(this + 8) - *(long *)this) / 0x14) * -0x14;
  lVar2 = __to_address<ESPBox>(*(undefined8 *)this);
  lVar3 = __to_address<ESPBox>(*(undefined8 *)(this + 8));
  uVar4 = __to_address<ESPBox>(lVar1);
  __uninitialized_allocator_relocate<std::allocator<ESPBox>,ESPBox*>
            (this + 0x10,lVar2,lVar3,uVar4);
  param_1[1] = lVar1;
  *(undefined8 *)(this + 8) = *(undefined8 *)this;
  swap<ESPBox*>((undefined8 *)this,param_1 + 1);
  swap<ESPBox*>((undefined8 *)(this + 8),param_1 + 2);
  swap<ESPBox*>((undefined8 *)(this + 0x10),param_1 + 3);
  *param_1 = param_1[1];
  size(this);
  __annotate_new(this);
  return;
}

// ===== std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::~__split_buffer @ 000062d0 =====
/* std::__split_buffer<ESPBox, std::allocator<ESPBox>&>::~__split_buffer() */

__split_buffer<ESPBox,std::allocator<ESPBox>&> * __thiscall
std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::~__split_buffer
          (__split_buffer<ESPBox,std::allocator<ESPBox>&> *this)

{
  ~__split_buffer(this);
  return this;
}

// ===== std::vector<ESPBox>::max_size @ 000062fc =====
/* std::vector<ESPBox>::max_size() const */

ulong __thiscall
std::vector<ESPBox>::max_size
          (vector<ESPBox> *this)

{
  ulong *puVar1;
  ulong local_28;
  ulong local_20;
  vector<ESPBox> *local_18;
  
  local_18 = this;
  local_20 = std::allocator_traits<std::allocator<ESPBox>>::
             max_size<std::allocator<ESPBox>,0>((allocator *)(this + 0x10));
  local_28 = numeric_limits<long>::max();
  puVar1 = min<unsigned_long>(&local_20,&local_28);
  return *puVar1;
}

// ===== std::vector<ESPBox>::__throw_length_error @ 0000635c =====
/* std::vector<ESPBox>::__throw_length_error() */

void std::vector<ESPBox>::__throw_length_error(void)

{
  std::__throw_length_error("vector");
}

// ===== std::max<unsigned_long> @ 00006370 =====
/* unsigned long const& std::max<unsigned long>(unsigned long const&, unsigned long
   const&) */

ulong * std::max<unsigned_long>(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  
  puVar1 = max<unsigned_long,std::__less<void,void>>(param_1,param_2);
  return puVar1;
}

// ===== std::min<unsigned_long> @ 0000639c =====
/* unsigned long const& std::min<unsigned long>(unsigned long const&, unsigned long
   const&) */

ulong * std::min<unsigned_long>(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  
  puVar1 = min<unsigned_long,std::__less<void,void>>(param_1,param_2);
  return puVar1;
}

// ===== std::allocator_traits<std::allocator<ESPBox>>::max_size<std::allocator<ESPBox>,0> @ 000063c8 =====
/* unsigned long std::allocator_traits<std::allocator<ESPBox>
   >::max_size<std::allocator<ESPBox>, 0>(std::allocator<ESPBox> const&) */

ulong std::allocator_traits<std::allocator<ESPBox>>::
      max_size<std::allocator<ESPBox>,0>(void)

{
  ulong uVar1;
  
  uVar1 = allocator<ESPBox>::max_size();
  return uVar1;
}

// ===== std::numeric_limits<long>::max @ 000063ec =====
/* std::numeric_limits<long>::max() */

void std::numeric_limits<long>::max(void)

{
  __libcpp_numeric_limits<long,true>::max();
  return;
}

// ===== std::min<unsigned_long,std::__less<void,void>> @ 00006400 =====
/* unsigned long const& std::min<unsigned long, std::__less<void, void> >(unsigned
   long const&, unsigned long const&, std::__less<void, void>) */

ulong * std::min<unsigned_long,std::__less<void,void>>(ulong *param_1,ulong *param_2)

{
  bool bVar1;
  ulong *local_30;
  undefined1 uStack_11;
  
  bVar1 = __less<void,void>::operator()[abi_nqe210106_<unsigned_long,unsigned_long>
                    (&uStack_11,param_2,param_1);
  local_30 = param_1;
  if (bVar1) {
    local_30 = param_2;
  }
  return local_30;
}

// ===== std::__less<void,void>::operator()<unsigned_long,unsigned_long> @ 00006454 =====
/* bool std::__less<void, void>::operator()<unsigned long, unsigned long>(unsigned
   long const&, unsigned long const&) const */

bool __thiscall
std::__less<void,void>::operator()[abi_nqe210106_<unsigned_long,unsigned_long>
          (undefined8 param_1_00,ulong *param_2,ulong *param_3)

{
  return *param_2 < *param_3;
}

// ===== std::allocator<ESPBox>::max_size @ 00006484 =====
/* std::allocator<ESPBox>::max_size() const */

undefined8 std::allocator<ESPBox>::max_size(void)

{
  return 0xccccccccccccccc;
}

// ===== std::__libcpp_numeric_limits<long,true>::max @ 0000649c =====
/* std::__libcpp_numeric_limits<long, true>::max() */

undefined8 std::__libcpp_numeric_limits<long,true>::max(void)

{
  return 0x7fffffffffffffff;
}

// ===== std::__throw_length_error @ 000064a4 =====
/* std::__throw_length_error(char const*) */

void std::__throw_length_error(char *param_1)

{
  length_error *this;
  
  this = (length_error *)___cxa_allocate_exception(0x10);
  length_error::length_error(this,param_1);
  ___cxa_throw(this,PTR_typeinfo_000e80f8,PTR__length_error_000e8100);
}

// ===== std::length_error::length_error @ 00006508 =====
/* std::length_error::length_error(char const*) */

length_error * __thiscall
std::length_error::length_error(length_error *this,char *param_1)

{
  length_error(this,param_1);
  return this;
}

// ===== std::length_error::length_error @ 0000653c =====
/* std::length_error::length_error(char const*) */

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  std::logic_error::logic_error((logic_error *)this,param_1);
  *(undefined **)this = PTR_vtable_000e8120 + 0x10;
  return;
}

// ===== std::max<unsigned_long,std::__less<void,void>> @ 00006580 =====
/* unsigned long const& std::max<unsigned long, std::__less<void, void> >(unsigned
   long const&, unsigned long const&, std::__less<void, void>) */

ulong * std::max<unsigned_long,std::__less<void,void>>(ulong *param_1,ulong *param_2)

{
  bool bVar1;
  ulong *local_30;
  undefined1 uStack_11;
  
  bVar1 = __less<void,void>::operator()[abi_nqe210106_<unsigned_long,unsigned_long>
                    (&uStack_11,param_1,param_2);
  local_30 = param_1;
  if (bVar1) {
    local_30 = param_2;
  }
  return local_30;
}

// ===== std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::__split_buffer @ 000065d4 =====
/* std::__split_buffer<ESPBox, std::allocator<ESPBox>&>::__split_buffer(unsigned long, unsigned
   long, std::allocator<ESPBox>&) */

__split_buffer<ESPBox,std::allocator<ESPBox>&> * __thiscall
std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::__split_buffer
          (__split_buffer<ESPBox,std::allocator<ESPBox>&> *this,ulong param_1,long param_2,
          undefined8 param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 local_48;
  long local_40;
  long local_28;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = param_3;
  if (param_1 == 0) {
    *(undefined8 *)this = 0;
    local_28 = 0;
  }
  else {
    auVar2 = __allocate_at_least<std::allocator<ESPBox>>
                       (*(allocator<ESPBox> **)(this + 0x20),param_1);
    local_48 = auVar2._0_8_;
    *(undefined8 *)this = local_48;
    local_40 = auVar2._8_8_;
    local_28 = local_40;
  }
  lVar1 = *(long *)this + param_2 * 0x14;
  *(long *)(this + 0x10) = lVar1;
  *(long *)(this + 8) = lVar1;
  *(long *)(this + 0x18) = *(long *)this + local_28 * 0x14;
  return this;
}

// ===== std::__allocate_at_least<std::allocator<ESPBox>> @ 00006698 =====
/* std::__allocation_result<std::allocator_traits<std::allocator<ESPBox> >::pointer>
   std::__allocate_at_least<std::allocator<ESPBox> >(std::allocator<ESPBox>&,
   unsigned long) */

undefined1  [16]
std::__allocate_at_least<std::allocator<ESPBox>>
          (allocator<ESPBox> *param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  
  uVar2 = allocator<ESPBox>::allocate(param_1,param_2);
  auVar1._8_8_ = param_2;
  auVar1._0_8_ = uVar2;
  return auVar1;
}

// ===== std::allocator<ESPBox>::allocate @ 000066d8 =====
/* std::allocator<ESPBox>::allocate(unsigned long) */

void __thiscall
std::allocator<ESPBox>::allocate(allocator<ESPBox> *this,ulong param_1)

{
  ulong uVar1;
  
  uVar1 = std::allocator_traits<std::allocator<ESPBox>>::
          max_size<std::allocator<ESPBox>,0>((allocator *)this);
  if (uVar1 < param_1) {
    __throw_bad_array_new_length();
  }
  __libcpp_allocate<ESPBox>(param_1,4);
  return;
}

// ===== std::__throw_bad_array_new_length @ 00006728 =====
/* std::__throw_bad_array_new_length() */

void std::__throw_bad_array_new_length(void)

{
  bad_array_new_length *this;
  
  this = (bad_array_new_length *)___cxa_allocate_exception(8);
  std::bad_array_new_length::bad_array_new_length(this);
  ___cxa_throw(this,PTR_typeinfo_000e8130,PTR__bad_array_new_length_000e8138);
}

// ===== std::__libcpp_allocate<ESPBox> @ 0000675c =====
/* ESPBox* std::__libcpp_allocate<ESPBox>(std::__element_count, unsigned long) */

void * std::__libcpp_allocate<ESPBox>(long param_1,ulong param_2)

{
  bool bVar1;
  undefined8 local_18;
  
  bVar1 = __is_overaligned_for_new(param_2);
  if (bVar1) {
    local_18 = operator_new(param_1,param_2);
  }
  else {
    local_18 = operator_new(param_1 * 0x14);
  }
  return local_18;
}

// ===== std::__uninitialized_allocator_relocate<std::allocator<ESPBox>,ESPBox*> @ 000067c4 =====
/* void std::__uninitialized_allocator_relocate<std::allocator<ESPBox>,
   ESPBox*>(std::allocator<ESPBox>&, ESPBox*, ESPBox*, ESPBox*) */

void std::__uninitialized_allocator_relocate<std::allocator<ESPBox>,ESPBox*>
               (undefined8 param_1,long param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)__to_address<ESPBox>(param_4);
  pvVar2 = (void *)__to_address<ESPBox>(param_2);
  _memcpy(pvVar1,pvVar2,((param_3 - param_2) / 0x14) * 0x14);
  return;
}

// ===== std::swap<ESPBox*> @ 00006824 =====
/* std::enable_if<is_move_constructible<ESPBox*>::value&&is_move_assignable<ESPBox*>::value,
   void>::type std::swap<ESPBox*>(ESPBox*&, ESPBox*&) */

void std::swap<ESPBox*>(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}

// ===== std::vector<ESPBox>::__annotate_new @ 00006860 =====
/* std::vector<ESPBox>::__annotate_new(unsigned long) const
    */

void __thiscall
std::vector<ESPBox>::__annotate_new
          (vector<ESPBox> *this)

{
  data(this);
  capacity(this);
  data(this);
  __annotate_contiguous_container(this);
  return;
}

// ===== std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::~__split_buffer @ 000068e8 =====
/* std::__split_buffer<ESPBox, std::allocator<ESPBox>&>::~__split_buffer() */

__split_buffer<ESPBox,std::allocator<ESPBox>&> * __thiscall
std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::~__split_buffer
          (__split_buffer<ESPBox,std::allocator<ESPBox>&> *this)

{
  long lVar1;
  undefined8 uVar2;
  void *pvVar3;
  
  clear(this);
  if (*(long *)this != 0) {
    uVar2 = *(undefined8 *)(this + 0x20);
    pvVar3 = *(void **)this;
    lVar1 = capacity(this);
    allocator_traits<std::allocator<ESPBox>>::deallocate(uVar2,pvVar3,lVar1);
  }
  return this;
}

// ===== std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::clear @ 00006964 =====
/* std::__split_buffer<ESPBox, std::allocator<ESPBox>&>::clear() */

void __thiscall
std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::clear
          (__split_buffer<ESPBox,std::allocator<ESPBox>&> *this)

{
  __destruct_at_end(this,*(long *)(this + 8));
  return;
}

// ===== std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::capacity @ 0000698c =====
/* std::__split_buffer<ESPBox, std::allocator<ESPBox>&>::capacity() const */

long __thiscall
std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::capacity
          (__split_buffer<ESPBox,std::allocator<ESPBox>&> *this)

{
  return (*(long *)(this + 0x18) - *(long *)this) / 0x14;
}

// ===== std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::__destruct_at_end @ 000069b4 =====
/* std::__split_buffer<ESPBox, std::allocator<ESPBox>&>::__destruct_at_end(ESPBox*)
    */

void __thiscall
std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::__destruct_at_end
          (__split_buffer<ESPBox,std::allocator<ESPBox>&> *this,long param_1)

{
  __destruct_at_end((long)this,param_1);
  return;
}

// ===== std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::__destruct_at_end @ 000069e0 =====
/* std::__split_buffer<ESPBox, std::allocator<ESPBox>&>::__destruct_at_end(ESPBox*,
   std::integral_constant<bool, false>) */

void std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::__destruct_at_end
               (long param_1,long param_2)

{
  long lVar1;
  ESPBox *pEVar2;
  allocator *paVar3;
  
  while (param_2 != *(long *)(param_1 + 0x10)) {
    paVar3 = *(allocator **)(param_1 + 0x20);
    lVar1 = *(long *)(param_1 + 0x10) + -0x14;
    *(long *)(param_1 + 0x10) = lVar1;
    pEVar2 = (ESPBox *)__to_address<ESPBox>(lVar1);
    std::allocator_traits<std::allocator<ESPBox>>::destroy<ESPBox,0>(paVar3,pEVar2);
  }
  return;
}

// ===== std::allocator_traits<std::allocator<ESPBox>>::destroy<ESPBox,0> @ 00006a58 =====
/* void std::allocator_traits<std::allocator<ESPBox> >::destroy<ESPBox,
   0>(std::allocator<ESPBox>&, ESPBox*) */

void std::allocator_traits<std::allocator<ESPBox>>::destroy<ESPBox,0>(void)

{
  allocator<ESPBox>::destroy();
  return;
}

// ===== std::allocator<ESPBox>::destroy @ 00006a84 =====
/* std::allocator<ESPBox>::destroy(ESPBox*) */

void std::allocator<ESPBox>::destroy(void)

{
  return;
}

// ===== std::vector<ESPBox>::__copy_assign_alloc @ 00006a98 =====
/* std::vector<ESPBox>::__copy_assign_alloc(std::vector<ESPBox> const&) */

void __thiscall std::vector<ESPBox>::__copy_assign_alloc(void)

{
  __copy_assign_alloc();
  return;
}

// ===== std::vector<ESPBox>::assign<ESPBox*,0> @ 00006ac4 =====
/* void std::vector<ESPBox>::assign<ESPBox*, 0>(ESPBox*,
   ESPBox*) */

void __thiscall
std::vector<ESPBox>::assign<ESPBox*,0>
          (vector<ESPBox> *this,ESPBox *param_1,long param_2)

{
  distance<ESPBox*>((long)param_1,param_2);
  std::vector<ESPBox>::__assign_with_size<ESPBox*,ESPBox*>
            ((ESPBox *)this,param_1,param_2);
  return;
}

// ===== std::vector<ESPBox>::__copy_assign_alloc @ 00006b20 =====
/* std::vector<ESPBox>::__copy_assign_alloc(std::vector<ESPBox> const&,
   std::integral_constant<bool, false>) */

void std::vector<ESPBox>::__copy_assign_alloc(void)

{
  return;
}

// ===== std::vector<ESPBox>::__assign_with_size<ESPBox*,ESPBox*> @ 00006b34 =====
/* void std::vector<ESPBox>::__assign_with_size<ESPBox*,
   ESPBox*>(ESPBox*, ESPBox*, long) */

void __thiscall
std::vector<ESPBox>::__assign_with_size<ESPBox*,ESPBox*>
          (vector<ESPBox> *this,ESPBox *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  long lVar2;
  ESPBox *pEVar3;
  undefined1 auVar4 [16];
  undefined8 local_50;
  
  uVar1 = capacity(this);
  if (uVar1 < param_3) {
    __vdeallocate(this);
    uVar1 = __recommend(this,param_3);
    __vallocate(this,uVar1);
    std::vector<ESPBox>::__construct_at_end<ESPBox*,ESPBox*>
              ((ESPBox *)this,param_1,param_2);
  }
  else {
    uVar1 = size(this);
    if (uVar1 < param_3) {
      lVar2 = size(this);
      pEVar3 = (ESPBox *)next<ESPBox*,0>((long)param_1,lVar2);
      copy<ESPBox*,ESPBox*>((long)param_1,pEVar3,*(long *)this);
      size(this);
      std::vector<ESPBox>::__construct_at_end<ESPBox*,ESPBox*>
                ((ESPBox *)this,pEVar3,param_2);
    }
    else {
      auVar4 = __copy<ESPBox*,ESPBox*,ESPBox*>((long)param_1,param_2,*(long *)this);
      local_50 = auVar4._8_8_;
      __destruct_at_end(this,local_50);
    }
  }
  return;
}

// ===== std::distance<ESPBox*> @ 00006c90 =====
/* std::iterator_traits<ESPBox*>::difference_type std::distance<ESPBox*>(ESPBox*,
   ESPBox*) */

void std::distance<ESPBox*>(long param_1,long param_2)

{
  __distance<ESPBox*>(param_1,param_2);
  return;
}

// ===== std::next<ESPBox*,0> @ 00006cbc =====
/* ESPBox* std::next<ESPBox*, 0>(ESPBox*,
   std::iterator_traits<ESPBox*>::difference_type) */

long std::next<ESPBox*,0>(long param_1,undefined8 param_2)

{
  long local_18;
  
  local_18 = param_1;
  advance<ESPBox*,long,long,0>(&local_18,param_2);
  return local_18;
}

// ===== std::copy<ESPBox*,ESPBox*> @ 00006cf0 =====
/* ESPBox* std::copy<ESPBox*, ESPBox*>(ESPBox*, ESPBox*, ESPBox*) */

undefined8 std::copy<ESPBox*,ESPBox*>(long param_1,undefined8 param_2,long param_3)

{
  undefined1 auVar1 [16];
  undefined8 local_30;
  
  auVar1 = __copy<ESPBox*,ESPBox*,ESPBox*>(param_1,param_2,param_3);
  local_30 = auVar1._8_8_;
  return local_30;
}

// ===== std::vector<ESPBox>::__construct_at_end<ESPBox*,ESPBox*> @ 00006d30 =====
/* void std::vector<ESPBox>::__construct_at_end<ESPBox*, ESPBox*>(ESPBox*,
   ESPBox*, unsigned long) */

void __thiscall
std::vector<ESPBox>::__construct_at_end<ESPBox*,ESPBox*>
          (vector<ESPBox> *this,undefined8 param_1,undefined8 param_2,
          long param_3)

{
  _ConstructTransaction a_Stack_48 [8];
  ESPBox *local_40;
  long local_30;
  undefined8 local_28;
  undefined8 local_20;
  vector<ESPBox> *local_18;
  
  local_30 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_18 = this;
  _ConstructTransaction::_ConstructTransaction(a_Stack_48,(long)this,param_3);
  local_40 = __uninitialized_allocator_copy<std::allocator<ESPBox>,ESPBox*,ESPBox*,ESPBox*>
                       (this + 0x10,local_20,local_28,(long)local_40);
  _ConstructTransaction::~_ConstructTransaction(a_Stack_48);
  return;
}

// ===== std::__copy<ESPBox*,ESPBox*,ESPBox*> @ 00006dbc =====
/* std::pair<ESPBox*, ESPBox*> std::__copy<ESPBox*, ESPBox*, ESPBox*>(ESPBox*,
   ESPBox*, ESPBox*) */

undefined1  [16]
std::__copy<ESPBox*,ESPBox*,ESPBox*>(long param_1,undefined8 param_2,long param_3)

{
  undefined1 auVar1 [16];
  
  auVar1 = __copy_move_unwrap_iters<std::__copy_impl,ESPBox*,ESPBox*,ESPBox*,0>
                     (param_1,param_2,param_3);
  return auVar1;
}

// ===== std::vector<ESPBox>::__destruct_at_end @ 00006e00 =====
/* std::vector<ESPBox>::__destruct_at_end(ESPBox*) */

void __thiscall
std::vector<ESPBox>::__destruct_at_end
          (vector<ESPBox> *this,long param_1)

{
  size(this);
  __base_destruct_at_end(this,param_1);
  __annotate_shrink(this);
  return;
}

// ===== std::vector<ESPBox>::__vdeallocate @ 00006e4c =====
/* std::vector<ESPBox>::__vdeallocate() */

void __thiscall
std::vector<ESPBox>::__vdeallocate
          (vector<ESPBox> *this)

{
  long lVar1;
  void *pvVar2;
  
  if (*(long *)this != 0) {
    clear(this);
    __annotate_delete(this);
    pvVar2 = *(void **)this;
    lVar1 = capacity(this);
    allocator_traits<std::allocator<ESPBox>>::deallocate(this + 0x10,pvVar2,lVar1);
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)this = 0;
  }
  return;
}

// ===== std::vector<ESPBox>::__vallocate @ 00006ec8 =====
/* std::vector<ESPBox>::__vallocate(unsigned long) */

void __thiscall
std::vector<ESPBox>::__vallocate
          (vector<ESPBox> *this,ulong param_1)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined8 local_30;
  long local_28;
  
  uVar1 = max_size(this);
  if (uVar1 < param_1) {
    __throw_length_error();
  }
  auVar2 = __allocate_at_least<std::allocator<ESPBox>>
                     ((allocator<ESPBox> *)(this + 0x10),param_1);
  local_30 = auVar2._0_8_;
  *(undefined8 *)this = local_30;
  *(undefined8 *)(this + 8) = local_30;
  local_28 = auVar2._8_8_;
  *(long *)(this + 0x10) = *(long *)this + local_28 * 0x14;
  __annotate_new(this);
  return;
}

// ===== std::advance<ESPBox*,long,long,0> @ 00006f60 =====
/* void std::advance<ESPBox*, long, long, 0>(ESPBox*&, long) */

void std::advance<ESPBox*,long,long,0>(long *param_1,undefined8 param_2)

{
  long lVar1;
  
  lVar1 = __convert_to_integral(param_2);
  __advance<ESPBox*>(param_1,lVar1);
  return;
}

// ===== std::__convert_to_integral @ 00006f98 =====
/* std::__convert_to_integral(long) */

undefined8 std::__convert_to_integral(undefined8 param_1)

{
  return param_1;
}

// ===== std::__advance<ESPBox*> @ 00006fac =====
/* void std::__advance<ESPBox*>(ESPBox*&,
   std::iterator_traits<ESPBox*>::difference_type, std::random_access_iterator_tag) */

void std::__advance<ESPBox*>(long *param_1,long param_2)

{
  *param_1 = *param_1 + param_2 * 0x14;
  return;
}

// ===== std::__uninitialized_allocator_copy<std::allocator<ESPBox>,ESPBox*,ESPBox*,ESPBox*> @ 00006fdc =====
/* ESPBox* std::__uninitialized_allocator_copy<std::allocator<ESPBox>, ESPBox*,
   ESPBox*, ESPBox*>(std::allocator<ESPBox>&, ESPBox*, ESPBox*, ESPBox*) */

ESPBox * std::
         __uninitialized_allocator_copy<std::allocator<ESPBox>,ESPBox*,ESPBox*,ESPBox*>
                   (undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  ESPBox *pEVar2;
  undefined1 auVar3 [16];
  undefined8 local_40;
  undefined8 local_38;
  
  auVar3 = __unwrap_range<ESPBox*,ESPBox*>(param_2,param_3);
  local_40 = auVar3._0_8_;
  local_38 = auVar3._8_8_;
  lVar1 = __unwrap_iter<ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>,0>(param_4);
  pEVar2 = __uninitialized_allocator_copy_impl<std::allocator<ESPBox>,ESPBox,ESPBox,0>
                     (param_1,local_40,local_38,lVar1);
  pEVar2 = (ESPBox *)
           __rewrap_iter<ESPBox*,ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>>
                     (param_4,(long)pEVar2);
  return pEVar2;
}

// ===== std::__unwrap_range<ESPBox*,ESPBox*> @ 0000705c =====
/* std::pair<ESPBox*, ESPBox*> std::__unwrap_range<ESPBox*, ESPBox*>(ESPBox*,
   ESPBox*) */

undefined1  [16]
std::__unwrap_range<ESPBox*,ESPBox*>(undefined8 param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_30 = param_2;
  local_28 = param_1;
  local_38 = __unwrap_iter<ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>,0>(param_1);
  local_40 = __unwrap_iter<ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>,0>(local_30)
  ;
  auVar1 = make_pair<ESPBox*,ESPBox*>(&local_38,&local_40);
  return auVar1;
}

// ===== std::__uninitialized_allocator_copy_impl<std::allocator<ESPBox>,ESPBox,ESPBox,0> @ 000070bc =====
/* ESPBox* std::__uninitialized_allocator_copy_impl<std::allocator<ESPBox>, ESPBox,
   ESPBox, 0>(std::allocator<ESPBox>&, ESPBox*, ESPBox*, ESPBox*) */

ESPBox * std::
         __uninitialized_allocator_copy_impl<std::allocator<ESPBox>,ESPBox,ESPBox,0>
                   (undefined8 param_1,long param_2,undefined8 param_3,long param_4)

{
  ESPBox *pEVar1;
  
  pEVar1 = (ESPBox *)copy<ESPBox*,ESPBox*>(param_2,param_3,param_4);
  return pEVar1;
}

// ===== std::__unwrap_iter<ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>,0> @ 000070f4 =====
/* decltype (std::__unwrap_iter_impl<ESPBox*, true>::__unwrap((std::declval<ESPBox*>)()))
   std::__unwrap_iter<ESPBox*, std::__unwrap_iter_impl<ESPBox*, true>, 0>(ESPBox*) */

void std::__unwrap_iter<ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>,0>
               (undefined8 param_1)

{
  __unwrap_iter_impl<ESPBox*,true>::__unwrap(param_1);
  return;
}

// ===== std::__rewrap_iter<ESPBox*,ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>> @ 00007118 =====
/* ESPBox* std::__rewrap_iter<ESPBox*, ESPBox*, std::__unwrap_iter_impl<ESPBox*,
   true> >(ESPBox*, ESPBox*) */

long std::__rewrap_iter<ESPBox*,ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>>
               (long param_1,long param_2)

{
  long lVar1;
  
  lVar1 = __unwrap_iter_impl<ESPBox*,true>::__rewrap(param_1,param_2);
  return lVar1;
}

// ===== std::make_pair<ESPBox*,ESPBox*> @ 00007154 =====
/* std::pair<std::__unwrap_reference<__decay, ESPBox*>::type, std::__unwrap_reference<__decay,
   ESPBox*>::type> std::make_pair<ESPBox*, ESPBox*>(__decay&&, __decay&&) */

undefined1  [16]
std::make_pair<ESPBox*,ESPBox*>(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 local_20 [16];
  
  pair<ESPBox*,ESPBox*>::pair<ESPBox*,ESPBox*,0>
            ((undefined8 *)local_20,param_1,param_2);
  return local_20;
}

// ===== std::pair<ESPBox*,ESPBox*>::pair<ESPBox*,ESPBox*,0> @ 0000718c =====
/* ESPBox*&& std::pair<ESPBox*, ESPBox*>::pair<ESPBox*, ESPBox*, 0>(ESPBox*&&) */

undefined8 *
std::pair<ESPBox*,ESPBox*>::pair<ESPBox*,ESPBox*,0>
          (undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  pair<ESPBox*,ESPBox*,0>(param_1,param_2,param_3);
  return param_1;
}

// ===== std::pair<ESPBox*,ESPBox*>::pair<ESPBox*,ESPBox*,0> @ 000071c8 =====
/* ESPBox*&& std::pair<ESPBox*, ESPBox*>::pair<ESPBox*, ESPBox*, 0>(ESPBox*&&) */

ESPBox ** std::pair<ESPBox*,ESPBox*>::pair<ESPBox*,ESPBox*,0>
                    (undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  *param_1 = *param_2;
  param_1[1] = *param_3;
  return (ESPBox **)param_1;
}

// ===== std::__unwrap_iter_impl<ESPBox*,true>::__unwrap @ 000071fc =====
/* std::__unwrap_iter_impl<ESPBox*, true>::__unwrap(ESPBox*) */

void std::__unwrap_iter_impl<ESPBox*,true>::__unwrap(undefined8 param_1)

{
  __to_address<ESPBox>(param_1);
  return;
}

// ===== std::__unwrap_iter_impl<ESPBox*,true>::__rewrap @ 00007220 =====
/* std::__unwrap_iter_impl<ESPBox*, true>::__rewrap(ESPBox*, ESPBox*) */

long std::__unwrap_iter_impl<ESPBox*,true>::__rewrap(long param_1,long param_2)

{
  long lVar1;
  
  lVar1 = __to_address<ESPBox>(param_1);
  return param_1 + ((param_2 - lVar1) / 0x14) * 0x14;
}

// ===== std::__copy_move_unwrap_iters<std::__copy_impl,ESPBox*,ESPBox*,ESPBox*,0> @ 00007278 =====
/* std::pair<ESPBox*, ESPBox*> std::__copy_move_unwrap_iters<std::__copy_impl,
   ESPBox*, ESPBox*, ESPBox*, 0>(ESPBox*, ESPBox*, ESPBox*) */

undefined1  [16]
std::__copy_move_unwrap_iters<std::__copy_impl,ESPBox*,ESPBox*,ESPBox*,0>
          (long param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined1 auVar4 [16];
  long local_70;
  ESPBox *local_68;
  undefined1 uStack_59;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  long local_38;
  undefined8 local_30;
  long local_28;
  
  local_38 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  local_48 = __unwrap_range<ESPBox*,ESPBox*>(param_1,param_2);
  uVar1 = local_48._0_8_;
  uVar2 = local_48._8_8_;
  pvVar3 = (void *)__unwrap_iter<ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>,0>
                             (local_38);
  local_58 = __copy_impl::operator()[abi_nqe210106_<ESPBox,ESPBox,0>
                       (&uStack_59,(void *)uVar1,uVar2,pvVar3);
  local_68 = __rewrap_range<ESPBox*,ESPBox*>(local_28,local_58._0_8_);
  local_70 = __rewrap_iter<ESPBox*,ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>>
                       (local_38,local_58._8_8_);
  auVar4 = make_pair<ESPBox*,ESPBox*>(&local_68,&local_70);
  return auVar4;
}

// ===== std::__copy_impl::operator()<ESPBox,ESPBox,0> @ 0000732c =====
/* std::pair<ESPBox*, ESPBox*> std::__copy_impl::operator()<ESPBox, ESPBox,
   0>(ESPBox*, ESPBox*, ESPBox*) const */

undefined1  [16] __thiscall
std::__copy_impl::operator()[abi_nqe210106_<ESPBox,ESPBox,0>
          (undefined8 param_1_00,void *param_2,long param_3,void *param_4)

{
  undefined1 auVar1 [16];
  
  auVar1 = __copy_trivial_impl<ESPBox,ESPBox>(param_2,param_3,param_4);
  return auVar1;
}

// ===== std::__rewrap_range<ESPBox*,ESPBox*> @ 00007374 =====
/* ESPBox* std::__rewrap_range<ESPBox*, ESPBox*>(ESPBox*, ESPBox*) */

ESPBox * std::__rewrap_range<ESPBox*,ESPBox*>(long param_1,long param_2)

{
  ESPBox *pEVar1;
  
  pEVar1 = (ESPBox *)
           __rewrap_iter<ESPBox*,ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>>
                     (param_1,param_2);
  return pEVar1;
}

// ===== std::__copy_trivial_impl<ESPBox,ESPBox> @ 000073a0 =====
/* std::pair<ESPBox*, ESPBox*> std::__copy_trivial_impl<ESPBox, ESPBox>(ESPBox*,
   ESPBox*, ESPBox*) */

undefined1  [16]
std::__copy_trivial_impl<ESPBox,ESPBox>(void *param_1,long param_2,void *param_3)

{
  undefined1 auVar1 [16];
  void *local_48;
  long local_40;
  void *local_38;
  long local_30;
  void *local_28;
  
  local_40 = (param_2 - (long)param_1) / 0x14;
  local_38 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  __constexpr_memmove<ESPBox,ESPBox>(param_3,param_1,local_40);
  local_48 = (void *)((long)local_38 + local_40 * 0x14);
  auVar1 = make_pair<ESPBox*&,ESPBox*>(&local_30,&local_48);
  return auVar1;
}

// ===== std::__constexpr_memmove<ESPBox,ESPBox> @ 00007428 =====
/* ESPBox* std::__constexpr_memmove<ESPBox, ESPBox>(ESPBox*, ESPBox*,
   std::__element_count) */

void * std::__constexpr_memmove<ESPBox,ESPBox>
                 (void *param_1,void *param_2,long param_3)

{
  if (param_3 != 0) {
    _memmove(param_1,param_2,(param_3 + -1) * 0x14 + 0x14);
  }
  return param_1;
}

// ===== std::make_pair<ESPBox*&,ESPBox*> @ 0000748c =====
/* std::pair<std::__unwrap_reference<__decay, ESPBox*&>::type, std::__unwrap_reference<__decay,
   ESPBox*>::type> std::make_pair<ESPBox*&, ESPBox*>(__decay&&, __decay&&) */

undefined1  [16]
std::make_pair<ESPBox*&,ESPBox*>(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 local_20 [16];
  
  pair<ESPBox*,ESPBox*>::pair<ESPBox*&,ESPBox*,0>
            ((undefined8 *)local_20,param_1,param_2);
  return local_20;
}

// ===== std::pair<ESPBox*,ESPBox*>::pair<ESPBox*&,ESPBox*,0> @ 000074c4 =====
/* ESPBox*& std::pair<ESPBox*, ESPBox*>::pair<ESPBox*&, ESPBox*, 0>(ESPBox*&&) */

undefined8 *
std::pair<ESPBox*,ESPBox*>::pair<ESPBox*&,ESPBox*,0>
          (undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  pair<ESPBox*&,ESPBox*,0>(param_1,param_2,param_3);
  return param_1;
}

// ===== std::pair<ESPBox*,ESPBox*>::pair<ESPBox*&,ESPBox*,0> @ 00007500 =====
/* ESPBox*& std::pair<ESPBox*, ESPBox*>::pair<ESPBox*&, ESPBox*, 0>(ESPBox*&&) */

ESPBox ** std::pair<ESPBox*,ESPBox*>::pair<ESPBox*&,ESPBox*,0>
                    (undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  *param_1 = *param_2;
  param_1[1] = *param_3;
  return (ESPBox **)param_1;
}

// ===== std::vector<ESPBox>::__base_destruct_at_end @ 00007534 =====
/* std::vector<ESPBox>::__base_destruct_at_end(ESPBox*) */

void __thiscall
std::vector<ESPBox>::__base_destruct_at_end
          (vector<ESPBox> *this,long param_1)

{
  ESPBox *pEVar1;
  long local_28;
  
  local_28 = *(long *)(this + 8);
  while (param_1 != local_28) {
    local_28 = local_28 + -0x14;
    pEVar1 = (ESPBox *)__to_address<ESPBox>(local_28);
    std::allocator_traits<std::allocator<ESPBox>>::destroy<ESPBox,0>
              ((allocator *)(this + 0x10),pEVar1);
  }
  *(long *)(this + 8) = param_1;
  return;
}

// ===== std::__distance<ESPBox*> @ 000075bc =====
/* std::iterator_traits<ESPBox*>::difference_type std::__distance<ESPBox*>(ESPBox*,
   ESPBox*, std::random_access_iterator_tag) */

long std::__distance<ESPBox*>(long param_1,long param_2)

{
  return (param_2 - param_1) / 0x14;
}

// ===== ___cxx_global_var_init @ 000075e4 =====
void ___cxx_global_var_init(void)

{
  ___cxa_atexit(PTR__mutex_000e8170,&_drawMutex,0);
  return;
}

// ===== ___cxx_global_var_init.1 @ 00007610 =====
void ___cxx_global_var_init_1(void)

{
  std::vector<ESPBox>::vector
            ((vector<ESPBox> *)&_drawBoxes);
  ___cxa_atexit(std::vector<ESPBox>::~vector,&_drawBoxes,0);
  return;
}

// ===== ___cxx_global_var_init.2 @ 00007650 =====
void ___cxx_global_var_init_2(void)

{
  ___cxa_atexit(PTR__mutex_000e8170,&_viewMutex,0);
  return;
}

// ===== __GLOBAL__sub_I_Core.mm @ 0000767c =====
void __GLOBAL__sub_I_Core_mm(void)

{
  undefined8 uVar1;
  
  uVar1 = _objc_autoreleasePoolPush();
  ___cxx_global_var_init();
  ___cxx_global_var_init_1();
  ___cxx_global_var_init_2();
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// ===== std::string::size @ 00008124 =====
/* std::string::size() const */

ulong __thiscall std::string::size(string *this)

{
  bool bVar1;
  byte bVar2;
  undefined8 local_28;
  
  bVar1 = __is_long(this);
  if (bVar1) {
    local_28 = __get_long_size(this);
  }
  else {
    bVar2 = __get_short_size(this);
    local_28 = (ulong)bVar2;
  }
  return local_28;
}

// ===== std::string::operator[] @ 00008178 =====
/* std::string::operator[](unsigned long) const */

long __thiscall std::string::operator[][abi_nqe210106_(string *this,long param_1)

{
  long lVar1;
  
  lVar1 = data(this);
  return lVar1 + param_1;
}

// ===== std::string::operator[] @ 000081c0 =====
/* std::string::operator[](unsigned long) */

long __thiscall std::string::operator[][abi_nqe210106_(string *this,long param_1)

{
  long lVar1;
  
  lVar1 = __get_pointer(this);
  return lVar1 + param_1;
}

// ===== __Z6strstrB9nqe210106Ua9enable_ifIXLb1EEEPKcS0_ @ 00008320 =====
void __Z6strstrB9nqe210106Ua9enable_ifIXLb1EEEPKcS0_(char *param_1,char *param_2)

{
  _strstr(param_1,param_2);
  return;
}

// ===== std::string::__is_long @ 00008514 =====
/* std::string::__is_long() const */

bool __thiscall std::string::__is_long(string *this)

{
  return (char)this[0x17] < '\0';
}

// ===== std::string::__get_long_size @ 00008538 =====
/* std::string::__get_long_size() const */

undefined8 __thiscall std::string::__get_long_size(string *this)

{
  return *(undefined8 *)(this + 8);
}

// ===== std::string::__get_short_size @ 00008550 =====
/* std::string::__get_short_size() const */

byte __thiscall std::string::__get_short_size(string *this)

{
  return (byte)this[0x17] & 0x7f;
}

// ===== std::string::__fits_in_sso @ 00008574 =====
/* std::string::__fits_in_sso(unsigned long) */

bool std::string::__fits_in_sso(ulong param_1)

{
  return param_1 < 0x17;
}

// ===== std::string::__get_long_pointer @ 00008590 =====
/* std::string::__get_long_pointer() */

undefined8 __thiscall std::string::__get_long_pointer(string *this)

{
  return *(undefined8 *)this;
}

// ===== std::string::__get_pointer @ 000085a8 =====
/* std::string::__get_pointer() */

undefined8 __thiscall std::string::__get_pointer(string *this)

{
  bool bVar1;
  undefined8 local_28;
  
  bVar1 = __is_long(this);
  if (bVar1) {
    local_28 = __get_long_pointer(this);
  }
  else {
    local_28 = __get_short_pointer(this);
  }
  return local_28;
}

// ===== std::string::__get_short_pointer @ 000085fc =====
/* std::string::__get_short_pointer() */

void __thiscall std::string::__get_short_pointer(string *this)

{
  pointer_traits<char*>::pointer_to(this);
  return;
}

// ===== std::pointer_traits<char*>::pointer_to @ 00008620 =====
/* std::pointer_traits<char*>::pointer_to(char&) */

undefined8 std::pointer_traits<char*>::pointer_to(undefined8 param_1)

{
  return param_1;
}

// ===== std::string::__get_long_pointer @ 00008634 =====
/* std::string::__get_long_pointer() const */

undefined8 __thiscall std::string::__get_long_pointer(string *this)

{
  return *(undefined8 *)this;
}

// ===== std::string::data @ 0000864c =====
/* std::string::data() const */

void __thiscall std::string::data(string *this)

{
  undefined8 uVar1;
  
  uVar1 = __get_pointer(this);
  __to_address<char_const>(uVar1);
  return;
}

// ===== std::__to_address<char_const> @ 00008674 =====
/* char const* std::__to_address<char const>(char const*) */

undefined8 std::__to_address<char_const>(undefined8 param_1)

{
  return param_1;
}

// ===== std::string::__get_pointer @ 00008688 =====
/* std::string::__get_pointer() const */

undefined8 __thiscall std::string::__get_pointer(string *this)

{
  bool bVar1;
  undefined8 local_28;
  
  bVar1 = __is_long(this);
  if (bVar1) {
    local_28 = __get_long_pointer(this);
  }
  else {
    local_28 = __get_short_pointer(this);
  }
  return local_28;
}

// ===== std::string::__get_short_pointer @ 000086dc =====
/* std::string::__get_short_pointer() const */

void __thiscall std::string::__get_short_pointer(string *this)

{
  pointer_traits<char_const*>::pointer_to(this);
  return;
}

// ===== std::pointer_traits<char_const*>::pointer_to @ 00008700 =====
/* std::pointer_traits<char const*>::pointer_to(char const&) */

undefined8 std::pointer_traits<char_const*>::pointer_to(undefined8 param_1)

{
  return param_1;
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
  __initializeAvailabilityCheck((undefined *)((long)&MACH_HEADER.magic + 1));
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
  ___stack_chk_fail(uVar1);
}

// ===== _initializeAvailabilityCheck @ 000c9d64 =====
void _initializeAvailabilityCheck(void)

{
  __initializeAvailabilityCheck((undefined *)0x0);
  return;
}

// ===== __initializeAvailabilityCheck @ 000c9d6c =====
void __initializeAvailabilityCheck(undefined *param_1)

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
                                      _sscanf(acStack_88,"%d.%d.%d",&__MergedGlobals,&DAT_000f302c,
                                              &DAT_000f3030);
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
                          param_1 = (undefined *)(ulong)uVar2;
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


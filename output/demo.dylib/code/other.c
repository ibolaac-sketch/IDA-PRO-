// Decompiled pseudo-code (not the original source): functions without source-file information

// ===== _count_primes @ 00004000 =====
int _count_primes(uint param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  if ((int)param_1 < 1) {
    iVar2 = 0;
  }
  else {
    uVar3 = 0;
    iVar2 = 0;
    do {
      bVar1 = _is_prime(uVar3);
      iVar2 = (uint)bVar1 + iVar2;
      uVar3 = uVar3 + 1;
    } while (param_1 != uVar3);
  }
  return iVar2;
}

// ===== _is_prime @ 00004058 =====
bool _is_prime(uint param_1)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  
  if ((int)param_1 < 2) {
    return false;
  }
  bVar2 = (int)param_1 < 4;
  if ((3 < (int)param_1) && ((param_1 & 1) != 0)) {
    uVar3 = 3;
    do {
      bVar2 = (int)param_1 < (int)(uVar3 * uVar3);
      if ((int)param_1 < (int)(uVar3 * uVar3)) {
        return bVar2;
      }
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = param_1 / uVar3;
      }
      uVar1 = uVar1 * uVar3;
      uVar3 = uVar3 + 1;
    } while (param_1 != uVar1);
  }
  return bVar2;
}

// ===== _checksum @ 000040a4 =====
uint _checksum(byte *param_1,uint param_2)

{
  uint uVar1;
  ulong uVar2;
  
  uVar1 = 0x811c9dc5;
  if (0 < (int)param_2) {
    uVar2 = (ulong)param_2;
    do {
      uVar1 = (uVar1 ^ *param_1) * 0x1000193;
      uVar2 = uVar2 - 1;
      param_1 = param_1 + 1;
    } while (uVar2 != 0);
  }
  return uVar1;
}

// ===== _report @ 000040dc =====
int _report(uint param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  if ((int)param_1 < 1) {
    iVar2 = 0;
  }
  else {
    uVar3 = 0;
    iVar2 = 0;
    do {
      bVar1 = _is_prime(uVar3);
      iVar2 = (uint)bVar1 + iVar2;
      uVar3 = uVar3 + 1;
    } while (param_1 != uVar3);
  }
  iVar2 = _printf("primes below %d: %d\n",param_1,iVar2);
  return iVar2;
}


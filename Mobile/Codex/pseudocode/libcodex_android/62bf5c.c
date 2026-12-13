// function: FUN_0062bf5c
// address: 0x62bf5c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0062bf5c(byte *param_1,void *param_2,size_t param_3)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  byte *__s1;
  
  bVar2 = *param_1;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (uVar1 <= param_3) {
    return false;
  }
  __s1 = *(byte **)(param_1 + 0x10);
  if ((bVar2 & 1) == 0) {
    __s1 = param_1 + 1;
  }
  iVar3 = memcmp(__s1,param_2,param_3);
  if ((iVar3 == 0) && (0x40 < __s1[param_3])) {
    return __s1[param_3] < 0x5b;
  }
  return false;
}


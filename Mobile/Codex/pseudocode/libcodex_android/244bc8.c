// function: FUN_00244bc8
// address: 0x244bc8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00244bc8(byte *param_1,char *param_2)

{
  size_t __n;
  byte bVar1;
  int iVar2;
  size_t sVar3;
  byte *__s1;
  
  bVar1 = *param_1;
  __n = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    __n = *(size_t *)(param_1 + 8);
  }
  sVar3 = strlen(param_2);
  if (__n != sVar3) {
    return false;
  }
  __s1 = *(byte **)(param_1 + 0x10);
  if ((bVar1 & 1) == 0) {
    __s1 = param_1 + 1;
  }
  iVar2 = memcmp(__s1,param_2,__n);
  return iVar2 == 0;
}


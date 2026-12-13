// function: FUN_0067aa00
// address: 0x67aa00
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0067aa00(undefined8 param_1,undefined8 *param_2,int param_3,uint param_4)

{
  size_t __n;
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  byte *__s1;
  
  if (param_3 != 7) {
    if (param_3 != 0xc) {
      return false;
    }
    if (param_4 >> 0x1e != 1) {
      return false;
    }
    param_4 = param_4 >> 0x14 & 0x3ff;
  }
  pbVar3 = (byte *)FUN_005cac44(param_1,param_4);
  bVar1 = (*pbVar3 & 1) != 0;
  __n = (ulong)(*pbVar3 >> 1);
  if (bVar1) {
    __n = *(size_t *)(pbVar3 + 8);
  }
  if (__n != param_2[1]) {
    return false;
  }
  __s1 = *(byte **)(pbVar3 + 0x10);
  if (!bVar1) {
    __s1 = pbVar3 + 1;
  }
  iVar2 = memcmp(__s1,(void *)*param_2,__n);
  return iVar2 == 0;
}


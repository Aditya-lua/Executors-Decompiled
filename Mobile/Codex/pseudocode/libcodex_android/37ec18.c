// function: FUN_0037ec18
// address: 0x37ec18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0037ec18(byte *param_1,byte *param_2)

{
  size_t sVar1;
  size_t sVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  byte *__s2;
  
  bVar3 = *param_1;
  bVar4 = *param_2;
  uVar7 = (ulong)(bVar3 >> 1);
  sVar1 = uVar7;
  if ((bVar3 & 1) != 0) {
    sVar1 = *(size_t *)(param_1 + 8);
  }
  sVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    sVar2 = *(size_t *)(param_2 + 8);
  }
  if (sVar1 != sVar2) {
    return false;
  }
  __s2 = *(byte **)(param_2 + 0x10);
  if ((bVar4 & 1) == 0) {
    __s2 = param_2 + 1;
  }
  if ((bVar3 & 1) != 0) {
    iVar6 = memcmp(*(void **)(param_1 + 0x10),__s2,*(size_t *)(param_1 + 8));
    return iVar6 == 0;
  }
  if (bVar3 >> 1 == 0) {
    return true;
  }
  do {
    uVar7 = uVar7 - 1;
    param_1 = param_1 + 1;
    bVar5 = *param_1 == *__s2;
    if (*param_1 != *__s2) {
      return bVar5;
    }
    __s2 = __s2 + 1;
  } while (uVar7 != 0);
  return bVar5;
}


// function: FUN_0069bb5c
// address: 0x69bb5c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0069bb5c(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  long lVar4;
  undefined4 *puVar5;
  
  if (((int)param_2 < 0) || (puVar3 = (uint *)*param_1, (puVar3[0x12] & 1) == 0)) {
    return false;
  }
  uVar1 = puVar3[1];
  if (param_2 == uVar1) {
    return true;
  }
  if (param_2 == *puVar3) {
    lVar4 = param_1[1];
    if ((((ulong)uVar1 < (ulong)(*(long *)(lVar4 + 0xb0) - *(long *)(lVar4 + 0xa8) >> 2)) &&
        (uVar1 = *(uint *)(*(long *)(lVar4 + 0xa8) + (ulong)uVar1 * 4), uVar1 != 0xffffffff)) &&
       (*(long *)(lVar4 + 0x90) != 0)) {
      puVar5 = (undefined4 *)(*(long *)(lVar4 + 0x90) + (ulong)uVar1 * 0x18);
      if (0x2c < puVar5[2] - 0x17) {
        return false;
      }
      if ((1L << ((ulong)(puVar5[2] - 0x17) & 0x3f) & 0x100000000003U) == 0) {
        return false;
      }
      iVar2 = FUN_005780d4(puVar5[3],*puVar5);
      return iVar2 == *(int *)*param_1;
    }
  }
  return false;
}


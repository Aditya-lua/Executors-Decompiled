// function: FUN_00575e70
// address: 0x575e70
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00575e70(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  
  lVar4 = *(long *)(param_1 + 0x68);
  uVar5 = *(long *)(param_1 + 0x70) - lVar4 >> 2;
  uVar7 = uVar5;
  do {
    uVar6 = uVar7;
    if (uVar6 == 0) {
      return 0;
    }
    uVar7 = uVar6 - 1;
    if ((*(ulong *)(param_2 + (uVar7 >> 6) * 8) >> (uVar7 & 0x3f) & 1) == 0) {
      uVar7 = uVar6 - 2;
    }
    uVar8 = (uint)*(byte *)(lVar4 + uVar7 * 4);
  } while (uVar8 == 0xb);
  if (uVar6 == uVar5) {
    return 0;
  }
  uVar8 = uVar8 - 0x16;
  if ((0x36 < uVar8) || ((1L << ((ulong)uVar8 & 0x3f) & 0x4020a000000007U) == 0)) {
    return 0;
  }
  if (*(long *)(param_1 + 0x70) != lVar4) {
    uVar7 = 0;
    do {
      uVar3 = *(uint *)(lVar4 + uVar7 * 4);
      uVar8 = uVar3 & 0xff;
      uVar3 = FUN_005780d4(uVar3,uVar7 & 0xffffffff);
      if (((-1 < (int)uVar3) &&
          (uVar1 = uVar8 - 0x3c, 0x20 < uVar1 || (1L << ((ulong)uVar1 & 0x3f) & 0x12000e101U) == 0))
         && (uVar6 <= uVar3)) {
        return 0;
      }
      iVar2 = FUN_00266610(uVar8);
      lVar4 = *(long *)(param_1 + 0x68);
      uVar7 = uVar7 + (long)iVar2;
    } while (uVar7 < (ulong)(*(long *)(param_1 + 0x70) - lVar4 >> 2));
  }
  return 1;
}


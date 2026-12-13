// function: FUN_0071f9c0
// address: 0x71f9c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0071f9c0(long param_1)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  
  piVar2 = (int *)FUN_005cac08();
  lVar3 = 0;
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 3) {
      return 0;
    }
    lVar1 = *(long *)(*(long *)(param_1 + 8) + 8);
    lVar3 = lVar1 + (ulong)(uint)piVar2[0xe] * 0x18;
    if ((ulong)((*(long *)(*(long *)(param_1 + 8) + 0x10) - lVar1 >> 3) * -0x5555555555555555) <=
        (ulong)(uint)piVar2[0xe]) {
      lVar3 = 0;
    }
  }
  return lVar3;
}


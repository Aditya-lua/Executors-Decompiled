// function: FUN_0075b140
// address: 0x75b140
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0075b140(long param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  lVar1 = *(long *)(param_1 + 0xa8);
  uVar4 = *(long *)(param_1 + 0xb0) - lVar1 >> 2;
  if (((param_2 < uVar4) && (uVar2 = *(uint *)(lVar1 + (ulong)param_2 * 4), uVar2 != 0xffffffff)) &&
     (lVar3 = *(long *)(param_1 + 0x90), lVar3 != 0)) {
    lVar5 = lVar3 + (ulong)uVar2 * 0x18;
    if (*(int *)(lVar5 + 8) == 0xb) {
      if (((*(uint *)(lVar5 + 4) < uVar4) &&
          (uVar2 = *(uint *)(lVar1 + (ulong)*(uint *)(lVar5 + 4) * 4), uVar2 != 0xffffffff)) &&
         ((lVar3 = lVar3 + (ulong)uVar2 * 0x18, *(int *)(lVar3 + 8) == 0x16 &&
          (*(char *)(lVar3 + 0xe) == '\0')))) {
        return lVar3;
      }
    }
    else if (*(int *)(lVar5 + 8) == 0x16) {
      if (*(char *)(lVar5 + 0xe) != '\0') {
        lVar5 = 0;
      }
      return lVar5;
    }
  }
  return 0;
}


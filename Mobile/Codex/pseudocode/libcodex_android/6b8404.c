// function: FUN_006b8404
// address: 0x6b8404
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_006b8404(undefined8 param_1,long param_2)

{
  int iVar1;
  uint *puVar2;
  ulong uVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_2 + 8);
  uVar4 = 0;
  if (iVar1 < 4) {
    if (iVar1 == 2) {
      return 1;
    }
    if (iVar1 == 3) {
      return (uint)(*(char *)(param_2 + 0xf) == '\0');
    }
  }
  else {
    if (iVar1 == 4) {
      return 1;
    }
    if (iVar1 == 5) {
      uVar3 = (ulong)*(short *)(param_2 + 0xe);
      if (*(short *)(param_2 + 0xe) < 0) {
        return 0;
      }
    }
    else {
      if (iVar1 != 0x42) goto LAB_006b848c;
      uVar3 = (ulong)*(uint *)(param_2 + 0x10);
    }
    puVar2 = (uint *)FUN_005cac08(param_1,uVar3);
    if ((puVar2 == (uint *)0x0) || (8 < *puVar2)) {
      return 0;
    }
    uVar4 = 0x10f >> (ulong)(*puVar2 & 0x1f);
  }
LAB_006b848c:
  return uVar4 & 1;
}


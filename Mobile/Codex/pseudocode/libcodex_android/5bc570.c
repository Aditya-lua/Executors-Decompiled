// function: FUN_005bc570
// address: 0x5bc570
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 FUN_005bc570(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return 0xc;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == DAT_00880de8) {
    if (0xf < *(uint *)(param_1 + 0x1c)) {
      return 0;
    }
    uVar2 = *(undefined4 *)(&DAT_00174ac0 + (ulong)*(uint *)(param_1 + 0x1c) * 4);
  }
  else {
    if (iVar1 == DAT_00880e08) {
      return 0;
    }
    if (iVar1 == DAT_00880dd8) {
      return 8;
    }
    if (iVar1 == DAT_00880df8) {
      return 0xb;
    }
    uVar2 = 0xc;
    if (iVar1 == DAT_00880d38) {
      uVar2 = 8;
      if (-1 < *(long *)(param_1 + 0x20)) {
        uVar2 = 0xc;
      }
      return uVar2;
    }
  }
  return uVar2;
}


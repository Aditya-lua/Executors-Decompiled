// function: FUN_0079ee30
// address: 0x79ee30
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1 FUN_0079ee30(undefined8 param_1,undefined8 param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined1 auVar4 [16];
  
  auVar4 = FUN_001f47d0(&DAT_008805ae);
  if (param_3 == -1) {
    return 1;
  }
  piVar1 = auVar4._0_8_;
  if (param_3 == param_4) {
    return 1;
  }
  while (piVar1 != auVar4._8_8_) {
    iVar2 = *piVar1;
    piVar1 = piVar1 + 8;
    if (iVar2 == param_3) {
      return 1;
    }
  }
  if (param_5 != (int *)0x0) {
    if (param_3 == *param_5) {
      return 1;
    }
    piVar1 = *(int **)(param_5 + 2);
    if (piVar1 != *(int **)(param_5 + 4)) {
      do {
        piVar3 = piVar1 + 1;
        if (param_3 == *piVar1) {
          return 1;
        }
        piVar1 = piVar3;
      } while (piVar3 != *(int **)(param_5 + 4));
      return 0;
    }
  }
  return 0;
}


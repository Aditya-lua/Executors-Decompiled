// function: FUN_0079ee44
// address: 0x79ee44
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1 FUN_0079ee44(int *param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_3 == -1) {
    return 1;
  }
  if (param_3 == param_4) {
    return 1;
  }
  while (param_1 != param_2) {
    iVar2 = *param_1;
    param_1 = param_1 + 8;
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


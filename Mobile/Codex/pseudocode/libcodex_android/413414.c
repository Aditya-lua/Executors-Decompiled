// function: FUN_00413414
// address: 0x413414
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00413414(long param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      piVar2 = (int *)FUN_004161e0();
      iVar1 = piVar2[3];
    }
    else {
      piVar2 = (int *)(*(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10);
      iVar1 = piVar2[3];
    }
  }
  else {
    piVar2 = (int *)(*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10 + -0x10);
    if (*(int **)(param_1 + 0x60) <= piVar2) {
      piVar2 = DAT_008822d0;
    }
    iVar1 = piVar2[3];
  }
  if (iVar1 == 0) {
    return false;
  }
  if (iVar1 == 1) {
    return *piVar2 != 0;
  }
  return true;
}


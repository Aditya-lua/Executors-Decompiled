// function: FUN_00517200
// address: 0x517200
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00517200(long param_1)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 == *(int **)(param_1 + 0x20)) {
    return true;
  }
  do {
    piVar3 = piVar1 + 0xc;
    bVar2 = *piVar1 != 2;
    if (*piVar1 == 2) {
      return bVar2;
    }
    piVar1 = piVar3;
  } while (piVar3 != *(int **)(param_1 + 0x20));
  return bVar2;
}


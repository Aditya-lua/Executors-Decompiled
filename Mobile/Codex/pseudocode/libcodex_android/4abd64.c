// function: FUN_004abd64
// address: 0x4abd64
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_004abd64(int param_1,uint param_2)

{
  uint uVar1;
  ulong uVar2;
  int *piVar3;
  
  uVar1 = *(uint *)(DAT_008833b0 + 0x1fd8);
  uVar2 = (ulong)uVar1;
  if ((param_2 >> 10 & 1) != 0) {
    if ((param_2 >> 0xb & 1) == 0) {
      return *(int *)(DAT_008833b0 + 0x1fe8) < (int)uVar1;
    }
    return 0 < (int)uVar1;
  }
  if ((param_2 >> 0xb & 1) == 0) {
    if (*(int *)(DAT_008833b0 + 0x1fe8) < (int)uVar1) {
      return *(int *)(*(long *)(DAT_008833b0 + 0x1fe0) +
                     (long)*(int *)(DAT_008833b0 + 0x1fe8) * 0x38) == param_1;
    }
  }
  else if (0 < (int)uVar1) {
    piVar3 = *(int **)(DAT_008833b0 + 0x1fe0);
    do {
      uVar2 = uVar2 - 1;
      if (*piVar3 == param_1) {
        return true;
      }
      piVar3 = piVar3 + 0xe;
    } while (uVar2 != 0);
    return false;
  }
  return false;
}


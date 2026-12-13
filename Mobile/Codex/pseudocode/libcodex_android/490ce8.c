// function: FUN_00490ce8
// address: 0x490ce8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_00490ce8(double param_1,double param_2,double param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (ABS(param_1) <= 32767.0) {
    iVar2 = -0x80000000;
    if ((double)(int)param_1 == param_1) {
      iVar2 = (int)param_1;
    }
  }
  else {
    iVar2 = -0x80000000;
  }
  if (32767.0 < ABS(param_2)) {
    iVar1 = -0x80000000;
  }
  else {
    iVar1 = -0x80000000;
    if ((double)(int)param_2 == param_2) {
      iVar1 = (int)param_2;
    }
  }
  if ((ABS(param_3) <= 32767.0) && (uVar4 = (uint)param_3, (double)(int)uVar4 == param_3)) {
    iVar3 = -1;
    if (((uVar4 & 0x7fffffff) != 0) && ((iVar2 != -0x80000000 && (iVar1 != -0x80000000)))) {
      if ((((int)uVar4 < 0) && (iVar2 < iVar1)) || ((0 < (int)uVar4 && (iVar1 < iVar2)))) {
        return 0;
      }
      iVar3 = 0;
      if (uVar4 != 0) {
        iVar3 = (iVar1 - iVar2) / (int)uVar4;
      }
      iVar3 = iVar3 + 1;
    }
    return iVar3;
  }
  return -1;
}


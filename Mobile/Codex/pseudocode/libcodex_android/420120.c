// function: FUN_00420120
// address: 0x420120
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00420120(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = -0x2490;
  do {
    lVar1 = param_1 + lVar3;
    if ((4 < *(int *)(lVar1 + 0x2dcc)) && (*(int *)(lVar1 + 0x2dcc) != 0x7f)) {
      if ((**(byte **)(lVar1 + 0x2dc0) & 3) != 0) {
        FUN_0041ee98(param_1);
      }
    }
    if ((4 < *(int *)(lVar1 + 0x2ddc)) && (*(int *)(lVar1 + 0x2ddc) != 0x7f)) {
      if ((**(byte **)(param_1 + lVar3 + 0x2dd0) & 3) != 0) {
        FUN_0041ee98(param_1);
      }
    }
    iVar2 = *(int *)(param_1 + lVar3 + 0x2dec);
    if ((4 < iVar2) && (iVar2 != 0x7f)) {
      if ((**(byte **)(param_1 + lVar3 + 0x2de0) & 3) != 0) {
        FUN_0041ee98(param_1);
      }
    }
    lVar3 = lVar3 + 0x48;
  } while (lVar3 != 0);
  return;
}


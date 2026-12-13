// function: FUN_003208d0
// address: 0x3208d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003208d0(undefined8 param_1,undefined8 param_2,float *param_3,ulong param_4)

{
  int iVar1;
  long lVar2;
  
  FUN_0041475c(param_1,0xffffd8ee,param_2);
  iVar1 = FUN_00412de0(param_1,0xffffffff);
  if (iVar1 == 0) {
    FUN_004127dc(param_1,0xfffffffe);
    FUN_00414904(param_1,0xffffd8ee,param_2);
    iVar1 = FUN_00412de0(param_1,0xffffffff);
  }
  else {
    iVar1 = FUN_00412de0(param_1,0xffffffff);
  }
  if ((iVar1 == 6) || (iVar1 = FUN_00412de0(param_1,0xffffffff), iVar1 == 8)) {
    FUN_0041475c(param_1,0xffffffff,&DAT_0015484c);
    FUN_00412988(param_1,0xfffffffe);
    if (param_4 != 0) {
      lVar2 = param_4 << 2;
      do {
        FUN_00413a34((double)*param_3,param_1);
        lVar2 = lVar2 + -4;
        param_3 = param_3 + 1;
      } while (lVar2 != 0);
    }
    iVar1 = FUN_00415904(param_1,param_4 & 0xffffffff,1,0);
    if (iVar1 == 0) {
      return;
    }
  }
  FUN_004127dc(param_1,0xfffffffe);
  FUN_0041393c(param_1);
  return;
}


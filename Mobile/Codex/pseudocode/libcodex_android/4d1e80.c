// function: FUN_004d1e80
// address: 0x4d1e80
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d1e80(float param_1,undefined4 param_2,long param_3,undefined8 param_4,uint param_5,
                 uint param_6)

{
  int iVar1;
  
  if (0.5 <= param_1 && (param_5 & 0xff000000) != 0) {
    if ((int)param_6 < 1) {
      FUN_004cf1ec(param_1 + -0.5,param_3,param_4,0,0x30,0);
      iVar1 = *(int *)(param_3 + 0x50) + -1;
      *(int *)(param_3 + 0x50) = iVar1;
    }
    else {
      if (param_6 < 4) {
        param_6 = 3;
      }
      if (0x1ff < param_6) {
        param_6 = 0x200;
      }
      FUN_004cf8c0(param_1 + -0.5,0,((float)(param_6 - 1) * 6.2831855) / (float)param_6,param_3);
      iVar1 = *(int *)(param_3 + 0x50);
    }
    FUN_004cd500(param_2,param_3,*(undefined8 *)(param_3 + 0x58),iVar1,param_5,0x200);
    *(undefined4 *)(param_3 + 0x50) = 0;
  }
  return;
}


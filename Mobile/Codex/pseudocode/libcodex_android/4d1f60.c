// function: FUN_004d1f60
// address: 0x4d1f60
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d1f60(float param_1,long param_2,undefined8 param_3,uint param_4,uint param_5)

{
  int iVar1;
  
  if (0.5 <= param_1 && (param_4 & 0xff000000) != 0) {
    if ((int)param_5 < 1) {
      FUN_004cf1ec(param_2,param_3,0,0x30,0);
      iVar1 = *(int *)(param_2 + 0x50) + -1;
      *(int *)(param_2 + 0x50) = iVar1;
    }
    else {
      if (param_5 < 4) {
        param_5 = 3;
      }
      if (0x1ff < param_5) {
        param_5 = 0x200;
      }
      FUN_004cf8c0(param_1,0,((float)(param_5 - 1) * 6.2831855) / (float)param_5,param_2);
      iVar1 = *(int *)(param_2 + 0x50);
    }
    FUN_004ced9c(param_2,*(undefined8 *)(param_2 + 0x58),iVar1,param_4);
    *(undefined4 *)(param_2 + 0x50) = 0;
  }
  return;
}


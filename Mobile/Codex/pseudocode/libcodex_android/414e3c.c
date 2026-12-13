// function: FUN_00414e3c
// address: 0x414e3c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00414e3c(long param_1,uint param_2,int param_3)

{
  undefined8 *puVar1;
  
  if (0 < (int)param_2) {
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10 + -0x10);
    if (*(undefined8 **)(param_1 + 0x60) <= puVar1) {
      puVar1 = DAT_008822d0;
    }
    FUN_00425acc(param_1,*puVar1,param_3 != 0);
    return;
  }
  if ((int)param_2 < -9999) {
    puVar1 = (undefined8 *)FUN_004161e0();
    FUN_00425acc(param_1,*puVar1,param_3 != 0);
    return;
  }
  FUN_00425acc(param_1,*(undefined8 *)(*(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10),
               param_3 != 0);
  return;
}


// function: FUN_00414ee0
// address: 0x414ee0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00414ee0(long param_1,uint param_2)

{
  undefined8 *puVar1;
  
  if (0 < (int)param_2) {
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10 + -0x10);
    if (*(undefined8 **)(param_1 + 0x60) <= puVar1) {
      puVar1 = DAT_008822d0;
    }
    FUN_00425d54(*puVar1);
    return;
  }
  if ((int)param_2 < -9999) {
    puVar1 = (undefined8 *)FUN_004161e0();
    FUN_00425d54(*puVar1);
    return;
  }
  FUN_00425d54(*(undefined8 *)(*(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10));
  return;
}


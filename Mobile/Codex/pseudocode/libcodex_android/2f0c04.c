// function: FUN_002f0c04
// address: 0x2f0c04
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002f0c04(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *__ptr;
  
  uVar1 = FUN_0085b1e0(0x18);
                    /* try { // try from 002f0c1c to 002f0c23 has its CatchHandler @ 002f0c3c */
  FUN_0083d518(uVar1,8);
  uVar2 = FUN_0085b3c8(uVar1,&PTR_PTR_00872ff8,thunk_FUN_00841614);
                    /* catch() { ... } // from try @ 002f0c1c with catch @ 002f0c3c */
  FUN_0085b2cc(uVar1);
  FUN_0085cbfc(uVar2);
  uVar1 = FUN_0085b1e0(0x18);
  FUN_0083d518(uVar1,7);
  uVar2 = FUN_0085b3c8(uVar1,&PTR_PTR_00872ff8,thunk_FUN_00841614);
  FUN_0085b2cc(uVar1);
  __ptr = (undefined8 *)FUN_0085cbfc(uVar2);
  *__ptr = &PTR_LAB_00867c60;
  if ((long *)__ptr[2] != (long *)0x0) {
    (**(code **)(*(long *)__ptr[2] + 8))();
  }
  *__ptr = &DAT_008677e0;
  if ((long *)__ptr[1] != (long *)0x0) {
    (**(code **)(*(long *)__ptr[1] + 8))();
  }
  free(__ptr);
  return;
}


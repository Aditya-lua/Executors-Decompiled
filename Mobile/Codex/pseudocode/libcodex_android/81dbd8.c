// function: FUN_0081dbd8
// address: 0x81dbd8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081dbd8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  void *__ptr;
  
  uVar1 = FUN_0085b1e0(0x20);
                    /* try { // try from 0081dc04 to 0081dc13 has its CatchHandler @ 0081dc2c */
  FUN_0081da20(uVar1,param_1,param_2,param_3);
  uVar2 = FUN_0085b3c8(uVar1,&PTR_PTR_00870ef8,thunk_FUN_00841614);
                    /* catch() { ... } // from try @ 0081dc04 with catch @ 0081dc2c */
  FUN_0085b2cc(uVar1);
  __ptr = (void *)FUN_0085cbfc(uVar2);
  FUN_0081dc98();
  free(__ptr);
  return;
}


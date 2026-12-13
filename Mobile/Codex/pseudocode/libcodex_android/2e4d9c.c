// function: FUN_002e4d9c
// address: 0x2e4d9c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e4d9c(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *__ptr;
  long *plVar3;
  
  uVar1 = FUN_0085b1e0(0x18);
                    /* try { // try from 002e4db4 to 002e4dbb has its CatchHandler @ 002e4dd4 */
  FUN_0083d518(uVar1,6);
  uVar2 = FUN_0085b3c8(uVar1,&PTR_PTR_00872ff8,thunk_FUN_00841614);
                    /* catch() { ... } // from try @ 002e4db4 with catch @ 002e4dd4 */
  FUN_0085b2cc(uVar1);
  __ptr = (undefined8 *)FUN_0085cbfc(uVar2);
  plVar3 = (long *)__ptr[1];
  *__ptr = &DAT_008677e0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))(plVar3);
  }
  free(__ptr);
  return;
}


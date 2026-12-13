// function: FUN_002e3eb0
// address: 0x2e3eb0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e3eb0(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  void *__ptr;
  
  uVar1 = FUN_0085b1e0(0x18);
                    /* try { // try from 002e3ec8 to 002e3ecf has its CatchHandler @ 002e3ee8 */
  FUN_0083d518(uVar1,0xe);
  uVar2 = FUN_0085b3c8(uVar1,&PTR_PTR_00872ff8,thunk_FUN_00841614);
                    /* catch() { ... } // from try @ 002e3ec8 with catch @ 002e3ee8 */
  FUN_0085b2cc(uVar1);
  __ptr = (void *)FUN_0085cbfc(uVar2);
  free(__ptr);
  return;
}


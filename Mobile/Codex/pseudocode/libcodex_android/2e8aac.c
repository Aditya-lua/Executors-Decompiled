// function: FUN_002e8aac
// address: 0x2e8aac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


code * FUN_002e8aac(void)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *extraout_x1;
  code *pcVar4;
  
  uVar2 = FUN_0085b1e0(0x18);
                    /* try { // try from 002e8ac4 to 002e8acb has its CatchHandler @ 002e8ae4 */
  FUN_0083d518(uVar2,0xb);
  pcVar4 = thunk_FUN_00841614;
  uVar3 = FUN_0085b3c8(uVar2,&PTR_PTR_00872ff8);
                    /* catch() { ... } // from try @ 002e8ac4 with catch @ 002e8ae4 */
  FUN_0085b2cc(uVar2);
  FUN_0085cbfc(uVar3);
  if (extraout_x1 != pcVar4) {
    uVar1 = (byte)*extraout_x1 - 0x24;
    if (((0x3a < uVar1) || ((1L << ((ulong)uVar1 & 0x3f) & 0x7800000080004f1U) == 0)) &&
       (2 < (byte)*extraout_x1 - 0x7b)) {
      FUN_002e9328();
      return extraout_x1 + 1;
    }
  }
  return extraout_x1;
}


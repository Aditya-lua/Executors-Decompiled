// function: FUN_004cc114
// address: 0x4cc114
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004cc114(void)

{
  long lVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004cc108 with catch @ 004cc114
                        */
  lVar1 = FUN_002446c0();
  if (*(long *)(lVar1 + 8) != 0) {
    FUN_0049b670();
  }
  return;
}


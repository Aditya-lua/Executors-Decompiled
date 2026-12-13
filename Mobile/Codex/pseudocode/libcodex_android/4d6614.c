// function: FUN_004d6614
// address: 0x4d6614
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d6614(void)

{
  long lVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d6608 with catch @ 004d6614
                        */
  lVar1 = FUN_002446c0();
  if (*(long *)(lVar1 + 8) != 0) {
    FUN_0049b670();
  }
  return;
}


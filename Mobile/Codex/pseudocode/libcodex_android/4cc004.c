// function: FUN_004cc004
// address: 0x4cc004
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004cc004(void)

{
  long lVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004cbff8 with catch @ 004cc004
                        */
  lVar1 = FUN_002446c0();
  if (*(long *)(lVar1 + 8) != 0) {
    FUN_0049b670();
  }
  return;
}


// function: FUN_0046fba8
// address: 0x46fba8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0046fba8(void)

{
  long *plVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046fb90 with catch @ 0046fba8
                        */
  plVar1 = (long *)FUN_002446c0();
  if (*plVar1 != 0) {
    FUN_004702b4(plVar1);
  }
  free((void *)plVar1[3]);
  return;
}


// function: FUN_00379728
// address: 0x379728
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00379728(void)

{
  long lVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0037969c with catch @ 00379728
                        */
  lVar1 = FUN_002446c0();
  if ((*(byte *)(lVar1 + 0x28) & 1) != 0) {
    free(*(void **)(lVar1 + 0x38));
  }
  if ((*(byte *)(lVar1 + 8) & 1) == 0) {
    return;
  }
  free(*(void **)(lVar1 + 0x18));
  return;
}


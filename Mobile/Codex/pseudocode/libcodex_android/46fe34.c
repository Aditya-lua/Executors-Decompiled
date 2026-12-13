// function: FUN_0046fe34
// address: 0x46fe34
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0046fe34(void)

{
  undefined8 *puVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046fe1c with catch @ 0046fe34
                        */
  puVar1 = (undefined8 *)FUN_002446c0();
  if ((void *)*puVar1 != (void *)0x0) {
    free((void *)*puVar1);
    *puVar1 = 0;
    free((void *)puVar1[3]);
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    free((void *)0x0);
    puVar1[4] = 0;
    *(undefined1 *)(puVar1 + 6) = 0x40;
  }
  free((void *)puVar1[3]);
  return;
}


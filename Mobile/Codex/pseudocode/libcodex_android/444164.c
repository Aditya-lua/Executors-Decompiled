// function: FUN_00444164
// address: 0x444164
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00444164(void)

{
  undefined8 *puVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00444130 with catch @ 00444164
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


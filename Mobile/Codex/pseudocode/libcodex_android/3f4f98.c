// function: FUN_003f4f98
// address: 0x3f4f98
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003f4f98(void)

{
  undefined8 *puVar1;
  void *__ptr;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003f4b54 with catch @ 003f4f98
                        */
  puVar1 = (undefined8 *)FUN_002446c0();
  __ptr = (void *)*puVar1;
  *puVar1 = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  if (*(char *)(puVar1 + 2) == '\x01') {
    FUN_003f5190((long)__ptr + 0x10);
  }
  free(__ptr);
  return;
}


// function: FUN_003e2fcc
// address: 0x3e2fcc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003e2fcc(void)

{
  undefined8 *puVar1;
  void *__ptr;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e2b94 with catch @ 003e2fcc
                        */
  puVar1 = (undefined8 *)FUN_002446c0();
  __ptr = (void *)*puVar1;
  *puVar1 = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  if (*(char *)(puVar1 + 2) == '\x01') {
    if ((*(byte *)((long)__ptr + 0x28) & 1) != 0) {
      free(*(void **)((long)__ptr + 0x38));
    }
    if ((*(byte *)((long)__ptr + 0x10) & 1) != 0) {
      free(*(void **)((long)__ptr + 0x20));
    }
  }
  free(__ptr);
  return;
}


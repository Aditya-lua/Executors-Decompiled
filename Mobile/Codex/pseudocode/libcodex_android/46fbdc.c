// function: FUN_0046fbdc
// address: 0x46fbdc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0046fbdc(void)

{
  long lVar1;
  void *__ptr;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046fbc4 with catch @ 0046fbdc
                        */
  lVar1 = FUN_002446c0();
  __ptr = *(void **)(lVar1 + 0xb0);
  if (__ptr != (void *)0x0) {
    *(void **)(lVar1 + 0xb8) = __ptr;
    free(__ptr);
  }
  if (*(void **)(lVar1 + 0x78) != (void *)0x0) {
    free(*(void **)(lVar1 + 0x78));
    *(undefined8 *)(lVar1 + 0x78) = 0;
    free(*(void **)(lVar1 + 0x90));
    *(undefined8 *)(lVar1 + 0x80) = 0;
    *(undefined8 *)(lVar1 + 0x88) = 0;
    *(undefined8 *)(lVar1 + 0x90) = 0;
    free((void *)0x0);
    *(undefined8 *)(lVar1 + 0x98) = 0;
    *(undefined1 *)(lVar1 + 0xa8) = 0x40;
  }
  free(*(void **)(lVar1 + 0x90));
  if (*(void **)(lVar1 + 0x40) != (void *)0x0) {
    free(*(void **)(lVar1 + 0x40));
    *(undefined8 *)(lVar1 + 0x40) = 0;
    free(*(void **)(lVar1 + 0x58));
    *(undefined8 *)(lVar1 + 0x48) = 0;
    *(undefined8 *)(lVar1 + 0x50) = 0;
    *(undefined8 *)(lVar1 + 0x58) = 0;
    free((void *)0x0);
    *(undefined8 *)(lVar1 + 0x60) = 0;
    *(undefined1 *)(lVar1 + 0x70) = 0x40;
  }
  free(*(void **)(lVar1 + 0x58));
  return;
}


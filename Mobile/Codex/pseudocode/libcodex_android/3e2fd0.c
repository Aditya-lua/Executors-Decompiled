// function: FUN_003e2fd0
// address: 0x3e2fd0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003e2fd0(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  if (*(char *)(param_1 + 2) == '\x01') {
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


// function: FUN_0024fe58
// address: 0x24fe58
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0024fe58(long param_1)

{
  long lVar1;
  
  if ((param_1 != 0) &&
     (*(undefined **)(param_1 + 0x18) = &DAT_0087bc38, 0 < *(int *)(param_1 + 0xa4))) {
    lVar1 = 0;
    do {
      FUN_0024fe58(*(undefined8 *)(*(long *)(param_1 + 0x48) + lVar1 * 8));
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(param_1 + 0xa4));
  }
  return;
}


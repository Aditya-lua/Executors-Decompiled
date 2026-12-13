// function: FUN_005aab58
// address: 0x5aab58
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_005aab58(long param_1,long param_2)

{
  long lVar1;
  
  if ((((param_1 == 0) || (*(int *)(param_1 + 8) != DAT_00880e98)) ||
      (*(long *)(param_1 + 0x28) != 1)) ||
     (((lVar1 = **(long **)(param_1 + 0x20), lVar1 == 0 || (*(int *)(lVar1 + 8) != DAT_00880dc8)) ||
      ((*(long *)(lVar1 + 0x28) != 1 || (**(int **)(lVar1 + 0x20) != 1)))))) {
    return 0;
  }
  if (*(long *)(*(int **)(lVar1 + 0x20) + 4) != param_2) {
    lVar1 = 0;
  }
  return lVar1;
}


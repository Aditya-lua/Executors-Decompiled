// function: FUN_008057ec
// address: 0x8057ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_008057ec(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if ((param_1 != 0) && (lVar1 = *(long *)(param_1 + 0x28), lVar1 != 0)) {
    lVar2 = *(long *)(param_1 + 0x20) + -8;
    do {
      lVar3 = *(long *)(lVar2 + lVar1 * 8);
      if (lVar3 != 0) {
        if (*(int *)(lVar3 + 8) != DAT_00880e98) {
          return 0;
        }
        if (*(long *)(lVar3 + 0x28) == 0) {
          lVar3 = *(long *)(param_2 + 0x10);
          *(undefined8 *)(lVar2 + lVar1 * 8) = 0;
          *(long *)(param_2 + 0x10) = lVar3 + 1;
          return 1;
        }
        return 0;
      }
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
  return 0;
}


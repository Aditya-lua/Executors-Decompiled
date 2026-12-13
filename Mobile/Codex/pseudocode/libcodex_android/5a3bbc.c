// function: FUN_005a3bbc
// address: 0x5a3bbc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a3bbc(long param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  
  if ((param_1 != 0) && (*(long *)(param_1 + 0x28) != 0)) {
    lVar1 = *(long *)(param_1 + 0x28) * 8;
    puVar2 = *(undefined8 **)(param_1 + 0x20);
    do {
      lVar1 = lVar1 + -8;
      FUN_005a376c(*puVar2,param_2);
      if (*(char *)(param_2 + 0x29) != '\x01') {
        return;
      }
      if ((*(byte *)(param_2 + 0x28) & 1) != 0) {
        return;
      }
      puVar2 = puVar2 + 1;
    } while (lVar1 != 0);
  }
  return;
}


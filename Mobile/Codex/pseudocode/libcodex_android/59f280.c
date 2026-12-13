// function: FUN_0059f280
// address: 0x59f280
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0059f280(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  
  if ((param_1 != 0) && (*(long *)(param_1 + 0x28) != 0)) {
    lVar2 = *(long *)(param_1 + 0x28) << 3;
    puVar1 = *(undefined8 **)(param_1 + 0x20);
    do {
      FUN_0059d7ec(*puVar1,param_2);
      lVar2 = lVar2 + -8;
      puVar1 = puVar1 + 1;
    } while (lVar2 != 0);
  }
  return;
}


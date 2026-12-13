// function: FUN_005ca458
// address: 0x5ca458
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005ca458(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  FUN_005266a8();
  puVar3 = (undefined8 *)param_1[1];
  puVar1 = (undefined8 *)param_1[2];
  if (puVar3 != puVar1) {
    do {
      puVar2 = puVar3 + 1;
      free((void *)*puVar3);
      puVar3 = puVar2;
    } while (puVar2 != puVar1);
    puVar3 = (undefined8 *)param_1[1];
    puVar1 = (undefined8 *)param_1[2];
  }
  if ((long)puVar3 - (long)puVar1 != 0) {
    param_1[2] = (long)puVar1 + (((long)puVar3 - (long)puVar1) + 7U & 0xfffffffffffffff8);
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}


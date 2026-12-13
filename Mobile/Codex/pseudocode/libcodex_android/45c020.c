// function: FUN_0045c020
// address: 0x45c020
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045c020(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar2 != lVar1) {
    puVar3 = *(undefined8 **)(lVar2 + -0x30);
    param_1[2] = (undefined8 *)(lVar2 + -0x30);
    (*(code *)*puVar3)();
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}


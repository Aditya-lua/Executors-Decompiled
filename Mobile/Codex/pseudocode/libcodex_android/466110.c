// function: FUN_00466110
// address: 0x466110
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00466110(void)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  
  FUN_001f47d0("vector");
  FUN_001f47d0("vector");
  puVar2 = (undefined8 *)FUN_001f47d0("vector");
  lVar1 = puVar2[1];
  lVar3 = puVar2[2];
  while (lVar3 != lVar1) {
    puVar2[2] = lVar3 + -0x88;
    FUN_004661a0();
    lVar3 = puVar2[2];
  }
  if ((void *)*puVar2 == (void *)0x0) {
    return;
  }
  free((void *)*puVar2);
  return;
}


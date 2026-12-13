// function: FUN_0045d7fc
// address: 0x45d7fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045d7fc(void)

{
  undefined8 *puVar1;
  void *__ptr;
  
  puVar1 = (undefined8 *)FUN_0085b1e0(8);
  *puVar1 = &PTR_FUN_0086ade8;
  __ptr = (void *)FUN_0085b3c8(puVar1,&PTR_PTR_0086adc0,FUN_008414c4);
  FUN_008414c4();
  free(__ptr);
  return;
}


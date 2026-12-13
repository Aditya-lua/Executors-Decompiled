// function: FUN_0082090c
// address: 0x82090c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0082090c(long *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18));
  puVar1[0x17] = &PTR_FUN_008711e0;
  *puVar1 = &PTR_FUN_008711b8;
  FUN_0081fcac(puVar1 + 2);
  FUN_0081e5f0(puVar1 + 0x17);
  return;
}


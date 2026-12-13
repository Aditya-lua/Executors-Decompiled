// function: FUN_0082095c
// address: 0x82095c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0082095c(long *param_1)

{
  undefined8 *__ptr;
  
  __ptr = (undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18));
  *__ptr = &PTR_FUN_008711b8;
  __ptr[0x17] = &PTR_FUN_008711e0;
  FUN_0081fcac(__ptr + 2);
  FUN_0081e5f0(__ptr + 0x17);
  free(__ptr);
  return;
}


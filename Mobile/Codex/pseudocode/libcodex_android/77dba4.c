// function: FUN_0077dba4
// address: 0x77dba4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0077dba4(undefined8 *param_1)

{
  void *pvVar1;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  FUN_0077dba4(*param_1);
  FUN_0077dba4(param_1[1]);
  pvVar1 = (void *)param_1[0xd];
  if (pvVar1 != (void *)0x0) {
    param_1[0xe] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[6];
  if (pvVar1 != (void *)0x0) {
    param_1[7] = pvVar1;
    free(pvVar1);
  }
  free(param_1);
  return;
}


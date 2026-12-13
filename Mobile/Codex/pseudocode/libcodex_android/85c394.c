// function: FUN_0085c394
// address: 0x85c394
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0085c394(ulong param_1)

{
  uint uVar1;
  
  if (DAT_00885700 == '\x01') {
    uVar1 = pthread_key_delete(DAT_00885704);
    param_1 = (ulong)uVar1;
    DAT_00885700 = '\0';
  }
  return param_1;
}


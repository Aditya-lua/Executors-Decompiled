// function: FUN_00412e74
// address: 0x412e74
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


char * FUN_00412e74(undefined8 param_1,int param_2)

{
  if (param_2 == -1) {
    return "no value";
  }
  if (param_2 == 0x7f) {
    return "integer";
  }
  return (&PTR_DAT_008687e0)[param_2];
}


// function: FUN_004266b8
// address: 0x4266b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


char * FUN_004266b8(undefined8 param_1,long param_2)

{
  long lVar1;
  
  if (*(int *)(param_2 + 0xc) == 0x7f) {
    return "integer";
  }
  lVar1 = FUN_00426594();
  return (char *)(lVar1 + 0x18);
}


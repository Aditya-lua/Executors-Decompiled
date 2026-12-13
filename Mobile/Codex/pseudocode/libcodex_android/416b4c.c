// function: FUN_00416b4c
// address: 0x416b4c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


char * FUN_00416b4c(undefined8 param_1)

{
  long lVar1;
  char *pcVar2;
  
  lVar1 = FUN_0041217c();
  if (lVar1 == 0) {
    return "no value";
  }
  pcVar2 = (char *)FUN_004266b8(param_1,lVar1);
  return pcVar2;
}


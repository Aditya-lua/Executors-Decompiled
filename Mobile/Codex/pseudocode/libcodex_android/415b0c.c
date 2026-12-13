// function: FUN_00415b0c
// address: 0x415b0c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1 FUN_00415b0c(long param_1,long param_2)

{
  char cVar1;
  undefined1 uVar2;
  
  if (param_2 == param_1) {
    return 0;
  }
  cVar1 = *(char *)(param_2 + 3);
  if (cVar1 == '\0') {
    if (*(long *)(param_2 + 0x38) != *(long *)(param_2 + 0x70)) {
      return 2;
    }
    uVar2 = 3;
    if (*(long *)(param_2 + 0x60) != *(long *)(param_2 + 0x58)) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
    if (cVar1 != '\x01') {
      if (cVar1 == '\x06') {
        return 2;
      }
      return 4;
    }
  }
  return uVar2;
}


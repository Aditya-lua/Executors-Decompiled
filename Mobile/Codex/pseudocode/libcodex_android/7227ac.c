// function: FUN_007227ac
// address: 0x7227ac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_007227ac(long param_1,long param_2)

{
  int iVar1;
  
  do {
    if (param_1 == param_2) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 < 0x3f) {
      if ((iVar1 == 0x15) || (iVar1 == 0x31)) {
        return 1;
      }
    }
    else if (iVar1 == 0x3f) {
      if (*(char *)(param_1 + 0xe) == '\0') {
        return 1;
      }
    }
    else if (iVar1 == 0x57) {
      return 1;
    }
    param_1 = param_1 + 0x18;
  } while( true );
}


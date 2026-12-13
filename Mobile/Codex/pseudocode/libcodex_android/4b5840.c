// function: FUN_004b5840
// address: 0x4b5840
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_004b5840(long param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  
  do {
    lVar2 = param_1;
    iVar1 = *(int *)(lVar2 + 0x1b0);
    if (iVar1 < 1) {
      return lVar2;
    }
    iVar4 = iVar1 + 1;
    plVar3 = (long *)(*(long *)(lVar2 + 0x1b8) + (ulong)(iVar1 - 1) * 8);
    while( true ) {
      param_1 = *plVar3;
      if ((*(char *)(param_1 + 0xcc) == '\x01') && (*(char *)(param_1 + 0xd4) != '\x01')) break;
      iVar4 = iVar4 + -1;
      plVar3 = plVar3 + -1;
      if (iVar4 < 2) {
        return lVar2;
      }
    }
  } while( true );
}


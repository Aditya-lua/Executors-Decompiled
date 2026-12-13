// function: FUN_0043da14
// address: 0x43da14
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043da14(long param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = -1;
  do {
    uVar1 = iVar2 + 2;
    iVar2 = iVar2 + 1;
  } while (*(char *)(*(long *)(param_1 + 0x18) + (ulong)*(uint *)(param_1 + 0x14) + (ulong)uVar1) !=
           ']');
  return;
}


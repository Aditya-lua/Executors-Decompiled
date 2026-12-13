// function: FUN_0041bc00
// address: 0x41bc00
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041bc00(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x28);
  iVar1 = iVar2 + param_2;
  if (param_2 <= iVar2) {
    iVar1 = iVar2 << 1;
  }
  FUN_0041b9f8(param_1,iVar1,0);
  return;
}


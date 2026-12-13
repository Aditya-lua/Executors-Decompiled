// function: FUN_0083f9fc
// address: 0x83f9fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0083f9fc(long param_1,__off_t param_2,ulong *param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  uint *puVar4;
  
  iVar2 = ftruncate(*(int *)(param_1 + 8),param_2);
  if (iVar2 == -1) {
    puVar4 = (uint *)__errno();
    uVar1 = *puVar4;
    uVar3 = FUN_0081d71c();
    *param_3 = (ulong)uVar1;
  }
  else {
    *(undefined4 *)param_3 = 0;
    uVar3 = FUN_0081d804();
  }
  param_3[1] = uVar3;
  return iVar2 == -1;
}


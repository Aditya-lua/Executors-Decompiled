// function: FUN_002e40c8
// address: 0x2e40c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_002e40c8(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  lVar2 = FUN_002e415c();
  if (lVar2 == param_2) {
    uVar4 = *(undefined8 *)(param_1 + 0x38);
    iVar1 = *(int *)(param_1 + 0x1c);
    lVar3 = FUN_002e449c(param_1,param_2,param_3);
    lVar2 = param_2;
    if (lVar3 != param_2) {
      lVar2 = FUN_002e46cc(param_1,lVar3,param_3,uVar4,iVar1 + 1,*(int *)(param_1 + 0x1c) + 1);
      return lVar2;
    }
  }
  return lVar2;
}


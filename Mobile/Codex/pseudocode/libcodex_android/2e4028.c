// function: FUN_002e4028
// address: 0x2e4028
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_002e4028(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  do {
    lVar3 = param_2;
    param_2 = FUN_002e415c(param_1,lVar3,param_3);
    if (param_2 == lVar3) {
      uVar4 = *(undefined8 *)(param_1 + 0x38);
      iVar1 = *(int *)(param_1 + 0x1c);
      lVar2 = FUN_002e449c(param_1,lVar3,param_3);
      if (lVar2 == lVar3) {
        return lVar3;
      }
      param_2 = FUN_002e46cc(param_1,lVar2,param_3,uVar4,iVar1 + 1,*(int *)(param_1 + 0x1c) + 1);
    }
  } while (param_2 != lVar3);
  return lVar3;
}


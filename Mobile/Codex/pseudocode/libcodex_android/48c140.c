// function: FUN_0048c140
// address: 0x48c140
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0048c140(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  iVar1 = *(int *)(param_2 + 8);
  do {
    while( true ) {
      if ((param_2 != 0) && (iVar1 == DAT_00880d58)) {
        FUN_00483c28(param_1 + 0x10,param_2 + 0x20);
        return;
      }
      if ((iVar1 != DAT_00880d08 && iVar1 != DAT_00880df8) && iVar1 != DAT_00880e28) break;
      param_2 = *(long *)(param_2 + 0x20);
      iVar1 = *(int *)(param_2 + 8);
    }
    if (iVar1 == DAT_00880e08) {
      lVar3 = 0x40;
      lVar2 = 0x30;
    }
    else {
      if ((iVar1 != DAT_00880de8) || ((*(uint *)(param_2 + 0x1c) & 0xfffffffe) != 0xe)) {
        return;
      }
      lVar3 = 0x28;
      lVar2 = 0x20;
    }
    FUN_0048c140(param_1,*(undefined8 *)(param_2 + lVar2));
    param_2 = *(long *)(param_2 + lVar3);
    iVar1 = *(int *)(param_2 + 8);
  } while( true );
}


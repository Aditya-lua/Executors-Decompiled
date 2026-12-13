// function: FUN_005b8b44
// address: 0x5b8b44
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005b8b44(long param_1,long param_2,uint param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  bVar2 = *(byte *)(param_1 + 0x41) | *(byte *)(param_1 + 0x43);
  if (param_2 == 0) {
    if ((bVar2 & 1) == 0) {
      FUN_005b61c0(param_1,&DAT_0014efe2,3);
      return;
    }
  }
  else if ((bVar2 & 1) == 0) {
    if (0xff < *(uint *)(param_1 + 0x3c)) {
      *(undefined1 *)(param_1 + 0x41) = 1;
      return;
    }
    iVar1 = *(int *)(param_2 + 8);
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) + 1;
    if (iVar1 == DAT_00880fa8) {
      uVar3 = 0;
    }
    else if (iVar1 == DAT_00880fd8) {
      uVar3 = 1;
    }
    else {
      uVar3 = 2;
      if (iVar1 != DAT_00880fe8) {
        uVar3 = 4;
      }
    }
    if ((iVar1 == DAT_00881048) || (param_3 <= uVar3)) {
      FUN_005b8c70();
    }
    else {
      FUN_005b61c0(param_1,&DAT_00151d81,1);
      FUN_005b8c70(param_1,param_2);
      FUN_005b61c0(param_1,&DAT_0014fd04,1);
    }
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
  }
  return;
}


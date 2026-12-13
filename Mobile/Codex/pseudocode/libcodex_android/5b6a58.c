// function: FUN_005b6a58
// address: 0x5b6a58
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined * FUN_005b6a58(undefined *param_1,long param_2,uint param_3,byte param_4)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  
  if (*(char **)(param_1 + 0x10) != (char *)0x0) {
    if (*(uint *)(param_1 + 0x18) < 2) {
      *(undefined4 *)(param_1 + 0x18) = 0x100;
      if (**(char **)(param_1 + 0x10) == '\x01') {
        uVar4 = FUN_0085b1e0(1);
        uVar2 = FUN_0085b3c8(uVar4,&PTR_PTR_0086f068,0);
        if (uVar2 < 8) {
          return &DAT_00174aa0 + *(int *)(&DAT_00174aa0 + (ulong)uVar2 * 4);
        }
        return &DAT_0015402a;
      }
    }
    else {
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) - 1;
    }
  }
  if (param_2 == 0) {
    if (((param_1[0x41] | param_1[0x43]) & 1) == 0) {
      puVar3 = (undefined *)FUN_005b61c0(param_1,&DAT_0014a6c1,3);
      return puVar3;
    }
    return param_1;
  }
  if (((param_1[0x41] | param_1[0x43]) & 1) != 0) {
    return param_1;
  }
  if (0xff < *(uint *)(param_1 + 0x3c)) {
    param_1[0x41] = 1;
    return param_1;
  }
  iVar1 = *(int *)(param_2 + 8);
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) + 1;
  if (iVar1 == DAT_00880de8) {
    if (*(uint *)(param_2 + 0x1c) < 0x10) {
      uVar2 = *(uint *)(&DAT_00174ac0 + (ulong)*(uint *)(param_2 + 0x1c) * 4);
      goto LAB_005b6b48;
    }
  }
  else if (iVar1 != DAT_00880e08) {
    if (iVar1 == DAT_00880dd8) {
      uVar2 = 8;
    }
    else if (iVar1 == DAT_00880df8) {
      uVar2 = 0xb;
    }
    else {
      uVar2 = 0xc;
      if ((iVar1 == DAT_00880d38) && (uVar2 = 8, -1 < *(long *)(param_2 + 0x20))) {
        uVar2 = 0xc;
      }
    }
    goto LAB_005b6b48;
  }
  uVar2 = 0;
LAB_005b6b48:
  if ((iVar1 == DAT_00880d08) || ((param_3 <= uVar2 && ((param_4 & uVar2 == param_3) == 0)))) {
    puVar3 = (undefined *)FUN_005bc634();
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
    return puVar3;
  }
  FUN_005b61c0(param_1,&DAT_00151d81,1);
  FUN_005bc634(param_1,param_2);
  puVar3 = (undefined *)FUN_005b61c0(param_1,&DAT_0014fd04,1);
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
  return puVar3;
}


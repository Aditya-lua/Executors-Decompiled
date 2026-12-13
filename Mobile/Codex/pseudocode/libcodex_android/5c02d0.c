// function: FUN_005c02d0
// address: 0x5c02d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005c02d0(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  
  uVar1 = param_1[1];
  lVar3 = *(long *)(*(long *)(*(long *)*param_1 + 0x38) + param_2 * 8);
  if ((((param_2 + 1 == *(long *)(*(long *)*param_1 + 0x40)) || (lVar3 == 0)) ||
      (*(int *)(lVar3 + 8) != DAT_00880d08)) ||
     ((lVar2 = *(long *)(lVar3 + 0x20), lVar2 == 0 ||
      (*(int *)(lVar2 + 8) != DAT_00880d88 && *(int *)(lVar2 + 8) != DAT_00880d78)))) {
    lVar2 = lVar3;
  }
  FUN_005b6a58(uVar1,lVar2,0,0);
  if (param_2 + 1 == *(long *)(*(long *)*param_1 + 0x40)) {
    return;
  }
  FUN_005b61c0(uVar1,&DAT_0014f874,1);
  return;
}


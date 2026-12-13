// function: FUN_005bfed4
// address: 0x5bfed4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005bfed4(undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if (param_2 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = param_2;
    do {
      iVar1 = *(int *)(lVar2 + 8);
      if (iVar1 != DAT_00880d08) {
        if ((((iVar1 == DAT_00880d58) || (iVar1 == DAT_00880d68)) || (iVar1 == DAT_00880d88)) ||
           (((iVar1 == DAT_00880d98 || (iVar1 == DAT_00880da8)) || (iVar1 == DAT_00880e28))))
        goto LAB_005bff94;
        break;
      }
      lVar2 = *(long *)(lVar2 + 0x20);
    } while (lVar2 != 0);
    iVar1 = *(int *)(param_2 + 8);
    lVar2 = param_2;
LAB_005bff94:
    if (((iVar1 == DAT_00880d08) || (iVar1 == DAT_00880d58)) ||
       (((iVar1 == DAT_00880d68 ||
         (((iVar1 == DAT_00880d88 || (iVar1 == DAT_00880d98)) || (iVar1 == DAT_00880da8)))) ||
        (iVar1 == DAT_00880e28)))) {
      FUN_005b6a58(param_1,lVar2,0,0);
      return;
    }
  }
  FUN_005b61c0(param_1,&DAT_00151d81,1);
  FUN_005b6a58(param_1,lVar2,0,0);
  FUN_005b61c0(param_1,&DAT_0014fd04,1);
  return;
}


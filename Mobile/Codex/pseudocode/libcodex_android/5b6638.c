// function: FUN_005b6638
// address: 0x5b6638
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_005b6638(long param_1)

{
  int iVar1;
  long lVar2;
  
  do {
    if (param_1 == 0) {
      return false;
    }
    lVar2 = param_1;
    do {
      iVar1 = *(int *)(lVar2 + 8);
      if (iVar1 != DAT_00880d08) {
        if (((((iVar1 == DAT_00880d58) || (iVar1 == DAT_00880d68)) || (iVar1 == DAT_00880d88)) ||
            ((iVar1 == DAT_00880d98 || (iVar1 == DAT_00880da8)))) || (iVar1 == DAT_00880e28)) {
          param_1 = lVar2;
        }
        break;
      }
      lVar2 = *(long *)(lVar2 + 0x20);
    } while (lVar2 != 0);
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == DAT_00880d08) {
      return true;
    }
    if (((iVar1 != DAT_00880d88) && (iVar1 != DAT_00880d98)) &&
       ((iVar1 != DAT_00880da8 && (iVar1 != DAT_00880e28)))) {
      return iVar1 != DAT_00880d58 && iVar1 != DAT_00880d68;
    }
    param_1 = *(long *)(param_1 + 0x20);
  } while( true );
}


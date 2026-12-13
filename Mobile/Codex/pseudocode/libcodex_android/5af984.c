// function: FUN_005af984
// address: 0x5af984
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005af984(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 == DAT_00880e48 || iVar1 == DAT_00880e58) || iVar1 == DAT_00880e68) {
LAB_005af9d0:
    FUN_005afbbc(*(undefined8 *)(param_1 + 0x20),param_2);
    return;
  }
  if (iVar1 == DAT_00880e98) {
    if (*(long *)(param_1 + 0x28) != 0) {
      lVar4 = *(long *)(param_1 + 0x28) << 3;
      puVar3 = *(undefined8 **)(param_1 + 0x20);
      do {
        FUN_005afbbc(*puVar3,param_2);
        lVar4 = lVar4 + -8;
        puVar3 = puVar3 + 1;
      } while (lVar4 != 0);
    }
  }
  else {
    if (iVar1 == DAT_00880ea8) goto LAB_005af9d0;
    if (iVar1 == DAT_00880eb8) {
      if (*(long *)(param_1 + 0x38) != 0) {
        lVar4 = *(long *)(param_1 + 0x38) << 3;
        puVar3 = *(undefined8 **)(param_1 + 0x30);
        do {
          FUN_005afbbc(*puVar3,param_2);
          lVar4 = lVar4 + -8;
          puVar3 = puVar3 + 1;
        } while (lVar4 != 0);
      }
    }
    else {
      if (iVar1 == DAT_00880ec8) {
        FUN_005afbbc(*(undefined8 *)(param_1 + 0x28),param_2);
        lVar2 = 0x38;
        lVar4 = 0x30;
LAB_005afab8:
        FUN_005afbbc(*(undefined8 *)(param_1 + lVar4),param_2);
        FUN_005afbbc(*(undefined8 *)(param_1 + lVar2),param_2);
        return;
      }
      if (iVar1 == DAT_00880ed8) {
        if (*(long *)(param_1 + 0x38) != 0) {
          lVar4 = *(long *)(param_1 + 0x38) << 3;
          puVar3 = *(undefined8 **)(param_1 + 0x30);
          do {
            FUN_005afbbc(*puVar3,param_2);
            lVar4 = lVar4 + -8;
            puVar3 = puVar3 + 1;
          } while (lVar4 != 0);
        }
      }
      else if (iVar1 == DAT_00880ee8) {
        if (*(long *)(param_1 + 0x28) != 0) {
          lVar4 = *(long *)(param_1 + 0x28) << 3;
          puVar3 = *(undefined8 **)(param_1 + 0x20);
          do {
            FUN_005afbbc(*puVar3,param_2);
            lVar4 = lVar4 + -8;
            puVar3 = puVar3 + 1;
          } while (lVar4 != 0);
        }
        if (*(long *)(param_1 + 0x38) != 0) {
          lVar4 = *(long *)(param_1 + 0x38) << 3;
          puVar3 = *(undefined8 **)(param_1 + 0x30);
          do {
            FUN_005afbbc(*puVar3,param_2);
            lVar4 = lVar4 + -8;
            puVar3 = puVar3 + 1;
          } while (lVar4 != 0);
        }
      }
      else {
        if (iVar1 == DAT_00880ef8) {
          lVar2 = 0x30;
          lVar4 = 0x28;
          goto LAB_005afab8;
        }
        if (iVar1 == DAT_00880f08) goto LAB_005af9d0;
      }
    }
  }
  return;
}


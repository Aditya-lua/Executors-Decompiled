// function: FUN_005a65e8
// address: 0x5a65e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a65e8(long param_1,long *param_2,ulong param_3,undefined1 *param_4)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  
  if (param_1 == 0) {
    return;
  }
  do {
    if (0x180 < param_3) {
      *param_4 = 1;
      return;
    }
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == DAT_00880d58) {
      if (*(long *)(param_1 + 0x20) != *param_2) {
        return;
      }
      plVar2 = (long *)param_2[3];
      lVar4 = *plVar2;
      *(long *)param_2[1] = *(long *)param_2[1] + 1;
      if (lVar4 == 0) {
        *plVar2 = param_1;
        return;
      }
      return;
    }
    if (iVar1 == DAT_00880d08) {
LAB_005a6684:
      plVar2 = (long *)(param_1 + 0x20);
    }
    else {
      if (iVar1 == DAT_00880d88) {
        FUN_005a65e8(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1,param_4);
        if (*(long *)(param_1 + 0x40) == 0) {
          return;
        }
        lVar4 = *(long *)(param_1 + 0x40) << 3;
        puVar3 = *(undefined8 **)(param_1 + 0x38);
        do {
          FUN_005a65e8(*puVar3,param_2,param_3 + 1,param_4);
          lVar4 = lVar4 + -8;
          puVar3 = puVar3 + 1;
        } while (lVar4 != 0);
        return;
      }
      if (iVar1 == DAT_00880d98) goto LAB_005a6684;
      if (iVar1 != DAT_00880da8) {
        if (iVar1 == DAT_00880db8) {
          FUN_005a6564(*(undefined8 *)(param_1 + 0x90),param_2,param_3 + 1,param_4);
          return;
        }
        if (iVar1 == DAT_00880dc8) {
          if (*(long *)(param_1 + 0x28) == 0) {
            return;
          }
          lVar4 = *(long *)(param_1 + 0x28) * 0x18;
          puVar3 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
          do {
            FUN_005a65e8(puVar3[-1],param_2,param_3 + 1,param_4);
            FUN_005a65e8(*puVar3,param_2,param_3 + 1,param_4);
            lVar4 = lVar4 + -0x18;
            puVar3 = puVar3 + 3;
          } while (lVar4 != 0);
          return;
        }
        if (iVar1 != DAT_00880dd8) {
          if (iVar1 == DAT_00880de8) goto LAB_005a66a4;
          if (iVar1 != DAT_00880df8) {
            if (iVar1 == DAT_00880e08) {
              FUN_005a65e8(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1,param_4);
              FUN_005a65e8(*(undefined8 *)(param_1 + 0x30),param_2,param_3 + 1,param_4);
              plVar2 = (long *)(param_1 + 0x40);
              goto LAB_005a6688;
            }
            if (iVar1 == DAT_00880e18) {
              if (*(long *)(param_1 + 0x38) == 0) {
                return;
              }
              lVar4 = *(long *)(param_1 + 0x38) << 3;
              puVar3 = *(undefined8 **)(param_1 + 0x30);
              do {
                FUN_005a65e8(*puVar3,param_2,param_3 + 1,param_4);
                lVar4 = lVar4 + -8;
                puVar3 = puVar3 + 1;
              } while (lVar4 != 0);
              return;
            }
            if (iVar1 != DAT_00880e28) {
              return;
            }
          }
        }
        goto LAB_005a6684;
      }
LAB_005a66a4:
      FUN_005a65e8(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1,param_4);
      plVar2 = (long *)(param_1 + 0x28);
    }
LAB_005a6688:
    param_1 = *plVar2;
    param_3 = param_3 + 1;
    if (param_1 == 0) {
      return;
    }
  } while( true );
}


// function: FUN_0058d5b0
// address: 0x58d5b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0058d5b0(long param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  
  if ((param_1 == 0) || (0x180 < param_4)) {
    return;
  }
  do {
    param_4 = param_4 + 1;
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == DAT_00880db8) {
      lVar4 = *(long *)(param_1 + 0x60);
      if (*(long *)(param_1 + 0x50) != 0) {
        lVar4 = lVar4 + 1;
      }
      FUN_005866cc(*(undefined8 *)(param_1 + 0x90),lVar4,0,param_2,param_3,param_4);
      return;
    }
    if (iVar1 == DAT_00880d08) {
LAB_0058d648:
      plVar2 = (long *)(param_1 + 0x20);
    }
    else {
      if (iVar1 == DAT_00880d88) {
        FUN_0058d5b0(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4);
        if (*(long *)(param_1 + 0x40) == 0) {
          return;
        }
        lVar4 = *(long *)(param_1 + 0x40) << 3;
        puVar3 = *(undefined8 **)(param_1 + 0x38);
        do {
          FUN_0058d5b0(*puVar3,param_2,param_3,param_4);
          lVar4 = lVar4 + -8;
          puVar3 = puVar3 + 1;
        } while (lVar4 != 0);
        return;
      }
      if (iVar1 == DAT_00880d98) goto LAB_0058d648;
      if (iVar1 != DAT_00880da8) {
        if (iVar1 == DAT_00880dc8) {
          if (*(long *)(param_1 + 0x28) == 0) {
            return;
          }
          lVar4 = *(long *)(param_1 + 0x28) * 0x18;
          puVar3 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
          do {
            FUN_0058d5b0(puVar3[-1],param_2,param_3,param_4);
            FUN_0058d5b0(*puVar3,param_2,param_3,param_4);
            lVar4 = lVar4 + -0x18;
            puVar3 = puVar3 + 3;
          } while (lVar4 != 0);
          return;
        }
        if (iVar1 != DAT_00880dd8) {
          if (iVar1 == DAT_00880de8) goto LAB_0058d674;
          if (iVar1 != DAT_00880df8) {
            if (iVar1 == DAT_00880e08) {
              FUN_0058d5b0(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4);
              FUN_0058d5b0(*(undefined8 *)(param_1 + 0x30),param_2,param_3,param_4);
              plVar2 = (long *)(param_1 + 0x40);
              goto LAB_0058d650;
            }
            if (iVar1 == DAT_00880e18) {
              if (*(long *)(param_1 + 0x38) == 0) {
                return;
              }
              lVar4 = *(long *)(param_1 + 0x38) << 3;
              puVar3 = *(undefined8 **)(param_1 + 0x30);
              do {
                FUN_0058d5b0(*puVar3,param_2,param_3,param_4);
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
        goto LAB_0058d648;
      }
LAB_0058d674:
      FUN_0058d5b0(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4);
      plVar2 = (long *)(param_1 + 0x28);
    }
LAB_0058d650:
    param_1 = *plVar2;
    if (param_1 == 0) {
      return;
    }
    if (0x180 < param_4) {
      return;
    }
  } while( true );
}


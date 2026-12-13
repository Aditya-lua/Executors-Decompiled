// function: FUN_0058defc
// address: 0x58defc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0058defc(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  
  if (param_1 == 0) {
    return;
  }
  do {
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == DAT_00880db8) {
      FUN_0058e1fc(param_1,param_2,param_3,param_4,param_5,param_6);
      return;
    }
    if (iVar1 == DAT_00880d08) {
LAB_0058df70:
      param_1 = *(long *)(param_1 + 0x20);
    }
    else {
      if (iVar1 == DAT_00880d88) {
        FUN_0058defc(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4,param_5,param_6);
        if (*(long *)(param_1 + 0x40) == 0) {
          return;
        }
        lVar2 = *(long *)(param_1 + 0x40) << 3;
        puVar3 = *(undefined8 **)(param_1 + 0x38);
        do {
          FUN_0058defc(*puVar3,param_2,param_3,param_4,param_5,param_6);
          lVar2 = lVar2 + -8;
          puVar3 = puVar3 + 1;
        } while (lVar2 != 0);
        return;
      }
      if (iVar1 == DAT_00880d98) goto LAB_0058df70;
      if (iVar1 != DAT_00880da8) {
        if (iVar1 == DAT_00880dc8) {
          if (*(long *)(param_1 + 0x28) == 0) {
            return;
          }
          lVar2 = *(long *)(param_1 + 0x28) * 0x18;
          puVar3 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
          do {
            FUN_0058defc(puVar3[-1],param_2,param_3,param_4,param_5,param_6);
            FUN_0058defc(*puVar3,param_2,param_3,param_4,param_5,param_6);
            lVar2 = lVar2 + -0x18;
            puVar3 = puVar3 + 3;
          } while (lVar2 != 0);
          return;
        }
        if (iVar1 != DAT_00880dd8) {
          if (iVar1 == DAT_00880de8) goto LAB_0058dfbc;
          if (iVar1 != DAT_00880df8) {
            if (iVar1 == DAT_00880e08) {
              FUN_0058defc(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4,param_5,param_6);
              lVar2 = 0x30;
              lVar4 = 0x40;
              goto LAB_0058dfc4;
            }
            if (iVar1 == DAT_00880e18) {
              if (*(long *)(param_1 + 0x38) == 0) {
                return;
              }
              lVar2 = *(long *)(param_1 + 0x38) << 3;
              puVar3 = *(undefined8 **)(param_1 + 0x30);
              do {
                FUN_0058defc(*puVar3,param_2,param_3,param_4,param_5,param_6);
                lVar2 = lVar2 + -8;
                puVar3 = puVar3 + 1;
              } while (lVar2 != 0);
              return;
            }
            if (iVar1 != DAT_00880e28) {
              return;
            }
          }
        }
        goto LAB_0058df70;
      }
LAB_0058dfbc:
      lVar2 = 0x20;
      lVar4 = 0x28;
LAB_0058dfc4:
      FUN_0058defc(*(undefined8 *)(param_1 + lVar2),param_2,param_3,param_4,param_5,param_6);
      param_1 = *(long *)(param_1 + lVar4);
    }
    if (param_1 == 0) {
      return;
    }
  } while( true );
}


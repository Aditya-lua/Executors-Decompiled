// function: FUN_00586318
// address: 0x586318
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00586318(long param_1,undefined8 *param_2,uint param_3,ulong param_4,undefined1 *param_5)

{
  int iVar1;
  long *plVar2;
  byte bVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  
  if (param_1 == 0) {
    return;
  }
  do {
    if (0x180 < param_4) {
      *param_5 = 1;
      return;
    }
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == DAT_00880d58) {
      plVar2 = (long *)FUN_005857cc(*param_2,param_1 + 0x20);
      lVar4 = *plVar2;
      *plVar2 = lVar4 + 1;
      lVar6 = param_1;
      if (lVar4 != 0) {
        lVar6 = 0;
      }
      plVar2[3] = lVar6;
      if ((*(byte *)(plVar2 + 2) & 1) == 0) {
        bVar3 = *(byte *)(param_1 + 0x28);
      }
      else {
        bVar3 = 1;
      }
      *(byte *)(plVar2 + 2) = bVar3 & 1;
      return;
    }
    if (iVar1 == DAT_00880d08) {
LAB_005863b0:
      plVar2 = (long *)(param_1 + 0x20);
    }
    else {
      if (iVar1 == DAT_00880d88) {
        FUN_00586318(*(undefined8 *)(param_1 + 0x20),param_2,param_3 & 1,param_4 + 1,param_5);
        if (*(long *)(param_1 + 0x40) == 0) {
          return;
        }
        lVar6 = *(long *)(param_1 + 0x40) << 3;
        puVar5 = *(undefined8 **)(param_1 + 0x38);
        do {
          FUN_00586318(*puVar5,param_2,param_3 & 1,param_4 + 1,param_5);
          lVar6 = lVar6 + -8;
          puVar5 = puVar5 + 1;
        } while (lVar6 != 0);
        return;
      }
      if (iVar1 == DAT_00880d98) goto LAB_005863b0;
      if (iVar1 != DAT_00880da8) {
        if (iVar1 == DAT_00880db8) {
          if ((param_3 & 1) == 0) {
            return;
          }
          FUN_00583ba0(*(undefined8 *)(param_1 + 0x90),param_2,1,param_4 + 1,param_5);
          return;
        }
        if (iVar1 == DAT_00880dc8) {
          if (*(long *)(param_1 + 0x28) == 0) {
            return;
          }
          lVar6 = *(long *)(param_1 + 0x28) * 0x18;
          puVar5 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
          do {
            FUN_00586318(puVar5[-1],param_2,param_3 & 1,param_4 + 1,param_5);
            FUN_00586318(*puVar5,param_2,param_3 & 1,param_4 + 1,param_5);
            lVar6 = lVar6 + -0x18;
            puVar5 = puVar5 + 3;
          } while (lVar6 != 0);
          return;
        }
        if (iVar1 != DAT_00880dd8) {
          if (iVar1 == DAT_00880de8) goto LAB_005863d0;
          if (iVar1 != DAT_00880df8) {
            if (iVar1 == DAT_00880e08) {
              FUN_00586318(*(undefined8 *)(param_1 + 0x20),param_2,param_3 & 1,param_4 + 1,param_5);
              FUN_00586318(*(undefined8 *)(param_1 + 0x30),param_2,param_3 & 1,param_4 + 1,param_5);
              plVar2 = (long *)(param_1 + 0x40);
              goto LAB_005863b4;
            }
            if (iVar1 == DAT_00880e18) {
              if (*(long *)(param_1 + 0x38) == 0) {
                return;
              }
              lVar6 = *(long *)(param_1 + 0x38) << 3;
              puVar5 = *(undefined8 **)(param_1 + 0x30);
              do {
                FUN_00586318(*puVar5,param_2,param_3 & 1,param_4 + 1,param_5);
                lVar6 = lVar6 + -8;
                puVar5 = puVar5 + 1;
              } while (lVar6 != 0);
              return;
            }
            if (iVar1 != DAT_00880e28) {
              return;
            }
          }
        }
        goto LAB_005863b0;
      }
LAB_005863d0:
      FUN_00586318(*(undefined8 *)(param_1 + 0x20),param_2,param_3 & 1,param_4 + 1,param_5);
      plVar2 = (long *)(param_1 + 0x28);
    }
LAB_005863b4:
    param_1 = *plVar2;
    param_4 = param_4 + 1;
    if (param_1 == 0) {
      return;
    }
  } while( true );
}


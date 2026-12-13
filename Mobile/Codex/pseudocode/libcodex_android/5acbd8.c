// function: FUN_005acbd8
// address: 0x5acbd8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005acbd8(long param_1,undefined8 *param_2)

{
  int iVar1;
  ulong uVar2;
  byte bVar3;
  undefined8 *puVar4;
  long lVar5;
  
  if (param_1 == 0) {
    return;
  }
  do {
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == DAT_00880db8) {
      uVar2 = FUN_005abb64(*(undefined8 *)(param_1 + 0x90),param_2[1],param_2[2],
                           *(long *)param_2[3] + 1);
      if ((uVar2 & 1) == 0) {
        bVar3 = *(byte *)*param_2;
      }
      else {
        bVar3 = 1;
      }
      *(byte *)*param_2 = bVar3 & 1;
      return;
    }
    if (iVar1 == DAT_00880d08) {
LAB_005acc3c:
      param_1 = *(long *)(param_1 + 0x20);
    }
    else {
      if (iVar1 == DAT_00880d88) {
        FUN_005acbd8(*(undefined8 *)(param_1 + 0x20),param_2);
        if (*(long *)(param_1 + 0x40) == 0) {
          return;
        }
        lVar5 = *(long *)(param_1 + 0x40) << 3;
        puVar4 = *(undefined8 **)(param_1 + 0x38);
        do {
          FUN_005acbd8(*puVar4,param_2);
          lVar5 = lVar5 + -8;
          puVar4 = puVar4 + 1;
        } while (lVar5 != 0);
        return;
      }
      if (iVar1 == DAT_00880d98) goto LAB_005acc3c;
      if (iVar1 != DAT_00880da8) {
        if (iVar1 == DAT_00880dc8) {
          if (*(long *)(param_1 + 0x28) == 0) {
            return;
          }
          lVar5 = *(long *)(param_1 + 0x28) * 0x18;
          puVar4 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
          do {
            FUN_005acbd8(puVar4[-1],param_2);
            FUN_005acbd8(*puVar4,param_2);
            lVar5 = lVar5 + -0x18;
            puVar4 = puVar4 + 3;
          } while (lVar5 != 0);
          return;
        }
        if (iVar1 != DAT_00880dd8) {
          if (iVar1 == DAT_00880de8) goto LAB_005acc88;
          if (iVar1 != DAT_00880df8) {
            if (iVar1 == DAT_00880e08) {
              FUN_005acbd8(*(undefined8 *)(param_1 + 0x20),param_2);
              FUN_005acbd8(*(undefined8 *)(param_1 + 0x30),param_2);
              param_1 = *(long *)(param_1 + 0x40);
              goto joined_r0x005acca0;
            }
            if (iVar1 == DAT_00880e18) {
              if (*(long *)(param_1 + 0x38) == 0) {
                return;
              }
              lVar5 = *(long *)(param_1 + 0x38) << 3;
              puVar4 = *(undefined8 **)(param_1 + 0x30);
              do {
                FUN_005acbd8(*puVar4,param_2);
                lVar5 = lVar5 + -8;
                puVar4 = puVar4 + 1;
              } while (lVar5 != 0);
              return;
            }
            if (iVar1 != DAT_00880e28) {
              return;
            }
          }
        }
        goto LAB_005acc3c;
      }
LAB_005acc88:
      FUN_005acbd8(*(undefined8 *)(param_1 + 0x20),param_2);
      param_1 = *(long *)(param_1 + 0x28);
    }
joined_r0x005acca0:
    if (param_1 == 0) {
      return;
    }
  } while( true );
}


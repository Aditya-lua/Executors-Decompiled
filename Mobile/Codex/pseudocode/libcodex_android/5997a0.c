// function: FUN_005997a0
// address: 0x5997a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_005997a0(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  
  while (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == DAT_00880d58) {
      if (*(long *)(param_1 + 0x20) == param_2) {
        *(undefined8 *)(param_1 + 0x20) = param_3;
        bVar2 = 1;
        *(undefined1 *)(param_1 + 0x28) = 0;
        goto LAB_00599a28;
      }
      break;
    }
    if (iVar1 == DAT_00880d08) {
      param_1 = *(long *)(param_1 + 0x20);
    }
    else {
      if (iVar1 == DAT_00880d88) {
        uVar3 = FUN_005997a0(*(undefined8 *)(param_1 + 0x20),param_2,param_3);
        if ((uVar3 & 1) == 0) goto LAB_00599a24;
        if (*(long *)(param_1 + 0x40) != 0) {
          lVar4 = *(long *)(param_1 + 0x40) * 8;
          puVar5 = *(undefined8 **)(param_1 + 0x38);
          goto LAB_005999a0;
        }
        break;
      }
      if (iVar1 == DAT_00880d98) {
        param_1 = *(long *)(param_1 + 0x20);
      }
      else if (iVar1 == DAT_00880da8) {
        uVar3 = FUN_005997a0(*(undefined8 *)(param_1 + 0x20),param_2,param_3);
        if ((uVar3 & 1) == 0) goto LAB_00599a24;
        param_1 = *(long *)(param_1 + 0x28);
      }
      else {
        if (iVar1 == DAT_00880db8) goto LAB_00599a24;
        if (iVar1 == DAT_00880dc8) {
          if (*(long *)(param_1 + 0x28) != 0) {
            lVar4 = *(long *)(param_1 + 0x28) * 0x18;
            puVar5 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
            goto LAB_005999ec;
          }
          break;
        }
        if (iVar1 == DAT_00880dd8) {
          param_1 = *(long *)(param_1 + 0x20);
        }
        else if (iVar1 == DAT_00880de8) {
          uVar3 = FUN_005997a0(*(undefined8 *)(param_1 + 0x20),param_2,param_3);
          if ((uVar3 & 1) == 0) goto LAB_00599a24;
          param_1 = *(long *)(param_1 + 0x28);
        }
        else if (iVar1 == DAT_00880df8) {
          param_1 = *(long *)(param_1 + 0x20);
        }
        else if (iVar1 == DAT_00880e08) {
          uVar3 = FUN_005997a0(*(undefined8 *)(param_1 + 0x20),param_2,param_3);
          if (((uVar3 & 1) == 0) ||
             (uVar3 = FUN_005997a0(*(undefined8 *)(param_1 + 0x30),param_2,param_3),
             (uVar3 & 1) == 0)) goto LAB_00599a24;
          param_1 = *(long *)(param_1 + 0x40);
        }
        else {
          if (iVar1 == DAT_00880e18) {
            if (*(long *)(param_1 + 0x38) != 0) {
              lVar4 = *(long *)(param_1 + 0x38) * 8;
              puVar5 = *(undefined8 **)(param_1 + 0x30);
              goto LAB_00599a5c;
            }
            break;
          }
          if (iVar1 != DAT_00880e28) {
            bVar2 = 1;
            if ((((iVar1 != DAT_00880d18) && (iVar1 != DAT_00880d28)) && (iVar1 != DAT_00880d38)) &&
               ((iVar1 != DAT_00880d48 && (iVar1 != DAT_00880d68)))) {
              bVar2 = iVar1 == DAT_00880d78;
            }
            goto LAB_00599a28;
          }
          param_1 = *(long *)(param_1 + 0x20);
        }
      }
    }
  }
  bVar2 = 1;
  goto LAB_00599a28;
  while (puVar5 = puVar5 + 1, lVar4 != 0) {
LAB_005999a0:
    lVar4 = lVar4 + -8;
    bVar2 = FUN_005997a0(*puVar5,param_2,param_3);
    if ((bVar2 & 1) == 0) break;
  }
  goto LAB_00599a28;
  while( true ) {
    uVar3 = FUN_005997a0(*puVar5,param_2,param_3);
    if ((uVar3 & 1) == 0) goto LAB_00599a24;
    lVar4 = lVar4 + -0x18;
    bVar2 = 1;
    puVar5 = puVar5 + 3;
    if (lVar4 == 0) break;
LAB_005999ec:
    uVar3 = FUN_005997a0(puVar5[-1],param_2,param_3);
    if ((uVar3 & 1) == 0) goto LAB_00599a24;
  }
  goto LAB_00599a28;
LAB_00599a24:
  bVar2 = 0;
  goto LAB_00599a28;
  while (puVar5 = puVar5 + 1, lVar4 != 0) {
LAB_00599a5c:
    lVar4 = lVar4 + -8;
    bVar2 = FUN_005997a0(*puVar5,param_2,param_3);
    if ((bVar2 & 1) == 0) break;
  }
LAB_00599a28:
  return bVar2 & 1;
}


// function: FUN_0059c4d0
// address: 0x59c4d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0059c4d0(long param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  
  uVar2 = 0;
  if (param_1 == 0) goto LAB_0059c73c;
LAB_0059c548:
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == DAT_00880db8) {
    uVar3 = FUN_00599d8c(*(undefined8 *)(param_1 + 0x90),*param_2,param_2[1],param_2[2],param_2[3],
                         *(undefined1 *)param_2[4]);
    return uVar3;
  }
  if (iVar1 == DAT_00880d08) goto LAB_0059c53c;
  if (iVar1 == DAT_00880d88) {
    uVar3 = FUN_0059c4d0(*(undefined8 *)(param_1 + 0x20),param_2);
    if ((uVar3 & 1) != 0) goto LAB_0059c680;
    if (*(long *)(param_1 + 0x40) != 0) {
      lVar4 = *(long *)(param_1 + 0x40) * 8;
      puVar5 = *(undefined8 **)(param_1 + 0x38);
      goto LAB_0059c69c;
    }
    goto LAB_0059c738;
  }
  if (iVar1 != DAT_00880d98) {
    if (iVar1 == DAT_00880da8) {
LAB_0059c588:
      uVar3 = FUN_0059c4d0(*(undefined8 *)(param_1 + 0x20),param_2);
      if ((uVar3 & 1) != 0) goto LAB_0059c680;
      lVar4 = 0x28;
      goto LAB_0059c540;
    }
    if (iVar1 == DAT_00880dc8) {
      if (*(long *)(param_1 + 0x28) != 0) {
        lVar4 = *(long *)(param_1 + 0x28) * 0x18;
        puVar5 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
        goto LAB_0059c6d4;
      }
      goto LAB_0059c738;
    }
    if (iVar1 != DAT_00880dd8) {
      if (iVar1 == DAT_00880de8) goto LAB_0059c588;
      if (iVar1 == DAT_00880df8) goto LAB_0059c53c;
      if (iVar1 == DAT_00880e08) {
        uVar3 = FUN_0059c4d0(*(undefined8 *)(param_1 + 0x20),param_2);
        if (((uVar3 & 1) == 0) &&
           (uVar3 = FUN_0059c4d0(*(undefined8 *)(param_1 + 0x30),param_2), (uVar3 & 1) == 0)) {
          lVar4 = 0x40;
          goto LAB_0059c540;
        }
        goto LAB_0059c680;
      }
      if (iVar1 == DAT_00880e18) {
        if (*(long *)(param_1 + 0x38) != 0) {
          lVar4 = *(long *)(param_1 + 0x38) * 8;
          puVar5 = *(undefined8 **)(param_1 + 0x30);
          goto LAB_0059c718;
        }
        goto LAB_0059c738;
      }
      if (iVar1 != DAT_00880e28) goto LAB_0059c738;
    }
  }
LAB_0059c53c:
  lVar4 = 0x20;
LAB_0059c540:
  param_1 = *(long *)(param_1 + lVar4);
  if (param_1 == 0) goto LAB_0059c738;
  goto LAB_0059c548;
  while (puVar5 = puVar5 + 1, lVar4 != 0) {
LAB_0059c69c:
    lVar4 = lVar4 + -8;
    uVar2 = FUN_0059c4d0(*puVar5,param_2);
    if ((uVar2 & 1) != 0) break;
  }
  goto LAB_0059c73c;
  while( true ) {
    uVar3 = FUN_0059c4d0(*puVar5,param_2);
    if ((uVar3 & 1) != 0) goto LAB_0059c680;
    uVar2 = 0;
    lVar4 = lVar4 + -0x18;
    puVar5 = puVar5 + 3;
    if (lVar4 == 0) break;
LAB_0059c6d4:
    uVar3 = FUN_0059c4d0(puVar5[-1],param_2);
    if ((uVar3 & 1) != 0) goto LAB_0059c680;
  }
  goto LAB_0059c73c;
LAB_0059c680:
  uVar2 = 1;
  goto LAB_0059c73c;
LAB_0059c738:
  uVar2 = 0;
  goto LAB_0059c73c;
  while (puVar5 = puVar5 + 1, lVar4 != 0) {
LAB_0059c718:
    lVar4 = lVar4 + -8;
    uVar2 = FUN_0059c4d0(*puVar5,param_2);
    if ((uVar2 & 1) != 0) break;
  }
LAB_0059c73c:
  return (ulong)(uVar2 & 1);
}


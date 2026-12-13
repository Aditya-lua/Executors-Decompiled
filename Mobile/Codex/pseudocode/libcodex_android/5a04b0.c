// function: FUN_005a04b0
// address: 0x5a04b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_005a04b0(long param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  
  uVar2 = 0;
  if (param_1 == 0) goto LAB_005a071c;
LAB_005a0528:
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == DAT_00880db8) {
    uVar3 = FUN_0059c75c(*(undefined8 *)(param_1 + 0x90),*param_2,param_2[1],param_2[2],param_2[3],
                         *(undefined1 *)param_2[4]);
    return uVar3;
  }
  if (iVar1 == DAT_00880d08) goto LAB_005a051c;
  if (iVar1 == DAT_00880d88) {
    uVar3 = FUN_005a04b0(*(undefined8 *)(param_1 + 0x20),param_2);
    if ((uVar3 & 1) != 0) goto LAB_005a0660;
    if (*(long *)(param_1 + 0x40) != 0) {
      lVar4 = *(long *)(param_1 + 0x40) * 8;
      puVar5 = *(undefined8 **)(param_1 + 0x38);
      goto LAB_005a067c;
    }
    goto LAB_005a0718;
  }
  if (iVar1 != DAT_00880d98) {
    if (iVar1 == DAT_00880da8) {
LAB_005a0568:
      uVar3 = FUN_005a04b0(*(undefined8 *)(param_1 + 0x20),param_2);
      if ((uVar3 & 1) != 0) goto LAB_005a0660;
      lVar4 = 0x28;
      goto LAB_005a0520;
    }
    if (iVar1 == DAT_00880dc8) {
      if (*(long *)(param_1 + 0x28) != 0) {
        lVar4 = *(long *)(param_1 + 0x28) * 0x18;
        puVar5 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
        goto LAB_005a06b4;
      }
      goto LAB_005a0718;
    }
    if (iVar1 != DAT_00880dd8) {
      if (iVar1 == DAT_00880de8) goto LAB_005a0568;
      if (iVar1 == DAT_00880df8) goto LAB_005a051c;
      if (iVar1 == DAT_00880e08) {
        uVar3 = FUN_005a04b0(*(undefined8 *)(param_1 + 0x20),param_2);
        if (((uVar3 & 1) == 0) &&
           (uVar3 = FUN_005a04b0(*(undefined8 *)(param_1 + 0x30),param_2), (uVar3 & 1) == 0)) {
          lVar4 = 0x40;
          goto LAB_005a0520;
        }
        goto LAB_005a0660;
      }
      if (iVar1 == DAT_00880e18) {
        if (*(long *)(param_1 + 0x38) != 0) {
          lVar4 = *(long *)(param_1 + 0x38) * 8;
          puVar5 = *(undefined8 **)(param_1 + 0x30);
          goto LAB_005a06f8;
        }
        goto LAB_005a0718;
      }
      if (iVar1 != DAT_00880e28) goto LAB_005a0718;
    }
  }
LAB_005a051c:
  lVar4 = 0x20;
LAB_005a0520:
  param_1 = *(long *)(param_1 + lVar4);
  if (param_1 == 0) goto LAB_005a0718;
  goto LAB_005a0528;
  while (puVar5 = puVar5 + 1, lVar4 != 0) {
LAB_005a067c:
    lVar4 = lVar4 + -8;
    uVar2 = FUN_005a04b0(*puVar5,param_2);
    if ((uVar2 & 1) != 0) break;
  }
  goto LAB_005a071c;
  while( true ) {
    uVar3 = FUN_005a04b0(*puVar5,param_2);
    if ((uVar3 & 1) != 0) goto LAB_005a0660;
    uVar2 = 0;
    lVar4 = lVar4 + -0x18;
    puVar5 = puVar5 + 3;
    if (lVar4 == 0) break;
LAB_005a06b4:
    uVar3 = FUN_005a04b0(puVar5[-1],param_2);
    if ((uVar3 & 1) != 0) goto LAB_005a0660;
  }
  goto LAB_005a071c;
LAB_005a0660:
  uVar2 = 1;
  goto LAB_005a071c;
LAB_005a0718:
  uVar2 = 0;
  goto LAB_005a071c;
  while (puVar5 = puVar5 + 1, lVar4 != 0) {
LAB_005a06f8:
    lVar4 = lVar4 + -8;
    uVar2 = FUN_005a04b0(*puVar5,param_2);
    if ((uVar2 & 1) != 0) break;
  }
LAB_005a071c:
  return (ulong)(uVar2 & 1);
}


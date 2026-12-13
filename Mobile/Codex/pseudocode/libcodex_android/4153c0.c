// function: FUN_004153c0
// address: 0x4153c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_004153c0(long param_1,uint param_2)

{
  undefined8 *puVar1;
  int iVar2;
  byte *pbVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      plVar4 = (long *)FUN_004161e0(param_1);
    }
    else {
      plVar4 = (long *)(*(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10);
    }
  }
  else {
    plVar4 = (long *)(*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10 + -0x10);
    if (*(long **)(param_1 + 0x60) <= plVar4) {
      plVar4 = DAT_008822d0;
    }
  }
  if (*(char *)(*plVar4 + 4) == '\0') {
    lVar6 = *(long *)(param_1 + 0x60);
    puVar1 = (undefined8 *)FUN_004247e4(param_1,*plVar4,lVar6 + -0x20);
    uVar8 = *(undefined8 *)(lVar6 + -0x10);
    puVar1[1] = *(undefined8 *)(lVar6 + -8);
    *puVar1 = uVar8;
    lVar6 = *(long *)(param_1 + 0x60);
    if ((((4 < *(int *)(lVar6 + -4)) && (*(int *)(lVar6 + -4) != 0x7f)) &&
        ((*(byte *)*plVar4 >> 2 & 1) != 0)) && ((**(byte **)(lVar6 + -0x10) & 3) != 0)) {
      puVar1 = (undefined8 *)FUN_0041f084(param_1);
      lVar6 = *(long *)(param_1 + 0x60);
    }
    *(long *)(param_1 + 0x60) = lVar6 + -0x20;
    return puVar1;
  }
  auVar9 = FUN_0041b610(param_1);
  lVar6 = auVar9._0_8_;
  iVar2 = auVar9._8_4_;
  if (iVar2 < 1) {
    if (iVar2 < -9999) {
      plVar4 = (long *)FUN_004161e0(lVar6);
    }
    else {
      plVar4 = (long *)(*(long *)(lVar6 + 0x60) + (long)iVar2 * 0x10);
    }
  }
  else {
    plVar4 = (long *)(*(long *)(lVar6 + 0x58) + (auVar9._8_8_ & 0xffffffff) * 0x10 + -0x10);
    if (*(long **)(lVar6 + 0x60) <= plVar4) {
      plVar4 = DAT_008822d0;
    }
  }
  if (*(char *)(*plVar4 + 4) == '\0') {
    lVar7 = *(long *)(lVar6 + 0x60);
    puVar1 = (undefined8 *)FUN_00425504(lVar6);
    uVar8 = *(undefined8 *)(lVar7 + -0x10);
    puVar1[1] = *(undefined8 *)(lVar7 + -8);
    *puVar1 = uVar8;
    lVar7 = *(long *)(lVar6 + 0x60);
    if (((4 < *(int *)(lVar7 + -4)) && (*(int *)(lVar7 + -4) != 0x7f)) &&
       (((*(byte *)*plVar4 >> 2 & 1) != 0 && ((**(byte **)(lVar7 + -0x10) & 3) != 0)))) {
      puVar1 = (undefined8 *)FUN_0041f084(lVar6);
      lVar7 = *(long *)(lVar6 + 0x60);
    }
    *(long *)(lVar6 + 0x60) = lVar7 + -0x10;
    return puVar1;
  }
  auVar9 = FUN_0041b610(lVar6);
  lVar6 = auVar9._0_8_;
  iVar2 = auVar9._8_4_;
  if (iVar2 < 1) {
    if (iVar2 < -9999) {
      plVar4 = (long *)FUN_004161e0(lVar6);
      plVar5 = *(long **)(lVar6 + 0x60);
      iVar2 = *(int *)((long)plVar5 - 4);
      goto joined_r0x00415648;
    }
    plVar5 = *(long **)(lVar6 + 0x60);
    plVar4 = plVar5 + (long)iVar2 * 2;
    if (*(int *)((long)plVar5 - 4) != 0) goto LAB_004155f4;
LAB_0041564c:
    pbVar3 = (byte *)0x0;
    iVar2 = *(int *)((long)plVar4 + 0xc);
    if (iVar2 != 8) goto LAB_00415604;
LAB_0041565c:
    *(byte **)(*plVar4 + 8) = pbVar3;
  }
  else {
    plVar5 = *(long **)(lVar6 + 0x60);
    plVar4 = (long *)(*(long *)(lVar6 + 0x58) + (auVar9._8_8_ & 0xffffffff) * 0x10 + -0x10);
    if (plVar5 <= plVar4) {
      plVar4 = DAT_008822d0;
    }
    iVar2 = *(int *)((long)plVar5 - 4);
joined_r0x00415648:
    if (iVar2 == 0) goto LAB_0041564c;
LAB_004155f4:
    pbVar3 = (byte *)plVar5[-2];
    iVar2 = *(int *)((long)plVar4 + 0xc);
    if (iVar2 == 8) goto LAB_0041565c;
LAB_00415604:
    if (iVar2 != 6) {
      *(byte **)(*(long *)(lVar6 + 0x48) + (long)iVar2 * 8 + 0x330) = pbVar3;
      goto LAB_00415688;
    }
    if (*(char *)(*plVar4 + 4) != '\0') {
      auVar9 = FUN_0041b610(lVar6);
      lVar6 = auVar9._0_8_;
      iVar2 = auVar9._8_4_;
      if (iVar2 < 1) {
        if (iVar2 < -9999) {
          plVar4 = (long *)FUN_004161e0(lVar6);
          iVar2 = *(int *)((long)plVar4 + 0xc);
        }
        else {
          plVar4 = (long *)(*(long *)(lVar6 + 0x60) + (long)iVar2 * 0x10);
          iVar2 = *(int *)((long)plVar4 + 0xc);
        }
      }
      else {
        plVar4 = (long *)(*(long *)(lVar6 + 0x58) + (auVar9._8_8_ & 0xffffffff) * 0x10 + -0x10);
        if (*(long **)(lVar6 + 0x60) <= plVar4) {
          plVar4 = DAT_008822d0;
        }
        iVar2 = *(int *)((long)plVar4 + 0xc);
      }
      if (iVar2 == 7) {
        lVar7 = 0x10;
      }
      else {
        if (iVar2 != 9) {
          *(long *)(lVar6 + 0x60) = *(long *)(lVar6 + 0x60) + -0x10;
          return (undefined8 *)0x0;
        }
        lVar7 = 0x78;
      }
      pbVar3 = *(byte **)(*(long *)(lVar6 + 0x60) + -0x10);
      *(byte **)(*plVar4 + lVar7) = pbVar3;
      if (((*(byte *)*plVar4 >> 2 & 1) != 0) && ((*pbVar3 & 3) != 0)) {
        FUN_0041ee64(lVar6);
      }
      *(long *)(lVar6 + 0x60) = *(long *)(lVar6 + 0x60) + -0x10;
      return (undefined8 *)0x1;
    }
    *(byte **)(*plVar4 + 0x10) = pbVar3;
  }
  if (((pbVar3 != (byte *)0x0) && ((*(byte *)*plVar4 >> 2 & 1) != 0)) && ((*pbVar3 & 3) != 0)) {
    FUN_0041ee64(lVar6);
  }
LAB_00415688:
  *(long *)(lVar6 + 0x60) = *(long *)(lVar6 + 0x60) + -0x10;
  return (undefined8 *)0x1;
}


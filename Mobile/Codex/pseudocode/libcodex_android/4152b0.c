// function: FUN_004152b0
// address: 0x4152b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_004152b0(long param_1,uint param_2,char *param_3)

{
  size_t sVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int iVar4;
  byte *pbVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      plVar6 = (long *)FUN_004161e0(param_1);
    }
    else {
      plVar6 = (long *)(*(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10);
    }
  }
  else {
    plVar6 = (long *)(*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10 + -0x10);
    if (*(long **)(param_1 + 0x60) <= plVar6) {
      plVar6 = DAT_008822d0;
    }
  }
  lVar8 = *plVar6;
  if (*(char *)(lVar8 + 4) == '\0') {
    lVar9 = *(long *)(param_1 + 0x60);
    sVar1 = strlen(param_3);
    uVar2 = FUN_00423320(param_1,param_3,sVar1);
    puVar3 = (undefined8 *)FUN_00425638(param_1,lVar8,uVar2);
    uVar2 = *(undefined8 *)(lVar9 + -0x10);
    puVar3[1] = *(undefined8 *)(lVar9 + -8);
    *puVar3 = uVar2;
    lVar8 = *(long *)(param_1 + 0x60);
    if ((((4 < *(int *)(lVar8 + -4)) && (*(int *)(lVar8 + -4) != 0x7f)) &&
        ((*(byte *)*plVar6 >> 2 & 1) != 0)) && ((**(byte **)(lVar8 + -0x10) & 3) != 0)) {
      puVar3 = (undefined8 *)FUN_0041f084(param_1);
      lVar8 = *(long *)(param_1 + 0x60);
    }
    *(long *)(param_1 + 0x60) = lVar8 + -0x10;
    return puVar3;
  }
  auVar10 = FUN_0041b610(param_1);
  lVar8 = auVar10._0_8_;
  iVar4 = auVar10._8_4_;
  if (iVar4 < 1) {
    if (iVar4 < -9999) {
      plVar6 = (long *)FUN_004161e0(lVar8);
    }
    else {
      plVar6 = (long *)(*(long *)(lVar8 + 0x60) + (long)iVar4 * 0x10);
    }
  }
  else {
    plVar6 = (long *)(*(long *)(lVar8 + 0x58) + (auVar10._8_8_ & 0xffffffff) * 0x10 + -0x10);
    if (*(long **)(lVar8 + 0x60) <= plVar6) {
      plVar6 = DAT_008822d0;
    }
  }
  if (*(char *)(*plVar6 + 4) == '\0') {
    lVar9 = *(long *)(lVar8 + 0x60);
    puVar3 = (undefined8 *)FUN_004247e4(lVar8,*plVar6,lVar9 + -0x20);
    uVar2 = *(undefined8 *)(lVar9 + -0x10);
    puVar3[1] = *(undefined8 *)(lVar9 + -8);
    *puVar3 = uVar2;
    lVar9 = *(long *)(lVar8 + 0x60);
    if (((4 < *(int *)(lVar9 + -4)) && (*(int *)(lVar9 + -4) != 0x7f)) &&
       (((*(byte *)*plVar6 >> 2 & 1) != 0 && ((**(byte **)(lVar9 + -0x10) & 3) != 0)))) {
      puVar3 = (undefined8 *)FUN_0041f084(lVar8);
      lVar9 = *(long *)(lVar8 + 0x60);
    }
    *(long *)(lVar8 + 0x60) = lVar9 + -0x20;
    return puVar3;
  }
  auVar10 = FUN_0041b610(lVar8);
  lVar8 = auVar10._0_8_;
  iVar4 = auVar10._8_4_;
  if (iVar4 < 1) {
    if (iVar4 < -9999) {
      plVar6 = (long *)FUN_004161e0(lVar8);
    }
    else {
      plVar6 = (long *)(*(long *)(lVar8 + 0x60) + (long)iVar4 * 0x10);
    }
  }
  else {
    plVar6 = (long *)(*(long *)(lVar8 + 0x58) + (auVar10._8_8_ & 0xffffffff) * 0x10 + -0x10);
    if (*(long **)(lVar8 + 0x60) <= plVar6) {
      plVar6 = DAT_008822d0;
    }
  }
  if (*(char *)(*plVar6 + 4) == '\0') {
    lVar9 = *(long *)(lVar8 + 0x60);
    puVar3 = (undefined8 *)FUN_00425504(lVar8);
    uVar2 = *(undefined8 *)(lVar9 + -0x10);
    puVar3[1] = *(undefined8 *)(lVar9 + -8);
    *puVar3 = uVar2;
    lVar9 = *(long *)(lVar8 + 0x60);
    if (((4 < *(int *)(lVar9 + -4)) && (*(int *)(lVar9 + -4) != 0x7f)) &&
       (((*(byte *)*plVar6 >> 2 & 1) != 0 && ((**(byte **)(lVar9 + -0x10) & 3) != 0)))) {
      puVar3 = (undefined8 *)FUN_0041f084(lVar8);
      lVar9 = *(long *)(lVar8 + 0x60);
    }
    *(long *)(lVar8 + 0x60) = lVar9 + -0x10;
    return puVar3;
  }
  auVar10 = FUN_0041b610(lVar8);
  lVar8 = auVar10._0_8_;
  iVar4 = auVar10._8_4_;
  if (iVar4 < 1) {
    if (iVar4 < -9999) {
      plVar6 = (long *)FUN_004161e0(lVar8);
      plVar7 = *(long **)(lVar8 + 0x60);
      iVar4 = *(int *)((long)plVar7 - 4);
      goto joined_r0x00415648;
    }
    plVar7 = *(long **)(lVar8 + 0x60);
    plVar6 = plVar7 + (long)iVar4 * 2;
    if (*(int *)((long)plVar7 - 4) != 0) goto LAB_004155f4;
LAB_0041564c:
    pbVar5 = (byte *)0x0;
    iVar4 = *(int *)((long)plVar6 + 0xc);
    if (iVar4 != 8) goto LAB_00415604;
LAB_0041565c:
    *(byte **)(*plVar6 + 8) = pbVar5;
  }
  else {
    plVar7 = *(long **)(lVar8 + 0x60);
    plVar6 = (long *)(*(long *)(lVar8 + 0x58) + (auVar10._8_8_ & 0xffffffff) * 0x10 + -0x10);
    if (plVar7 <= plVar6) {
      plVar6 = DAT_008822d0;
    }
    iVar4 = *(int *)((long)plVar7 - 4);
joined_r0x00415648:
    if (iVar4 == 0) goto LAB_0041564c;
LAB_004155f4:
    pbVar5 = (byte *)plVar7[-2];
    iVar4 = *(int *)((long)plVar6 + 0xc);
    if (iVar4 == 8) goto LAB_0041565c;
LAB_00415604:
    if (iVar4 != 6) {
      *(byte **)(*(long *)(lVar8 + 0x48) + (long)iVar4 * 8 + 0x330) = pbVar5;
      goto LAB_00415688;
    }
    if (*(char *)(*plVar6 + 4) != '\0') {
      auVar10 = FUN_0041b610(lVar8);
      lVar8 = auVar10._0_8_;
      iVar4 = auVar10._8_4_;
      if (iVar4 < 1) {
        if (iVar4 < -9999) {
          plVar6 = (long *)FUN_004161e0(lVar8);
          iVar4 = *(int *)((long)plVar6 + 0xc);
        }
        else {
          plVar6 = (long *)(*(long *)(lVar8 + 0x60) + (long)iVar4 * 0x10);
          iVar4 = *(int *)((long)plVar6 + 0xc);
        }
      }
      else {
        plVar6 = (long *)(*(long *)(lVar8 + 0x58) + (auVar10._8_8_ & 0xffffffff) * 0x10 + -0x10);
        if (*(long **)(lVar8 + 0x60) <= plVar6) {
          plVar6 = DAT_008822d0;
        }
        iVar4 = *(int *)((long)plVar6 + 0xc);
      }
      if (iVar4 == 7) {
        lVar9 = 0x10;
      }
      else {
        if (iVar4 != 9) {
          *(long *)(lVar8 + 0x60) = *(long *)(lVar8 + 0x60) + -0x10;
          return (undefined8 *)0x0;
        }
        lVar9 = 0x78;
      }
      pbVar5 = *(byte **)(*(long *)(lVar8 + 0x60) + -0x10);
      *(byte **)(*plVar6 + lVar9) = pbVar5;
      if (((*(byte *)*plVar6 >> 2 & 1) != 0) && ((*pbVar5 & 3) != 0)) {
        FUN_0041ee64(lVar8);
      }
      *(long *)(lVar8 + 0x60) = *(long *)(lVar8 + 0x60) + -0x10;
      return (undefined8 *)0x1;
    }
    *(byte **)(*plVar6 + 0x10) = pbVar5;
  }
  if (((pbVar5 != (byte *)0x0) && ((*(byte *)*plVar6 >> 2 & 1) != 0)) && ((*pbVar5 & 3) != 0)) {
    FUN_0041ee64(lVar8);
  }
LAB_00415688:
  *(long *)(lVar8 + 0x60) = *(long *)(lVar8 + 0x60) + -0x10;
  return (undefined8 *)0x1;
}


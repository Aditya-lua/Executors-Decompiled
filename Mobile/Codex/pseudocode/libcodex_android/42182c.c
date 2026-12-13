// function: FUN_0042182c
// address: 0x42182c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0042182c(long param_1,void *param_2,ulong param_3,ulong param_4,ulong param_5)

{
  size_t __n;
  int iVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  void *extraout_x1;
  long *plVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  void *pvVar11;
  void *unaff_x24;
  long lVar12;
  uint uVar13;
  
  lVar12 = *(long *)(param_1 + 0x48);
  if (param_4 - 1 < 0x400) {
    pvVar11 = (void *)(long)(char)(&DAT_00882628)[param_4];
    if (0x3ff < param_3 - 1) goto LAB_00421884;
LAB_0042189c:
    uVar13 = (uint)(char)(&DAT_00882628)[param_3];
  }
  else {
    pvVar11 = (void *)0xffffffff;
    if (param_3 - 1 < 0x400) goto LAB_0042189c;
LAB_00421884:
    uVar13 = 0xffffffff;
  }
  if ((*(code **)(lVar12 + 0x648) != (code *)0x0) && (param_2 != (void *)0x0)) {
    (**(code **)(lVar12 + 0x648))(param_1);
    unaff_x24 = param_2;
  }
  if (((int)pvVar11 < 0) && ((int)uVar13 < 0)) {
    plVar4 = (long *)(**(code **)(lVar12 + 0x10))
                               (*(undefined8 *)(lVar12 + 0x18),param_2,param_3,param_4);
    if ((param_4 == 0) || (plVar4 != (long *)0x0)) goto LAB_00421ab0;
LAB_00421944:
    FUN_0041b998(param_1,4);
    param_2 = extraout_x1;
LAB_00421950:
    lVar5 = FUN_00421e38(param_1,unaff_x24,0,(ulong)pvVar11 & 0xffffffff,1);
    uVar2 = *(uint *)(lVar5 + 0x30);
joined_r0x004218e8:
    if ((int)uVar2 < 0) {
      plVar4 = *(long **)(lVar5 + 0x28);
      *(long *)(lVar5 + 0x28) = *plVar4;
      iVar3 = *(int *)(lVar5 + 0x34);
      *plVar4 = lVar5;
      *(int *)(lVar5 + 0x34) = iVar3 + 1;
      if (*(long *)(lVar5 + 0x28) == 0) goto LAB_0042199c;
    }
    else {
      iVar3 = *(int *)(lVar5 + 0x24);
      iVar1 = *(int *)(lVar5 + 0x34);
      lVar8 = *(long *)(lVar5 + 0x28);
      plVar4 = (long *)(lVar5 + (ulong)uVar2 + 0x40);
      *plVar4 = lVar5;
      iVar3 = uVar2 - iVar3;
      *(int *)(lVar5 + 0x30) = iVar3;
      *(int *)(lVar5 + 0x34) = iVar1 + 1;
      if ((lVar8 == 0) && (iVar3 < 0)) {
LAB_0042199c:
        lVar8 = *(long *)(lVar5 + 0x18);
        *(long *)((long)unaff_x24 + ((ulong)pvVar11 & 0xffffffff) * 8) = lVar8;
        if (lVar8 != 0) {
          *(undefined8 *)(lVar8 + 0x10) = 0;
        }
        *(undefined8 *)(lVar5 + 0x18) = 0;
      }
    }
    plVar4 = plVar4 + 1;
  }
  else {
    if (-1 < (int)pvVar11) {
      unaff_x24 = (void *)(*(long *)(param_1 + 0x48) + 0x80);
      lVar5 = *(long *)((long)unaff_x24 + ((ulong)pvVar11 & 0xffffffff) * 8);
      if (lVar5 == 0) goto LAB_00421950;
      uVar2 = *(uint *)(lVar5 + 0x30);
      goto joined_r0x004218e8;
    }
    plVar4 = (long *)(**(code **)(lVar12 + 0x10))(*(undefined8 *)(lVar12 + 0x18),0,0,param_4);
    if ((param_4 != 0) && (pvVar11 = param_2, plVar4 == (long *)0x0)) goto LAB_00421944;
  }
  if ((param_3 != 0) && (param_4 != 0)) {
    __n = param_3;
    if (param_4 <= param_3) {
      __n = param_4;
    }
    memcpy(plVar4,param_2,__n);
  }
  if ((int)uVar13 < 0) {
    (**(code **)(lVar12 + 0x10))(*(undefined8 *)(lVar12 + 0x18),param_2,param_3,0);
    goto LAB_00421ab0;
  }
  plVar6 = (long *)((long)param_2 + -8);
  lVar5 = *plVar6;
  lVar8 = *(long *)(param_1 + 0x48);
  lVar9 = *(long *)(lVar5 + 0x28);
  if (lVar9 == 0) {
    if (-1 < *(int *)(lVar5 + 0x30)) {
      lVar9 = 0;
      goto LAB_00421a00;
    }
    lVar9 = lVar8 + 0x80;
    lVar10 = *(long *)(lVar9 + (ulong)uVar13 * 8);
    *(long *)(lVar5 + 0x18) = lVar10;
    if (lVar10 != 0) {
      *(long *)(lVar10 + 0x10) = lVar5;
    }
    *(long *)(lVar9 + (ulong)uVar13 * 8) = lVar5;
    iVar3 = *(int *)(lVar5 + 0x34);
    *plVar6 = *(long *)(lVar5 + 0x28);
    *(long **)(lVar5 + 0x28) = plVar6;
    iVar3 = iVar3 + -1;
    *(int *)(lVar5 + 0x34) = iVar3;
  }
  else {
LAB_00421a00:
    iVar3 = *(int *)(lVar5 + 0x34);
    *plVar6 = lVar9;
    *(long **)(lVar5 + 0x28) = plVar6;
    iVar3 = iVar3 + -1;
    *(int *)(lVar5 + 0x34) = iVar3;
  }
  if (iVar3 != 0) goto LAB_00421ab0;
  lVar9 = *(long *)(lVar5 + 0x10);
  lVar10 = *(long *)(lVar5 + 0x18);
  if (lVar10 != 0) {
    *(long *)(lVar10 + 0x10) = lVar9;
  }
  if (lVar9 == 0) {
    plVar6 = (long *)(lVar8 + 0x80 + (ulong)uVar13 * 8);
    if (*plVar6 == lVar5) goto LAB_00421a30;
  }
  else {
    plVar6 = (long *)(lVar9 + 0x18);
LAB_00421a30:
    *plVar6 = lVar10;
  }
  FUN_00420cf8(param_1,0);
LAB_00421ab0:
  lVar5 = lVar12 + (param_5 & 0xff) * 8;
  lVar8 = *(long *)(lVar5 + 0x3848);
  pcVar7 = *(code **)(lVar12 + 0x640);
  *(ulong *)(lVar12 + 8) = (param_4 - param_3) + *(long *)(lVar12 + 8);
  *(ulong *)(lVar5 + 0x3848) = (param_4 - param_3) + lVar8;
  if (pcVar7 != (code *)0x0) {
    (*pcVar7)(param_1,plVar4,param_3,param_4,param_5 & 0xffffffff,0x10,0);
  }
  return plVar4;
}


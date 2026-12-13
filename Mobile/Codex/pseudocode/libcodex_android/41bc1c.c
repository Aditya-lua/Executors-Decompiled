// function: FUN_0041bc1c
// address: 0x41bc1c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0041bc1c(long param_1,undefined8 param_2,ulong param_3,ulong param_4)

{
  ushort uVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  byte *pbVar12;
  char *pcVar13;
  long *plVar14;
  ulong *puVar15;
  long lVar16;
  long lVar17;
  long unaff_x20;
  long lVar18;
  uint uVar19;
  long lVar20;
  undefined1 auVar21 [16];
  char *pcStack_110;
  long lStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  long lStack_e8;
  undefined1 *puStack_e0;
  undefined8 uStack_d8;
  undefined1 *puStack_80;
  code *pcStack_78;
  long lStack_70;
  long lStack_60;
  long lStack_58;
  undefined1 *puStack_50;
  undefined8 uStack_48;
  
  iVar8 = *(int *)(param_1 + 0x2c);
  lVar18 = (long)iVar8;
  if (iVar8 < 0x57e4) {
    uVar19 = iVar8 * 2;
    if (19999 < (int)uVar19) {
      uVar19 = 20000;
    }
    uVar2 = 0x57e4;
    if (iVar8 < 20000) {
      uVar2 = uVar19;
    }
    if ((int)uVar2 < 0) goto LAB_0041bcdc;
    unaff_x20 = *(long *)(param_1 + 0x70);
    param_4 = (ulong)uVar2 * 0x30;
    param_3 = lVar18 * 0x30;
    lVar10 = FUN_0042182c(param_1,unaff_x20,param_3,param_4,*(undefined1 *)(param_1 + 2));
    *(uint *)(param_1 + 0x2c) = uVar2;
    lVar16 = lVar10 + (*(long *)(param_1 + 0x38) - unaff_x20);
    *(long *)(param_1 + 0x38) = lVar16;
    *(ulong *)(param_1 + 0x68) = lVar10 + (ulong)uVar2 * 0x30 + -0x30;
    *(long *)(param_1 + 0x70) = lVar10;
    if (iVar8 < 20000) {
      uVar11 = lVar16 + 0x30;
      *(ulong *)(param_1 + 0x38) = uVar11;
      return uVar11;
    }
  }
  else {
    FUN_0041b998(param_1,5);
LAB_0041bcdc:
    FUN_00420598(param_1);
  }
  uVar11 = FUN_0041b234(param_1,"stack overflow");
  uStack_48 = FUN_0041bcf4;
  if (*(ushort *)(uVar11 + 0x18) == 200) {
    puStack_50 = (undefined1 *)((long)register0x00000008 + -0x40);
    uVar11 = FUN_0041b234(uVar11,"C stack overflow");
  }
  else {
    puStack_50 = (undefined1 *)((long)register0x00000008 + -0x40);
    if (*(ushort *)(uVar11 + 0x18) < 0xe1) {
      return uVar11;
    }
  }
  pbVar12 = (byte *)FUN_0041b998(uVar11,5);
  pcStack_78 = FUN_0041bd2c;
  sVar5 = *(short *)(pbVar12 + 0x18);
  *(short *)(pbVar12 + 0x18) = sVar5 + 1;
  lStack_70 = lVar18;
  lStack_60 = unaff_x20;
  lStack_58 = param_1;
  if ((ushort)(sVar5 + 1U) < 200) {
LAB_0041bd68:
    uVar19 = *(uint *)(*(long *)(pbVar12 + 0x38) + 0x2c);
    *(short *)(pbVar12 + 0x1a) = *(short *)(pbVar12 + 0x1a) + 1;
    *(uint *)(*(long *)(pbVar12 + 0x38) + 0x2c) = uVar19 | 8;
    puStack_80 = (undefined1 *)&puStack_50;
    iVar8 = FUN_00433400(pbVar12);
    if (iVar8 == 0) {
      lVar18 = *(long *)(pbVar12 + 0x38);
      bVar3 = pbVar12[5];
      pbVar12[5] = 1;
      *(uint *)(lVar18 + 0x2c) = *(uint *)(lVar18 + 0x2c) | 1;
      if ((*pbVar12 >> 2 & 1) != 0) {
        FUN_0041f0b8(pbVar12,pbVar12,pbVar12 + 8);
        lVar18 = *(long *)(pbVar12 + 0x38);
      }
      lVar16 = *(long *)(pbVar12 + 0x70);
      FUN_00426af4(pbVar12);
      FUN_0041d464(pbVar12,(lVar18 - lVar16) + -0x30);
      if ((bVar3 & 1) == 0) {
        pbVar12[5] = 0;
        bVar3 = pbVar12[3];
        goto joined_r0x0041be14;
      }
    }
    bVar3 = pbVar12[3];
joined_r0x0041be14:
    if (bVar3 == 0) {
      puVar15 = *(ulong **)(pbVar12 + 0x48);
      sVar5 = *(short *)(pbVar12 + 0x18);
      uVar19 = *(uint *)(*(long *)(pbVar12 + 0x38) + 0x2c);
      cVar4 = *(char *)((long)puVar15 + 0x46);
      *(short *)(pbVar12 + 0x1a) = *(short *)(pbVar12 + 0x1a) + -1;
      *(uint *)(*(long *)(pbVar12 + 0x38) + 0x2c) = uVar19 & 0xfffffff7;
      *(short *)(pbVar12 + 0x18) = sVar5 + -1;
      if ((cVar4 == '\0') && (*puVar15 <= puVar15[1])) {
        FUN_0041ded4(pbVar12,1);
        return 0;
      }
    }
    return (ulong)(bVar3 != 0);
  }
  if ((ushort)(sVar5 + 1U) == 200) {
    puStack_80 = (undefined1 *)&puStack_50;
    FUN_0041b234(pbVar12,"C stack overflow");
  }
  else {
    puStack_80 = (undefined1 *)&puStack_50;
    if ((ushort)(sVar5 + 1U) < 0xe1) goto LAB_0041bd68;
  }
  auVar21 = FUN_0041b998(pbVar12,5);
  plVar14 = auVar21._8_8_;
  pbVar12 = auVar21._0_8_;
  uStack_d8 = 0x41be98;
  lVar18 = tpidr_el0;
  lStack_e8 = *(long *)(lVar18 + 0x28);
  bVar6 = false;
  iVar8 = (int)param_3;
  puStack_e0 = (undefined1 *)&puStack_80;
  if (((iVar8 == 0) &&
      (puStack_e0 = (undefined1 *)&puStack_80,
      *(long *)(pbVar12 + 0x38) - *(long *)(pbVar12 + 0x70) == 0xea5d0)) &&
     (puStack_e0 = (undefined1 *)&puStack_80, (param_4 & 1) == 0)) {
    puStack_e0 = (undefined1 *)&puStack_80;
    if ((((plVar14 + 4 < *(long **)(pbVar12 + 0x60)) &&
         (puStack_e0 = (undefined1 *)&puStack_80, *(int *)((long)plVar14 + 0xc) == 7)) &&
        ((lVar16 = *plVar14, puStack_e0 = (undefined1 *)&puStack_80, *(char *)(lVar16 + 3) != '\0'
         && ((puStack_e0 = (undefined1 *)&puStack_80, *(int *)((long)plVar14 + 0x1c) == 8 &&
             (puStack_e0 = (undefined1 *)&puStack_80, *(int *)((long)plVar14 + 0x2c) == 5)))))) &&
       (puStack_e0 = (undefined1 *)&puStack_80, iVar9 = strcmp((char *)(plVar14[4] + 0x18),"Size"),
       iVar9 == 0)) {
      lVar16 = *(long *)(lVar16 + 0x18);
      lStack_108 = 0;
      pcStack_110 = (char *)0x0;
      uStack_f8 = 0;
      uStack_100 = 0;
      iVar9 = dladdr(lVar16,&pcStack_110);
      bVar6 = false;
      if ((iVar9 != 0) && (pcStack_110 != (char *)0x0)) {
        pcVar13 = strstr(pcStack_110,"libroblox.so");
        bVar6 = false;
        if ((pcVar13 != (char *)0x0) && (lVar16 - lStack_108 == 0x23ba720)) {
          if (*(int *)(pbVar12 + 0x2c) != 20000) goto LAB_0041bf58;
          FUN_0041bb80(pbVar12,0x4e21);
          bVar6 = true;
        }
      }
    }
    else {
LAB_0041bf58:
      bVar6 = false;
    }
  }
  uVar1 = *(short *)(pbVar12 + 0x18) + 1;
  *(ushort *)(pbVar12 + 0x18) = uVar1;
  if (uVar1 < 200) {
LAB_0041bf84:
    lVar16 = *(long *)(pbVar12 + 0x38) - *(long *)(pbVar12 + 0x70);
    if (((lVar16 == 0) ||
        (lVar10 = **(long **)(*(long *)(pbVar12 + 0x38) + 8), *(char *)(lVar10 + 3) == '\0')) ||
       (*(long *)(lVar10 + 0x20) == 0)) {
      bVar7 = false;
      lVar10 = *(long *)(pbVar12 + 0x50);
      uVar11 = FUN_00433400(pbVar12,plVar14,param_3 & 0xffffffff);
      iVar9 = (int)uVar11;
    }
    else {
      bVar7 = true;
      *(short *)(pbVar12 + 0x1a) = *(short *)(pbVar12 + 0x1a) + 1;
      lVar10 = *(long *)(pbVar12 + 0x50);
      uVar11 = FUN_00433400(pbVar12,plVar14,param_3 & 0xffffffff);
      iVar9 = (int)uVar11;
    }
    if (iVar9 == 0) {
      bVar3 = pbVar12[5];
      *(uint *)(*(long *)(pbVar12 + 0x38) + 0x2c) = *(uint *)(*(long *)(pbVar12 + 0x38) + 0x2c) | 1;
      pbVar12[5] = 1;
      if ((*pbVar12 >> 2 & 1) != 0) {
        uVar11 = FUN_0041f0b8(pbVar12,pbVar12,pbVar12 + 8);
      }
      if ((param_4 & 1) == 0) {
        lVar20 = *(long *)(pbVar12 + 0x38);
        lVar17 = *(long *)(pbVar12 + 0x70);
        FUN_00426af4(pbVar12);
        uVar11 = FUN_0041d464(pbVar12,(lVar20 - lVar17) + -0x30);
      }
      else {
        pbVar12[3] = 0x7f;
      }
      if ((bVar3 & 1) == 0) {
        pbVar12[5] = 0;
      }
    }
    if ((bVar6) && (lVar20 = *(long *)(pbVar12 + 0x70), *(long *)(pbVar12 + 0x38) - lVar20 < 960000)
       ) {
      uVar11 = FUN_0042182c(pbVar12,lVar20,(long)*(int *)(pbVar12 + 0x2c) * 0x30,960000,pbVar12[2]);
      pbVar12[0x2c] = 0x20;
      pbVar12[0x2d] = 0x4e;
      pbVar12[0x2e] = 0;
      pbVar12[0x2f] = 0;
      *(ulong *)(pbVar12 + 0x38) = uVar11 + (*(long *)(pbVar12 + 0x38) - lVar20);
      *(ulong *)(pbVar12 + 0x68) = uVar11 + 0xea5d0;
      *(ulong *)(pbVar12 + 0x70) = uVar11;
    }
    bVar3 = pbVar12[3];
    if (((bVar3 == 1) || (bVar3 == 0x7f)) || (bVar3 == 6)) {
      if (bVar7) {
        iVar9 = 0;
        if (iVar8 != -1) {
          iVar9 = iVar8;
        }
        *(short *)(pbVar12 + 0x1a) = *(short *)(pbVar12 + 0x1a) + -1;
        *(long *)(*(long *)(pbVar12 + 0x70) + lVar16 + 0x10) =
             (long)plVar14 + (long)iVar9 * 0x10 + (*(long *)(pbVar12 + 0x50) - lVar10);
      }
    }
    else {
      if (bVar7) {
        *(short *)(pbVar12 + 0x1a) = *(short *)(pbVar12 + 0x1a) + -1;
      }
      if (iVar8 != -1) {
        *(long *)(pbVar12 + 0x60) =
             (long)plVar14 + (long)iVar8 * 0x10 + (*(long *)(pbVar12 + 0x50) - lVar10);
      }
    }
    puVar15 = *(ulong **)(pbVar12 + 0x48);
    cVar4 = *(char *)((long)puVar15 + 0x46);
    *(short *)(pbVar12 + 0x18) = *(short *)(pbVar12 + 0x18) + -1;
    if ((cVar4 == '\0') && (*puVar15 <= puVar15[1])) {
      uVar11 = FUN_0041ded4(pbVar12,1);
    }
    if (*(long *)(lVar18 + 0x28) == lStack_e8) {
      return uVar11;
    }
  }
  else {
    if (uVar1 == 200) {
      if (*(long *)(lVar18 + 0x28) != lStack_e8) goto LAB_0041c270;
      FUN_0041b234(pbVar12,"C stack overflow");
    }
    else if (uVar1 < 0xe1) goto LAB_0041bf84;
    if (*(long *)(lVar18 + 0x28) == lStack_e8) {
      FUN_0041b998(pbVar12,5);
    }
  }
LAB_0041c270:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


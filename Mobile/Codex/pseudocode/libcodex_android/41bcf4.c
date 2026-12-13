// function: FUN_0041bcf4
// address: 0x41bcf4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0041bcf4(ulong param_1,undefined8 param_2,ulong param_3,ulong param_4)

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
  byte *pbVar10;
  ulong uVar11;
  char *pcVar12;
  long *plVar13;
  long lVar14;
  ulong *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined1 auVar20 [16];
  char *pcStack_d0;
  long lStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long lStack_a8;
  undefined1 *puStack_a0;
  undefined8 uStack_98;
  undefined1 *puStack_40;
  code *pcStack_38;
  
  if (*(ushort *)(param_1 + 0x18) == 200) {
    param_1 = FUN_0041b234(param_1,"C stack overflow");
  }
  else if (*(ushort *)(param_1 + 0x18) < 0xe1) {
    return param_1;
  }
  pbVar10 = (byte *)FUN_0041b998(param_1,5);
  pcStack_38 = FUN_0041bd2c;
  sVar5 = *(short *)(pbVar10 + 0x18);
  *(short *)(pbVar10 + 0x18) = sVar5 + 1;
  if ((ushort)(sVar5 + 1U) < 200) {
LAB_0041bd68:
    uVar2 = *(uint *)(*(long *)(pbVar10 + 0x38) + 0x2c);
    *(short *)(pbVar10 + 0x1a) = *(short *)(pbVar10 + 0x1a) + 1;
    *(uint *)(*(long *)(pbVar10 + 0x38) + 0x2c) = uVar2 | 8;
    puStack_40 = (undefined1 *)((long)register0x00000008 + -0x10);
    iVar8 = FUN_00433400(pbVar10);
    if (iVar8 == 0) {
      lVar14 = *(long *)(pbVar10 + 0x38);
      bVar3 = pbVar10[5];
      pbVar10[5] = 1;
      *(uint *)(lVar14 + 0x2c) = *(uint *)(lVar14 + 0x2c) | 1;
      if ((*pbVar10 >> 2 & 1) != 0) {
        FUN_0041f0b8(pbVar10,pbVar10,pbVar10 + 8);
        lVar14 = *(long *)(pbVar10 + 0x38);
      }
      lVar17 = *(long *)(pbVar10 + 0x70);
      FUN_00426af4(pbVar10);
      FUN_0041d464(pbVar10,(lVar14 - lVar17) + -0x30);
      if ((bVar3 & 1) == 0) {
        pbVar10[5] = 0;
        bVar3 = pbVar10[3];
        goto joined_r0x0041be14;
      }
    }
    bVar3 = pbVar10[3];
joined_r0x0041be14:
    if (bVar3 == 0) {
      puVar15 = *(ulong **)(pbVar10 + 0x48);
      sVar5 = *(short *)(pbVar10 + 0x18);
      uVar2 = *(uint *)(*(long *)(pbVar10 + 0x38) + 0x2c);
      cVar4 = *(char *)((long)puVar15 + 0x46);
      *(short *)(pbVar10 + 0x1a) = *(short *)(pbVar10 + 0x1a) + -1;
      *(uint *)(*(long *)(pbVar10 + 0x38) + 0x2c) = uVar2 & 0xfffffff7;
      *(short *)(pbVar10 + 0x18) = sVar5 + -1;
      if ((cVar4 == '\0') && (*puVar15 <= puVar15[1])) {
        FUN_0041ded4(pbVar10,1);
        return 0;
      }
    }
    return (ulong)(bVar3 != 0);
  }
  if ((ushort)(sVar5 + 1U) == 200) {
    puStack_40 = (undefined1 *)((long)register0x00000008 + -0x10);
    FUN_0041b234(pbVar10,"C stack overflow");
  }
  else {
    puStack_40 = (undefined1 *)((long)register0x00000008 + -0x10);
    if ((ushort)(sVar5 + 1U) < 0xe1) goto LAB_0041bd68;
  }
  auVar20 = FUN_0041b998(pbVar10,5);
  plVar13 = auVar20._8_8_;
  pbVar10 = auVar20._0_8_;
  uStack_98 = 0x41be98;
  lVar14 = tpidr_el0;
  lStack_a8 = *(long *)(lVar14 + 0x28);
  bVar6 = false;
  iVar8 = (int)param_3;
  puStack_a0 = (undefined1 *)&puStack_40;
  if (((iVar8 == 0) &&
      (puStack_a0 = (undefined1 *)&puStack_40,
      *(long *)(pbVar10 + 0x38) - *(long *)(pbVar10 + 0x70) == 0xea5d0)) &&
     (puStack_a0 = (undefined1 *)&puStack_40, (param_4 & 1) == 0)) {
    puStack_a0 = (undefined1 *)&puStack_40;
    if ((((plVar13 + 4 < *(long **)(pbVar10 + 0x60)) &&
         (puStack_a0 = (undefined1 *)&puStack_40, *(int *)((long)plVar13 + 0xc) == 7)) &&
        ((lVar17 = *plVar13, puStack_a0 = (undefined1 *)&puStack_40, *(char *)(lVar17 + 3) != '\0'
         && ((puStack_a0 = (undefined1 *)&puStack_40, *(int *)((long)plVar13 + 0x1c) == 8 &&
             (puStack_a0 = (undefined1 *)&puStack_40, *(int *)((long)plVar13 + 0x2c) == 5)))))) &&
       (puStack_a0 = (undefined1 *)&puStack_40, iVar9 = strcmp((char *)(plVar13[4] + 0x18),"Size"),
       iVar9 == 0)) {
      lVar17 = *(long *)(lVar17 + 0x18);
      lStack_c8 = 0;
      pcStack_d0 = (char *)0x0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      iVar9 = dladdr(lVar17,&pcStack_d0);
      bVar6 = false;
      if ((iVar9 != 0) && (pcStack_d0 != (char *)0x0)) {
        pcVar12 = strstr(pcStack_d0,"libroblox.so");
        bVar6 = false;
        if ((pcVar12 != (char *)0x0) && (lVar17 - lStack_c8 == 0x23ba720)) {
          if (*(int *)(pbVar10 + 0x2c) != 20000) goto LAB_0041bf58;
          FUN_0041bb80(pbVar10,0x4e21);
          bVar6 = true;
        }
      }
    }
    else {
LAB_0041bf58:
      bVar6 = false;
    }
  }
  uVar1 = *(short *)(pbVar10 + 0x18) + 1;
  *(ushort *)(pbVar10 + 0x18) = uVar1;
  if (uVar1 < 200) {
LAB_0041bf84:
    lVar17 = *(long *)(pbVar10 + 0x38) - *(long *)(pbVar10 + 0x70);
    if (((lVar17 == 0) ||
        (lVar16 = **(long **)(*(long *)(pbVar10 + 0x38) + 8), *(char *)(lVar16 + 3) == '\0')) ||
       (*(long *)(lVar16 + 0x20) == 0)) {
      bVar7 = false;
      lVar16 = *(long *)(pbVar10 + 0x50);
      uVar11 = FUN_00433400(pbVar10,plVar13,param_3 & 0xffffffff);
      iVar9 = (int)uVar11;
    }
    else {
      bVar7 = true;
      *(short *)(pbVar10 + 0x1a) = *(short *)(pbVar10 + 0x1a) + 1;
      lVar16 = *(long *)(pbVar10 + 0x50);
      uVar11 = FUN_00433400(pbVar10,plVar13,param_3 & 0xffffffff);
      iVar9 = (int)uVar11;
    }
    if (iVar9 == 0) {
      bVar3 = pbVar10[5];
      *(uint *)(*(long *)(pbVar10 + 0x38) + 0x2c) = *(uint *)(*(long *)(pbVar10 + 0x38) + 0x2c) | 1;
      pbVar10[5] = 1;
      if ((*pbVar10 >> 2 & 1) != 0) {
        uVar11 = FUN_0041f0b8(pbVar10,pbVar10,pbVar10 + 8);
      }
      if ((param_4 & 1) == 0) {
        lVar19 = *(long *)(pbVar10 + 0x38);
        lVar18 = *(long *)(pbVar10 + 0x70);
        FUN_00426af4(pbVar10);
        uVar11 = FUN_0041d464(pbVar10,(lVar19 - lVar18) + -0x30);
      }
      else {
        pbVar10[3] = 0x7f;
      }
      if ((bVar3 & 1) == 0) {
        pbVar10[5] = 0;
      }
    }
    if ((bVar6) && (lVar19 = *(long *)(pbVar10 + 0x70), *(long *)(pbVar10 + 0x38) - lVar19 < 960000)
       ) {
      uVar11 = FUN_0042182c(pbVar10,lVar19,(long)*(int *)(pbVar10 + 0x2c) * 0x30,960000,pbVar10[2]);
      pbVar10[0x2c] = 0x20;
      pbVar10[0x2d] = 0x4e;
      pbVar10[0x2e] = 0;
      pbVar10[0x2f] = 0;
      *(ulong *)(pbVar10 + 0x38) = uVar11 + (*(long *)(pbVar10 + 0x38) - lVar19);
      *(ulong *)(pbVar10 + 0x68) = uVar11 + 0xea5d0;
      *(ulong *)(pbVar10 + 0x70) = uVar11;
    }
    bVar3 = pbVar10[3];
    if (((bVar3 == 1) || (bVar3 == 0x7f)) || (bVar3 == 6)) {
      if (bVar7) {
        iVar9 = 0;
        if (iVar8 != -1) {
          iVar9 = iVar8;
        }
        *(short *)(pbVar10 + 0x1a) = *(short *)(pbVar10 + 0x1a) + -1;
        *(long *)(*(long *)(pbVar10 + 0x70) + lVar17 + 0x10) =
             (long)plVar13 + (long)iVar9 * 0x10 + (*(long *)(pbVar10 + 0x50) - lVar16);
      }
    }
    else {
      if (bVar7) {
        *(short *)(pbVar10 + 0x1a) = *(short *)(pbVar10 + 0x1a) + -1;
      }
      if (iVar8 != -1) {
        *(long *)(pbVar10 + 0x60) =
             (long)plVar13 + (long)iVar8 * 0x10 + (*(long *)(pbVar10 + 0x50) - lVar16);
      }
    }
    puVar15 = *(ulong **)(pbVar10 + 0x48);
    cVar4 = *(char *)((long)puVar15 + 0x46);
    *(short *)(pbVar10 + 0x18) = *(short *)(pbVar10 + 0x18) + -1;
    if ((cVar4 == '\0') && (*puVar15 <= puVar15[1])) {
      uVar11 = FUN_0041ded4(pbVar10,1);
    }
    if (*(long *)(lVar14 + 0x28) == lStack_a8) {
      return uVar11;
    }
  }
  else {
    if (uVar1 == 200) {
      if (*(long *)(lVar14 + 0x28) != lStack_a8) goto LAB_0041c270;
      FUN_0041b234(pbVar10,"C stack overflow");
    }
    else if (uVar1 < 0xe1) goto LAB_0041bf84;
    if (*(long *)(lVar14 + 0x28) == lStack_a8) {
      FUN_0041b998(pbVar10,5);
    }
  }
LAB_0041c270:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


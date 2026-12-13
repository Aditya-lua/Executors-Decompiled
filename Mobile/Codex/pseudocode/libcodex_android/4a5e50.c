// function: FUN_004a5e50
// address: 0x4a5e50
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004a5e50(int param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  size_t sVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined1 *puVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  long lVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  char *__s;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  uint7 uStack_88;
  byte local_81;
  byte bStack_80;
  byte bStack_7f;
  undefined1 uStack_7e;
  long local_70;
  
  lVar10 = DAT_008833b0;
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  iVar11 = *(int *)(DAT_008833b0 + 0x1534);
  if (iVar11 != 0) {
    piVar1 = (int *)(DAT_008833b0 + 0x1ea8);
    iVar2 = *(int *)(DAT_008833b0 + 0x1538);
    iVar3 = *(int *)(DAT_008833b0 + 4);
    iVar4 = *(int *)(DAT_008833b0 + 0x24dc);
    puVar18 = (undefined1 *)(DAT_008833b0 + 0x1546);
    *(int *)(DAT_008833b0 + 0x156c) = iVar11;
    if (*piVar1 != iVar11) {
      iVar3 = iVar3 + 1;
    }
    *(undefined1 *)(lVar10 + 0x1574) = *puVar18;
    *(int *)(lVar10 + 0x1570) = iVar3;
    *(bool *)(lVar10 + 0x1575) = iVar2 == iVar11;
    if (iVar4 == iVar11) {
      FUN_0050656c(iVar11);
      iVar11 = *(int *)(lVar10 + 0x1534);
    }
    if ((*(long *)(lVar10 + 0x14e0) != 0) && (iVar11 == *(int *)(*(long *)(lVar10 + 0x14e0) + 0x8c))
       ) {
      if ((*(byte *)(lVar10 + 0x28a4) >> 1 & 1) != 0) {
        uVar20 = 0;
        uVar16 = 0x7b03ee4a;
        uVar24 = 0x4bee3988;
        uVar27 = 0xbbe22926;
        uVar14 = 0xf4dac623;
        uVar26 = 0x754a8186;
        uStack_7e = 0;
        uVar29 = 0xc1b40595;
        uVar23 = 0x1238e50e;
        uVar19 = 0x93ad20e9;
        uVar13 = 0xc25665ba;
        uVar17 = 0x4a;
        uVar25 = 0xea77360d;
        iVar11 = 10;
        uVar31 = 0x61707865;
        uVar30 = 0x3320646e;
        uVar28 = 0x79622d32;
        uVar15 = 0x6b206574;
        do {
          uVar20 = uVar20 ^ uVar31 + uVar27;
          uVar25 = uVar25 ^ uVar28 + uVar23;
          uVar29 = uVar29 ^ uVar30 + uVar24;
          uVar5 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar17 = uVar17 ^ uVar15 + uVar19;
          uVar6 = uVar25 >> 0x10 | uVar25 << 0x10;
          uVar7 = uVar29 >> 0x10 | uVar29 << 0x10;
          uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
          uVar13 = uVar5 + uVar13;
          iVar11 = iVar11 + -1;
          uVar26 = uVar6 + uVar26;
          uVar16 = uVar7 + uVar16;
          uVar20 = uVar13 ^ uVar27;
          uVar25 = uVar26 ^ uVar23;
          uVar14 = uVar17 + uVar14;
          uVar29 = uVar16 ^ uVar24;
          uVar8 = uVar20 >> 0x14 | uVar20 << 0xc;
          uVar20 = uVar14 ^ uVar19;
          uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
          uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
          uVar31 = uVar8 + uVar31 + uVar27;
          uVar28 = uVar25 + uVar28 + uVar23;
          uVar30 = uVar29 + uVar30 + uVar24;
          uVar15 = uVar20 + uVar15 + uVar19;
          uVar5 = uVar31 ^ uVar5;
          uVar6 = uVar28 ^ uVar6;
          uVar7 = uVar30 ^ uVar7;
          uVar23 = uVar5 >> 0x18 | uVar5 << 8;
          uVar17 = uVar15 ^ uVar17;
          uVar24 = uVar6 >> 0x18 | uVar6 << 8;
          uVar19 = uVar7 >> 0x18 | uVar7 << 8;
          uVar17 = uVar17 >> 0x18 | uVar17 << 8;
          uVar13 = uVar23 + uVar13;
          uVar26 = uVar24 + uVar26;
          uVar16 = uVar19 + uVar16;
          uVar8 = uVar13 ^ uVar8;
          uVar25 = uVar26 ^ uVar25;
          uVar14 = uVar17 + uVar14;
          uVar29 = uVar16 ^ uVar29;
          uVar27 = uVar25 >> 0x19 | uVar25 << 7;
          uVar20 = uVar14 ^ uVar20;
          uVar25 = uVar29 >> 0x19 | uVar29 << 7;
          uVar29 = uVar8 >> 0x19 | uVar8 << 7;
          uVar20 = uVar20 >> 0x19 | uVar20 << 7;
          uVar31 = uVar25 + uVar31;
          uVar30 = uVar27 + uVar30;
          uVar28 = uVar20 + uVar28;
          uVar15 = uVar15 + uVar29;
          uVar17 = uVar17 ^ uVar31;
          uVar23 = uVar30 ^ uVar23;
          uVar19 = uVar28 ^ uVar19;
          uVar24 = uVar15 ^ uVar24;
          uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
          uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
          uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
          uVar26 = uVar17 + uVar26;
          uVar14 = uVar23 + uVar14;
          uVar13 = uVar19 + uVar13;
          uVar16 = uVar24 + uVar16;
          uVar25 = uVar26 ^ uVar25;
          uVar27 = uVar14 ^ uVar27;
          uVar20 = uVar13 ^ uVar20;
          uVar29 = uVar16 ^ uVar29;
          uVar5 = uVar25 >> 0x14 | uVar25 << 0xc;
          uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar6 = uVar20 >> 0x14 | uVar20 << 0xc;
          uVar7 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar31 = uVar5 + uVar31;
          uVar30 = uVar27 + uVar30;
          uVar28 = uVar6 + uVar28;
          uVar15 = uVar7 + uVar15;
          uVar17 = uVar31 ^ uVar17;
          uVar23 = uVar30 ^ uVar23;
          uVar19 = uVar28 ^ uVar19;
          uVar24 = uVar15 ^ uVar24;
          uVar17 = uVar17 >> 0x18 | uVar17 << 8;
          uVar20 = uVar23 >> 0x18 | uVar23 << 8;
          uVar29 = uVar19 >> 0x18 | uVar19 << 8;
          uVar25 = uVar24 >> 0x18 | uVar24 << 8;
          uVar26 = uVar17 + uVar26;
          uVar14 = uVar20 + uVar14;
          uVar13 = uVar29 + uVar13;
          uVar16 = uVar25 + uVar16;
          uVar5 = uVar26 ^ uVar5;
          uVar27 = uVar14 ^ uVar27;
          uVar6 = uVar13 ^ uVar6;
          uVar7 = uVar16 ^ uVar7;
          uVar24 = uVar5 >> 0x19 | uVar5 << 7;
          uVar23 = uVar27 >> 0x19 | uVar27 << 7;
          uVar19 = uVar6 >> 0x19 | uVar6 << 7;
          uVar27 = uVar7 >> 0x19 | uVar7 << 7;
        } while (iVar11 != 0);
        iVar11 = uVar30 + 0x3320646e;
        iVar3 = uVar24 + 0x4bee3988;
        iVar2 = uVar19 + 0x93ad20e9;
        iVar4 = uVar15 + 0x6b206574;
        bStack_80 = (byte)(uVar13 + 0xc25665ba) ^ 0x71;
        uStack_90 = CONCAT17((char)((uint)iVar3 >> 0x18),
                             CONCAT16((char)((uint)iVar3 >> 0x10),
                                      CONCAT15((char)((uint)iVar3 >> 8),
                                               CONCAT14((char)iVar3,uVar27 + 0xbbe22926)))) ^
                    0xbfe69895934a54cc;
        uStack_88 = CONCAT16((char)((uint)iVar2 >> 0x10),
                             CONCAT15((char)((uint)iVar2 >> 8),
                                      CONCAT14((char)iVar2,uVar23 + 0x1238e50e))) ^ 0xa3026083c2fb72
        ;
        local_81 = (byte)((uint)iVar2 >> 0x18) ^ 0x45;
        bStack_7f = (byte)(uVar13 + 0xc25665ba >> 8) ^ 0x78;
        local_a0 = CONCAT17((char)((uint)iVar11 >> 0x18),
                            CONCAT16((char)((uint)iVar11 >> 0x10),
                                     CONCAT15((char)((uint)iVar11 >> 8),
                                              CONCAT14((char)iVar11,uVar31 + 0x61707865)))) ^
                   0xb6deee7c36afacdc;
        uStack_98 = CONCAT17((char)((uint)iVar4 >> 0x18),
                             CONCAT16((char)((uint)iVar4 >> 0x10),
                                      CONCAT15((char)((uint)iVar4 >> 8),
                                               CONCAT14((char)iVar4,uVar28 + 0x79622d32)))) ^
                    0x5275e0a6604984e0;
        FUN_0049b298(&local_a0);
        iVar11 = *(int *)(lVar10 + 0x1534);
      }
      *(undefined8 *)(DAT_008833b0 + 0x14e0) = 0;
    }
  }
  *(bool *)(lVar10 + 0x1540) = iVar11 != param_1;
  if (iVar11 == param_1) goto LAB_004a6fe0;
  if ((*(byte *)(lVar10 + 0x28a4) >> 1 & 1) != 0) {
    uVar26 = 0x14;
    if (param_2 == 0) {
      __s = "";
      lVar22 = *(long *)(lVar10 + 0x1560);
      if (lVar22 == 0) goto LAB_004a6f88;
LAB_004a6f6c:
      puVar18 = *(undefined1 **)(lVar22 + 8);
    }
    else {
      __s = *(char **)(param_2 + 8);
      sVar12 = strlen(__s);
      uVar26 = 0x14 - (int)sVar12;
      iVar11 = *(int *)(lVar10 + 0x1534);
      uVar26 = uVar26 & ((int)uVar26 >> 0x1f ^ 0xffffffffU);
      lVar22 = *(long *)(lVar10 + 0x1560);
      if (lVar22 != 0) goto LAB_004a6f6c;
LAB_004a6f88:
      puVar18 = &DAT_0014dbe6;
    }
    FUN_0049b298("SetActiveID() 0x%08X in \"%s\"%*s(previously 0x%08X in \"%s\")\n",param_1,__s,
                 uVar26,&DAT_0014dbe6,iVar11,puVar18);
  }
  *(undefined4 *)(lVar10 + 0x153c) = 0;
  *(undefined2 *)(lVar10 + 0x1545) = 0;
  *(undefined1 *)(lVar10 + 0x1549) = 0xff;
  if (param_1 != 0) {
    *(int *)(lVar10 + 0x1580) = param_1;
    *(undefined4 *)(lVar10 + 0x1584) = 0;
  }
LAB_004a6fe0:
  *(int *)(lVar10 + 0x1534) = param_1;
  *(undefined2 *)(lVar10 + 0x1543) = 0;
  *(long *)(lVar10 + 0x1560) = param_2;
  *(undefined2 *)(lVar10 + 0x1547) = 0;
  *(undefined4 *)(lVar10 + 0x154c) = 0;
  if (param_1 != 0) {
    *(int *)(lVar10 + 0x1538) = param_1;
    if ((*(int *)(lVar10 + 0x2034) == param_1) || (*(int *)(lVar10 + 0x21ec) == param_1)) {
      uVar21 = *(undefined4 *)(lVar10 + 0x2070);
    }
    else {
      uVar21 = 1;
    }
    *(undefined4 *)(lVar10 + 0x1558) = uVar21;
  }
  *(undefined4 *)(lVar10 + 0x1e58) = 0;
  *(undefined1 *)(lVar10 + 0x1e5c) = 0;
  if (*(long *)(lVar9 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


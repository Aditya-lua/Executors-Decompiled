// function: FUN_004c2b18
// address: 0x4c2b18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_004c2b18(ulong param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  code *pcVar11;
  bool bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int *piVar26;
  int *piVar27;
  ulong uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  ulong local_90;
  uint uStack_88;
  uint uStack_84;
  uint local_80;
  uint uStack_7c;
  byte local_78;
  byte local_77;
  byte local_76;
  undefined1 uStack_75;
  long local_70;
  
  lVar10 = DAT_008833b0;
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  uVar13 = (uint)param_1;
  uVar14 = uVar13 & 0xffff0fff;
  uVar18 = param_2 | 0xd000;
  if ((param_2 & 0x3c00) != 0) {
    uVar18 = param_2;
  }
  if (uVar14 - 0x20f < 8) {
    uVar25 = 0x1000;
    if ((uVar14 != 0x20f) && (uVar14 != 0x213)) {
      uVar14 = (uVar13 & 0xffff0ffb) - 0x210;
      if (2 < uVar14) {
        param_1 = param_1 & 0xffffffff;
        uVar14 = *(uint *)(DAT_008833b0 + 0x1e60);
        goto joined_r0x004c2f98;
      }
      uVar25 = *(uint *)(&DAT_00172b38 + (ulong)uVar14 * 4);
    }
    param_1 = (ulong)(uVar25 | uVar13);
    if (*(uint *)(DAT_008833b0 + 0x1e60) == (uVar25 | uVar13)) goto LAB_004c2f9c;
  }
  else {
    uVar14 = *(uint *)(DAT_008833b0 + 0x1e60);
joined_r0x004c2f98:
    if (uVar14 == uVar13) {
LAB_004c2f9c:
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(0xf000,0x4c2fa0);
      (*pcVar11)();
    }
  }
  if (((uVar18 >> 0x10 & 1) != 0) && (*(long *)(DAT_008833b0 + 0x2020) == 0)) goto LAB_004c3edc;
  if ((uVar18 >> 0xd & 1) == 0) {
    uVar14 = (uint)param_1;
    if ((*(int *)(DAT_008833b0 + 0x1534) == 0) || (*(int *)(DAT_008833b0 + 0x1534) == param_3))
    goto LAB_004c30ec;
    if ((uVar18 >> 10 & 1) == 0) {
      if ((((*(char *)(DAT_008833b0 + 0xe2) == '\x01') && ((uVar14 & 0x5000) != 0x1000)) &&
          (((uVar14 >> 0xc & 1) == 0 || ((*(byte *)(DAT_008833b0 + 0x78) & 1) == 0)))) &&
         (((param_1 & 0xffff0fff) != 0 &&
          ((*(uint *)(DAT_008833b0 + (long)((int)((uVar14 & 0xffff0fff) - 0x200) >> 5) * 4 + 0x15a8)
            >> (ulong)(uVar14 & 0x1f) & 1) != 0)))) {
        if ((*(byte *)(DAT_008833b0 + 0x28a5) >> 1 & 1) != 0) {
          uVar16 = FUN_004a890c();
          FUN_0049b298("SetShortcutRouting(%s, flags=%04X, owner_id=0x%08X) -> filtered as potential char input\n"
                       ,uVar16,uVar18,param_3);
          bVar12 = false;
          if (*(long *)(lVar9 + 0x28) == local_70) {
            return;
          }
          goto LAB_004c3094;
        }
      }
      else {
        if (((uVar18 >> 0xf & 1) == 0) && (*(char *)(DAT_008833b0 + 0x1e5c) == '\x01')) {
          uVar13 = uVar14 & 0xffff0fff;
          if (((param_1 & 0xffff0fff) == 0) &&
             ((uVar13 = uVar14, uVar14 - 1 < (uVar14 ^ uVar14 - 1) &&
              (uVar13 = (uVar14 & 0xaaaaaaaa) >> 1 | (uVar14 & 0x55555555) << 1,
              uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2,
              uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4,
              uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8,
              uVar25 = (uint)LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10), uVar13 = uVar25 + 0x28b,
              (uVar25 & 0x1c) != 0xc)))) {
            uVar13 = uVar14;
          }
          if (0xffffff87 < uVar13 - 0x278) goto LAB_004c3edc;
        }
LAB_004c30ec:
        if ((uVar18 >> 0x11 & 1) == 0) {
          piVar27 = (int *)(DAT_008833b0 + 0x1e64);
        }
        else {
          piVar27 = (int *)(*(long *)(*(long *)(DAT_008833b0 + 0x14c0) + 0x3c0) + 0x10);
        }
        if ((uVar18 >> 0xb & 1) == 0) {
          if ((uVar18 >> 10 & 1) == 0) {
            if ((uVar18 >> 0xc & 1) != 0) {
              if ((uVar18 >> 0xf & 1) == 0) {
                if ((param_3 != 0) && (*(int *)(DAT_008833b0 + 0x1534) == param_3))
                goto LAB_004c31d4;
                iVar23 = 200;
                if ((uVar18 & 0x4000) == 0) {
                  iVar23 = 1;
                }
                bVar4 = *(byte *)(DAT_008833b0 + 0x28a5);
              }
              else {
                iVar23 = 400;
                bVar4 = *(byte *)(DAT_008833b0 + 0x28a5);
              }
              goto joined_r0x004c3f1c;
            }
          }
          else if ((param_3 != 0) && (*(int *)(DAT_008833b0 + 0x1534) == param_3))
          goto LAB_004c31d4;
LAB_004c31e8:
          iVar23 = 0;
          bVar4 = *(byte *)(DAT_008833b0 + 0x28a5);
        }
        else {
          if ((param_3 == 0) || (*(int *)(DAT_008833b0 + 0x1534) != param_3)) {
            if ((*piVar27 != 0) &&
               (uVar28 = (ulong)*(uint *)(DAT_008833b0 + 0x2048),
               0 < (int)*(uint *)(DAT_008833b0 + 0x2048))) {
              iVar23 = 599;
              piVar26 = *(int **)(DAT_008833b0 + 0x2050);
              do {
                if (*piVar26 == *piVar27) {
                  if ((uVar18 >> 0xf & 1) == 0) {
                    iVar23 = iVar23 + -400;
                    bVar4 = *(byte *)(DAT_008833b0 + 0x28a5);
                  }
                  else {
                    bVar4 = *(byte *)(DAT_008833b0 + 0x28a5);
                  }
                  goto joined_r0x004c3f1c;
                }
                uVar28 = uVar28 - 1;
                iVar23 = iVar23 + -1;
                piVar26 = piVar26 + 2;
              } while (uVar28 != 0);
            }
            goto LAB_004c31e8;
          }
LAB_004c31d4:
          iVar23 = 300;
          bVar4 = *(byte *)(DAT_008833b0 + 0x28a5);
        }
joined_r0x004c3f1c:
        if ((bVar4 >> 1 & 1) != 0) {
          param_1 = param_1 & 0xffffffff;
          uVar16 = FUN_004a890c();
          FUN_0049b298("SetShortcutRouting(%s, flags=%04X, owner_id=0x%08X) -> score %d\n",uVar16,
                       uVar18,param_3,iVar23);
        }
        if (iVar23 != 0) {
          lVar17 = FUN_004c29f0(param_1);
          if ((int)(uint)*(ushort *)(lVar17 + 6) < iVar23) {
            *(int *)(lVar17 + 0xc) = param_3;
            *(short *)(lVar17 + 6) = (short)iVar23;
          }
          if (*(int *)(lVar17 + 8) == param_3) {
            if ((*(byte *)(lVar10 + 0x28a5) >> 1 & 1) != 0) {
              uVar24 = 0;
              uVar18 = 0x754a8186;
              uVar25 = 0xc25665ba;
              uVar19 = 0x7b03ee4a;
              uVar22 = 0xbbe22926;
              iVar23 = 10;
              uVar21 = 0x4bee3988;
              uVar15 = 0x93ad20e9;
              uVar14 = 0x1238e50e;
              uVar13 = 0xf4dac623;
              uVar20 = 0x66;
              uVar29 = 0x8dbf005f;
              uVar30 = 0xd81c4cd;
              uVar34 = 0x61707865;
              uVar33 = 0x3320646e;
              uVar32 = 0x79622d32;
              uVar31 = 0x6b206574;
              uStack_75 = 0;
              do {
                uVar24 = uVar24 ^ uVar34 + uVar22;
                uVar30 = uVar30 ^ uVar33 + uVar21;
                uVar29 = uVar29 ^ uVar32 + uVar14;
                uVar5 = uVar24 >> 0x10 | uVar24 << 0x10;
                uVar20 = uVar20 ^ uVar31 + uVar15;
                uVar6 = uVar30 >> 0x10 | uVar30 << 0x10;
                uVar7 = uVar29 >> 0x10 | uVar29 << 0x10;
                uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
                uVar25 = uVar5 + uVar25;
                iVar23 = iVar23 + -1;
                uVar19 = uVar6 + uVar19;
                uVar18 = uVar7 + uVar18;
                uVar24 = uVar25 ^ uVar22;
                uVar30 = uVar19 ^ uVar21;
                uVar29 = uVar18 ^ uVar14;
                uVar13 = uVar20 + uVar13;
                uVar8 = uVar24 >> 0x14 | uVar24 << 0xc;
                uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
                uVar24 = uVar13 ^ uVar15;
                uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
                uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
                uVar34 = uVar8 + uVar34 + uVar22;
                uVar33 = uVar30 + uVar33 + uVar21;
                uVar32 = uVar29 + uVar32 + uVar14;
                uVar31 = uVar24 + uVar31 + uVar15;
                uVar5 = uVar34 ^ uVar5;
                uVar6 = uVar33 ^ uVar6;
                uVar7 = uVar32 ^ uVar7;
                uVar22 = uVar5 >> 0x18 | uVar5 << 8;
                uVar20 = uVar31 ^ uVar20;
                uVar21 = uVar6 >> 0x18 | uVar6 << 8;
                uVar15 = uVar7 >> 0x18 | uVar7 << 8;
                uVar14 = uVar20 >> 0x18 | uVar20 << 8;
                uVar25 = uVar22 + uVar25;
                uVar19 = uVar21 + uVar19;
                uVar18 = uVar15 + uVar18;
                uVar8 = uVar25 ^ uVar8;
                uVar30 = uVar19 ^ uVar30;
                uVar29 = uVar18 ^ uVar29;
                uVar13 = uVar14 + uVar13;
                uVar30 = uVar30 >> 0x19 | uVar30 << 7;
                uVar29 = uVar29 >> 0x19 | uVar29 << 7;
                uVar24 = uVar13 ^ uVar24;
                uVar20 = uVar8 >> 0x19 | uVar8 << 7;
                uVar24 = uVar24 >> 0x19 | uVar24 << 7;
                uVar34 = uVar30 + uVar34;
                uVar33 = uVar29 + uVar33;
                uVar32 = uVar24 + uVar32;
                uVar31 = uVar31 + uVar20;
                uVar14 = uVar14 ^ uVar34;
                uVar22 = uVar33 ^ uVar22;
                uVar21 = uVar32 ^ uVar21;
                uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
                uVar15 = uVar31 ^ uVar15;
                uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
                uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
                uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
                uVar18 = uVar14 + uVar18;
                uVar13 = uVar22 + uVar13;
                uVar25 = uVar21 + uVar25;
                uVar30 = uVar18 ^ uVar30;
                uVar19 = uVar15 + uVar19;
                uVar29 = uVar13 ^ uVar29;
                uVar24 = uVar25 ^ uVar24;
                uVar5 = uVar30 >> 0x14 | uVar30 << 0xc;
                uVar20 = uVar19 ^ uVar20;
                uVar6 = uVar29 >> 0x14 | uVar29 << 0xc;
                uVar7 = uVar24 >> 0x14 | uVar24 << 0xc;
                uVar8 = uVar20 >> 0x14 | uVar20 << 0xc;
                uVar34 = uVar5 + uVar34;
                uVar33 = uVar6 + uVar33;
                uVar32 = uVar7 + uVar32;
                uVar31 = uVar8 + uVar31;
                uVar14 = uVar34 ^ uVar14;
                uVar22 = uVar33 ^ uVar22;
                uVar21 = uVar32 ^ uVar21;
                uVar20 = uVar14 >> 0x18 | uVar14 << 8;
                uVar15 = uVar31 ^ uVar15;
                uVar24 = uVar22 >> 0x18 | uVar22 << 8;
                uVar30 = uVar21 >> 0x18 | uVar21 << 8;
                uVar29 = uVar15 >> 0x18 | uVar15 << 8;
                uVar18 = uVar20 + uVar18;
                uVar13 = uVar24 + uVar13;
                uVar25 = uVar30 + uVar25;
                uVar5 = uVar18 ^ uVar5;
                uVar19 = uVar29 + uVar19;
                uVar6 = uVar13 ^ uVar6;
                uVar7 = uVar25 ^ uVar7;
                uVar21 = uVar5 >> 0x19 | uVar5 << 7;
                uVar8 = uVar19 ^ uVar8;
                uVar14 = uVar6 >> 0x19 | uVar6 << 7;
                uVar15 = uVar7 >> 0x19 | uVar7 << 7;
                uVar22 = uVar8 >> 0x19 | uVar8 << 7;
              } while (iVar23 != 0);
              iVar23 = uVar33 + 0x3320646e;
              iVar1 = uVar21 + 0x4bee3988;
              iVar2 = uVar31 + 0x6b206574;
              iVar3 = uVar14 + 0x1238e50e;
              local_78 = (byte)iVar3 ^ 0x22;
              local_90 = CONCAT17((char)((uint)iVar23 >> 0x18),
                                  CONCAT16((char)((uint)iVar23 >> 0x10),
                                           CONCAT15((char)((uint)iVar23 >> 8),
                                                    CONCAT14((char)iVar23,uVar34 + 0x61707865)))) ^
                         0x4c34c4a3440a7440;
              local_77 = (byte)((uint)iVar3 >> 8) ^ 0x98;
              local_76 = (byte)((uint)iVar3 >> 0x10) ^ 0x76;
              local_80 = uVar22 + 0xbbe22926 ^ 0x687a941f;
              uStack_7c = (uint)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                          CONCAT16((char)((uint)iVar1 >> 0x10),
                                                   CONCAT15((char)((uint)iVar1 >> 8),
                                                            CONCAT14((char)iVar1,uVar22 + 0xbbe22926
                                                                    )))) >> 0x20) ^ 0x6efa6c43;
              uStack_88 = uVar32 + 0x79622d32 ^ 0x7f26c721;
              uStack_84 = (uint)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                          CONCAT16((char)((uint)iVar2 >> 0x10),
                                                   CONCAT15((char)((uint)iVar2 >> 8),
                                                            CONCAT14((char)iVar2,uVar32 + 0x79622d32
                                                                    )))) >> 0x20) ^ 0x941c0fc;
              FUN_0049b298(&local_90);
              bVar12 = *(int *)(lVar17 + 8) == param_3;
              if (*(long *)(lVar9 + 0x28) == local_70) {
                return;
              }
              goto LAB_004c3094;
            }
            goto LAB_004c3080;
          }
        }
      }
    }
LAB_004c3edc:
    bVar12 = false;
    if (*(long *)(lVar9 + 0x28) == local_70) {
      return;
    }
  }
  else {
    if ((*(byte *)(DAT_008833b0 + 0x28a5) >> 1 & 1) != 0) {
      uVar16 = FUN_004a890c();
      FUN_0049b298("SetShortcutRouting(%s, flags=%04X, owner_id=0x%08X) -> always, no register\n",
                   uVar16,uVar18,param_3);
    }
LAB_004c3080:
    bVar12 = true;
    if (*(long *)(lVar9 + 0x28) == local_70) {
      return;
    }
  }
LAB_004c3094:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar12);
}


// function: FUN_0080fa2c
// address: 0x80fa2c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0080fa2c(undefined1 *param_1,long param_2,long param_3,long param_4,uint param_5,
                  long param_6,ulong param_7)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  ushort uVar10;
  ushort uVar11;
  long lVar12;
  ulong uVar13;
  bool bVar14;
  ulong uVar15;
  long lVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  ulong uVar19;
  uint uVar20;
  ulong *puVar21;
  long lVar22;
  ulong *puVar23;
  ulong *puVar24;
  uint uVar25;
  long lVar26;
  int local_a8;
  uint local_a4;
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  ulong local_80;
  uint local_78;
  ulong *local_70;
  ulong *local_68;
  ulong *local_60;
  long local_58;
  
  lVar12 = tpidr_el0;
  local_58 = *(long *)(lVar12 + 0x28);
  local_a8 = 0xff;
  if (param_7 < 0x200) {
LAB_0080fa64:
    uVar19 = 0xffffffffffffffff;
    goto LAB_0080faf0;
  }
  uVar15 = FUN_0080f0d8(param_6,&local_a8,&local_a4,param_3,param_4,0);
  uVar19 = uVar15;
  if (0xffffffffffffff88 < uVar15) goto LAB_0080faf0;
  if (local_a4 <= param_5) {
    uVar20 = 1 << (ulong)(local_a4 & 0x1f);
    if (((1L << ((ulong)local_a4 & 0x3f)) + (long)(int)uVar20 * 4 + (ulong)(local_a8 + 1) * 2 + 0x13
        & 0xfffffffffffffffc) + 0x204 <= param_7) {
      lVar26 = param_6 + 0x200;
      lVar22 = (-(ulong)(uVar20 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar20 << 2) + 4;
      uVar19 = FUN_0080f764(lVar26,param_6,local_a8,(ulong)local_a4,lVar26 + lVar22,
                            (param_7 - lVar22) + -0x200);
      if (0xffffffffffffff88 < uVar19) goto LAB_0080faf0;
      puVar21 = (ulong *)(param_3 + uVar15);
      uVar19 = param_4 - uVar15;
      if (*(short *)(param_6 + 0x202) == 0) {
        uVar19 = FUN_00810344(uVar15,&local_80);
        if (0xffffffffffffff88 < uVar19) goto LAB_0080faf0;
        FUN_0081046c(&local_90,&local_80,lVar26);
        FUN_0081046c(&local_a0,&local_80,lVar26);
        if (0x40 < local_78) goto LAB_0080fdcc;
        puVar17 = param_1;
        puVar21 = local_68;
        if (local_70 < local_60) {
          if (local_70 == local_68) {
            puVar21 = local_70;
            puVar23 = local_70;
            uVar20 = local_78;
            goto LAB_0080fddc;
          }
          uVar20 = (int)local_70 - (int)local_68;
          if (local_68 <= (ulong *)((long)local_70 - (ulong)(local_78 >> 3))) {
            uVar20 = local_78 >> 3;
          }
          puVar23 = (ulong *)((long)local_70 - (ulong)uVar20);
          uVar20 = local_78 + uVar20 * -8;
          uVar19 = (ulong)uVar20;
          local_80 = *puVar23;
          if (uVar20 < 0x41) goto LAB_0080fdf0;
          puVar23 = (ulong *)&DAT_00177328;
        }
        else {
          puVar23 = (ulong *)((long)local_70 - (ulong)(local_78 >> 3));
          uVar20 = local_78 & 7;
          local_80 = *puVar23;
LAB_0080fddc:
          uVar19 = (ulong)uVar20;
LAB_0080fdf0:
          do {
            uVar20 = (uint)uVar19;
            if (puVar23 < local_60) {
              if (puVar23 == puVar21) {
                puVar23 = puVar21;
                goto LAB_0080ff08;
              }
              uVar25 = (int)puVar23 - (int)puVar21;
              bVar14 = (ulong *)((long)puVar23 - (uVar19 >> 3)) < puVar21;
              if (!bVar14) {
                uVar25 = (uint)(uVar19 >> 3);
              }
              uVar20 = uVar20 + uVar25 * -8;
            }
            else {
              bVar14 = false;
              uVar25 = uVar20 >> 3;
              uVar20 = uVar20 & 7;
            }
            uVar19 = (ulong)uVar20;
            puVar23 = (ulong *)((long)puVar23 - (ulong)uVar25);
            local_80 = *puVar23;
            if ((param_1 + param_2 + -3 <= puVar17) || (bVar14)) goto LAB_0080ff08;
            puVar6 = (ushort *)(lStack_88 + local_90 * 4);
            puVar5 = (ushort *)(lStack_98 + local_a0 * 4);
            uVar10 = *puVar6;
            iVar2 = uVar20 + *(byte *)((long)puVar6 + 3);
            uVar20 = *(uint *)(&DAT_001772a8 + (ulong)*(byte *)((long)puVar6 + 3) * 4);
            *puVar17 = (char)puVar6[1];
            uVar11 = *puVar5;
            iVar3 = iVar2 + (uint)*(byte *)((long)puVar5 + 3);
            uVar25 = *(uint *)(&DAT_001772a8 + (ulong)*(byte *)((long)puVar5 + 3) * 4);
            puVar17[1] = (char)puVar5[1];
            puVar6 = (ushort *)
                     (lStack_88 + (local_80 >> ((ulong)(uint)-iVar2 & 0x3f) & (ulong)uVar20) * 4 +
                     (ulong)uVar10 * 4);
            bVar8 = *(byte *)((long)puVar6 + 3);
            uVar10 = *puVar6;
            puVar5 = (ushort *)
                     (lStack_98 + (local_80 >> ((ulong)(uint)-iVar3 & 0x3f) & (ulong)uVar25) * 4 +
                     (ulong)uVar11 * 4);
            uVar25 = *(uint *)(&DAT_001772a8 + (ulong)bVar8 * 4);
            puVar17[2] = (char)puVar6[1];
            iVar3 = iVar3 + (uint)bVar8;
            uVar20 = iVar3 + (uint)*(byte *)((long)puVar5 + 3);
            uVar19 = (ulong)uVar20;
            uVar4 = *(uint *)(&DAT_001772a8 + (ulong)*(byte *)((long)puVar5 + 3) * 4);
            uVar11 = *puVar5;
            local_90 = (local_80 >> ((ulong)(uint)-iVar3 & 0x3f) & (ulong)uVar25) + (ulong)uVar10;
            puVar17[3] = (char)puVar5[1];
            puVar17 = puVar17 + 4;
            local_a0 = (local_80 >> ((ulong)-uVar20 & 0x3f) & (ulong)uVar4) + (ulong)uVar11;
          } while (uVar20 < 0x41);
          puVar23 = (ulong *)&DAT_00177328;
        }
LAB_0080ff08:
        puVar18 = param_1 + param_2 + -2;
        if (puVar17 <= puVar18) {
          lVar26 = (long)puVar17 - (long)param_1;
          puVar17 = puVar17 + 1;
          lVar16 = local_90;
          uVar15 = local_80;
          lVar22 = local_a0;
          do {
            puVar6 = (ushort *)(lStack_88 + lVar16 * 4);
            uVar20 = (int)uVar19 + (uint)*(byte *)((long)puVar6 + 3);
            uVar10 = *puVar6;
            uVar25 = *(uint *)(&DAT_001772a8 + (ulong)*(byte *)((long)puVar6 + 3) * 4);
            puVar17[-1] = (char)puVar6[1];
            if (0x40 < uVar20) {
              lStack_88 = lStack_98 + lVar22 * 4;
              lVar22 = 2;
LAB_00810300:
              uVar19 = lVar22 + lVar26;
              *puVar17 = *(undefined1 *)(lStack_88 + 2);
              goto LAB_0080faf0;
            }
            if (puVar23 < local_60) {
              uVar4 = uVar20;
              puVar24 = puVar21;
              uVar13 = uVar15;
              if (puVar23 != puVar21) {
                uVar7 = (int)puVar23 - (int)puVar21;
                if (puVar21 <= (ulong *)((long)puVar23 - (ulong)(uVar20 >> 3))) {
                  uVar7 = uVar20 >> 3;
                }
                uVar4 = uVar20 + uVar7 * -8;
                puVar24 = (ulong *)((long)puVar23 - (ulong)uVar7);
                uVar13 = *(ulong *)((long)puVar23 - (ulong)uVar7);
              }
            }
            else {
              puVar24 = (ulong *)((long)puVar23 - (ulong)(uVar20 >> 3));
              uVar4 = uVar20 & 7;
              uVar13 = *puVar24;
            }
            if (puVar18 < puVar17) break;
            puVar6 = (ushort *)(lStack_98 + lVar22 * 4);
            uVar11 = *puVar6;
            uVar4 = uVar4 + *(byte *)((long)puVar6 + 3);
            uVar7 = *(uint *)(&DAT_001772a8 + (ulong)*(byte *)((long)puVar6 + 3) * 4);
            lVar16 = (uVar15 >> ((ulong)-uVar20 & 0x3f) & (ulong)uVar25) + (ulong)uVar10;
            *puVar17 = (char)puVar6[1];
            if (0x40 < uVar4) {
              lStack_88 = lStack_88 + lVar16 * 4;
              puVar17 = puVar17 + 1;
              lVar22 = 3;
              goto LAB_00810300;
            }
            if (puVar24 < local_60) {
              if (puVar24 != puVar21) {
                uVar25 = (int)puVar24 - (int)puVar21;
                if (puVar21 <= (ulong *)((long)puVar24 - (ulong)(uVar4 >> 3))) {
                  uVar25 = uVar4 >> 3;
                }
                uVar20 = uVar4 + uVar25 * -8;
                goto LAB_0080ff34;
              }
              puVar23 = puVar21;
              uVar15 = uVar13;
              uVar20 = uVar4;
            }
            else {
              uVar25 = uVar4 >> 3;
              uVar20 = uVar4 & 7;
LAB_0080ff34:
              puVar23 = (ulong *)((long)puVar24 - (ulong)uVar25);
              uVar15 = *(ulong *)((long)puVar24 - (ulong)uVar25);
            }
            uVar19 = (ulong)uVar20;
            lVar26 = lVar26 + 2;
            puVar1 = puVar17 + 1;
            puVar17 = puVar17 + 2;
            lVar22 = (uVar13 >> ((ulong)-uVar4 & 0x3f) & (ulong)uVar7) + (ulong)uVar11;
          } while (puVar1 <= puVar18);
        }
      }
      else {
        if (uVar19 == 0) {
          uVar19 = 0xffffffffffffffb8;
          goto LAB_0080faf0;
        }
        local_60 = puVar21 + 1;
        local_68 = puVar21;
        if (uVar19 < 8) {
          local_80 = (ulong)(byte)*puVar21;
          if ((long)uVar19 < 5) {
            if (uVar19 != 2) {
              if (uVar19 != 3) {
                if (uVar19 != 4) goto LAB_0080fcf0;
                goto LAB_0080fcd4;
              }
              goto LAB_0080fcdc;
            }
LAB_0080fce4:
            local_80 = local_80 + (ulong)*(byte *)((long)puVar21 + 1) * 0x100;
          }
          else {
            if (uVar19 == 5) {
LAB_0080fccc:
              local_80 = local_80 + ((ulong)*(byte *)((long)puVar21 + 4) << 0x20);
LAB_0080fcd4:
              local_80 = local_80 + (ulong)*(byte *)((long)puVar21 + 3) * 0x1000000;
LAB_0080fcdc:
              local_80 = local_80 + (ulong)*(byte *)((long)puVar21 + 2) * 0x10000;
              goto LAB_0080fce4;
            }
            if (uVar19 == 6) {
LAB_0080fcc4:
              local_80 = local_80 + ((ulong)*(byte *)((long)puVar21 + 5) << 0x28);
              goto LAB_0080fccc;
            }
            if (uVar19 == 7) {
              local_80 = local_80 | (ulong)*(byte *)((long)puVar21 + 6) << 0x30;
              goto LAB_0080fcc4;
            }
          }
LAB_0080fcf0:
          uVar20 = (uint)*(byte *)(param_3 + param_4 + -1);
          local_70 = puVar21;
          if (uVar20 == 0) goto LAB_0080fdcc;
          local_78 = (int)LZCOUNT(uVar20) + (int)uVar19 * -8 + 0x29;
        }
        else {
          local_70 = (ulong *)(param_3 + param_4 + -8);
          local_80 = *local_70;
          if (local_80 >> 0x38 == 0) goto LAB_0080fa64;
          local_78 = 8 - ((uint)LZCOUNT((uint)(byte)(local_80 >> 0x38)) ^ 0x1f);
          if (0xffffffffffffff88 < uVar19) goto LAB_0080faf0;
        }
        FUN_0081046c(&local_90,&local_80,lVar26);
        FUN_0081046c(&local_a0,&local_80,lVar26);
        if (0x40 < local_78) {
LAB_0080fdcc:
          uVar19 = 0xffffffffffffffec;
          goto LAB_0080faf0;
        }
        puVar17 = param_1;
        puVar21 = local_68;
        if (local_70 < local_60) {
          if (local_70 == local_68) {
            puVar21 = local_70;
            puVar23 = local_70;
            uVar19 = local_80;
            uVar20 = local_78;
            goto LAB_00810068;
          }
          uVar20 = (int)local_70 - (int)local_68;
          if (local_68 <= (ulong *)((long)local_70 - (ulong)(local_78 >> 3))) {
            uVar20 = local_78 >> 3;
          }
          puVar23 = (ulong *)((long)local_70 - (ulong)uVar20);
          uVar20 = local_78 + uVar20 * -8;
          uVar15 = (ulong)uVar20;
          uVar19 = *puVar23;
          if (uVar20 < 0x41) goto LAB_0081007c;
          puVar23 = (ulong *)&DAT_00177328;
        }
        else {
          puVar23 = (ulong *)((long)local_70 - (ulong)(local_78 >> 3));
          uVar20 = local_78 & 7;
          uVar19 = *puVar23;
LAB_00810068:
          uVar15 = (ulong)uVar20;
LAB_0081007c:
          do {
            uVar20 = (uint)uVar15;
            if (puVar23 < local_60) {
              if (puVar23 == puVar21) {
                puVar23 = puVar21;
                goto LAB_00810188;
              }
              uVar25 = (int)puVar23 - (int)puVar21;
              bVar14 = (ulong *)((long)puVar23 - (uVar15 >> 3)) < puVar21;
              if (!bVar14) {
                uVar25 = (uint)(uVar15 >> 3);
              }
              uVar20 = uVar20 + uVar25 * -8;
            }
            else {
              bVar14 = false;
              uVar25 = uVar20 >> 3;
              uVar20 = uVar20 & 7;
            }
            uVar15 = (ulong)uVar20;
            puVar23 = (ulong *)((long)puVar23 - (ulong)uVar25);
            uVar19 = *puVar23;
            if ((param_1 + param_2 + -3 <= puVar17) || (bVar14)) goto LAB_00810188;
            puVar6 = (ushort *)(lStack_88 + local_90 * 4);
            puVar5 = (ushort *)(lStack_98 + local_a0 * 4);
            bVar8 = *(byte *)((long)puVar6 + 3);
            uVar10 = *puVar6;
            *puVar17 = (char)puVar6[1];
            uVar20 = uVar20 + bVar8;
            bVar9 = *(byte *)((long)puVar5 + 3);
            uVar11 = *puVar5;
            uVar25 = uVar20 + bVar9;
            puVar17[1] = (char)puVar5[1];
            puVar6 = (ushort *)
                     (lStack_88 + ((uVar19 << (uVar15 & 0x3f)) >> ((ulong)-(uint)bVar8 & 0x3f)) * 4
                     + (ulong)uVar10 * 4);
            bVar8 = *(byte *)((long)puVar6 + 3);
            uVar10 = *puVar6;
            puVar5 = (ushort *)
                     (lStack_98 +
                      ((uVar19 << ((ulong)uVar20 & 0x3f)) >> ((ulong)-(uint)bVar9 & 0x3f)) * 4 +
                     (ulong)uVar11 * 4);
            puVar17[2] = (char)puVar6[1];
            uVar20 = uVar25 + bVar8;
            bVar9 = *(byte *)((long)puVar5 + 3);
            uVar11 = *puVar5;
            uVar4 = uVar20 + bVar9;
            uVar15 = (ulong)uVar4;
            local_90 = ((uVar19 << ((ulong)uVar25 & 0x3f)) >> ((ulong)-(uint)bVar8 & 0x3f)) +
                       (ulong)uVar10;
            puVar17[3] = (char)puVar5[1];
            puVar17 = puVar17 + 4;
            local_a0 = ((uVar19 << ((ulong)uVar20 & 0x3f)) >> ((ulong)-(uint)bVar9 & 0x3f)) +
                       (ulong)uVar11;
          } while (uVar4 < 0x41);
          puVar23 = (ulong *)&DAT_00177328;
        }
LAB_00810188:
        puVar18 = param_1 + param_2 + -2;
        local_80 = uVar19;
        if (puVar17 <= puVar18) {
          lVar26 = (long)puVar17 - (long)param_1;
          puVar17 = puVar17 + 1;
          lVar16 = local_90;
          lVar22 = local_a0;
          do {
            puVar6 = (ushort *)(lStack_88 + lVar16 * 4);
            bVar8 = *(byte *)((long)puVar6 + 3);
            uVar10 = *puVar6;
            uVar20 = (int)uVar15 + (uint)bVar8;
            puVar17[-1] = (char)puVar6[1];
            if (0x40 < uVar20) {
              lStack_88 = lStack_98 + lVar22 * 4;
              lVar22 = 2;
LAB_0081032c:
              uVar19 = lVar22 + lVar26;
              *puVar17 = *(undefined1 *)(lStack_88 + 2);
              goto LAB_0080faf0;
            }
            if (puVar23 < local_60) {
              puVar24 = puVar21;
              uVar13 = uVar19;
              if (puVar23 != puVar21) {
                uVar25 = (int)puVar23 - (int)puVar21;
                if (puVar21 <= (ulong *)((long)puVar23 - (ulong)(uVar20 >> 3))) {
                  uVar25 = uVar20 >> 3;
                }
                uVar20 = uVar20 + uVar25 * -8;
                local_80 = *(ulong *)((long)puVar23 - (ulong)uVar25);
                puVar24 = (ulong *)((long)puVar23 - (ulong)uVar25);
                uVar13 = local_80;
              }
            }
            else {
              uVar25 = uVar20 >> 3;
              uVar20 = uVar20 & 7;
              puVar24 = (ulong *)((long)puVar23 - (ulong)uVar25);
              local_80 = *puVar24;
              uVar13 = local_80;
            }
            if (puVar18 < puVar17) break;
            puVar6 = (ushort *)(lStack_98 + lVar22 * 4);
            bVar9 = *(byte *)((long)puVar6 + 3);
            uVar11 = *puVar6;
            uVar25 = uVar20 + bVar9;
            lVar16 = ((uVar19 << (uVar15 & 0x3f)) >> ((ulong)-(uint)bVar8 & 0x3f)) + (ulong)uVar10;
            *puVar17 = (char)puVar6[1];
            if (0x40 < uVar25) {
              lStack_88 = lStack_88 + lVar16 * 4;
              puVar17 = puVar17 + 1;
              lVar22 = 3;
              goto LAB_0081032c;
            }
            if (puVar24 < local_60) {
              if (puVar24 != puVar21) {
                uVar4 = (int)puVar24 - (int)puVar21;
                if (puVar21 <= (ulong *)((long)puVar24 - (ulong)(uVar25 >> 3))) {
                  uVar4 = uVar25 >> 3;
                }
                uVar25 = uVar25 + uVar4 * -8;
                goto LAB_008101c0;
              }
              puVar23 = puVar21;
              uVar19 = uVar13;
            }
            else {
              uVar4 = uVar25 >> 3;
              uVar25 = uVar25 & 7;
LAB_008101c0:
              local_80 = *(ulong *)((long)puVar24 - (ulong)uVar4);
              puVar23 = (ulong *)((long)puVar24 - (ulong)uVar4);
              uVar19 = local_80;
            }
            uVar15 = (ulong)uVar25;
            lVar26 = lVar26 + 2;
            puVar1 = puVar17 + 1;
            puVar17 = puVar17 + 2;
            lVar22 = ((uVar13 << ((ulong)uVar20 & 0x3f)) >> ((ulong)-(uint)bVar9 & 0x3f)) +
                     (ulong)uVar11;
          } while (puVar1 <= puVar18);
        }
      }
      uVar19 = 0xffffffffffffffba;
      goto LAB_0080faf0;
    }
  }
  uVar19 = 0xffffffffffffffd4;
LAB_0080faf0:
  if (*(long *)(lVar12 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar19;
}


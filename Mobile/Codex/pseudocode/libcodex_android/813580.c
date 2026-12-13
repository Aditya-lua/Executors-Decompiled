// function: FUN_00813580
// address: 0x813580
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00813580(long *param_1,undefined8 *param_2,ulong param_3,ulong *param_4,ulong param_5,
                  int param_6)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  void *pvVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  uint uVar23;
  int iVar24;
  ulong *puVar25;
  undefined8 *puVar26;
  undefined1 *puVar27;
  ulong uVar28;
  ulong uVar29;
  ulong *puVar30;
  uint uVar31;
  undefined1 *puVar32;
  long lVar33;
  ulong uVar34;
  undefined1 *puVar35;
  size_t sVar36;
  undefined8 *puVar37;
  undefined8 *puVar38;
  undefined8 *puVar39;
  ulong uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 *local_100;
  ulong local_f8;
  size_t sStack_f0;
  ulong local_e8;
  ulong local_e0;
  uint local_d8;
  ulong *local_d0;
  ulong *local_c8;
  ulong *local_c0;
  ulong local_b8;
  long local_b0;
  ulong local_a8;
  long local_a0;
  ulong local_98;
  long local_90;
  ulong local_88 [5];
  
  lVar12 = tpidr_el0;
  local_88[3] = *(long *)(lVar12 + 0x28);
  local_100 = (undefined8 *)param_1[0xeb5];
  puVar39 = (undefined8 *)param_1[0xed3];
  puVar19 = (undefined1 *)
            ((long)param_2 + (param_3 & ((long)param_3 >> 0x3f ^ 0xffffffffffffffffU)));
  puVar13 = param_2;
  if (param_6 != 0) {
    local_88[1] = *(ulong *)((long)param_1 + 0x683c);
    puVar37 = (undefined8 *)param_1[0xe99];
    *(undefined4 *)((long)param_1 + 0x7534) = 1;
    lVar16 = param_1[0xe9a];
    local_88[2] = (ulong)*(uint *)((long)param_1 + 0x6844);
    local_88[0] = local_88[1] & 0xffffffff;
    local_88[1] = local_88[1] >> 0x20;
    uVar17 = param_1[0xe9b];
    if (param_5 == 0) goto LAB_00814778;
    local_c0 = param_4 + 1;
    lVar33 = param_5 - 8;
    local_c8 = param_4;
    if (param_5 < 8) {
      local_e0 = (ulong)(byte)*param_4;
      if ((long)param_5 < 5) {
        if (param_5 != 2) {
          if (param_5 != 3) {
            if (param_5 != 4) goto LAB_00813760;
            goto LAB_00813744;
          }
          goto LAB_0081374c;
        }
LAB_00813754:
        local_e0 = local_e0 + (ulong)*(byte *)((long)param_4 + 1) * 0x100;
      }
      else {
        if (param_5 == 5) {
LAB_0081373c:
          local_e0 = local_e0 + ((ulong)*(byte *)((long)param_4 + 4) << 0x20);
LAB_00813744:
          local_e0 = local_e0 + (ulong)*(byte *)((long)param_4 + 3) * 0x1000000;
LAB_0081374c:
          local_e0 = local_e0 + (ulong)*(byte *)((long)param_4 + 2) * 0x10000;
          goto LAB_00813754;
        }
        if (param_5 == 6) {
LAB_00813734:
          local_e0 = local_e0 + ((ulong)*(byte *)((long)param_4 + 5) << 0x28);
          goto LAB_0081373c;
        }
        if (param_5 == 7) {
          local_e0 = local_e0 | (ulong)*(byte *)((long)param_4 + 6) << 0x30;
          goto LAB_00813734;
        }
      }
LAB_00813760:
      uVar23 = (uint)*(byte *)((long)param_4 + (param_5 - 1));
      local_d0 = param_4;
      if (uVar23 != 0) {
        lVar33 = 0;
        iVar24 = (int)LZCOUNT(uVar23) + (int)param_5 * -8 + 0x29;
LAB_00813780:
        uVar23 = *(uint *)(*param_1 + 4);
        local_d8 = uVar23 + iVar24;
        local_b8 = local_e0 >> ((ulong)-local_d8 & 0x3f) &
                   (ulong)*(uint *)(&DAT_00177aa8 + (ulong)uVar23 * 4);
        if (local_d8 < 0x41) {
          if (lVar33 < 8) {
            puVar25 = param_4;
            if (lVar33 == 0) goto LAB_00813808;
            uVar23 = (uint)lVar33;
            if (param_4 <= (ulong *)((long)param_4 + (lVar33 - (ulong)(local_d8 >> 3)))) {
              uVar23 = local_d8 >> 3;
            }
            local_d0 = (ulong *)((long)param_4 + (lVar33 - (ulong)uVar23));
            local_d8 = local_d8 + uVar23 * -8;
            local_e0 = *local_d0;
          }
          else {
            uVar23 = local_d8 >> 3;
            local_d8 = local_d8 & 7;
            local_d0 = (ulong *)((long)param_4 + (lVar33 - (ulong)uVar23));
            local_e0 = *local_d0;
          }
          puVar25 = local_d0;
        }
        else {
          puVar25 = (ulong *)&DAT_00177b28;
          local_d0 = (ulong *)&DAT_00177b28;
        }
LAB_00813808:
        local_b0 = *param_1 + 8;
        uVar23 = *(uint *)(param_1[2] + 4);
        local_d8 = uVar23 + local_d8;
        local_a8 = local_e0 >> ((ulong)-local_d8 & 0x3f) &
                   (ulong)*(uint *)(&DAT_00177aa8 + (ulong)uVar23 * 4);
        if (local_d8 < 0x41) {
          if (puVar25 < local_c0) {
            puVar30 = param_4;
            if (puVar25 == param_4) goto LAB_00813888;
            uVar23 = (int)puVar25 - (int)param_4;
            if (param_4 <= (ulong *)((long)puVar25 - (ulong)(local_d8 >> 3))) {
              uVar23 = local_d8 >> 3;
            }
            local_d8 = local_d8 + uVar23 * -8;
          }
          else {
            uVar23 = local_d8 >> 3;
            local_d8 = local_d8 & 7;
          }
          puVar30 = (ulong *)((long)puVar25 - (ulong)uVar23);
          local_e0 = *puVar30;
          local_d0 = puVar30;
        }
        else {
          puVar30 = (ulong *)&DAT_00177b28;
          local_d0 = (ulong *)&DAT_00177b28;
        }
LAB_00813888:
        local_a0 = param_1[2] + 8;
        uVar23 = *(uint *)(param_1[1] + 4);
        local_d8 = uVar23 + local_d8;
        local_98 = local_e0 >> ((ulong)-local_d8 & 0x3f) &
                   (ulong)*(uint *)(&DAT_00177aa8 + (ulong)uVar23 * 4);
        if (local_d8 < 0x41) {
          if (puVar30 < local_c0) {
            if (puVar30 != param_4) {
              uVar23 = (int)puVar30 - (int)param_4;
              if (param_4 <= (ulong *)((long)puVar30 - (ulong)(local_d8 >> 3))) {
                uVar23 = local_d8 >> 3;
              }
              local_d0 = (ulong *)((long)puVar30 - (ulong)uVar23);
              local_d8 = local_d8 + uVar23 * -8;
              local_e0 = *local_d0;
            }
          }
          else {
            uVar23 = local_d8 >> 3;
            local_d8 = local_d8 & 7;
            local_d0 = (ulong *)((long)puVar30 - (ulong)uVar23);
            local_e0 = *local_d0;
          }
        }
        else {
          local_d0 = (ulong *)&DAT_00177b28;
        }
        local_90 = param_1[1] + 8;
LAB_00813934:
        puVar3 = (ushort *)(local_a0 + local_a8 * 8);
        puVar4 = (ushort *)(local_90 + local_98 * 8);
        puVar5 = (ushort *)(local_b0 + local_b8 * 8);
        bVar9 = (byte)puVar3[1];
        uVar23 = *(uint *)(puVar3 + 2);
        uVar40 = (ulong)*(uint *)(puVar4 + 2);
        bVar10 = (byte)puVar4[1];
        uVar8 = *(uint *)(puVar5 + 2);
        uVar18 = (ulong)uVar8;
        bVar11 = (byte)puVar5[1];
        uVar31 = (uint)bVar9;
        puVar25 = local_88;
        if (bVar9 < 2) {
          if (bVar9 != 0) {
            if (uVar8 == 0) {
              uVar23 = uVar23 + 1;
            }
            lVar33 = (ulong)uVar23 - ((long)(local_e0 << ((ulong)local_d8 & 0x3f)) >> 0x3f);
            local_d8 = local_d8 + 1;
            if (lVar33 == 3) {
              uVar15 = (local_88[0] - 1) - (ulong)(local_88[0] - 1 == 0);
            }
            else {
              uVar15 = local_88[lVar33];
              uVar15 = uVar15 - (uVar15 == 0);
              if (lVar33 == 1) goto LAB_008139d0;
            }
            goto LAB_008139ac;
          }
          uVar15 = local_88[uVar8 == 0];
          puVar25 = local_88 + (uVar8 != 0);
        }
        else {
          uVar15 = (ulong)local_d8;
          local_d8 = local_d8 + uVar31;
          uVar15 = ((local_e0 << (uVar15 & 0x3f)) >> ((ulong)-uVar31 & 0x3f)) + (ulong)uVar23;
LAB_008139ac:
          local_88[2] = local_88[1];
        }
LAB_008139d0:
        local_88[1] = *puVar25;
        if (bVar10 != 0) {
          uVar14 = (ulong)local_d8;
          local_d8 = local_d8 + bVar10;
          uVar40 = ((local_e0 << (uVar14 & 0x3f)) >> ((ulong)-(uint)bVar10 & 0x3f)) + uVar40;
        }
        if (0x1e < ((uint)bVar10 + (uint)bVar11 + uVar31 & 0xff)) {
          if (local_d8 < 0x41) {
            if (local_d0 < local_c0) {
              if (local_d0 == local_c8) goto LAB_00813a10;
              uVar23 = (int)local_d0 - (int)local_c8;
              if (local_c8 <= (ulong *)((long)local_d0 - (ulong)(local_d8 >> 3))) {
                uVar23 = local_d8 >> 3;
              }
              local_d8 = local_d8 + uVar23 * -8;
            }
            else {
              uVar23 = local_d8 >> 3;
              local_d8 = local_d8 & 7;
            }
            local_d0 = (ulong *)((long)local_d0 - (ulong)uVar23);
            local_e0 = *local_d0;
          }
          else {
            local_d0 = (ulong *)&DAT_00177b28;
          }
        }
LAB_00813a10:
        if (bVar11 != 0) {
          uVar14 = (ulong)local_d8;
          local_d8 = local_d8 + bVar11;
          uVar18 = ((local_e0 << (uVar14 & 0x3f)) >> ((ulong)-(uint)bVar11 & 0x3f)) + uVar18;
        }
        iVar24 = param_6 + -1;
        local_88[0] = uVar15;
        if (iVar24 == 0) {
          puVar27 = (undefined1 *)param_1[0xed3];
          if (puVar27 < (undefined1 *)((long)local_100 + uVar18)) goto LAB_00813ec8;
LAB_00813b30:
          puVar38 = (undefined8 *)((long)local_100 + uVar18);
          if ((puVar39 < puVar38) ||
             (uVar14 = uVar18 + uVar40, puVar38 + -4 < (undefined8 *)((long)puVar13 + uVar14))) {
            local_f8 = uVar18;
            sStack_f0 = uVar40;
            local_e8 = uVar15;
            uVar14 = FUN_008159d4(puVar13,puVar19,puVar38 + -4,&local_f8,&local_100,puVar39,puVar37,
                                  lVar16,uVar17);
          }
          else {
            uVar41 = *local_100;
            puVar21 = (undefined8 *)((long)puVar13 + uVar18);
            puVar13[1] = local_100[1];
            *puVar13 = uVar41;
            if (0x10 < uVar18) {
              uVar41 = local_100[2];
              puVar13[3] = local_100[3];
              puVar13[2] = uVar41;
              if (0x10 < (long)(uVar18 - 0x10)) {
                puVar22 = puVar13 + 4;
                puVar20 = local_100 + 6;
                do {
                  uVar41 = puVar20[-2];
                  puVar22[1] = puVar20[-1];
                  *puVar22 = uVar41;
                  uVar41 = *puVar20;
                  puVar22[3] = puVar20[1];
                  puVar22[2] = uVar41;
                  puVar22 = puVar22 + 4;
                  puVar20 = puVar20 + 4;
                } while (puVar22 < puVar21);
              }
            }
            puVar22 = (undefined8 *)((long)puVar21 - uVar15);
            local_100 = puVar38;
            if ((ulong)((long)puVar21 - (long)puVar37) < uVar15) {
              if ((ulong)((long)puVar21 - lVar16) < uVar15) goto LAB_00814778;
              lVar33 = (long)((long)puVar21 - uVar15) - (long)puVar37;
              pvVar7 = (void *)(uVar17 + lVar33);
              if ((long)pvVar7 + uVar40 <= uVar17) {
                memmove(puVar21,pvVar7,uVar40);
                goto LAB_00813c04;
              }
              memmove(puVar21,pvVar7,-lVar33);
              puVar21 = (undefined8 *)((long)puVar21 - lVar33);
              uVar40 = lVar33 + uVar40;
              puVar22 = puVar37;
            }
            if (uVar15 < 0x10) {
              if (uVar15 < 8) {
                iVar24 = *(int *)(&DAT_0015a1e0 + uVar15 * 4);
                *(undefined1 *)puVar21 = *(undefined1 *)puVar22;
                *(undefined1 *)((long)puVar21 + 1) = *(undefined1 *)((long)puVar22 + 1);
                *(undefined1 *)((long)puVar21 + 2) = *(undefined1 *)((long)puVar22 + 2);
                *(undefined1 *)((long)puVar21 + 3) = *(undefined1 *)((long)puVar22 + 3);
                puVar6 = (undefined4 *)
                         ((long)puVar22 + (ulong)*(uint *)(&DAT_0015a2c0 + uVar15 * 4));
                puVar22 = (undefined8 *)((long)puVar6 - (long)iVar24);
                *(undefined4 *)((long)puVar21 + 4) = *puVar6;
              }
              else {
                *puVar21 = *puVar22;
              }
              if (8 < uVar40) {
                puVar38 = puVar22 + 1;
                puVar20 = puVar21 + 1;
                if ((long)puVar20 - (long)puVar38 < 0x10) {
                  do {
                    puVar22 = puVar20 + 1;
                    *puVar20 = *puVar38;
                    puVar20 = puVar22;
                    puVar38 = puVar38 + 1;
                  } while (puVar22 < (undefined8 *)((long)puVar21 + uVar40));
                }
                else {
                  uVar41 = *puVar38;
                  puVar21[2] = puVar22[2];
                  *puVar20 = uVar41;
                  if (0x18 < (long)uVar40) {
                    puVar38 = puVar21 + 3;
                    puVar22 = puVar22 + 5;
                    do {
                      uVar41 = puVar22[-2];
                      puVar38[1] = puVar22[-1];
                      *puVar38 = uVar41;
                      uVar41 = *puVar22;
                      puVar38[3] = puVar22[1];
                      puVar38[2] = uVar41;
                      puVar38 = puVar38 + 4;
                      puVar22 = puVar22 + 4;
                    } while (puVar38 < (undefined8 *)((long)puVar21 + uVar40));
                  }
                }
              }
            }
            else {
              uVar41 = *puVar22;
              puVar21[1] = puVar22[1];
              *puVar21 = uVar41;
              if (0x10 < (long)uVar40) {
                puVar38 = puVar21 + 2;
                do {
                  uVar41 = puVar22[2];
                  puVar38[1] = puVar22[3];
                  *puVar38 = uVar41;
                  uVar41 = puVar22[4];
                  puVar38[3] = puVar22[5];
                  puVar38[2] = uVar41;
                  puVar38 = puVar38 + 4;
                  puVar22 = puVar22 + 4;
                } while (puVar38 < (undefined8 *)((long)puVar21 + uVar40));
              }
            }
          }
LAB_00813c04:
          if (uVar14 < 0xffffffffffffff89) goto code_r0x00813c0c;
          goto LAB_00814958;
        }
        iVar1 = local_d8 + *(byte *)((long)puVar5 + 3);
        iVar2 = iVar1 + (uint)*(byte *)((long)puVar4 + 3);
        local_d8 = iVar2 + (uint)*(byte *)((long)puVar3 + 3);
        local_b8 = (local_e0 >> ((ulong)(uint)-iVar1 & 0x3f) &
                   (ulong)*(uint *)(&DAT_00177aa8 + (ulong)(uint)*(byte *)((long)puVar5 + 3) * 4)) +
                   (ulong)*puVar5;
        local_98 = (local_e0 >> ((ulong)(uint)-iVar2 & 0x3f) &
                   (ulong)*(uint *)(&DAT_00177aa8 + (ulong)*(byte *)((long)puVar4 + 3) * 4)) +
                   (ulong)*puVar4;
        local_a8 = (local_e0 >> ((ulong)-local_d8 & 0x3f) &
                   (ulong)*(uint *)(&DAT_00177aa8 + (ulong)(uint)*(byte *)((long)puVar3 + 3) * 4)) +
                   (ulong)*puVar3;
        if (local_d8 < 0x41) {
          if (local_d0 < local_c0) {
            if (local_d0 != local_c8) {
              uVar23 = (int)local_d0 - (int)local_c8;
              if (local_c8 <= (ulong *)((long)local_d0 - (ulong)(local_d8 >> 3))) {
                uVar23 = local_d8 >> 3;
              }
              local_d8 = local_d8 + uVar23 * -8;
              goto LAB_00813b0c;
            }
          }
          else {
            uVar23 = local_d8 >> 3;
            local_d8 = local_d8 & 7;
LAB_00813b0c:
            local_d0 = (ulong *)((long)local_d0 - (ulong)uVar23);
            local_e0 = *local_d0;
          }
          puVar27 = (undefined1 *)param_1[0xed3];
          if ((undefined1 *)((long)local_100 + uVar18) <= puVar27) goto LAB_00813b30;
        }
        else {
          local_d0 = (ulong *)&DAT_00177b28;
          puVar27 = (undefined1 *)param_1[0xed3];
          if ((undefined1 *)((long)local_100 + uVar18) <= puVar27) goto LAB_00813b30;
        }
        if (param_6 < 1) goto LAB_00814778;
LAB_00813ec8:
        uVar14 = (long)puVar27 - (long)local_100;
        puVar38 = puVar13;
        if (uVar14 == 0) goto LAB_00814104;
        if ((ulong)((long)puVar19 - (long)puVar13) < uVar14) {
          if (*(long *)(lVar12 + 0x28) == local_88[3]) {
            return 0xffffffffffffffba;
          }
          goto LAB_0081496c;
        }
        uVar29 = (long)puVar13 - (long)local_100;
        puVar38 = (undefined8 *)((long)puVar13 + uVar14);
        if (((long)uVar29 < -7) && (7 < (long)uVar14)) {
          if (uVar29 < 0xfffffffffffffff0) {
            puVar39 = puVar38 + -4;
            if (puVar13 <= puVar39) {
              uVar41 = *local_100;
              puVar13[1] = local_100[1];
              *puVar13 = uVar41;
              if (0x10 < (long)puVar39 - (long)puVar13) {
                puVar21 = puVar13 + 2;
                puVar22 = local_100;
                do {
                  uVar41 = puVar22[2];
                  puVar21[1] = puVar22[3];
                  *puVar21 = uVar41;
                  uVar41 = puVar22[4];
                  puVar21[3] = puVar22[5];
                  puVar21[2] = uVar41;
                  puVar21 = puVar21 + 4;
                  puVar22 = puVar22 + 4;
                } while (puVar21 < puVar39);
              }
              local_100 = (undefined8 *)((long)local_100 + ((long)puVar39 - (long)puVar13));
LAB_00813fa8:
              puVar27 = (undefined1 *)((long)puVar13 + (uVar14 - (long)puVar39));
              if ((puVar27 < (undefined1 *)0x8) || ((ulong)((long)puVar39 - (long)local_100) < 0x20)
                 ) {
                puVar13 = puVar39;
              }
              else {
                if (puVar27 < (undefined1 *)0x20) {
                  puVar32 = (undefined1 *)0x0;
                }
                else {
                  puVar32 = (undefined1 *)((ulong)puVar27 & 0xffffffffffffffe0);
                  puVar13 = local_100 + 2;
                  puVar21 = puVar39 + 2;
                  puVar35 = puVar32;
                  do {
                    puVar22 = puVar13 + -1;
                    uVar41 = puVar13[-2];
                    uVar43 = puVar13[1];
                    uVar42 = *puVar13;
                    puVar35 = puVar35 + -0x20;
                    puVar13 = puVar13 + 4;
                    puVar21[-1] = *puVar22;
                    puVar21[-2] = uVar41;
                    puVar21[1] = uVar43;
                    *puVar21 = uVar42;
                    puVar21 = puVar21 + 4;
                  } while (puVar35 != (undefined1 *)0x0);
                  if (puVar27 == puVar32) goto LAB_008140fc;
                  if (((ulong)puVar27 & 0x18) == 0) {
                    local_100 = (undefined8 *)((long)local_100 + (long)puVar32);
                    puVar13 = (undefined8 *)((long)puVar39 + (long)puVar32);
                    goto LAB_008140cc;
                  }
                }
                puVar35 = (undefined1 *)((ulong)puVar27 & 0xfffffffffffffff8);
                lVar33 = (long)puVar32 - (long)puVar35;
                puVar13 = (undefined8 *)((long)puVar39 + (long)puVar32);
                puVar21 = (undefined8 *)((long)local_100 + (long)puVar32);
                do {
                  lVar33 = lVar33 + 8;
                  *puVar13 = *puVar21;
                  puVar13 = puVar13 + 1;
                  puVar21 = puVar21 + 1;
                } while (lVar33 != 0);
                puVar13 = (undefined8 *)((long)puVar39 + (long)puVar35);
                local_100 = (undefined8 *)((long)local_100 + (long)puVar35);
                if (puVar27 == puVar35) goto LAB_008140fc;
              }
LAB_008140cc:
              do {
                puVar21 = (undefined8 *)((long)puVar13 + 1);
                *(undefined1 *)puVar13 = *(undefined1 *)local_100;
                puVar13 = puVar21;
                local_100 = (undefined8 *)((long)local_100 + 1);
              } while (puVar21 != (undefined8 *)((long)puVar39 + (long)puVar27));
              goto LAB_008140fc;
            }
          }
          puVar39 = puVar13;
          goto LAB_00813fa8;
        }
        if ((long)uVar14 < 1) goto LAB_008140fc;
        puVar27 = (undefined1 *)((long)puVar13 + (long)puVar27) + -(long)local_100;
        if (puVar27 <= (undefined1 *)((long)puVar13 + 1U)) {
          puVar27 = (undefined1 *)((long)puVar13 + 1);
        }
        uVar28 = (long)puVar27 - (long)puVar13;
        if ((uVar28 < 8) || (uVar29 < 0x20)) goto LAB_008140ec;
        if (uVar28 < 0x20) {
          uVar29 = 0;
          goto LAB_00814090;
        }
        uVar29 = uVar28 & 0xffffffffffffffe0;
        puVar39 = local_100 + 2;
        puVar21 = puVar13 + 2;
        uVar34 = uVar29;
        do {
          puVar22 = puVar39 + -1;
          uVar41 = puVar39[-2];
          uVar43 = puVar39[1];
          uVar42 = *puVar39;
          uVar34 = uVar34 - 0x20;
          puVar39 = puVar39 + 4;
          puVar21[-1] = *puVar22;
          puVar21[-2] = uVar41;
          puVar21[1] = uVar43;
          *puVar21 = uVar42;
          puVar21 = puVar21 + 4;
        } while (uVar34 != 0);
        if (uVar28 != uVar29) {
          if ((uVar28 & 0x18) == 0) {
            local_100 = (undefined8 *)((long)local_100 + uVar29);
            puVar13 = (undefined8 *)((long)puVar13 + uVar29);
          }
          else {
LAB_00814090:
            uVar34 = uVar28 & 0xfffffffffffffff8;
            lVar33 = uVar29 - uVar34;
            puVar39 = (undefined8 *)((long)local_100 + uVar29);
            puVar21 = (undefined8 *)((long)puVar13 + uVar29);
            do {
              lVar33 = lVar33 + 8;
              *puVar21 = *puVar39;
              puVar39 = puVar39 + 1;
              puVar21 = puVar21 + 1;
            } while (lVar33 != 0);
            puVar13 = (undefined8 *)((long)puVar13 + uVar34);
            local_100 = (undefined8 *)((long)local_100 + uVar34);
            if (uVar28 == uVar34) goto LAB_008140fc;
          }
LAB_008140ec:
          do {
            puVar39 = (undefined8 *)((long)puVar13 + 1);
            *(undefined1 *)puVar13 = *(undefined1 *)local_100;
            puVar13 = puVar39;
            local_100 = (undefined8 *)((long)local_100 + 1);
          } while (puVar39 < puVar38);
        }
LAB_008140fc:
        uVar18 = uVar18 - uVar14;
LAB_00814104:
        puVar13 = (undefined8 *)((long)puVar38 + uVar18);
        puVar39 = (undefined8 *)((long)param_1 + 0x176a4);
        puVar21 = (undefined8 *)((long)puVar13 - uVar15);
        local_100 = (undefined8 *)((long)param_1 + 0x76a4);
        *(undefined4 *)(param_1 + 0xed4) = 0;
        Hint_Prefetch(puVar21,0,0,0);
        if (((long)uVar18 < 0x10001) &&
           (uVar14 = uVar18 + uVar40, (undefined1 *)((long)puVar38 + uVar14) <= puVar19 + -0x20)) {
          uVar41 = *local_100;
          local_100 = (undefined8 *)((long)param_1 + uVar18 + 0x76a4);
          puVar38[1] = *(undefined8 *)((long)param_1 + 0x76ac);
          *puVar38 = uVar41;
          if (0x10 < uVar18) {
            uVar41 = *(undefined8 *)((long)param_1 + 0x76b4);
            puVar38[3] = *(undefined8 *)((long)param_1 + 0x76bc);
            puVar38[2] = uVar41;
            if (0x10 < (long)(uVar18 - 0x10)) {
              puVar22 = puVar38 + 4;
              puVar20 = (undefined8 *)((long)param_1 + 0x76d4);
              do {
                uVar41 = puVar20[-2];
                puVar22[1] = puVar20[-1];
                *puVar22 = uVar41;
                uVar41 = *puVar20;
                puVar22[3] = puVar20[1];
                puVar22[2] = uVar41;
                puVar22 = puVar22 + 4;
                puVar20 = puVar20 + 4;
              } while (puVar22 < puVar13);
            }
          }
          if ((ulong)((long)puVar13 - (long)puVar37) < uVar15) {
            if (uVar15 <= (ulong)((long)puVar13 - lVar16)) {
              lVar33 = (long)puVar21 - (long)puVar37;
              pvVar7 = (void *)(uVar17 + lVar33);
              if (uVar17 < (long)pvVar7 + uVar40) {
                memmove(puVar13,pvVar7,-lVar33);
                uVar40 = lVar33 + uVar40;
                puVar13 = (undefined8 *)((long)puVar13 - lVar33);
                puVar21 = puVar37;
                goto LAB_008141c8;
              }
              memmove(puVar13,pvVar7,uVar40);
              goto joined_r0x00814210;
            }
            goto LAB_00814778;
          }
LAB_008141c8:
          if (uVar15 < 0x10) {
            if (uVar15 < 8) {
              iVar1 = *(int *)(&DAT_0015a1e0 + uVar15 * 4);
              *(undefined1 *)puVar13 = *(undefined1 *)puVar21;
              *(undefined1 *)((long)puVar13 + 1) = *(undefined1 *)((long)puVar21 + 1);
              *(undefined1 *)((long)puVar13 + 2) = *(undefined1 *)((long)puVar21 + 2);
              *(undefined1 *)((long)puVar13 + 3) = *(undefined1 *)((long)puVar21 + 3);
              uVar23 = *(uint *)(&DAT_0015a2c0 + uVar15 * 4);
              *(undefined4 *)((long)puVar13 + 4) = *(undefined4 *)((long)puVar21 + (ulong)uVar23);
              puVar21 = (undefined8 *)((long)((long)puVar21 + (ulong)uVar23) - (long)iVar1);
            }
            else {
              *puVar13 = *puVar21;
            }
            if (8 < uVar40) {
              puVar22 = puVar21 + 1;
              puVar20 = puVar13 + 1;
              if ((long)puVar20 - (long)puVar22 < 0x10) {
                do {
                  puVar21 = puVar20 + 1;
                  *puVar20 = *puVar22;
                  puVar20 = puVar21;
                  puVar22 = puVar22 + 1;
                } while (puVar21 < (undefined8 *)((long)puVar13 + uVar40));
              }
              else {
                uVar41 = *puVar22;
                puVar13[2] = puVar21[2];
                *puVar20 = uVar41;
                if (0x18 < (long)uVar40) {
                  puVar22 = puVar13 + 3;
                  puVar21 = puVar21 + 5;
                  do {
                    uVar41 = puVar21[-2];
                    puVar22[1] = puVar21[-1];
                    *puVar22 = uVar41;
                    uVar41 = *puVar21;
                    puVar22[3] = puVar21[1];
                    puVar22[2] = uVar41;
                    puVar22 = puVar22 + 4;
                    puVar21 = puVar21 + 4;
                  } while (puVar22 < (undefined8 *)((long)puVar13 + uVar40));
                }
              }
            }
          }
          else {
            uVar41 = *puVar21;
            puVar13[1] = puVar21[1];
            *puVar13 = uVar41;
            if (0x10 < (long)uVar40) {
              puVar22 = puVar13 + 2;
              do {
                uVar41 = puVar21[2];
                puVar22[1] = puVar21[3];
                *puVar22 = uVar41;
                uVar41 = puVar21[4];
                puVar22[3] = puVar21[5];
                puVar22[2] = uVar41;
                puVar22 = puVar22 + 4;
                puVar21 = puVar21 + 4;
              } while (puVar22 < (undefined8 *)((long)puVar13 + uVar40));
            }
          }
joined_r0x00814210:
          if (uVar14 < 0xffffffffffffff89) goto LAB_00814230;
LAB_00814958:
          if (*(long *)(lVar12 + 0x28) == local_88[3]) {
            return uVar14;
          }
          goto LAB_0081496c;
        }
        local_f8 = uVar18;
        sStack_f0 = uVar40;
        local_e8 = uVar15;
        uVar14 = FUN_00815340(puVar38,puVar19,&local_f8,&local_100,puVar39,puVar37,lVar16,uVar17);
        if (0xffffffffffffff88 < uVar14) goto LAB_00814958;
LAB_00814230:
        puVar13 = (undefined8 *)((long)puVar38 + uVar14);
        if (param_6 != 1) {
          do {
            puVar3 = (ushort *)(local_a0 + local_a8 * 8);
            puVar4 = (ushort *)(local_90 + local_98 * 8);
            puVar5 = (ushort *)(local_b0 + local_b8 * 8);
            bVar9 = (byte)puVar3[1];
            uVar23 = *(uint *)(puVar3 + 2);
            uVar40 = (ulong)*(uint *)(puVar4 + 2);
            bVar10 = (byte)puVar4[1];
            uVar8 = *(uint *)(puVar5 + 2);
            uVar18 = (ulong)uVar8;
            bVar11 = (byte)puVar5[1];
            uVar31 = (uint)bVar9;
            puVar25 = local_88;
            if (bVar9 < 2) {
              if (bVar9 != 0) {
                if (uVar8 == 0) {
                  uVar23 = uVar23 + 1;
                }
                lVar33 = (ulong)uVar23 - ((long)(local_e0 << ((ulong)local_d8 & 0x3f)) >> 0x3f);
                local_d8 = local_d8 + 1;
                if (lVar33 == 3) {
                  uVar15 = (local_88[0] - 1) - (ulong)(local_88[0] - 1 == 0);
                }
                else {
                  uVar15 = local_88[lVar33];
                  uVar15 = uVar15 - (uVar15 == 0);
                  if (lVar33 == 1) goto LAB_008142dc;
                }
                goto LAB_008142b8;
              }
              uVar15 = local_88[uVar8 == 0];
              puVar25 = local_88 + (uVar8 != 0);
            }
            else {
              uVar15 = (ulong)local_d8;
              local_d8 = local_d8 + uVar31;
              uVar15 = ((local_e0 << (uVar15 & 0x3f)) >> ((ulong)-uVar31 & 0x3f)) + (ulong)uVar23;
LAB_008142b8:
              local_88[2] = local_88[1];
            }
LAB_008142dc:
            local_88[1] = *puVar25;
            if (bVar10 != 0) {
              uVar14 = (ulong)local_d8;
              local_d8 = local_d8 + bVar10;
              uVar40 = ((local_e0 << (uVar14 & 0x3f)) >> ((ulong)-(uint)bVar10 & 0x3f)) + uVar40;
            }
            if (0x1e < ((uint)bVar10 + (uint)bVar11 + uVar31 & 0xff)) {
              if (local_d8 < 0x41) {
                if (local_d0 < local_c0) {
                  if (local_d0 != local_c8) {
                    uVar23 = (int)local_d0 - (int)local_c8;
                    if (local_c8 <= (ulong *)((long)local_d0 - (ulong)(local_d8 >> 3))) {
                      uVar23 = local_d8 >> 3;
                    }
                    local_d8 = local_d8 + uVar23 * -8;
                    local_d0 = (ulong *)((long)local_d0 - (ulong)uVar23);
                    local_e0 = *local_d0;
                  }
                }
                else {
                  local_d0 = (ulong *)((long)local_d0 - (ulong)(local_d8 >> 3));
                  local_d8 = local_d8 & 7;
                  local_e0 = *local_d0;
                }
              }
              else {
                local_d0 = (ulong *)&DAT_00177b28;
              }
            }
            if (bVar11 != 0) {
              uVar14 = (ulong)local_d8;
              local_d8 = local_d8 + bVar11;
              uVar18 = ((local_e0 << (uVar14 & 0x3f)) >> ((ulong)-(uint)bVar11 & 0x3f)) + uVar18;
            }
            if (iVar24 != 1) {
              iVar1 = local_d8 + *(byte *)((long)puVar5 + 3);
              iVar2 = iVar1 + (uint)*(byte *)((long)puVar4 + 3);
              local_d8 = iVar2 + (uint)*(byte *)((long)puVar3 + 3);
              local_b8 = (local_e0 >> ((ulong)(uint)-iVar1 & 0x3f) &
                         (ulong)*(uint *)(&DAT_00177aa8 +
                                         (ulong)(uint)*(byte *)((long)puVar5 + 3) * 4)) +
                         (ulong)*puVar5;
              local_98 = (local_e0 >> ((ulong)(uint)-iVar2 & 0x3f) &
                         (ulong)*(uint *)(&DAT_00177aa8 + (ulong)*(byte *)((long)puVar4 + 3) * 4)) +
                         (ulong)*puVar4;
              local_a8 = (local_e0 >> ((ulong)-local_d8 & 0x3f) &
                         (ulong)*(uint *)(&DAT_00177aa8 +
                                         (ulong)(uint)*(byte *)((long)puVar3 + 3) * 4)) +
                         (ulong)*puVar3;
              if (local_d8 < 0x41) {
                if (local_d0 < local_c0) {
                  if (local_d0 == local_c8) goto LAB_00814410;
                  uVar23 = (int)local_d0 - (int)local_c8;
                  if (local_c8 <= (ulong *)((long)local_d0 - (ulong)(local_d8 >> 3))) {
                    uVar23 = local_d8 >> 3;
                  }
                  local_d8 = local_d8 + uVar23 * -8;
                }
                else {
                  uVar23 = local_d8 >> 3;
                  local_d8 = local_d8 & 7;
                }
                local_d0 = (ulong *)((long)local_d0 - (ulong)uVar23);
                local_e0 = *local_d0;
              }
              else {
                local_d0 = (ulong *)&DAT_00177b28;
              }
            }
LAB_00814410:
            puVar38 = (undefined8 *)((long)puVar13 + uVar18);
            puVar22 = (undefined8 *)((long)puVar38 - uVar15);
            puVar21 = (undefined8 *)((long)local_100 + uVar18);
            Hint_Prefetch(puVar22,0,0,0);
            local_88[0] = uVar15;
            if ((puVar39 < puVar21) ||
               (uVar14 = uVar18 + uVar40, puVar19 + -0x20 < (undefined1 *)((long)puVar13 + uVar14)))
            {
              local_f8 = uVar18;
              sStack_f0 = uVar40;
              local_e8 = uVar15;
              uVar14 = FUN_00815340(puVar13,puVar19,&local_f8,&local_100,puVar39,puVar37,lVar16,
                                    uVar17);
            }
            else {
              uVar41 = *local_100;
              puVar13[1] = local_100[1];
              *puVar13 = uVar41;
              if (0x10 < uVar18) {
                uVar41 = local_100[2];
                puVar13[3] = local_100[3];
                puVar13[2] = uVar41;
                if (0x10 < (long)(uVar18 - 0x10)) {
                  puVar20 = puVar13 + 4;
                  puVar26 = local_100 + 6;
                  do {
                    uVar41 = puVar26[-2];
                    puVar20[1] = puVar26[-1];
                    *puVar20 = uVar41;
                    uVar41 = *puVar26;
                    puVar20[3] = puVar26[1];
                    puVar20[2] = uVar41;
                    puVar20 = puVar20 + 4;
                    puVar26 = puVar26 + 4;
                  } while (puVar20 < puVar38);
                }
              }
              local_100 = puVar21;
              if ((ulong)((long)puVar38 - (long)puVar37) < uVar15) {
                if ((ulong)((long)puVar38 - lVar16) < uVar15) goto LAB_00814778;
                lVar33 = (long)puVar22 - (long)puVar37;
                pvVar7 = (void *)(uVar17 + lVar33);
                if ((long)pvVar7 + uVar40 <= uVar17) {
                  memmove(puVar38,pvVar7,uVar40);
                  goto joined_r0x00814548;
                }
                memmove(puVar38,pvVar7,-lVar33);
                puVar38 = (undefined8 *)((long)puVar38 - lVar33);
                uVar40 = lVar33 + uVar40;
                puVar22 = puVar37;
              }
              if (uVar15 < 0x10) {
                if (uVar15 < 8) {
                  iVar1 = *(int *)(&DAT_0015a1e0 + uVar15 * 4);
                  *(undefined1 *)puVar38 = *(undefined1 *)puVar22;
                  *(undefined1 *)((long)puVar38 + 1) = *(undefined1 *)((long)puVar22 + 1);
                  *(undefined1 *)((long)puVar38 + 2) = *(undefined1 *)((long)puVar22 + 2);
                  *(undefined1 *)((long)puVar38 + 3) = *(undefined1 *)((long)puVar22 + 3);
                  uVar23 = *(uint *)(&DAT_0015a2c0 + uVar15 * 4);
                  *(undefined4 *)((long)puVar38 + 4) =
                       *(undefined4 *)((long)puVar22 + (ulong)uVar23);
                  puVar22 = (undefined8 *)((long)((long)puVar22 + (ulong)uVar23) - (long)iVar1);
                }
                else {
                  *puVar38 = *puVar22;
                }
                if (8 < uVar40) {
                  puVar21 = puVar22 + 1;
                  puVar20 = puVar38 + 1;
                  if ((long)puVar20 - (long)puVar21 < 0x10) {
                    do {
                      puVar22 = puVar20 + 1;
                      *puVar20 = *puVar21;
                      puVar20 = puVar22;
                      puVar21 = puVar21 + 1;
                    } while (puVar22 < (undefined8 *)((long)puVar38 + uVar40));
                  }
                  else {
                    uVar41 = *puVar21;
                    puVar38[2] = puVar22[2];
                    *puVar20 = uVar41;
                    if (0x18 < (long)uVar40) {
                      puVar21 = puVar38 + 3;
                      puVar22 = puVar22 + 5;
                      do {
                        uVar41 = puVar22[-2];
                        puVar21[1] = puVar22[-1];
                        *puVar21 = uVar41;
                        uVar41 = *puVar22;
                        puVar21[3] = puVar22[1];
                        puVar21[2] = uVar41;
                        puVar21 = puVar21 + 4;
                        puVar22 = puVar22 + 4;
                      } while (puVar21 < (undefined8 *)((long)puVar38 + uVar40));
                    }
                  }
                }
              }
              else {
                uVar41 = *puVar22;
                puVar38[1] = puVar22[1];
                *puVar38 = uVar41;
                if (0x10 < (long)uVar40) {
                  puVar21 = puVar38 + 2;
                  do {
                    uVar41 = puVar22[2];
                    puVar21[1] = puVar22[3];
                    *puVar21 = uVar41;
                    uVar41 = puVar22[4];
                    puVar21[3] = puVar22[5];
                    puVar21[2] = uVar41;
                    puVar21 = puVar21 + 4;
                    puVar22 = puVar22 + 4;
                  } while (puVar21 < (undefined8 *)((long)puVar38 + uVar40));
                }
              }
            }
joined_r0x00814548:
            if (0xffffffffffffff88 < uVar14) goto LAB_00814958;
            iVar24 = iVar24 + -1;
            puVar13 = (undefined8 *)((long)puVar13 + uVar14);
          } while (iVar24 != 0);
        }
LAB_00813e78:
        if (local_d0 != local_c8) goto LAB_00814778;
        if (local_d8 != 0x40) goto LAB_00814778;
        *(int *)((long)param_1 + 0x6844) = (int)local_88[2];
        *(ulong *)((long)param_1 + 0x683c) = CONCAT44((int)local_88[1],(int)local_88[0]);
        iVar24 = (int)param_1[0xed4];
        puVar37 = local_100;
        goto joined_r0x00813660;
      }
    }
    else {
      local_d0 = (ulong *)((long)param_4 + lVar33);
      local_e0 = *local_d0;
      if (local_e0 >> 0x38 != 0) {
        if (param_5 < 0xffffffffffffff89) {
          iVar24 = 8 - ((uint)LZCOUNT((uint)(byte)(local_e0 >> 0x38)) ^ 0x1f);
          goto LAB_00813780;
        }
      }
    }
LAB_00814778:
    if (*(long *)(lVar12 + 0x28) == local_88[3]) {
      return 0xffffffffffffffec;
    }
    goto LAB_0081496c;
  }
  iVar24 = (int)param_1[0xed4];
  puVar37 = local_100;
joined_r0x00813660:
  local_100 = puVar37;
  if (iVar24 == 2) {
    sVar36 = (long)puVar39 - (long)puVar37;
    if (sVar36 <= (ulong)((long)puVar19 - (long)puVar13)) {
      if (puVar13 != (undefined8 *)0x0) {
        memmove(puVar13,puVar37,sVar36);
        puVar13 = (undefined8 *)((long)puVar13 + sVar36);
      }
      *(undefined4 *)(param_1 + 0xed4) = 0;
      puVar37 = (undefined8 *)((long)param_1 + 0x76a4);
      puVar39 = (undefined8 *)((long)param_1 + 0x176a4);
      goto LAB_008136a4;
    }
  }
  else {
LAB_008136a4:
    sVar36 = (long)puVar39 - (long)puVar37;
    if (sVar36 <= (ulong)((long)puVar19 - (long)puVar13)) {
      if (puVar13 == (undefined8 *)0x0) {
        puVar19 = (undefined1 *)0x0;
      }
      else {
        memcpy(puVar13,puVar37,sVar36);
        puVar19 = (undefined1 *)((long)puVar13 + sVar36);
      }
      if (*(long *)(lVar12 + 0x28) == local_88[3]) {
        return (long)puVar19 - (long)param_2;
      }
      goto LAB_0081496c;
    }
  }
  if (*(long *)(lVar12 + 0x28) == local_88[3]) {
    return 0xffffffffffffffba;
  }
LAB_0081496c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x00813c0c:
  param_6 = param_6 + -1;
  puVar13 = (undefined8 *)((long)puVar13 + uVar14);
  if (param_6 == 0) goto LAB_00813e78;
  goto LAB_00813934;
}


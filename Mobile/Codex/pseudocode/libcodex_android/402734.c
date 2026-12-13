// function: FUN_00402734
// address: 0x402734
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00402734(byte *param_1,byte *param_2)

{
  size_t sVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined8 *__ptr;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  long lVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  long local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 *local_80;
  undefined8 *puStack_78;
  undefined8 *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar14 = (ulong)(*param_1 >> 1);
  if ((*param_1 & 1) != 0) {
    uVar14 = *(ulong *)(param_1 + 8);
  }
  if (uVar14 == 0) {
    if (*(long *)(lVar3 + 0x28) == local_68) {
      return;
    }
    goto LAB_00402ff0;
  }
  uVar14 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar14 = *(ulong *)(param_2 + 8);
  }
  if (uVar14 == 0) {
    FUN_00402ff4(&local_c0);
    if ((*param_2 & 1) != 0) {
      free(*(void **)(param_2 + 0x10));
    }
    *(undefined8 *)(param_2 + 8) = uStack_b8;
    *(undefined8 *)param_2 = local_c0;
    *(undefined8 *)(param_2 + 0x10) = local_b0;
  }
  FUN_0081de60(&DAT_008821b0);
  local_b0 = *(undefined8 *)(param_1 + 0x10);
  uStack_b8 = *(undefined8 *)(param_1 + 8);
  local_c0 = *(undefined8 *)param_1;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  local_98 = *(undefined8 *)(param_2 + 0x10);
  uStack_a0 = *(undefined8 *)(param_2 + 8);
  local_a8 = *(undefined8 *)param_2;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  puVar9 = DAT_00882268;
  puVar15 = DAT_00882260;
  puVar10 = DAT_00882258;
  puVar7 = DAT_00882250;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  lVar19 = (long)DAT_00882260 - (long)DAT_00882258 >> 3;
  uVar14 = (long)DAT_00882260 - (long)DAT_00882258;
  lVar20 = 0;
  if (uVar14 != 0) {
    lVar20 = lVar19 * 0x55 + -1;
  }
  if (lVar20 == DAT_00882278 + DAT_00882270) {
    uVar8 = DAT_00882270 - 0x55;
    lVar20 = lVar3;
    if (DAT_00882270 < 0x55) {
      if (uVar14 < (ulong)((long)DAT_00882268 - (long)DAT_00882250)) {
                    /* try { // try from 0040290c to 0040295f has its CatchHandler @ 00402fb8 */
        uVar17 = FUN_00860984(0xff0);
        if (puVar9 == puVar15) {
          if (puVar10 == puVar7) {
            puVar9 = (undefined8 *)((long)puVar9 - (long)puVar10);
            uVar8 = (long)puVar9 >> 2;
            if (puVar15 == puVar10) {
              uVar8 = 1;
            }
            if (uVar8 >> 0x3d != 0) goto LAB_00402f68;
            DAT_00882250 = (undefined8 *)FUN_00860984(uVar8 << 3);
            DAT_00882268 = DAT_00882250 + uVar8;
            uVar8 = uVar8 + 3 >> 2;
            DAT_00882258 = DAT_00882250 + uVar8;
            DAT_00882260 = DAT_00882258;
            if ((long)puVar15 - (long)puVar10 != 0) {
              uVar13 = ((long)puVar15 - (long)puVar10) - 8;
              DAT_00882260 = (undefined8 *)((long)DAT_00882258 + uVar14);
              puVar9 = DAT_00882258;
              puVar15 = puVar10;
              if ((0x37 < uVar13) && (0x1f < (long)DAT_00882250 + (uVar8 * 8 - (long)puVar10))) {
                puVar9 = puVar10 + 2;
                puVar15 = DAT_00882250 + uVar8 + 2;
                uVar14 = (uVar13 >> 3) + 1;
                uVar13 = uVar14 & 0x3ffffffffffffffc;
                uVar8 = uVar14 & 0x3ffffffffffffffc;
                do {
                  puVar11 = puVar9 + -1;
                  uVar21 = puVar9[-2];
                  uVar23 = puVar9[1];
                  uVar22 = *puVar9;
                  uVar8 = uVar8 - 4;
                  puVar9 = puVar9 + 4;
                  puVar15[-1] = *puVar11;
                  puVar15[-2] = uVar21;
                  puVar15[1] = uVar23;
                  *puVar15 = uVar22;
                  puVar15 = puVar15 + 4;
                } while (uVar8 != 0);
                puVar9 = DAT_00882258 + uVar13;
                puVar15 = puVar10 + uVar13;
                if (uVar14 == uVar13) goto LAB_00402d80;
              }
              do {
                puVar11 = puVar9 + 1;
                *puVar9 = *puVar15;
                puVar9 = puVar11;
                puVar15 = puVar15 + 1;
              } while (puVar11 != DAT_00882260);
            }
LAB_00402d80:
            if (puVar10 != (undefined8 *)0x0) {
              free(puVar7);
            }
            puVar15 = DAT_00882268;
            puVar9 = DAT_00882260;
            bVar5 = DAT_00882260 != DAT_00882268;
            DAT_00882258[-1] = uVar17;
            puVar10 = DAT_00882258;
            if (bVar5) goto LAB_00402928;
          }
          else {
            puVar10[-1] = uVar17;
          }
          puVar7 = DAT_00882250;
          if (puVar10 < DAT_00882250 || (long)puVar10 - (long)DAT_00882250 == 0) {
            puVar9 = (undefined8 *)((long)puVar15 - (long)DAT_00882250 >> 2);
            if ((long)puVar15 - (long)DAT_00882250 == 0) {
              puVar9 = (undefined8 *)0x1;
            }
            if ((ulong)puVar9 >> 0x3d != 0) goto LAB_00402f68;
                    /* try { // try from 00402c3c to 00402cdb has its CatchHandler @ 00402fb8 */
            DAT_00882250 = (undefined8 *)FUN_00860984((long)puVar9 << 3);
            uVar14 = (ulong)puVar9 >> 2;
            DAT_00882268 = DAT_00882250 + (long)puVar9;
            lVar19 = (long)puVar15 - (long)puVar10;
            DAT_00882258 = DAT_00882250 + uVar14;
            DAT_00882260 = DAT_00882258;
            if (lVar19 != 0) {
              DAT_00882260 = (undefined8 *)((long)DAT_00882258 + lVar19);
              if ((lVar19 - 8U < 0x38) || ((long)DAT_00882250 + (uVar14 * 8 - (long)puVar10) < 0x20)
                 ) {
                puVar9 = DAT_00882258;
              }
              else {
                puVar15 = puVar10 + 2;
                puVar11 = DAT_00882250 + uVar14 + 2;
                uVar14 = (lVar19 - 8U >> 3) + 1;
                uVar13 = uVar14 & 0x3ffffffffffffffc;
                uVar8 = uVar14 & 0x3ffffffffffffffc;
                puVar9 = DAT_00882258 + uVar13;
                puVar10 = puVar10 + uVar13;
                do {
                  puVar6 = puVar15 + -1;
                  uVar21 = puVar15[-2];
                  uVar23 = puVar15[1];
                  uVar22 = *puVar15;
                  uVar8 = uVar8 - 4;
                  puVar15 = puVar15 + 4;
                  puVar11[-1] = *puVar6;
                  puVar11[-2] = uVar21;
                  puVar11[1] = uVar23;
                  *puVar11 = uVar22;
                  puVar11 = puVar11 + 4;
                } while (uVar8 != 0);
                if (uVar14 == uVar13) goto LAB_00402c94;
              }
              do {
                puVar15 = puVar9 + 1;
                *puVar9 = *puVar10;
                puVar9 = puVar15;
                puVar10 = puVar10 + 1;
              } while (puVar15 != DAT_00882260);
            }
LAB_00402c94:
            puVar9 = DAT_00882260;
            if (puVar7 != (undefined8 *)0x0) {
              free(puVar7);
              puVar9 = DAT_00882260;
            }
          }
          else {
            sVar1 = (long)puVar15 - (long)puVar10;
            lVar19 = (((long)puVar10 - (long)DAT_00882250 >> 3) + 1) / 2;
            puVar9 = puVar10;
            if (sVar1 != 0) {
              memmove(puVar10 + -lVar19,puVar10,sVar1);
              puVar9 = DAT_00882258;
            }
            DAT_00882258 = puVar9 + -lVar19;
            puVar9 = (undefined8 *)((long)(puVar10 + -lVar19) + sVar1);
          }
        }
        else {
          puVar9 = puVar15;
        }
LAB_00402928:
        DAT_00882260 = puVar9 + 1;
        *puVar9 = uVar17;
      }
      else {
        uVar8 = (long)DAT_00882268 - (long)DAT_00882250 >> 2;
        if (DAT_00882268 == DAT_00882250) {
          uVar8 = 1;
        }
        local_70 = &DAT_00882268;
        if (uVar8 >> 0x3d != 0) {
LAB_00402f68:
          if (*(long *)(lVar20 + 0x28) == local_68) {
                    /* try { // try from 00402f78 to 00402f7b has its CatchHandler @ 00402fb8 */
            uVar17 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00402bb0 with catch @ 00402f7c */
            free(puVar9);
            FUN_00410828(&local_90);
            FUN_00404274(&local_c0);
            FUN_0081de8c(&DAT_008821b0);
            if (*(long *)(local_c8 + 0x28) == local_68) {
              FUN_0085cbfc(uVar17);
            }
          }
          goto LAB_00402ff0;
        }
        puVar6 = (undefined8 *)FUN_00860984(uVar8 * 8);
        puVar11 = (undefined8 *)((long)puVar6 + uVar14);
        puVar7 = puVar6 + uVar8;
        local_90 = puVar6;
        puStack_88 = puVar11;
        local_80 = puVar11;
        puStack_78 = puVar7;
                    /* try { // try from 00402974 to 0040297f has its CatchHandler @ 00402f90 */
        puVar9 = (undefined8 *)FUN_00860984(0xff0);
        if (uVar14 == uVar8 * 8) {
          if (puVar15 != puVar10) {
            lVar19 = lVar19 + 1;
            puVar11 = puVar11 + -((ulong)(lVar19 - (lVar19 >> 0x3f)) >> 1);
            goto LAB_004029a4;
          }
                    /* try { // try from 00402bb0 to 00402bb7 has its CatchHandler @ 00402f7c */
          __ptr = (undefined8 *)FUN_00860984(8);
          puVar7 = __ptr + 1;
          free(puVar6);
          puVar15 = DAT_00882260;
          bVar5 = DAT_00882260 != DAT_00882258;
          puVar18 = __ptr + 1;
          *__ptr = puVar9;
          puVar11 = __ptr;
          if (bVar5) goto LAB_004029b4;
        }
        else {
LAB_004029a4:
          puVar18 = puVar11 + 1;
          *puVar11 = puVar9;
          __ptr = puVar6;
          if (puVar15 != puVar10) {
LAB_004029b4:
            lVar20 = 0x882000;
            do {
              if (puVar11 == __ptr) {
                if (puVar18 < puVar7) {
                  lVar2 = (long)puVar18 - (long)puVar11;
                  sVar1 = (long)puVar18 - (long)puVar11;
                  lVar19 = ((long)puVar7 - (long)puVar18 >> 3) + 1;
                  puVar18 = puVar18 + ((ulong)(lVar19 - (lVar19 >> 0x3f)) >> 1);
                  puVar10 = (undefined8 *)((long)puVar18 - lVar2);
                  if (sVar1 != 0) {
                    memmove(puVar10,puVar11,sVar1);
                  }
                }
                else {
                  uVar14 = (long)puVar7 - (long)puVar11 >> 2;
                  if ((long)puVar7 - (long)puVar11 == 0) {
                    uVar14 = 1;
                  }
                  if (uVar14 >> 0x3d != 0) {
                    local_90 = __ptr;
                    puStack_88 = puVar11;
                    local_80 = puVar18;
                    puStack_78 = puVar7;
                    if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_00402ff0;
                    /* try { // try from 00402f64 to 00402f67 has its CatchHandler @ 00402f98 */
                    FUN_00266a44();
                    local_c8 = lVar3;
                    goto LAB_00402f68;
                  }
                    /* try { // try from 00402a3c to 00402a3f has its CatchHandler @ 00402fa0 */
                  puVar9 = (undefined8 *)FUN_00860984(uVar14 << 3);
                  lVar19 = (long)puVar18 - (long)puVar11;
                  uVar8 = uVar14 + 3 >> 2;
                  puVar10 = puVar9 + uVar8;
                  puVar18 = puVar10;
                  if (lVar19 != 0) {
                    puVar18 = (undefined8 *)((long)puVar10 + lVar19);
                    if ((lVar19 - 8U < 0x18) || ((long)puVar9 + (uVar8 * 8 - (long)puVar11) < 0x20))
                    {
                      puVar7 = puVar10;
                    }
                    else {
                      puVar6 = puVar11 + 2;
                      puVar16 = puVar9 + uVar8 + 2;
                      uVar8 = (lVar19 - 8U >> 3) + 1;
                      uVar12 = uVar8 & 0x3ffffffffffffffc;
                      uVar13 = uVar8 & 0x3ffffffffffffffc;
                      puVar7 = puVar10 + uVar12;
                      puVar11 = puVar11 + uVar12;
                      do {
                        puVar4 = puVar6 + -1;
                        uVar17 = puVar6[-2];
                        uVar22 = puVar6[1];
                        uVar21 = *puVar6;
                        uVar13 = uVar13 - 4;
                        puVar6 = puVar6 + 4;
                        puVar16[-1] = *puVar4;
                        puVar16[-2] = uVar17;
                        puVar16[1] = uVar22;
                        *puVar16 = uVar21;
                        puVar16 = puVar16 + 4;
                      } while (uVar13 != 0);
                      if (uVar8 == uVar12) goto LAB_00402a98;
                    }
                    do {
                      puVar6 = puVar7 + 1;
                      *puVar7 = *puVar11;
                      puVar7 = puVar6;
                      puVar11 = puVar11 + 1;
                    } while (puVar6 != puVar18);
                  }
LAB_00402a98:
                  puVar7 = puVar9 + uVar14;
                  free(__ptr);
                  __ptr = puVar9;
                }
              }
              else {
                puVar10 = puVar11;
              }
              puVar15 = puVar15 + -1;
              bVar5 = puVar15 != DAT_00882258;
              puVar11 = puVar10 + -1;
              *puVar11 = *puVar15;
            } while (bVar5);
          }
        }
        puVar10 = DAT_00882250;
        bVar5 = DAT_00882250 != (undefined8 *)0x0;
        DAT_00882250 = __ptr;
        DAT_00882258 = puVar11;
        DAT_00882260 = puVar18;
        DAT_00882268 = puVar7;
        if (bVar5) {
          free(puVar10);
        }
      }
    }
    else {
      puVar11 = DAT_00882258 + 1;
      uVar17 = *DAT_00882258;
      DAT_00882258 = puVar11;
      DAT_00882270 = uVar8;
      if (DAT_00882260 == DAT_00882268) {
        if (puVar11 < DAT_00882250 || (long)puVar11 - (long)DAT_00882250 == 0) {
          puVar9 = (undefined8 *)((long)DAT_00882260 - (long)DAT_00882250);
          uVar8 = (long)puVar9 >> 2;
          if (puVar9 == (undefined8 *)0x0) {
            uVar8 = 1;
          }
          if (uVar8 >> 0x3d != 0) goto LAB_00402f68;
                    /* try { // try from 00402b14 to 00402b17 has its CatchHandler @ 00402fb8 */
          DAT_00882250 = (undefined8 *)FUN_00860984(uVar8 << 3);
          uVar13 = uVar8 >> 2;
          DAT_00882268 = DAT_00882250 + uVar8;
          DAT_00882258 = DAT_00882250 + uVar13;
          DAT_00882260 = DAT_00882258;
          if ((long)puVar15 - (long)puVar11 != 0) {
            DAT_00882260 = (undefined8 *)((long)DAT_00882258 + ((long)puVar15 - (long)puVar11));
            if (uVar14 - 0x10 < 0x48) {
              puVar9 = DAT_00882258;
            }
            else {
              puVar9 = DAT_00882258;
              if (0x1f < (long)DAT_00882250 + (uVar13 * 8 - (long)puVar10) + -8) {
                puVar15 = DAT_00882250 + uVar13 + 2;
                uVar14 = (uVar14 - 0x10 >> 3) + 1;
                uVar13 = uVar14 & 0x3ffffffffffffffc;
                uVar8 = uVar14 & 0x3ffffffffffffffc;
                puVar9 = DAT_00882258 + uVar13;
                puVar11 = puVar11 + uVar13;
                puVar10 = puVar10 + 3;
                do {
                  puVar6 = puVar10 + -1;
                  uVar21 = puVar10[-2];
                  uVar23 = puVar10[1];
                  uVar22 = *puVar10;
                  uVar8 = uVar8 - 4;
                  puVar10 = puVar10 + 4;
                  puVar15[-1] = *puVar6;
                  puVar15[-2] = uVar21;
                  puVar15[1] = uVar23;
                  *puVar15 = uVar22;
                  puVar15 = puVar15 + 4;
                } while (uVar8 != 0);
                if (uVar14 == uVar13) goto LAB_00402e38;
              }
            }
            do {
              puVar10 = puVar9 + 1;
              *puVar9 = *puVar11;
              puVar9 = puVar10;
              puVar11 = puVar11 + 1;
            } while (puVar10 != DAT_00882260);
          }
LAB_00402e38:
          free(puVar7);
        }
        else {
          sVar1 = (long)DAT_00882260 - (long)puVar11;
          lVar19 = (((long)puVar11 - (long)DAT_00882250 >> 3) + 1) / 2;
          if (sVar1 != 0) {
            memmove(puVar11 + -lVar19,puVar11,sVar1);
          }
          DAT_00882258 = DAT_00882258 + -lVar19;
          DAT_00882260 = (undefined8 *)((long)(puVar11 + -lVar19) + sVar1);
        }
      }
      *DAT_00882260 = uVar17;
      DAT_00882260 = DAT_00882260 + 1;
    }
  }
  puVar10 = (undefined8 *)
            (DAT_00882258[(DAT_00882278 + DAT_00882270) / 0x55] +
            ((DAT_00882278 + DAT_00882270) % 0x55) * 0x30);
  puVar10[1] = uStack_b8;
  *puVar10 = local_c0;
  puVar10[2] = local_b0;
  puVar10[4] = uStack_a0;
  puVar10[3] = local_a8;
  puVar10[5] = local_98;
  DAT_00882278 = DAT_00882278 + 1;
  if (*(long *)(lVar3 + 0x28) == local_68) {
    FUN_0081de8c(&DAT_008821b0);
    return;
  }
LAB_00402ff0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


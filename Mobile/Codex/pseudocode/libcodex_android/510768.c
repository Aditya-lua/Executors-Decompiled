// function: FUN_00510768
// address: 0x510768
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00510768(undefined1 *param_1)

{
  undefined1 *puVar1;
  size_t sVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  bool bVar6;
  undefined8 *puVar7;
  undefined8 *__ptr;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 *local_80;
  undefined8 *puStack_78;
  undefined8 *local_70;
  long local_68;
  
  puVar17 = DAT_00883bc8;
  puVar13 = DAT_00883bc0;
  puVar16 = DAT_00883bb8;
  puVar9 = DAT_00883bb0;
  puVar4 = (undefined8 *)tpidr_el0;
  local_68 = puVar4[5];
  uVar11 = (long)DAT_00883bc0 - (long)DAT_00883bb8;
  lVar8 = 0;
  if (uVar11 != 0) {
    lVar8 = ((long)DAT_00883bc0 - (long)DAT_00883bb8) * 0x10 + -1;
  }
  if (lVar8 == DAT_00883bd8 + DAT_00883bd0) {
    uVar10 = DAT_00883bd0 - 0x80;
    if (DAT_00883bd0 < 0x80) {
      if (uVar11 < (ulong)((long)DAT_00883bc8 - (long)DAT_00883bb0)) {
        uVar19 = FUN_00860984(0x1000);
        if (puVar17 == puVar13) {
          if (puVar16 == puVar9) {
            puVar17 = (undefined8 *)((long)puVar17 - (long)puVar16);
            uVar10 = (long)puVar17 >> 2;
            if (puVar13 == puVar16) {
              uVar10 = 1;
            }
            if (uVar10 >> 0x3d != 0) {
              lVar8 = puVar4[5];
              goto LAB_00510ef8;
            }
            uVar20 = uVar10 + 3 >> 2;
            DAT_00883bb0 = (undefined8 *)FUN_00860984(uVar10 * 8);
            DAT_00883bb8 = DAT_00883bb0 + uVar20;
            DAT_00883bc8 = DAT_00883bb0 + uVar10;
            DAT_00883bc0 = DAT_00883bb8;
            if ((long)puVar13 - (long)puVar16 != 0) {
              uVar10 = ((long)puVar13 - (long)puVar16) - 8;
              DAT_00883bc0 = (undefined8 *)((long)DAT_00883bb8 + uVar11);
              puVar13 = DAT_00883bb8;
              puVar12 = puVar16;
              if ((0x37 < uVar10) && (0x1f < (long)DAT_00883bb0 + (uVar20 * 8 - (long)puVar16))) {
                puVar13 = puVar16 + 2;
                puVar12 = DAT_00883bb0 + uVar20 + 2;
                uVar11 = (uVar10 >> 3) + 1;
                uVar20 = uVar11 & 0x3ffffffffffffffc;
                uVar10 = uVar11 & 0x3ffffffffffffffc;
                do {
                  puVar7 = puVar13 + -1;
                  uVar21 = puVar13[-2];
                  uVar23 = puVar13[1];
                  uVar22 = *puVar13;
                  uVar10 = uVar10 - 4;
                  puVar13 = puVar13 + 4;
                  puVar12[-1] = *puVar7;
                  puVar12[-2] = uVar21;
                  puVar12[1] = uVar23;
                  *puVar12 = uVar22;
                  puVar12 = puVar12 + 4;
                } while (uVar10 != 0);
                puVar13 = DAT_00883bb8 + uVar20;
                puVar12 = puVar16 + uVar20;
                if (uVar11 == uVar20) goto LAB_00510d0c;
              }
              do {
                puVar7 = puVar13 + 1;
                *puVar13 = *puVar12;
                puVar13 = puVar7;
                puVar12 = puVar12 + 1;
              } while (puVar7 != DAT_00883bc0);
            }
LAB_00510d0c:
            if (puVar16 != (undefined8 *)0x0) {
              free(puVar9);
            }
            puVar13 = DAT_00883bc8;
            puVar9 = DAT_00883bc0;
            bVar6 = DAT_00883bc0 != DAT_00883bc8;
            DAT_00883bb8[-1] = uVar19;
            puVar16 = DAT_00883bb8;
            if (bVar6) goto LAB_00510880;
          }
          else {
            puVar16[-1] = uVar19;
          }
          puVar12 = DAT_00883bb0;
          if (puVar16 < DAT_00883bb0 || (long)puVar16 - (long)DAT_00883bb0 == 0) {
            uVar11 = (long)puVar13 - (long)DAT_00883bb0 >> 2;
            if ((long)puVar13 - (long)DAT_00883bb0 == 0) {
              uVar11 = 1;
            }
            if (uVar11 >> 0x3d != 0) goto LAB_00510ee0;
            uVar10 = uVar11 >> 2;
            DAT_00883bb0 = (undefined8 *)FUN_00860984(uVar11 * 8);
            DAT_00883bb8 = DAT_00883bb0 + uVar10;
            lVar8 = (long)puVar13 - (long)puVar16;
            DAT_00883bc8 = DAT_00883bb0 + uVar11;
            DAT_00883bc0 = DAT_00883bb8;
            if (lVar8 != 0) {
              DAT_00883bc0 = (undefined8 *)((long)DAT_00883bb8 + lVar8);
              if ((lVar8 - 8U < 0x38) || ((long)DAT_00883bb0 + (uVar10 * 8 - (long)puVar16) < 0x20))
              {
                puVar9 = DAT_00883bb8;
              }
              else {
                puVar13 = puVar16 + 2;
                puVar17 = DAT_00883bb0 + uVar10 + 2;
                uVar11 = (lVar8 - 8U >> 3) + 1;
                uVar20 = uVar11 & 0x3ffffffffffffffc;
                uVar10 = uVar11 & 0x3ffffffffffffffc;
                puVar9 = DAT_00883bb8 + uVar20;
                puVar16 = puVar16 + uVar20;
                do {
                  puVar7 = puVar13 + -1;
                  uVar21 = puVar13[-2];
                  uVar23 = puVar13[1];
                  uVar22 = *puVar13;
                  uVar10 = uVar10 - 4;
                  puVar13 = puVar13 + 4;
                  puVar17[-1] = *puVar7;
                  puVar17[-2] = uVar21;
                  puVar17[1] = uVar23;
                  *puVar17 = uVar22;
                  puVar17 = puVar17 + 4;
                } while (uVar10 != 0);
                if (uVar11 == uVar20) goto LAB_00510c18;
              }
              do {
                puVar13 = puVar9 + 1;
                *puVar9 = *puVar16;
                puVar9 = puVar13;
                puVar16 = puVar16 + 1;
              } while (puVar13 != DAT_00883bc0);
            }
LAB_00510c18:
            puVar9 = DAT_00883bc0;
            if (puVar12 != (undefined8 *)0x0) {
              free(puVar12);
              puVar9 = DAT_00883bc0;
            }
          }
          else {
            sVar2 = (long)puVar13 - (long)puVar16;
            lVar8 = (((long)puVar16 - (long)DAT_00883bb0 >> 3) + 1) / 2;
            puVar9 = puVar16;
            if (sVar2 != 0) {
              memmove(puVar16 + -lVar8,puVar16,sVar2);
              puVar9 = DAT_00883bb8;
            }
            DAT_00883bb8 = puVar9 + -lVar8;
            puVar9 = (undefined8 *)((long)(puVar16 + -lVar8) + sVar2);
          }
        }
        else {
          puVar9 = puVar13;
        }
LAB_00510880:
        DAT_00883bc0 = puVar9 + 1;
        *puVar9 = uVar19;
      }
      else {
        uVar10 = (long)DAT_00883bc8 - (long)DAT_00883bb0 >> 2;
        if (DAT_00883bc8 == DAT_00883bb0) {
          uVar10 = 1;
        }
        local_70 = &DAT_00883bc8;
        if (uVar10 >> 0x3d != 0) {
LAB_00510ee0:
          lVar8 = puVar4[5];
          local_98 = puVar4;
LAB_00510ef8:
          if (lVar8 == local_68) {
            uVar19 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00510b28 with catch @ 00510f08 */
            free(puVar17);
            FUN_005126e4(&local_90);
            if (local_98[5] == local_68) {
              FUN_0085cbfc(uVar19);
            }
          }
          goto LAB_00510f5c;
        }
        puVar7 = (undefined8 *)FUN_00860984(uVar10 * 8);
        puVar12 = (undefined8 *)((long)puVar7 + uVar11);
        puVar9 = puVar7 + uVar10;
        local_90 = puVar7;
        puStack_88 = puVar12;
        local_80 = puVar12;
        puStack_78 = puVar9;
                    /* try { // try from 005108d8 to 005108df has its CatchHandler @ 00510f1c */
        puVar17 = (undefined8 *)FUN_00860984(0x1000);
        if (uVar11 == uVar10 * 8) {
          if (puVar13 != puVar16) {
            lVar8 = ((long)uVar11 >> 3) + 1;
            puVar12 = puVar12 + -((ulong)(lVar8 - (lVar8 >> 0x3f)) >> 1);
            goto LAB_00510908;
          }
                    /* try { // try from 00510b28 to 00510b2f has its CatchHandler @ 00510f08 */
          __ptr = (undefined8 *)FUN_00860984(8);
          puVar9 = __ptr + 1;
          free(puVar7);
          puVar13 = DAT_00883bc0;
          bVar6 = DAT_00883bc0 != DAT_00883bb8;
          puVar18 = __ptr + 1;
          *__ptr = puVar17;
          puVar12 = __ptr;
          if (bVar6) goto LAB_00510940;
        }
        else {
LAB_00510908:
          puVar18 = puVar12 + 1;
          *puVar12 = puVar17;
          __ptr = puVar7;
          if (puVar13 != puVar16) {
LAB_00510940:
            do {
              if (puVar12 == __ptr) {
                if (puVar18 < puVar9) {
                  lVar3 = (long)puVar18 - (long)puVar12;
                  sVar2 = (long)puVar18 - (long)puVar12;
                  lVar8 = ((long)puVar9 - (long)puVar18 >> 3) + 1;
                  puVar18 = puVar18 + ((ulong)(lVar8 - (lVar8 >> 0x3f)) >> 1);
                  puVar16 = (undefined8 *)((long)puVar18 - lVar3);
                  if (sVar2 != 0) {
                    memmove(puVar16,puVar12,sVar2);
                  }
                }
                else {
                  uVar11 = (long)puVar9 - (long)puVar12 >> 2;
                  if ((long)puVar9 - (long)puVar12 == 0) {
                    uVar11 = 1;
                  }
                  if (uVar11 >> 0x3d != 0) {
                    local_90 = __ptr;
                    puStack_88 = puVar12;
                    local_80 = puVar18;
                    puStack_78 = puVar9;
                    if (puVar4[5] != local_68) goto LAB_00510f5c;
                    /* try { // try from 00510edc to 00510edf has its CatchHandler @ 00510f24 */
                    FUN_00266a44();
                    goto LAB_00510ee0;
                  }
                    /* try { // try from 005109a4 to 005109a7 has its CatchHandler @ 00510f2c */
                  puVar17 = (undefined8 *)FUN_00860984(uVar11 << 3);
                  lVar8 = (long)puVar18 - (long)puVar12;
                  uVar10 = uVar11 + 3 >> 2;
                  puVar16 = puVar17 + uVar10;
                  puVar18 = puVar16;
                  if (lVar8 != 0) {
                    puVar18 = (undefined8 *)((long)puVar16 + lVar8);
                    if ((lVar8 - 8U < 0x18) || ((long)puVar17 + (uVar10 * 8 - (long)puVar12) < 0x20)
                       ) {
                      puVar9 = puVar16;
                    }
                    else {
                      puVar7 = puVar12 + 2;
                      puVar15 = puVar17 + uVar10 + 2;
                      uVar10 = (lVar8 - 8U >> 3) + 1;
                      uVar14 = uVar10 & 0x3ffffffffffffffc;
                      uVar20 = uVar10 & 0x3ffffffffffffffc;
                      puVar9 = puVar16 + uVar14;
                      puVar12 = puVar12 + uVar14;
                      do {
                        puVar5 = puVar7 + -1;
                        uVar19 = puVar7[-2];
                        uVar22 = puVar7[1];
                        uVar21 = *puVar7;
                        uVar20 = uVar20 - 4;
                        puVar7 = puVar7 + 4;
                        puVar15[-1] = *puVar5;
                        puVar15[-2] = uVar19;
                        puVar15[1] = uVar22;
                        *puVar15 = uVar21;
                        puVar15 = puVar15 + 4;
                      } while (uVar20 != 0);
                      if (uVar10 == uVar14) goto LAB_00510a00;
                    }
                    do {
                      puVar7 = puVar9 + 1;
                      *puVar9 = *puVar12;
                      puVar9 = puVar7;
                      puVar12 = puVar12 + 1;
                    } while (puVar7 != puVar18);
                  }
LAB_00510a00:
                  puVar9 = puVar17 + uVar11;
                  free(__ptr);
                  __ptr = puVar17;
                }
              }
              else {
                puVar16 = puVar12;
              }
              puVar13 = puVar13 + -1;
              bVar6 = puVar13 != DAT_00883bb8;
              puVar12 = puVar16 + -1;
              *puVar12 = *puVar13;
            } while (bVar6);
          }
        }
        puVar16 = DAT_00883bb0;
        bVar6 = DAT_00883bb0 != (undefined8 *)0x0;
        DAT_00883bb0 = __ptr;
        DAT_00883bb8 = puVar12;
        DAT_00883bc0 = puVar18;
        DAT_00883bc8 = puVar9;
        if (bVar6) {
          free(puVar16);
        }
      }
    }
    else {
      puVar17 = DAT_00883bb8 + 1;
      uVar19 = *DAT_00883bb8;
      DAT_00883bb8 = puVar17;
      DAT_00883bd0 = uVar10;
      if (DAT_00883bc0 == DAT_00883bc8) {
        if (puVar17 < DAT_00883bb0 || (long)puVar17 - (long)DAT_00883bb0 == 0) {
          local_98 = (undefined8 *)((long)DAT_00883bc0 - (long)DAT_00883bb0);
          uVar10 = (long)local_98 >> 2;
          if (local_98 == (undefined8 *)0x0) {
            uVar10 = 1;
          }
          if (uVar10 >> 0x3d != 0) {
            lVar8 = puVar4[5];
            puVar17 = puVar4;
            goto LAB_00510ef8;
          }
          uVar20 = uVar10 >> 2;
          DAT_00883bb0 = (undefined8 *)FUN_00860984(uVar10 * 8);
          DAT_00883bb8 = DAT_00883bb0 + uVar20;
          DAT_00883bc8 = DAT_00883bb0 + uVar10;
          DAT_00883bc0 = DAT_00883bb8;
          if ((long)puVar13 - (long)puVar17 != 0) {
            DAT_00883bc0 = (undefined8 *)((long)DAT_00883bb8 + ((long)puVar13 - (long)puVar17));
            if (uVar11 - 0x10 < 0x48) {
              puVar13 = DAT_00883bb8;
            }
            else {
              puVar13 = DAT_00883bb8;
              if (0x1f < (long)DAT_00883bb0 + (uVar20 * 8 - (long)puVar16) + -8) {
                puVar12 = DAT_00883bb0 + uVar20 + 2;
                uVar11 = (uVar11 - 0x10 >> 3) + 1;
                uVar20 = uVar11 & 0x3ffffffffffffffc;
                uVar10 = uVar11 & 0x3ffffffffffffffc;
                puVar13 = DAT_00883bb8 + uVar20;
                puVar17 = puVar17 + uVar20;
                puVar16 = puVar16 + 3;
                do {
                  puVar7 = puVar16 + -1;
                  uVar21 = puVar16[-2];
                  uVar23 = puVar16[1];
                  uVar22 = *puVar16;
                  uVar10 = uVar10 - 4;
                  puVar16 = puVar16 + 4;
                  puVar12[-1] = *puVar7;
                  puVar12[-2] = uVar21;
                  puVar12[1] = uVar23;
                  *puVar12 = uVar22;
                  puVar12 = puVar12 + 4;
                } while (uVar10 != 0);
                if (uVar11 == uVar20) goto LAB_00510dcc;
              }
            }
            do {
              puVar16 = puVar13 + 1;
              *puVar13 = *puVar17;
              puVar13 = puVar16;
              puVar17 = puVar17 + 1;
            } while (puVar16 != DAT_00883bc0);
          }
LAB_00510dcc:
          free(puVar9);
        }
        else {
          sVar2 = (long)DAT_00883bc0 - (long)puVar17;
          lVar8 = (((long)puVar17 - (long)DAT_00883bb0 >> 3) + 1) / 2;
          if (sVar2 != 0) {
            memmove(puVar17 + -lVar8,puVar17,sVar2);
          }
          DAT_00883bb8 = DAT_00883bb8 + -lVar8;
          DAT_00883bc0 = (undefined8 *)((long)(puVar17 + -lVar8) + sVar2);
        }
      }
      *DAT_00883bc0 = uVar19;
      DAT_00883bc0 = DAT_00883bc0 + 1;
    }
  }
  puVar1 = (undefined1 *)
           (DAT_00883bb8[DAT_00883bd8 + DAT_00883bd0 >> 7] +
           (DAT_00883bd8 + DAT_00883bd0 & 0x7f) * 0x20);
  *puVar1 = *param_1;
  uVar21 = *(undefined8 *)(param_1 + 0x10);
  uVar19 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(puVar1 + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(puVar1 + 0x10) = uVar21;
  *(undefined8 *)(puVar1 + 8) = uVar19;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  DAT_00883bd8 = DAT_00883bd8 + 1;
  if (puVar4[5] == local_68) {
    return;
  }
LAB_00510f5c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


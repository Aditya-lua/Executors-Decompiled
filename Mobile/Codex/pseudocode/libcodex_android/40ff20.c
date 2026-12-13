// function: FUN_0040ff20
// address: 0x40ff20
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0040ff20(long *param_1)

{
  long lVar1;
  size_t sVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  void *__ptr;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *unaff_x22;
  undefined8 *puVar19;
  undefined8 uVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  long local_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 *local_80;
  undefined8 *puStack_78;
  long *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((ulong)param_1[4] < 0x80) {
    puVar19 = (undefined8 *)param_1[1];
    puVar21 = (undefined8 *)param_1[2];
    plVar9 = param_1 + 3;
    puVar17 = (undefined8 *)*plVar9;
    uVar13 = (long)puVar21 - (long)puVar19;
    uVar10 = (long)puVar17 - *param_1;
    if (uVar13 < uVar10) {
      if (puVar17 == puVar21) {
        local_90 = (undefined8 *)FUN_00860984(0x1000);
        FUN_0041065c(param_1,&local_90);
        puVar19 = (undefined8 *)param_1[1];
        puVar21 = (undefined8 *)param_1[2];
        puVar17 = puVar19 + 1;
        uVar20 = *puVar19;
        param_1[1] = (long)puVar17;
        if (puVar21 != (undefined8 *)param_1[3]) goto LAB_00410398;
        puVar18 = (undefined8 *)*param_1;
        lVar8 = (long)puVar17 - (long)puVar18;
        if (puVar18 <= puVar17 && lVar8 != 0) goto LAB_0040ff88;
        unaff_x22 = (undefined8 *)((long)puVar21 - (long)puVar18);
        uVar10 = (long)unaff_x22 >> 2;
        if (unaff_x22 == (undefined8 *)0x0) {
          uVar10 = 1;
        }
        if (uVar10 >> 0x3d != 0) goto LAB_00410470;
        lVar6 = FUN_00860984(uVar10 * 8);
        puVar5 = (undefined8 *)(lVar6 + (uVar10 >> 2) * 8);
        lVar8 = lVar6 + uVar10 * 8;
        puVar11 = puVar5;
        if ((long)puVar21 - (long)puVar17 != 0) {
          uVar13 = (long)puVar21 + (-0x10 - (long)puVar19);
          puVar11 = (undefined8 *)((long)puVar5 + ((long)puVar21 - (long)puVar17));
          if (uVar13 < 0x48) {
            puVar21 = puVar5;
          }
          else {
            lVar1 = (uVar10 >> 2) * 8 + lVar6;
            puVar21 = puVar5;
            if (0x1f < (lVar1 - (long)puVar19) - 8U) {
              puVar7 = (undefined8 *)(lVar1 + 0x10);
              uVar10 = (uVar13 >> 3) + 1;
              uVar16 = uVar10 & 0x3ffffffffffffffc;
              uVar13 = uVar10 & 0x3ffffffffffffffc;
              puVar21 = puVar5 + uVar16;
              puVar17 = puVar17 + uVar16;
              puVar19 = puVar19 + 3;
              do {
                puVar14 = puVar19 + -1;
                uVar22 = puVar19[-2];
                uVar24 = puVar19[1];
                uVar23 = *puVar19;
                uVar13 = uVar13 - 4;
                puVar19 = puVar19 + 4;
                puVar7[-1] = *puVar14;
                puVar7[-2] = uVar22;
                puVar7[1] = uVar24;
                *puVar7 = uVar23;
                puVar7 = puVar7 + 4;
              } while (uVar13 != 0);
              if (uVar10 == uVar16) goto LAB_00410380;
            }
          }
          do {
            puVar19 = puVar21 + 1;
            *puVar21 = *puVar17;
            puVar21 = puVar19;
            puVar17 = puVar17 + 1;
          } while (puVar19 != puVar11);
        }
        goto LAB_00410380;
      }
      local_90 = (undefined8 *)FUN_00860984(0x1000);
      FUN_004104dc(param_1,&local_90);
    }
    else {
      uVar10 = (long)uVar10 >> 2;
      if (puVar17 == (undefined8 *)*param_1) {
        uVar10 = 1;
      }
      local_70 = plVar9;
      if (uVar10 >> 0x3d != 0) {
LAB_00410464:
        lVar8 = *(long *)(lVar3 + 0x28);
        local_98 = lVar3;
LAB_00410474:
        if (lVar8 == local_68) {
          uVar20 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00410198 with catch @ 00410484 */
          free(unaff_x22);
          FUN_004107f0(&local_90);
          if (*(long *)(local_98 + 0x28) == local_68) {
            FUN_0085cbfc(uVar20);
          }
        }
        goto LAB_004104d8;
      }
      puVar5 = (undefined8 *)FUN_00860984(uVar10 * 8);
      puVar18 = (undefined8 *)((long)puVar5 + uVar13);
      puVar17 = puVar5 + uVar10;
      local_90 = puVar5;
      puStack_88 = puVar18;
      local_80 = puVar18;
      puStack_78 = puVar17;
                    /* try { // try from 0041004c to 00410053 has its CatchHandler @ 00410498 */
      unaff_x22 = (undefined8 *)FUN_00860984(0x1000);
      if (uVar13 == uVar10 * 8) {
        if (puVar21 != puVar19) {
          lVar8 = ((long)uVar13 >> 3) + 1;
          puVar18 = puVar18 + -((ulong)(lVar8 - (lVar8 >> 0x3f)) >> 1);
          goto LAB_0041007c;
        }
                    /* try { // try from 00410198 to 0041019f has its CatchHandler @ 00410484 */
        puVar7 = (undefined8 *)FUN_00860984(8);
        puVar17 = puVar7 + 1;
        free(puVar5);
        puVar19 = (undefined8 *)param_1[1];
        puVar21 = (undefined8 *)param_1[2];
        puVar11 = puVar7 + 1;
        *puVar7 = unaff_x22;
        puVar18 = puVar7;
        if (puVar21 != puVar19) goto LAB_004101ec;
LAB_0041008c:
        unaff_x22 = puVar18;
      }
      else {
LAB_0041007c:
        puVar11 = puVar18 + 1;
        *puVar18 = unaff_x22;
        puVar7 = puVar5;
        if (puVar21 == puVar19) goto LAB_0041008c;
LAB_004101ec:
        do {
          if (puVar18 == puVar7) {
            if (puVar11 < puVar17) {
              lVar6 = (long)puVar11 - (long)puVar18;
              sVar2 = (long)puVar11 - (long)puVar18;
              lVar8 = ((long)puVar17 - (long)puVar11 >> 3) + 1;
              puVar11 = puVar11 + ((ulong)(lVar8 - (lVar8 >> 0x3f)) >> 1);
              puVar19 = (undefined8 *)((long)puVar11 - lVar6);
              if (sVar2 != 0) {
                memmove(puVar19,puVar18,sVar2);
              }
            }
            else {
              uVar10 = (long)puVar17 - (long)puVar18 >> 2;
              if ((long)puVar17 - (long)puVar18 == 0) {
                uVar10 = 1;
              }
              if (uVar10 >> 0x3d != 0) {
                local_90 = puVar7;
                puStack_88 = puVar18;
                local_80 = puVar11;
                puStack_78 = puVar17;
                if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_004104d8;
                    /* try { // try from 00410460 to 00410463 has its CatchHandler @ 004104a0 */
                FUN_00266a44();
                goto LAB_00410464;
              }
                    /* try { // try from 00410250 to 00410253 has its CatchHandler @ 004104a8 */
              puVar5 = (undefined8 *)FUN_00860984(uVar10 << 3);
              lVar8 = (long)puVar11 - (long)puVar18;
              uVar13 = uVar10 + 3 >> 2;
              puVar19 = puVar5 + uVar13;
              puVar11 = puVar19;
              if (lVar8 != 0) {
                puVar11 = (undefined8 *)((long)puVar19 + lVar8);
                if ((lVar8 - 8U < 0x18) || ((long)puVar5 + (uVar13 * 8 - (long)puVar18) < 0x20)) {
                  puVar17 = puVar19;
                }
                else {
                  puVar14 = puVar18 + 2;
                  puVar15 = puVar5 + uVar13 + 2;
                  uVar13 = (lVar8 - 8U >> 3) + 1;
                  uVar12 = uVar13 & 0x3ffffffffffffffc;
                  uVar16 = uVar13 & 0x3ffffffffffffffc;
                  puVar17 = puVar19 + uVar12;
                  puVar18 = puVar18 + uVar12;
                  do {
                    puVar4 = puVar14 + -1;
                    uVar20 = puVar14[-2];
                    uVar23 = puVar14[1];
                    uVar22 = *puVar14;
                    uVar16 = uVar16 - 4;
                    puVar14 = puVar14 + 4;
                    puVar15[-1] = *puVar4;
                    puVar15[-2] = uVar20;
                    puVar15[1] = uVar23;
                    *puVar15 = uVar22;
                    puVar15 = puVar15 + 4;
                  } while (uVar16 != 0);
                  if (uVar13 == uVar12) goto LAB_004102ac;
                }
                do {
                  puVar14 = puVar17 + 1;
                  *puVar17 = *puVar18;
                  puVar17 = puVar14;
                  puVar18 = puVar18 + 1;
                } while (puVar14 != puVar11);
              }
LAB_004102ac:
              puVar17 = puVar5 + uVar10;
              free(puVar7);
              puVar7 = puVar5;
            }
          }
          else {
            puVar19 = puVar18;
          }
          puVar21 = puVar21 + -1;
          unaff_x22 = puVar19 + -1;
          *unaff_x22 = *puVar21;
          puVar18 = unaff_x22;
        } while (puVar21 != (undefined8 *)param_1[1]);
      }
      __ptr = (void *)*param_1;
      *param_1 = (long)puVar7;
      param_1[1] = (long)unaff_x22;
      param_1[2] = (long)puVar11;
      param_1[3] = (long)puVar17;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
    }
  }
  else {
    puVar19 = (undefined8 *)param_1[1];
    puVar21 = (undefined8 *)param_1[2];
    param_1[4] = param_1[4] - 0x80;
    puVar17 = puVar19 + 1;
    uVar20 = *puVar19;
    param_1[1] = (long)puVar17;
    if (puVar21 == (undefined8 *)param_1[3]) {
      puVar18 = (undefined8 *)*param_1;
      lVar8 = (long)puVar17 - (long)puVar18;
      if (puVar17 < puVar18 || lVar8 == 0) {
        unaff_x22 = (undefined8 *)((long)puVar21 - (long)puVar18);
        uVar10 = (long)unaff_x22 >> 2;
        if (unaff_x22 == (undefined8 *)0x0) {
          uVar10 = 1;
        }
        if (uVar10 >> 0x3d != 0) {
LAB_00410470:
          lVar8 = *(long *)(lVar3 + 0x28);
          goto LAB_00410474;
        }
        lVar6 = FUN_00860984(uVar10 * 8);
        puVar5 = (undefined8 *)(lVar6 + (uVar10 >> 2) * 8);
        lVar8 = lVar6 + uVar10 * 8;
        puVar11 = puVar5;
        if ((long)puVar21 - (long)puVar17 != 0) {
          uVar13 = (long)puVar21 + (-0x10 - (long)puVar19);
          puVar11 = (undefined8 *)((long)puVar5 + ((long)puVar21 - (long)puVar17));
          if (uVar13 < 0x48) {
            puVar21 = puVar5;
          }
          else {
            lVar1 = (uVar10 >> 2) * 8 + lVar6;
            puVar21 = puVar5;
            if (0x1f < (lVar1 - (long)puVar19) - 8U) {
              puVar7 = (undefined8 *)(lVar1 + 0x10);
              uVar10 = (uVar13 >> 3) + 1;
              uVar16 = uVar10 & 0x3ffffffffffffffc;
              uVar13 = uVar10 & 0x3ffffffffffffffc;
              puVar21 = puVar5 + uVar16;
              puVar17 = puVar17 + uVar16;
              puVar19 = puVar19 + 3;
              do {
                puVar14 = puVar19 + -1;
                uVar22 = puVar19[-2];
                uVar24 = puVar19[1];
                uVar23 = *puVar19;
                uVar13 = uVar13 - 4;
                puVar19 = puVar19 + 4;
                puVar7[-1] = *puVar14;
                puVar7[-2] = uVar22;
                puVar7[1] = uVar24;
                *puVar7 = uVar23;
                puVar7 = puVar7 + 4;
              } while (uVar13 != 0);
              if (uVar10 == uVar16) goto LAB_00410380;
            }
          }
          do {
            puVar19 = puVar21 + 1;
            *puVar21 = *puVar17;
            puVar21 = puVar19;
            puVar17 = puVar17 + 1;
          } while (puVar19 != puVar11);
        }
LAB_00410380:
        *param_1 = lVar6;
        param_1[1] = (long)puVar5;
        param_1[2] = (long)puVar11;
        param_1[3] = lVar8;
        free(puVar18);
        puVar21 = (undefined8 *)param_1[2];
      }
      else {
LAB_0040ff88:
        sVar2 = (long)puVar21 - (long)puVar17;
        lVar8 = ((lVar8 >> 3) + 1) / 2;
        puVar21 = puVar17 + -lVar8;
        if (sVar2 != 0) {
          memmove(puVar21,puVar17,sVar2);
          puVar17 = (undefined8 *)param_1[1];
        }
        puVar21 = (undefined8 *)((long)puVar21 + sVar2);
        param_1[1] = (long)(puVar17 + -lVar8);
      }
    }
LAB_00410398:
    *puVar21 = uVar20;
    param_1[2] = (long)(puVar21 + 1);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_004104d8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


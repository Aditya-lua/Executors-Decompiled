// function: FUN_004d42bc
// address: 0x4d42bc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_004d42bc(long param_1,uint param_2,long param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  void *pvVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int *piVar22;
  int iVar23;
  uint *puVar24;
  uint *puVar25;
  int *piVar26;
  uint *puVar27;
  int *piVar28;
  uint uVar29;
  uint *puVar30;
  int *piVar31;
  int iVar32;
  ulong uVar33;
  uint uVar34;
  long lVar35;
  int *piVar36;
  int iVar37;
  undefined8 uVar38;
  
  piVar36 = *(int **)(param_1 + 0x2b0);
  iVar4 = *(int *)(param_1 + 8);
  uVar29 = 0;
  uVar34 = 0;
  iVar1 = iVar4 + param_2;
  uVar14 = (uint)param_3;
  iVar2 = iVar4 + uVar14;
  uVar38 = NEON_smax(*(undefined8 *)(piVar36 + 0x2a),CONCAT44(uVar14,param_2),4);
  *(undefined8 *)(piVar36 + 0x2a) = uVar38;
  if ((iVar1 == 0) || (iVar2 == 0)) {
LAB_004d4828:
    uVar33 = (ulong)uVar29;
LAB_004d482c:
    iVar37 = piVar36[0x18];
    uVar38 = NEON_smax(*(undefined8 *)(piVar36 + 0x2c),
                       CONCAT44(iVar4 + (uVar14 & 0xffff) + (uVar34 & 0xffff),
                                iVar4 + (param_2 & 0xffff) + uVar29),4);
    *(ulong *)(piVar36 + 0x25) =
         CONCAT44((int)((ulong)*(undefined8 *)(piVar36 + 0x25) >> 0x20) + iVar1 * iVar2,
                  (int)*(undefined8 *)(piVar36 + 0x25) + 1);
    *(undefined8 *)(piVar36 + 0x2c) = uVar38;
    if (iVar37 == piVar36[0x19]) {
      if (iVar37 == 0) {
        uVar29 = 8;
      }
      else {
        uVar29 = iVar37 + iVar37 / 2;
      }
      if ((int)uVar29 <= (int)(iVar37 + 1U)) {
        uVar29 = iVar37 + 1U;
      }
      pvVar10 = (void *)FUN_0049b3c4(-(ulong)(uVar29 >> 0x1f) & 0xfffffff800000000 |
                                     (ulong)uVar29 << 3);
      if (*(void **)(piVar36 + 0x1a) != (void *)0x0) {
        memcpy(pvVar10,*(void **)(piVar36 + 0x1a),(long)piVar36[0x18] << 3);
        FUN_0049b670(*(undefined8 *)(piVar36 + 0x1a));
      }
      iVar37 = piVar36[0x18];
      *(void **)(piVar36 + 0x1a) = pvVar10;
      piVar36[0x19] = uVar29;
    }
    else {
      pvVar10 = *(void **)(piVar36 + 0x1a);
    }
    *(ulong *)((long)pvVar10 + (long)iVar37 * 8) =
         (ulong)(param_2 & 0xffff) << 0x20 | param_3 << 0x30 | uVar34 << 0x10 | uVar33;
    uVar29 = piVar36[0x18];
    lVar35 = *(long *)(param_1 + 0x2b0);
    piVar36[0x18] = uVar29 + 1;
    if (param_4 == (uint *)0x0) {
      uVar34 = *(uint *)(lVar35 + 0x90);
      if ((int)uVar34 < 0) {
        uVar34 = *(uint *)(lVar35 + 0x70);
        iVar1 = *(int *)(lVar35 + 0x74);
        uVar14 = uVar34 + 1;
        if ((int)uVar34 < iVar1) {
          pvVar10 = *(void **)(lVar35 + 0x78);
        }
        else {
          if (iVar1 == 0) {
            uVar21 = 8;
          }
          else {
            uVar21 = iVar1 + iVar1 / 2;
          }
          if ((int)uVar21 <= (int)uVar14) {
            uVar21 = uVar14;
          }
          pvVar10 = (void *)FUN_0049b3c4(-(ulong)(uVar21 >> 0x1f) & 0xfffffffc00000000 |
                                         (ulong)uVar21 << 2);
          if (*(void **)(lVar35 + 0x78) != (void *)0x0) {
            memcpy(pvVar10,*(void **)(lVar35 + 0x78),(long)*(int *)(lVar35 + 0x70) << 2);
            FUN_0049b670(*(undefined8 *)(lVar35 + 0x78));
          }
          *(void **)(lVar35 + 0x78) = pvVar10;
          *(uint *)(lVar35 + 0x74) = uVar21;
        }
        puVar27 = (uint *)((long)pvVar10 + (long)(int)uVar34 * 4);
        *(uint *)(lVar35 + 0x70) = uVar14;
        *puVar27 = 0;
      }
      else {
        puVar27 = (uint *)(*(long *)(lVar35 + 0x78) + (ulong)uVar34 * 4);
        *(int *)(lVar35 + 0x90) = (int)(*puVar27 << 0xc) >> 0xc;
      }
      uVar34 = *puVar27 & 0x3ff00000 | uVar34;
      *puVar27 = uVar29 & 0xfffff | *puVar27 & 0xfff00000 | 0x40000000;
    }
    else {
      uVar29 = *param_4;
      *param_4 = uVar29 & 0xfff00000 | *(int *)(lVar35 + 0x60) - 1U & 0xfffff;
      uVar34 = uVar29 & 0x3ff00000 |
               (uint)((ulong)((long)param_4 - *(long *)(*(long *)(param_1 + 0x2b0) + 0x78)) >> 2);
    }
    return uVar34;
  }
  iVar37 = 3;
  do {
    iVar20 = piVar36[2];
    iVar32 = *piVar36;
    iVar7 = 0;
    if (iVar20 != 0) {
      iVar7 = (iVar1 + -1 + iVar20) / iVar20;
    }
    iVar7 = iVar7 * iVar20;
    if ((iVar7 <= iVar32) && (iVar20 = piVar36[1], iVar2 <= iVar20)) {
      puVar27 = *(uint **)(piVar36 + 6);
      iVar5 = piVar36[4];
      uVar21 = *puVar27;
      iVar9 = uVar21 + iVar7;
      if (iVar32 < iVar9) {
        puVar24 = (uint *)0x0;
        uVar29 = 0;
        uVar34 = 0x40000000;
        iVar23 = 0x40000000;
      }
      else {
        if (iVar7 < 1) {
          uVar34 = 0;
          iVar23 = 0x40000000;
          if (iVar5 != 0) {
            iVar23 = 0;
          }
          puVar24 = (uint *)(piVar36 + 6);
        }
        else {
          uVar34 = 0x40000000;
          puVar30 = (uint *)(piVar36 + 6);
          iVar23 = 0x40000000;
          puVar25 = (uint *)0x0;
          puVar13 = puVar27;
          uVar29 = uVar21;
          do {
            iVar15 = 0;
            iVar19 = 0;
            puVar24 = puVar13;
            uVar11 = uVar29;
            uVar17 = 0;
            do {
              while( true ) {
                uVar18 = puVar24[1];
                if (uVar18 - uVar17 != 0 && (int)uVar17 <= (int)uVar18) break;
                puVar24 = *(uint **)(puVar24 + 2);
                uVar12 = *puVar24;
                iVar3 = iVar7 - iVar19;
                if ((int)((uVar12 - uVar11) + iVar19) <= iVar7) {
                  iVar3 = uVar12 - uVar11;
                }
                iVar15 = iVar3 * (uVar17 - uVar18) + iVar15;
                iVar19 = iVar3 + iVar19;
                uVar18 = uVar17;
                uVar11 = uVar12;
                if (iVar9 <= (int)uVar12) goto LAB_004d4488;
              }
              puVar24 = *(uint **)(puVar24 + 2);
              uVar12 = *puVar24;
              uVar6 = uVar29;
              if ((int)uVar29 <= (int)uVar11) {
                uVar6 = uVar11;
              }
              iVar15 = (uVar18 - uVar17) * iVar19 + iVar15;
              iVar19 = (uVar12 - uVar6) + iVar19;
              uVar11 = uVar12;
              uVar17 = uVar18;
            } while ((int)uVar12 < iVar9);
LAB_004d4488:
            puVar24 = puVar25;
            if (iVar5 == 0) {
              puVar24 = puVar30;
              if ((int)uVar34 <= (int)uVar18) {
                puVar24 = puVar25;
                uVar18 = uVar34;
              }
              uVar34 = uVar18;
            }
            else if ((int)(uVar18 + iVar2) <= iVar20) {
              if ((int)uVar18 < (int)uVar34) {
LAB_004d44ac:
                puVar24 = puVar30;
                uVar34 = uVar18;
                iVar23 = iVar15;
              }
              else if (uVar18 == uVar34) {
                if (iVar15 < iVar23) goto LAB_004d44ac;
              }
            }
            puVar30 = puVar13 + 2;
            puVar13 = *(uint **)puVar30;
            uVar29 = *puVar13;
            iVar9 = uVar29 + iVar7;
            puVar25 = puVar24;
          } while (iVar9 <= iVar32);
          if (puVar24 == (uint *)0x0) {
            uVar29 = 0;
            goto LAB_004d44e4;
          }
        }
        uVar29 = **(uint **)puVar24;
      }
LAB_004d44e4:
      if (iVar5 == 1) {
        puVar30 = puVar27;
        if ((int)uVar21 < iVar7) {
          do {
            puVar30 = *(uint **)(puVar30 + 2);
          } while ((int)*puVar30 < iVar7);
        }
        puVar25 = (uint *)(piVar36 + 6);
        do {
          uVar21 = *puVar30;
          uVar11 = uVar21 - iVar7;
          puVar13 = puVar27;
          puVar8 = puVar25;
          do {
            puVar25 = puVar8;
            puVar27 = puVar13;
            puVar13 = *(uint **)(puVar27 + 2);
            puVar8 = puVar27 + 2;
          } while ((int)*puVar13 <= (int)uVar11);
          if ((int)*puVar27 < (int)uVar21) {
            iVar32 = 0;
            iVar9 = 0;
            puVar13 = puVar27;
            uVar18 = *puVar27;
            uVar12 = 0;
            do {
              while( true ) {
                uVar17 = puVar13[1];
                if (uVar17 - uVar12 == 0 || (int)uVar17 < (int)uVar12) break;
                puVar13 = *(uint **)(puVar13 + 2);
                uVar6 = *puVar13;
                if ((int)uVar18 < (int)uVar11) {
                  uVar18 = uVar11;
                }
                iVar32 = (uVar17 - uVar12) * iVar9 + iVar32;
                iVar9 = (uVar6 - uVar18) + iVar9;
                uVar18 = uVar6;
                uVar12 = uVar17;
                if ((int)uVar21 <= (int)uVar6) goto LAB_004d45fc;
              }
              puVar13 = *(uint **)(puVar13 + 2);
              uVar6 = *puVar13;
              iVar5 = iVar7 - iVar9;
              if ((int)((uVar6 - uVar18) + iVar9) <= iVar7) {
                iVar5 = uVar6 - uVar18;
              }
              iVar32 = iVar5 * (uVar12 - uVar17) + iVar32;
              iVar9 = iVar5 + iVar9;
              uVar18 = uVar6;
              uVar17 = uVar12;
            } while ((int)uVar6 < (int)uVar21);
          }
          else {
            uVar17 = 0;
            iVar32 = 0;
          }
LAB_004d45fc:
          if ((int)(uVar17 + iVar2) <= iVar20) {
            if ((int)uVar17 <= (int)uVar34) {
              if (((int)uVar34 <= (int)uVar17) && (iVar23 <= iVar32)) {
                if ((iVar32 != iVar23) || ((int)uVar29 <= (int)uVar11)) goto LAB_004d4524;
              }
              puVar24 = puVar25;
              uVar34 = uVar17;
              iVar23 = iVar32;
              uVar29 = uVar11;
            }
          }
LAB_004d4524:
          puVar30 = *(uint **)(puVar30 + 2);
        } while (puVar30 != (uint *)0x0);
      }
      if (((puVar24 != (uint *)0x0) && ((int)(uVar34 + iVar2) <= iVar20)) &&
         (puVar27 = *(uint **)(piVar36 + 8), puVar27 != (uint *)0x0)) {
        *puVar27 = uVar29;
        puVar27[1] = uVar34 + iVar2;
        *(undefined8 *)(piVar36 + 8) = *(undefined8 *)(puVar27 + 2);
        piVar22 = *(int **)puVar24;
        if (*piVar22 < (int)uVar29) {
          piVar26 = *(int **)(piVar22 + 2);
          *(uint **)(piVar22 + 2) = puVar27;
          piVar28 = piVar26 + 2;
          piVar22 = piVar26;
          piVar26 = *(int **)piVar28;
          if (*(int **)piVar28 != (int *)0x0) goto LAB_004d4680;
LAB_004d47a8:
          iVar20 = *piVar22;
          *(int **)(puVar27 + 2) = piVar22;
          if (iVar20 < (int)(uVar29 + iVar1)) {
LAB_004d46bc:
            *piVar22 = uVar29 + iVar1;
          }
        }
        else {
          *(uint **)puVar24 = puVar27;
          piVar28 = piVar22 + 2;
          piVar26 = *(int **)piVar28;
          if (*(int **)piVar28 == (int *)0x0) goto LAB_004d47a8;
LAB_004d4680:
          do {
            piVar31 = piVar26;
            if ((int)(uVar29 + iVar1) < *piVar31) {
              iVar20 = *piVar22;
              *(int **)(puVar27 + 2) = piVar22;
              goto joined_r0x004d47d0;
            }
            uVar38 = *(undefined8 *)(piVar36 + 8);
            *(int **)(piVar36 + 8) = piVar22;
            *(undefined8 *)piVar28 = uVar38;
            piVar28 = piVar31 + 2;
            piVar22 = piVar31;
            piVar26 = *(int **)piVar28;
          } while (*(int **)piVar28 != (int *)0x0);
          iVar20 = *piVar31;
          *(int **)(puVar27 + 2) = piVar31;
joined_r0x004d47d0:
          if (iVar20 < (int)(uVar29 + iVar1)) goto LAB_004d46bc;
        }
        if (uVar29 != 0x7fffffff) {
          uVar29 = uVar29 & 0xffff;
          goto LAB_004d4828;
        }
        if (uVar34 != 0x7fffffff) {
          uVar33 = 0xffff;
          uVar29 = 0xffff;
          goto LAB_004d482c;
        }
      }
    }
    if ((iVar37 == 0) || ((char)piVar36[0x2e] == '\x01')) {
      if ((DAT_008833b0 == 0) || ((*(byte *)(DAT_008833b0 + 0x28a5) & 1) == 0)) {
        return 0xffffffff;
      }
      FUN_0049b298("[font] Failed packing %dx%d rectangle. Returning fallback.\n",param_2,param_3);
      return 0xffffffff;
    }
    lVar35 = *(long *)(param_1 + 0x2b0);
    iVar20 = *(int *)(lVar35 + 0xc0);
    if (0 < iVar20) {
      uVar29 = 0;
      do {
        lVar16 = *(long *)(*(long *)(lVar35 + 0xd0) + (ulong)(uVar29 >> 5) * 8) +
                 (ulong)(uVar29 & 0x1f) * 0x68;
        if (((*(int *)(lVar16 + 0x50) + 2 <= *(int *)(*(long *)(param_1 + 0x2b0) + 0xa4)) &&
            ((*(byte *)(lVar16 + 0x4f) >> 2 & 1) == 0)) &&
           ((*(byte *)(*(long *)(lVar16 + 0x58) + 0x10) >> 3 & 1) == 0)) {
          FUN_004d5864(param_1);
          iVar20 = *(int *)(lVar35 + 0xc0);
        }
        uVar29 = uVar29 + 1;
      } while ((int)uVar29 < iVar20);
    }
    if ((float)*(int *)(lVar35 + 0xa0) < (float)*(int *)(lVar35 + 0x98) * 0.2) {
      FUN_004d651c(param_1,0xffffffff,0xffffffff);
      iVar37 = iVar37 + -1;
    }
    else {
      FUN_004d5e94(param_1,*(undefined4 *)(*(long *)(param_1 + 0x38) + 0x24),
                   *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x28));
      iVar37 = iVar37 + -1;
    }
  } while( true );
}


// function: FUN_00443ab8
// address: 0x443ab8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00443ab8(undefined8 *param_1,ulong param_2,undefined4 *param_3)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  long lVar9;
  int *piVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  char *pcVar14;
  char *pcVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  char *pcVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  void *__src;
  size_t __n;
  char *pcVar23;
  int *piVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_b8;
  ulong uStack_b0;
  char *pcStack_a8;
  long lStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  uVar12 = param_1[2];
  puVar16 = (undefined4 *)*param_1;
  if ((ulong)((long)(uVar12 - (long)puVar16) >> 2) < param_2) {
    if (puVar16 != (undefined4 *)0x0) {
      param_1[1] = puVar16;
      free(puVar16);
      uVar12 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (param_2 >> 0x3e != 0) {
LAB_00443c9c:
      lVar9 = FUN_00306218(param_1);
      pcStack_88 = FUN_00443ca4;
      lVar4 = tpidr_el0;
      lStack_98 = *(long *)(lVar4 + 0x28);
      puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
      piVar10 = (int *)FUN_0043db00(lVar9 + 0x70,0,1);
      puVar17 = (undefined8 *)((ulong)&uStack_d0 | 4);
      while (*piVar10 - 0x11aU < 6 && (1 << (ulong)(*piVar10 - 0x11aU & 0x1f) & 0x23U) != 0) {
        iVar5 = *(int *)(lVar9 + 0x90);
        if (*(char *)(lVar9 + 1) != '\0') {
          piVar10 = *(int **)(lVar9 + 0xf8);
          uStack_c8 = *(undefined8 *)(lVar9 + 0x9c);
          uStack_d0 = *(undefined8 *)(lVar9 + 0x94);
          if (piVar10 < *(int **)(lVar9 + 0x100)) {
            *piVar10 = iVar5;
            piVar24 = piVar10 + 5;
            *(undefined8 *)(piVar10 + 3) = uStack_c8;
            *(undefined8 *)(piVar10 + 1) = uStack_d0;
LAB_00443e2c:
            iVar5 = *(int *)(lVar9 + 0x90);
            *(int **)(lVar9 + 0xf8) = piVar24;
            goto LAB_00443e34;
          }
          __src = *(void **)(lVar9 + 0xf0);
          __n = (long)piVar10 - (long)__src;
          uVar12 = ((long)__n >> 2) * -0x3333333333333333 + 1;
          if (0xccccccccccccccc < uVar12) goto LAB_0044403c;
          lVar13 = (long)*(int **)(lVar9 + 0x100) - (long)__src >> 2;
          uVar19 = lVar13 * -0x6666666666666666;
          if (uVar19 <= uVar12) {
            uVar19 = uVar12;
          }
          if (0x666666666666665 < (ulong)(lVar13 * -0x3333333333333333)) {
            uVar19 = 0xccccccccccccccc;
          }
          if (uVar19 == 0) {
            lVar13 = 0;
LAB_00443de4:
            piVar10 = (int *)(lVar13 + ((long)__n >> 2) * 4);
            uVar25 = *(undefined8 *)(lVar9 + 0x9c);
            uVar11 = *(undefined8 *)(lVar9 + 0x94);
            *piVar10 = iVar5;
            piVar24 = piVar10 + 5;
            *(undefined8 *)(piVar10 + 3) = uVar25;
            *(undefined8 *)(piVar10 + 1) = uVar11;
            memcpy((void *)((long)piVar10 - __n),__src,__n);
            *(void **)(lVar9 + 0xf0) = (void *)((long)piVar10 - __n);
            *(int **)(lVar9 + 0xf8) = piVar24;
            *(ulong *)(lVar9 + 0x100) = lVar13 + uVar19 * 0x14;
            if (__src != (void *)0x0) {
              free(__src);
            }
            goto LAB_00443e2c;
          }
          if (uVar19 < 0xccccccccccccccd) {
            lVar13 = FUN_00860984(uVar19 * 0x14);
            goto LAB_00443de4;
          }
LAB_00444058:
          if (*(long *)(lVar4 + 0x28) == lStack_98) {
            uVar11 = FUN_00266a44();
            if ((uStack_b8 & 1) != 0) {
              free(pcStack_a8);
            }
            if (*(long *)(lVar4 + 0x28) == lStack_98) {
              FUN_0085cbfc(uVar11);
            }
          }
          goto LAB_004440a0;
        }
LAB_00443e34:
        if (iVar5 == 0x11a) {
          iVar5 = FUN_0043c360(lVar9 + 0x90);
          if ((iVar5 != 0) && (pcVar23 = *(char **)(lVar9 + 0xa8), *pcVar23 == '!')) {
            uVar6 = FUN_0043c360(lVar9 + 0x90);
            if (uVar6 == 0) {
LAB_00444008:
              uVar11 = *(undefined8 *)(lVar9 + 0x94);
              uStack_d0 = CONCAT71(uStack_d0._1_7_,*(undefined1 *)(lVar9 + 0x120));
              puVar17[1] = *(undefined8 *)(lVar9 + 0x9c);
              *puVar17 = uVar11;
            }
            else {
              uVar12 = (ulong)uVar6;
              while( true ) {
                uVar12 = uVar12 - 1;
                if ((4 < (byte)pcVar23[uVar12 & 0xffffffff] - 9) &&
                   ((byte)pcVar23[uVar12 & 0xffffffff] != 0x20)) break;
                if ((int)uVar12 == 0) goto LAB_00444008;
              }
              uVar11 = *(undefined8 *)(lVar9 + 0x94);
              uStack_d0 = CONCAT71(uStack_d0._1_7_,*(undefined1 *)(lVar9 + 0x120));
              puVar17[1] = *(undefined8 *)(lVar9 + 0x9c);
              *puVar17 = uVar11;
              if (uVar12 < 0xfffffffffffffff8) {
                if (uVar12 < 0x17) {
                  uStack_b8 = CONCAT71(uStack_b8._1_7_,(char)((int)uVar12 << 1));
                  pcVar15 = (char *)((long)&uStack_b8 + 1);
                  if (uVar12 != 0) goto LAB_00443ec8;
                }
                else {
                  uVar19 = (uVar12 & 0xfffffffffffffff8) + 8;
                  if ((uVar12 | 7) != 0x17) {
                    uVar19 = uVar12 | 7;
                  }
                  pcVar15 = (char *)FUN_00860984(uVar19 + 1);
                  uStack_b8 = uVar19 + 1 | 1;
                  uStack_b0 = uVar12;
                  pcStack_a8 = pcVar15;
                  if (uVar12 != 0) {
LAB_00443ec8:
                    pcVar1 = pcVar23 + 1;
                    if ((uVar12 < 0x20) ||
                       (0xffffffffffffffdf < (ulong)((long)pcVar23 - (long)pcVar15))) {
                      pcVar23 = pcVar1;
                    }
                    else {
                      uVar20 = uVar12 & 0xffffffffffffffe0;
                      pcVar14 = pcVar15 + 0x10;
                      pcVar23 = pcVar23 + 0x11;
                      pcVar15 = pcVar15 + uVar20;
                      uVar19 = uVar20;
                      do {
                        pcVar18 = pcVar23 + -8;
                        uVar11 = *(undefined8 *)(pcVar23 + -0x10);
                        uVar26 = *(undefined8 *)(pcVar23 + 8);
                        uVar25 = *(undefined8 *)pcVar23;
                        uVar19 = uVar19 - 0x20;
                        pcVar23 = pcVar23 + 0x20;
                        *(undefined8 *)(pcVar14 + -8) = *(undefined8 *)pcVar18;
                        *(undefined8 *)(pcVar14 + -0x10) = uVar11;
                        *(undefined8 *)(pcVar14 + 8) = uVar26;
                        *(undefined8 *)pcVar14 = uVar25;
                        pcVar14 = pcVar14 + 0x20;
                      } while (uVar19 != 0);
                      pcVar23 = pcVar1 + uVar20;
                      if (uVar12 == uVar20) goto LAB_00443f70;
                    }
                    pcVar14 = pcVar15;
                    do {
                      pcVar18 = pcVar23 + 1;
                      pcVar15 = pcVar14 + 1;
                      *pcVar14 = *pcVar23;
                      pcVar14 = pcVar15;
                      pcVar23 = pcVar18;
                    } while (pcVar18 != pcVar1 + uVar12);
                  }
                }
LAB_00443f70:
                *pcVar15 = '\0';
                puVar2 = *(undefined8 **)(lVar9 + 0x110);
                if (puVar2 < *(undefined8 **)(lVar9 + 0x118)) {
                  *(undefined4 *)(puVar2 + 2) = uStack_c0;
                  puVar2[1] = uStack_c8;
                  *puVar2 = uStack_d0;
                  puVar2[5] = pcStack_a8;
                  puVar2[4] = uStack_b0;
                  puVar2[3] = uStack_b8;
                  *(undefined8 **)(lVar9 + 0x110) = puVar2 + 6;
                }
                else {
                  uVar11 = FUN_0045d3dc(lVar9 + 0x108,&uStack_d0);
                  *(undefined8 *)(lVar9 + 0x110) = uVar11;
                  if ((uStack_b8 & 1) != 0) {
                    free(pcStack_a8);
                  }
                }
                goto LAB_00443d20;
              }
            }
            if (*(long *)(lVar4 + 0x28) == lStack_98) {
              FUN_001f3b50(&uStack_b8);
LAB_0044403c:
              if (*(long *)(lVar4 + 0x28) == lStack_98) {
                FUN_0045d3c8(lVar9 + 0xf0);
                goto LAB_00444058;
              }
            }
            goto LAB_004440a0;
          }
        }
        else if (iVar5 == 0x11f) break;
LAB_00443d20:
        piVar10 = (int *)FUN_0043db00(lVar9 + 0x70,0,0);
      }
      if (*(long *)(lVar4 + 0x28) == lStack_98) {
        return;
      }
LAB_004440a0:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar19 = (long)uVar12 >> 1;
    if ((ulong)((long)uVar12 >> 1) <= param_2) {
      uVar19 = param_2;
    }
    if (0x7ffffffffffffffb < uVar12) {
      uVar19 = 0x3fffffffffffffff;
    }
    if (uVar19 >> 0x3e != 0) goto LAB_00443c9c;
    puVar7 = (undefined4 *)FUN_00860984(uVar19 * 4);
    uVar3 = *param_3;
    uVar12 = param_2 - 1 & 0x3fffffffffffffff;
    puVar16 = puVar7 + param_2;
    param_1[2] = puVar7 + uVar19;
    *param_1 = puVar7;
    if (6 < uVar12) {
      uVar12 = uVar12 + 1;
      puVar17 = (undefined8 *)(puVar7 + 4);
      uVar20 = uVar12 & 0x7ffffffffffffff8;
      uVar19 = uVar20;
      do {
        uVar19 = uVar19 - 8;
        puVar17[-1] = CONCAT44(uVar3,uVar3);
        puVar17[-2] = CONCAT44(uVar3,uVar3);
        puVar17[1] = CONCAT44(uVar3,uVar3);
        *puVar17 = CONCAT44(uVar3,uVar3);
        puVar17 = puVar17 + 4;
      } while (uVar19 != 0);
      puVar7 = puVar7 + uVar20;
      if (uVar12 == uVar20) goto LAB_00443c88;
    }
    do {
      puVar8 = puVar7 + 1;
      *puVar7 = uVar3;
      puVar7 = puVar8;
    } while (puVar8 != puVar16);
    goto LAB_00443c88;
  }
  puVar7 = (undefined4 *)param_1[1];
  uVar19 = (long)puVar7 - (long)puVar16 >> 2;
  uVar12 = uVar19;
  if (param_2 <= uVar19) {
    uVar12 = param_2;
  }
  if (uVar12 != 0) {
    uVar3 = *param_3;
    puVar8 = puVar16;
    uVar20 = uVar12;
    if (7 < uVar12) {
      uVar22 = uVar12 & 0xfffffffffffffff8;
      uVar20 = uVar12 & 7;
      puVar17 = (undefined8 *)(puVar16 + 4);
      uVar21 = uVar22;
      do {
        uVar21 = uVar21 - 8;
        puVar17[-1] = CONCAT44(uVar3,uVar3);
        puVar17[-2] = CONCAT44(uVar3,uVar3);
        puVar17[1] = CONCAT44(uVar3,uVar3);
        *puVar17 = CONCAT44(uVar3,uVar3);
        puVar17 = puVar17 + 4;
      } while (uVar21 != 0);
      puVar8 = puVar16 + uVar22;
      if (uVar12 == uVar22) goto LAB_00443c08;
    }
    do {
      uVar20 = uVar20 - 1;
      *puVar8 = uVar3;
      puVar8 = puVar8 + 1;
    } while (uVar20 != 0);
  }
LAB_00443c08:
  if (param_2 < uVar19 || param_2 - uVar19 == 0) {
    puVar16 = puVar16 + param_2;
LAB_00443c88:
    param_1[1] = puVar16;
    return;
  }
  uVar3 = *param_3;
  uVar12 = (param_2 * 4 - ((long)puVar7 - (long)puVar16)) - 4;
  puVar16 = puVar7;
  if (0x1b < uVar12) {
    uVar12 = (uVar12 >> 2) + 1;
    uVar21 = uVar12 & 0x7ffffffffffffff8;
    puVar17 = (undefined8 *)(puVar7 + 4);
    uVar20 = uVar21;
    do {
      uVar20 = uVar20 - 8;
      puVar17[-1] = CONCAT44(uVar3,uVar3);
      puVar17[-2] = CONCAT44(uVar3,uVar3);
      puVar17[1] = CONCAT44(uVar3,uVar3);
      *puVar17 = CONCAT44(uVar3,uVar3);
      puVar17 = puVar17 + 4;
    } while (uVar20 != 0);
    puVar16 = puVar7 + uVar21;
    if (uVar12 == uVar21) goto LAB_00443c70;
  }
  do {
    puVar8 = puVar16 + 1;
    *puVar16 = uVar3;
    puVar16 = puVar8;
  } while (puVar8 != puVar7 + (param_2 - uVar19));
LAB_00443c70:
  param_1[1] = puVar7 + (param_2 - uVar19);
  return;
}


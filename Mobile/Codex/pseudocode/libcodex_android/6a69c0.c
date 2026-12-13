// function: FUN_006a69c0
// address: 0x6a69c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_006a69c0(undefined8 *param_1,uint param_2,ulong param_3)

{
  ulong *puVar1;
  int *piVar2;
  char cVar3;
  ulong *__src;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *extraout_x0;
  undefined8 *extraout_x0_00;
  long *plVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  uint uVar14;
  long lVar15;
  uint *puVar16;
  uint *puVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  void *pvVar21;
  ulong uVar22;
  size_t sVar23;
  bool bVar24;
  uint *puVar25;
  int *piVar26;
  ulong *__dest;
  undefined1 auVar27 [16];
  undefined4 **ppuStack_178;
  int *piStack_170;
  ulong **ppuStack_168;
  char *pcStack_160;
  uint *puStack_158;
  int *piStack_150;
  ulong **ppuStack_148;
  char *pcStack_140;
  char acStack_134 [4];
  undefined4 *puStack_130;
  ulong *puStack_128;
  ulong *puStack_120;
  ulong *puStack_118;
  uint uStack_10c;
  long lStack_108;
  undefined1 *puStack_100;
  code *pcStack_f8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  
  if (param_2 == *(uint *)*param_1) {
    *(undefined1 *)param_1[1] = 1;
    return param_1;
  }
  if (((int)param_2 < (int)*(uint *)*param_1) && (*(int *)(param_1[2] + 0xec) <= (int)param_2)) {
    lVar11 = param_1[3];
    if (((ulong)param_2 < (ulong)(*(long *)(lVar11 + 0xb0) - *(long *)(lVar11 + 0xa8) >> 2)) &&
       ((*(int *)(*(long *)(lVar11 + 0xa8) + (ulong)param_2 * 4) != -1 &&
        (*(long *)(lVar11 + 0x90) != 0)))) {
      puVar19 = (undefined8 *)param_1[5];
      puVar17 = (uint *)puVar19[1];
      if (puVar17 < (uint *)puVar19[2]) {
        puVar25 = puVar17 + 1;
        *puVar17 = param_2;
LAB_006a6b10:
        puVar19[1] = puVar25;
        return param_1;
      }
      pvVar21 = (void *)*puVar19;
      sVar23 = (long)puVar17 - (long)pvVar21;
      uVar18 = ((long)sVar23 >> 2) + 1;
      if (uVar18 >> 0x3e == 0) {
        uVar22 = (long)puVar19[2] - (long)pvVar21;
        uVar12 = (long)uVar22 >> 1;
        if (uVar12 <= uVar18) {
          uVar12 = uVar18;
        }
        if (0x7ffffffffffffffb < uVar22) {
          uVar12 = 0x3fffffffffffffff;
        }
        if (uVar12 >> 0x3e == 0) {
          lVar11 = FUN_00860984(uVar12 * 4);
          puVar17 = (uint *)(lVar11 + sVar23);
          puVar25 = puVar17 + 1;
          *puVar17 = param_2;
          param_1 = memcpy(puVar17 + -((long)sVar23 >> 2),pvVar21,sVar23);
          *puVar19 = puVar17 + -((long)sVar23 >> 2);
          puVar19[1] = puVar25;
          puVar19[2] = lVar11 + uVar12 * 4;
          if (pvVar21 != (void *)0x0) {
            free(pvVar21);
            param_1 = extraout_x0;
          }
          goto LAB_006a6b10;
        }
      }
      else {
        FUN_00306218(puVar19);
      }
      auVar27 = FUN_00266a44();
      puVar19 = auVar27._0_8_;
      pcStack_98 = FUN_006a6b38;
      iVar6 = auVar27._8_4_;
      if (iVar6 == *(int *)*puVar19) {
        *(undefined1 *)puVar19[1] = 1;
        return puVar19;
      }
      if ((*(int *)(puVar19[2] + 0xe8) <= iVar6) && (iVar6 < *(int *)(puVar19[2] + 0xec))) {
        lVar11 = puVar19[3];
        uVar18 = auVar27._8_8_ & 0xffffffff;
        if ((uVar18 < (ulong)(*(long *)(lVar11 + 0xb0) - *(long *)(lVar11 + 0xa8) >> 2)) &&
           ((*(int *)(*(long *)(lVar11 + 0xa8) + uVar18 * 4) != -1 &&
            (*(long *)(lVar11 + 0x90) != 0)))) {
          puVar20 = (undefined8 *)puVar19[5];
          piVar2 = (int *)puVar20[1];
          if (piVar2 < (int *)puVar20[2]) {
            piVar26 = piVar2 + 1;
            *piVar2 = iVar6;
LAB_006a6c8c:
            puVar20[1] = piVar26;
            return puVar19;
          }
          pvVar21 = (void *)*puVar20;
          sVar23 = (long)piVar2 - (long)pvVar21;
          uVar18 = ((long)sVar23 >> 2) + 1;
          if (uVar18 >> 0x3e == 0) {
            uVar22 = (long)puVar20[2] - (long)pvVar21;
            uVar12 = (long)uVar22 >> 1;
            if (uVar12 <= uVar18) {
              uVar12 = uVar18;
            }
            if (0x7ffffffffffffffb < uVar22) {
              uVar12 = 0x3fffffffffffffff;
            }
            puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
            if (uVar12 >> 0x3e == 0) {
              puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
              lVar11 = FUN_00860984(uVar12 * 4);
              piVar2 = (int *)(lVar11 + sVar23);
              piVar26 = piVar2 + 1;
              *piVar2 = iVar6;
              puVar19 = memcpy(piVar2 + -((long)sVar23 >> 2),pvVar21,sVar23);
              *puVar20 = piVar2 + -((long)sVar23 >> 2);
              puVar20[1] = piVar26;
              puVar20[2] = lVar11 + uVar12 * 4;
              if (pvVar21 != (void *)0x0) {
                free(pvVar21);
                puVar19 = extraout_x0_00;
              }
              goto LAB_006a6c8c;
            }
          }
          else {
            puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
            FUN_00306218(puVar20);
          }
          auVar27 = FUN_00266a44();
          plVar8 = auVar27._0_8_;
          pcStack_f8 = FUN_006a6cb4;
          lVar11 = tpidr_el0;
          lStack_108 = *(long *)(lVar11 + 0x28);
          uVar18 = auVar27._8_8_ & 0xffffffff;
          puVar19 = (undefined8 *)plVar8[2];
          uStack_10c = (uint)param_3;
          puStack_100 = (undefined1 *)&puStack_a0;
          puStack_128 = (ulong *)FUN_00860984(8);
          lVar15 = *plVar8;
          puStack_120 = puStack_128 + 1;
          *puStack_128 = param_3 & 0xffffffff | 0xff00000000;
          plVar13 = *(long **)(lVar15 + 8);
          puVar17 = (uint *)plVar13[3];
          puVar25 = (uint *)plVar13[4];
          if (puVar17 != puVar25) {
            do {
              puVar16 = puVar17 + 1;
              *(undefined1 *)(*plVar13 + (ulong)*puVar17) = 0;
              puVar17 = puVar16;
            } while (puVar16 != puVar25);
            puVar17 = (uint *)plVar13[3];
          }
          plVar13[4] = (long)puVar17;
          puStack_118 = puStack_120;
          if (puStack_128 != puStack_120) {
            do {
              puStack_120 = puStack_120 + -1;
              uVar12 = *puStack_120;
              if ((uStack_10c <= (uint)uVar12) && ((uint)uVar12 < *(uint *)plVar8[1])) {
                cVar3 = (char)(uVar12 >> 0x20);
                if (((uVar12 & 0xffffffff) < (ulong)((long)(puVar19[0x16] - puVar19[0x15]) >> 2)) &&
                   (uVar5 = *(uint *)(puVar19[0x15] + (uVar12 & 0xffffffff) * 4),
                   uVar22 = (ulong)uVar5, uVar5 != 0xffffffff)) {
                  uVar9 = FUN_005ecc74(*(undefined8 *)(*plVar8 + 8),uVar22,
                                       1 << (ulong)((int)cVar3 + 1U & 0x1f));
                  if ((uVar9 & 1) == 0) goto LAB_006a6d74;
                  bVar4 = false;
                }
                else {
                  bVar4 = true;
                  uVar22 = 0xffffffff;
                }
                uVar9 = FUN_00521fd4(*puVar19,1,*(undefined4 *)(puVar19 + 4));
                if ((((uVar9 & 1) == 0) || (bVar4)) ||
                   (puStack_130 = (undefined4 *)(puVar19[0x12] + uVar22 * 0x18), puVar19[0x12] == 0)
                   ) goto LAB_006a7204;
                uVar22 = FUN_005fb648(puVar19,puStack_130,uVar18);
                uVar5 = auVar27._8_4_;
                if ((uVar12 >> 0x27 & 1) != 0) goto LAB_006a6ed4;
                iVar6 = puStack_130[2];
                if (iVar6 < 0x37) {
                  if (iVar6 == 0x15) {
LAB_006a6e6c:
                    uVar14 = puStack_130[3];
                    if ((uVar14 & 0xff0000) != 0) {
                      if (iVar6 == 0x37) goto LAB_006a6e9c;
                      if (iVar6 == 0x16) goto LAB_006a6e88;
                      goto LAB_006a6ed4;
                    }
                    if (((uVar12 >> 0x20 & 0xff) != 0) && ((uVar14 >> 8 & 0xff) <= (uVar5 & 0xff)))
                    goto LAB_006a7204;
                    goto LAB_006a6ee0;
                  }
                  if (iVar6 != 0x16) goto LAB_006a6ed4;
                  uVar14 = puStack_130[3];
LAB_006a6e88:
                  if ((uVar14 & 0xff0000) == 0) {
                    bVar4 = false;
                    if (((uVar12 & 0xff00000000) == 0) || ((uVar5 & 0xff) < (uVar14 >> 8 & 0xff)))
                    goto LAB_006a6f34;
                    goto LAB_006a7204;
                  }
                  if ((uVar22 & 1) != 0) goto LAB_006a7204;
LAB_006a6f1c:
                  bVar4 = false;
                }
                else {
                  if (iVar6 != 0x37) {
                    if (iVar6 == 0x57) goto LAB_006a6e6c;
LAB_006a6ed4:
                    if ((uVar22 & 1) == 0) {
                      iVar6 = puStack_130[2];
LAB_006a6ee0:
                      if ((iVar6 == 0x15) || (iVar6 == 0x57)) {
                        uVar14 = puStack_130[3];
                        if (uVar14 >> 0x18 == 0) {
LAB_006a6f24:
                          bVar4 = (uVar14 >> 8 & 0xff) <= (uVar5 & 0xff);
                          goto LAB_006a6f34;
                        }
                        if (iVar6 == 0x3f) goto LAB_006a6f14;
                      }
                      else if (iVar6 == 0x3f) {
                        uVar14 = puStack_130[3];
LAB_006a6f14:
                        if ((uVar14 & 0xff0000) == 0) goto LAB_006a6f24;
                      }
                      goto LAB_006a6f1c;
                    }
LAB_006a7204:
                    puVar19 = (undefined8 *)0x1;
                    goto joined_r0x006a720c;
                  }
                  uVar14 = puStack_130[3];
LAB_006a6e9c:
                  if (uVar14 >> 0x18 != 0) goto LAB_006a6ed4;
                  if (((uVar5 & 0xff) == (uVar14 >> 8 & 0xff)) ||
                     ((bVar4 = false, (uVar12 & 0xff00000000) != 0 &&
                      ((uVar14 >> 0x10 & 0xff) <= (uVar5 & 0xff))))) goto LAB_006a7204;
                }
LAB_006a6f34:
                uVar5 = FUN_005fbab8(puVar19,puStack_130,uVar18);
                if ((!bVar4 && (uVar5 & 1) == 0) && (iVar6 = puStack_130[2], iVar6 != 0x16)) {
                  acStack_134[0] = cVar3;
                  if (iVar6 < 0x3f) {
                    if (iVar6 == 0x15) {
LAB_006a6fc8:
                      acStack_134[0] = '\x01';
                    }
                    else if (iVar6 == 0x37) {
                      cVar3 = *(char *)((long)puStack_130 + 0xf);
                      goto joined_r0x006a71b0;
                    }
LAB_006a6fcc:
                    piStack_150 = (int *)plVar8[1];
                    if ((0x20 < iVar6 - 0x3cU) ||
                       ((1L << ((ulong)(iVar6 - 0x3cU) & 0x3f) & 0x12000e101U) == 0))
                    goto LAB_006a6fa4;
                    bVar24 = true;
                    bVar4 = true;
                    if (iVar6 - 0x17U < 0x36) goto LAB_006a7024;
LAB_006a7148:
                    puStack_158 = &uStack_10c;
                    pcStack_160 = acStack_134;
                    ppuStack_168 = &puStack_128;
                    ppuStack_178 = &puStack_130;
                    if ((iVar6 != 3) || (*(char *)((long)puStack_130 + 0xf) == '\0')) {
                      piStack_170 = piStack_150;
                      ppuStack_148 = ppuStack_168;
                      pcStack_140 = pcStack_160;
                      uVar12 = FUN_007e21dc();
                      if (((uVar12 & 1) != 0) ||
                         ((uVar5 = FUN_007e21fc(puStack_130[2]), bVar24 || (uVar5 & 1) != 0 ||
                          (puStack_130[2] - 0x38 < 3)))) {
                        uVar7 = FUN_005780d4(puStack_130[3],*puStack_130);
                        FUN_006a79b0(&puStack_158,uVar7);
                      }
                      FUN_006a7ac8(&ppuStack_178);
                      goto LAB_006a6d74;
                    }
                  }
                  else {
                    if (iVar6 != 0x3f) {
                      if (iVar6 != 0x57) goto LAB_006a6fcc;
                      goto LAB_006a6fc8;
                    }
                    cVar3 = *(char *)((long)puStack_130 + 0xe);
joined_r0x006a71b0:
                    if (cVar3 == '\0') {
                      acStack_134[0] = '\x01';
                    }
                    piStack_150 = (int *)plVar8[1];
LAB_006a6fa4:
                    bVar24 = false;
                    bVar4 = false;
                    if (0x35 < iVar6 - 0x17U) goto LAB_006a7148;
LAB_006a7024:
                    bVar24 = bVar4;
                    if ((1L << ((ulong)(iVar6 - 0x17) & 0x3f) & 0x20105000000003U) == 0)
                    goto LAB_006a7148;
                  }
                  piVar2 = piStack_150;
                  puStack_158 = &uStack_10c;
                  pcStack_160 = acStack_134;
                  ppuStack_168 = &puStack_128;
                  ppuStack_178 = &puStack_130;
                  piStack_170 = piStack_150;
                  ppuStack_148 = ppuStack_168;
                  pcStack_140 = pcStack_160;
                  iVar6 = FUN_005780d4(puStack_130[3],*puStack_130);
                  __src = puStack_128;
                  if (((int)uStack_10c <= iVar6) && (iVar6 < *piVar2)) {
                    if (puStack_118 <= puStack_120) {
                      sVar23 = (long)puStack_120 - (long)puStack_128;
                      uVar12 = ((long)sVar23 >> 3) + 1;
                      if (uVar12 >> 0x3d == 0) {
                        uVar22 = (long)puStack_118 - (long)puStack_128 >> 2;
                        if (uVar22 <= uVar12) {
                          uVar22 = uVar12;
                        }
                        if (0x7ffffffffffffff7 < (ulong)((long)puStack_118 - (long)puStack_128)) {
                          uVar22 = 0x1fffffffffffffff;
                        }
                        if (uVar22 >> 0x3d == 0) {
                          lVar15 = FUN_00860984(uVar22 << 3);
                          piVar2 = (int *)(lVar15 + sVar23);
                          puVar1 = (ulong *)(lVar15 + uVar22 * 8);
                          __dest = (ulong *)(piVar2 + ((long)sVar23 >> 3) * -2);
                          *piVar2 = iVar6;
                          *(char *)(piVar2 + 1) = acStack_134[0];
                          memcpy(__dest,__src,sVar23);
                          puStack_128 = __dest;
                          puStack_118 = puVar1;
                          if (__src != (ulong *)0x0) {
                            puStack_120 = (ulong *)(piVar2 + 2);
                            free(__src);
                          }
                          puStack_120 = (ulong *)(piVar2 + 2);
                          goto LAB_006a6d74;
                        }
                        if (*(long *)(lVar11 + 0x28) != lStack_108) goto LAB_006a7284;
                        FUN_00266a44();
                      }
                      if (*(long *)(lVar11 + 0x28) == lStack_108) {
                        uVar10 = FUN_0067e464(&puStack_128);
                        if (puStack_128 != (ulong *)0x0) {
                          puStack_120 = puStack_128;
                          free(puStack_128);
                        }
                        if (*(long *)(lVar11 + 0x28) == lStack_108) {
                          FUN_0085cbfc(uVar10);
                        }
                      }
                      goto LAB_006a7284;
                    }
                    *(int *)puStack_120 = iVar6;
                    *(char *)((long)puStack_120 + 4) = acStack_134[0];
                    puStack_120 = puStack_120 + 1;
                  }
                }
              }
LAB_006a6d74:
            } while (puStack_128 != puStack_120);
          }
          puVar19 = (undefined8 *)0x0;
joined_r0x006a720c:
          if (puStack_128 != (ulong *)0x0) {
            puStack_120 = puStack_128;
            free(puStack_128);
          }
          if (*(long *)(lVar11 + 0x28) == lStack_108) {
            return puVar19;
          }
LAB_006a7284:
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
      }
      *(undefined1 *)puVar19[4] = 0;
      return puVar19;
    }
  }
  *(undefined1 *)param_1[4] = 0;
  return param_1;
}


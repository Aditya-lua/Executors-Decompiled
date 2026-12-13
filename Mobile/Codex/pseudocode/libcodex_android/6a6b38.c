// function: FUN_006a6b38
// address: 0x6a6b38
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_006a6b38(undefined8 *param_1,uint param_2,ulong param_3)

{
  int *piVar1;
  ulong *puVar2;
  char cVar3;
  ulong *__src;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *extraout_x0;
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
  undefined8 *puVar18;
  ulong uVar19;
  void *__src_00;
  ulong uVar20;
  size_t sVar21;
  bool bVar22;
  uint *puVar23;
  ulong *__dest;
  undefined1 auVar24 [16];
  undefined4 **ppuStack_128;
  int *piStack_120;
  ulong **ppuStack_118;
  char *pcStack_110;
  uint *puStack_108;
  int *piStack_100;
  ulong **ppuStack_f8;
  char *pcStack_f0;
  char acStack_e4 [4];
  undefined4 *puStack_e0;
  ulong *puStack_d8;
  ulong *puStack_d0;
  ulong *puStack_c8;
  uint uStack_bc;
  long lStack_b8;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  if (param_2 == *(uint *)*param_1) {
    *(undefined1 *)param_1[1] = 1;
    return param_1;
  }
  if ((*(int *)(param_1[2] + 0xe8) <= (int)param_2) && ((int)param_2 < *(int *)(param_1[2] + 0xec)))
  {
    lVar11 = param_1[3];
    if (((ulong)param_2 < (ulong)(*(long *)(lVar11 + 0xb0) - *(long *)(lVar11 + 0xa8) >> 2)) &&
       ((*(int *)(*(long *)(lVar11 + 0xa8) + (ulong)param_2 * 4) != -1 &&
        (*(long *)(lVar11 + 0x90) != 0)))) {
      puVar18 = (undefined8 *)param_1[5];
      puVar17 = (uint *)puVar18[1];
      if (puVar17 < (uint *)puVar18[2]) {
        puVar23 = puVar17 + 1;
        *puVar17 = param_2;
LAB_006a6c8c:
        puVar18[1] = puVar23;
        return param_1;
      }
      __src_00 = (void *)*puVar18;
      sVar21 = (long)puVar17 - (long)__src_00;
      uVar19 = ((long)sVar21 >> 2) + 1;
      if (uVar19 >> 0x3e == 0) {
        uVar20 = (long)puVar18[2] - (long)__src_00;
        uVar12 = (long)uVar20 >> 1;
        if (uVar12 <= uVar19) {
          uVar12 = uVar19;
        }
        if (0x7ffffffffffffffb < uVar20) {
          uVar12 = 0x3fffffffffffffff;
        }
        if (uVar12 >> 0x3e == 0) {
          lVar11 = FUN_00860984(uVar12 * 4);
          puVar17 = (uint *)(lVar11 + sVar21);
          puVar23 = puVar17 + 1;
          *puVar17 = param_2;
          param_1 = memcpy(puVar17 + -((long)sVar21 >> 2),__src_00,sVar21);
          *puVar18 = puVar17 + -((long)sVar21 >> 2);
          puVar18[1] = puVar23;
          puVar18[2] = lVar11 + uVar12 * 4;
          if (__src_00 != (void *)0x0) {
            free(__src_00);
            param_1 = extraout_x0;
          }
          goto LAB_006a6c8c;
        }
      }
      else {
        FUN_00306218(puVar18);
      }
      auVar24 = FUN_00266a44();
      plVar8 = auVar24._0_8_;
      pcStack_a8 = FUN_006a6cb4;
      lVar11 = tpidr_el0;
      lStack_b8 = *(long *)(lVar11 + 0x28);
      uVar19 = auVar24._8_8_ & 0xffffffff;
      puVar18 = (undefined8 *)plVar8[2];
      uStack_bc = (uint)param_3;
      puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
      puStack_d8 = (ulong *)FUN_00860984(8);
      lVar15 = *plVar8;
      puStack_d0 = puStack_d8 + 1;
      *puStack_d8 = param_3 & 0xffffffff | 0xff00000000;
      plVar13 = *(long **)(lVar15 + 8);
      puVar17 = (uint *)plVar13[3];
      puVar23 = (uint *)plVar13[4];
      if (puVar17 != puVar23) {
        do {
          puVar16 = puVar17 + 1;
          *(undefined1 *)(*plVar13 + (ulong)*puVar17) = 0;
          puVar17 = puVar16;
        } while (puVar16 != puVar23);
        puVar17 = (uint *)plVar13[3];
      }
      plVar13[4] = (long)puVar17;
      puStack_c8 = puStack_d0;
      if (puStack_d8 != puStack_d0) {
        do {
          puStack_d0 = puStack_d0 + -1;
          uVar12 = *puStack_d0;
          if ((uStack_bc <= (uint)uVar12) && ((uint)uVar12 < *(uint *)plVar8[1])) {
            cVar3 = (char)(uVar12 >> 0x20);
            if (((uVar12 & 0xffffffff) < (ulong)((long)(puVar18[0x16] - puVar18[0x15]) >> 2)) &&
               (uVar5 = *(uint *)(puVar18[0x15] + (uVar12 & 0xffffffff) * 4), uVar20 = (ulong)uVar5,
               uVar5 != 0xffffffff)) {
              uVar9 = FUN_005ecc74(*(undefined8 *)(*plVar8 + 8),uVar20,
                                   1 << (ulong)((int)cVar3 + 1U & 0x1f));
              if ((uVar9 & 1) == 0) goto LAB_006a6d74;
              bVar4 = false;
            }
            else {
              bVar4 = true;
              uVar20 = 0xffffffff;
            }
            uVar9 = FUN_00521fd4(*puVar18,1,*(undefined4 *)(puVar18 + 4));
            if ((((uVar9 & 1) == 0) || (bVar4)) ||
               (puStack_e0 = (undefined4 *)(puVar18[0x12] + uVar20 * 0x18), puVar18[0x12] == 0))
            goto LAB_006a7204;
            uVar20 = FUN_005fb648(puVar18,puStack_e0,uVar19);
            uVar5 = auVar24._8_4_;
            if ((uVar12 >> 0x27 & 1) != 0) goto LAB_006a6ed4;
            iVar6 = puStack_e0[2];
            if (iVar6 < 0x37) {
              if (iVar6 == 0x15) {
LAB_006a6e6c:
                uVar14 = puStack_e0[3];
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
              uVar14 = puStack_e0[3];
LAB_006a6e88:
              if ((uVar14 & 0xff0000) == 0) {
                bVar4 = false;
                if (((uVar12 & 0xff00000000) == 0) || ((uVar5 & 0xff) < (uVar14 >> 8 & 0xff)))
                goto LAB_006a6f34;
                goto LAB_006a7204;
              }
              if ((uVar20 & 1) != 0) goto LAB_006a7204;
LAB_006a6f1c:
              bVar4 = false;
            }
            else {
              if (iVar6 != 0x37) {
                if (iVar6 == 0x57) goto LAB_006a6e6c;
LAB_006a6ed4:
                if ((uVar20 & 1) == 0) {
                  iVar6 = puStack_e0[2];
LAB_006a6ee0:
                  if ((iVar6 == 0x15) || (iVar6 == 0x57)) {
                    uVar14 = puStack_e0[3];
                    if (uVar14 >> 0x18 == 0) {
LAB_006a6f24:
                      bVar4 = (uVar14 >> 8 & 0xff) <= (uVar5 & 0xff);
                      goto LAB_006a6f34;
                    }
                    if (iVar6 == 0x3f) goto LAB_006a6f14;
                  }
                  else if (iVar6 == 0x3f) {
                    uVar14 = puStack_e0[3];
LAB_006a6f14:
                    if ((uVar14 & 0xff0000) == 0) goto LAB_006a6f24;
                  }
                  goto LAB_006a6f1c;
                }
LAB_006a7204:
                puVar18 = (undefined8 *)0x1;
                goto joined_r0x006a720c;
              }
              uVar14 = puStack_e0[3];
LAB_006a6e9c:
              if (uVar14 >> 0x18 != 0) goto LAB_006a6ed4;
              if (((uVar5 & 0xff) == (uVar14 >> 8 & 0xff)) ||
                 ((bVar4 = false, (uVar12 & 0xff00000000) != 0 &&
                  ((uVar14 >> 0x10 & 0xff) <= (uVar5 & 0xff))))) goto LAB_006a7204;
            }
LAB_006a6f34:
            uVar5 = FUN_005fbab8(puVar18,puStack_e0,uVar19);
            if ((!bVar4 && (uVar5 & 1) == 0) && (iVar6 = puStack_e0[2], iVar6 != 0x16)) {
              acStack_e4[0] = cVar3;
              if (iVar6 < 0x3f) {
                if (iVar6 == 0x15) {
LAB_006a6fc8:
                  acStack_e4[0] = '\x01';
                }
                else if (iVar6 == 0x37) {
                  cVar3 = *(char *)((long)puStack_e0 + 0xf);
                  goto joined_r0x006a71b0;
                }
LAB_006a6fcc:
                piStack_100 = (int *)plVar8[1];
                if ((0x20 < iVar6 - 0x3cU) ||
                   ((1L << ((ulong)(iVar6 - 0x3cU) & 0x3f) & 0x12000e101U) == 0)) goto LAB_006a6fa4;
                bVar22 = true;
                bVar4 = true;
                if (iVar6 - 0x17U < 0x36) goto LAB_006a7024;
LAB_006a7148:
                puStack_108 = &uStack_bc;
                pcStack_110 = acStack_e4;
                ppuStack_118 = &puStack_d8;
                ppuStack_128 = &puStack_e0;
                if ((iVar6 != 3) || (*(char *)((long)puStack_e0 + 0xf) == '\0')) {
                  piStack_120 = piStack_100;
                  ppuStack_f8 = ppuStack_118;
                  pcStack_f0 = pcStack_110;
                  uVar12 = FUN_007e21dc();
                  if (((uVar12 & 1) != 0) ||
                     ((uVar5 = FUN_007e21fc(puStack_e0[2]), bVar22 || (uVar5 & 1) != 0 ||
                      (puStack_e0[2] - 0x38 < 3)))) {
                    uVar7 = FUN_005780d4(puStack_e0[3],*puStack_e0);
                    FUN_006a79b0(&puStack_108,uVar7);
                  }
                  FUN_006a7ac8(&ppuStack_128);
                  goto LAB_006a6d74;
                }
              }
              else {
                if (iVar6 != 0x3f) {
                  if (iVar6 != 0x57) goto LAB_006a6fcc;
                  goto LAB_006a6fc8;
                }
                cVar3 = *(char *)((long)puStack_e0 + 0xe);
joined_r0x006a71b0:
                if (cVar3 == '\0') {
                  acStack_e4[0] = '\x01';
                }
                piStack_100 = (int *)plVar8[1];
LAB_006a6fa4:
                bVar22 = false;
                bVar4 = false;
                if (0x35 < iVar6 - 0x17U) goto LAB_006a7148;
LAB_006a7024:
                bVar22 = bVar4;
                if ((1L << ((ulong)(iVar6 - 0x17) & 0x3f) & 0x20105000000003U) == 0)
                goto LAB_006a7148;
              }
              piVar1 = piStack_100;
              puStack_108 = &uStack_bc;
              pcStack_110 = acStack_e4;
              ppuStack_118 = &puStack_d8;
              ppuStack_128 = &puStack_e0;
              piStack_120 = piStack_100;
              ppuStack_f8 = ppuStack_118;
              pcStack_f0 = pcStack_110;
              iVar6 = FUN_005780d4(puStack_e0[3],*puStack_e0);
              __src = puStack_d8;
              if (((int)uStack_bc <= iVar6) && (iVar6 < *piVar1)) {
                if (puStack_c8 <= puStack_d0) {
                  sVar21 = (long)puStack_d0 - (long)puStack_d8;
                  uVar12 = ((long)sVar21 >> 3) + 1;
                  if (uVar12 >> 0x3d == 0) {
                    uVar20 = (long)puStack_c8 - (long)puStack_d8 >> 2;
                    if (uVar20 <= uVar12) {
                      uVar20 = uVar12;
                    }
                    if (0x7ffffffffffffff7 < (ulong)((long)puStack_c8 - (long)puStack_d8)) {
                      uVar20 = 0x1fffffffffffffff;
                    }
                    if (uVar20 >> 0x3d == 0) {
                      lVar15 = FUN_00860984(uVar20 << 3);
                      piVar1 = (int *)(lVar15 + sVar21);
                      puVar2 = (ulong *)(lVar15 + uVar20 * 8);
                      __dest = (ulong *)(piVar1 + ((long)sVar21 >> 3) * -2);
                      *piVar1 = iVar6;
                      *(char *)(piVar1 + 1) = acStack_e4[0];
                      memcpy(__dest,__src,sVar21);
                      puStack_d8 = __dest;
                      puStack_c8 = puVar2;
                      if (__src != (ulong *)0x0) {
                        puStack_d0 = (ulong *)(piVar1 + 2);
                        free(__src);
                      }
                      puStack_d0 = (ulong *)(piVar1 + 2);
                      goto LAB_006a6d74;
                    }
                    if (*(long *)(lVar11 + 0x28) != lStack_b8) goto LAB_006a7284;
                    FUN_00266a44();
                  }
                  if (*(long *)(lVar11 + 0x28) == lStack_b8) {
                    uVar10 = FUN_0067e464(&puStack_d8);
                    if (puStack_d8 != (ulong *)0x0) {
                      puStack_d0 = puStack_d8;
                      free(puStack_d8);
                    }
                    if (*(long *)(lVar11 + 0x28) == lStack_b8) {
                      FUN_0085cbfc(uVar10);
                    }
                  }
                  goto LAB_006a7284;
                }
                *(int *)puStack_d0 = iVar6;
                *(char *)((long)puStack_d0 + 4) = acStack_e4[0];
                puStack_d0 = puStack_d0 + 1;
              }
            }
          }
LAB_006a6d74:
        } while (puStack_d8 != puStack_d0);
      }
      puVar18 = (undefined8 *)0x0;
joined_r0x006a720c:
      if (puStack_d8 != (ulong *)0x0) {
        puStack_d0 = puStack_d8;
        free(puStack_d8);
      }
      if (*(long *)(lVar11 + 0x28) == lStack_b8) {
        return puVar18;
      }
LAB_006a7284:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  *(undefined1 *)param_1[4] = 0;
  return param_1;
}


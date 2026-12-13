// function: FUN_006bf0ec
// address: 0x6bf0ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void * FUN_006bf0ec(undefined8 *param_1,ulong param_2,uint param_3,uint param_4,undefined4 param_5,
                   undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  void *extraout_x0;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  void *pvVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  ulong uVar16;
  long *plVar17;
  ulong uVar18;
  long *plVar19;
  long *plVar20;
  undefined4 *puVar21;
  ulong uVar22;
  size_t __n;
  long lVar23;
  long lVar24;
  undefined8 *unaff_x30;
  undefined1 auVar25 [12];
  int iStack_16c;
  undefined8 *puStack_168;
  undefined4 *puStack_160;
  undefined4 *puStack_158;
  uint *puStack_150;
  uint *puStack_148;
  uint **ppuStack_140;
  undefined4 *puStack_138;
  undefined1 *puStack_130;
  undefined4 *puStack_128;
  undefined4 *puStack_120;
  void **ppvStack_118;
  void *pvStack_110;
  void *pvStack_108;
  undefined8 uStack_100;
  long lStack_f8;
  long *plStack_f0;
  uint *puStack_e8;
  uint *puStack_e0;
  uint *puStack_d8;
  undefined1 auStack_d0 [8];
  undefined8 *puStack_c8;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  long lStack_a0;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  if (param_2 == 0) {
    pvVar6 = (void *)*param_1;
    *param_1 = 0;
    pvVar10 = (void *)0x0;
    if (pvVar6 != (void *)0x0) {
      free(pvVar6);
      pvVar10 = extraout_x0;
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
      auVar25 = FUN_00266a44();
      uStack_a4 = auVar25._8_4_;
      puVar7 = auVar25._0_8_;
      pcStack_88 = FUN_006bf2b4;
      lVar3 = tpidr_el0;
      lStack_a0 = *(long *)(lVar3 + 0x28);
      unaff_x30[1] = *unaff_x30;
      uStack_bc = param_8;
      uStack_b8 = param_7;
      uStack_b4 = param_6;
      uStack_b0 = param_5;
      uStack_ac = param_4;
      uStack_a8 = param_3;
      if (param_3 < param_4) {
        puStack_c8 = puVar7;
        puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
        puStack_e8 = (uint *)FUN_00860984(4);
        puStack_e0 = puStack_e8 + 1;
        *puStack_e8 = param_3;
        puStack_d8 = puStack_e0;
        FUN_005e3020(&lStack_f8,puVar7);
        puStack_160 = &uStack_a4;
        puStack_158 = &uStack_b0;
        pvStack_110 = (void *)0x0;
        pvStack_108 = (void *)0x0;
        puStack_150 = &uStack_a8;
        puStack_148 = &uStack_ac;
        ppuStack_140 = &puStack_e8;
        puStack_138 = &uStack_b4;
        puStack_130 = auStack_d0;
        puStack_128 = &uStack_b8;
        puStack_120 = &uStack_bc;
        uStack_100 = 0;
        ppvStack_118 = &pvStack_110;
        puStack_168 = puVar7;
        if (puStack_e8 != puStack_e0) {
          do {
            puStack_e0 = puStack_e0 + -1;
            uVar2 = *puStack_e0;
            if ((uVar2 < uStack_a8) || (uStack_ac <= uVar2)) goto LAB_006bf3c8;
            if (((ulong)((long)(puVar7[0x16] - puVar7[0x15]) >> 2) <= (ulong)uVar2) ||
               (uVar2 = *(uint *)(puVar7[0x15] + (ulong)uVar2 * 4), uVar2 == 0xffffffff)) {
LAB_006bf574:
              pvVar10 = (void *)0x0;
              unaff_x30[1] = *unaff_x30;
              goto joined_r0x006bf584;
            }
            uVar13 = FUN_0064df64(plStack_f0,uVar2);
            if ((uVar13 & 1) == 0) goto LAB_006bf3c8;
            uVar13 = FUN_00521fd4(*puVar7,1,*(undefined4 *)(puVar7 + 4));
            if ((uVar13 & 1) == 0) goto LAB_006bf574;
            puVar21 = (undefined4 *)(puVar7[0x12] + (ulong)uVar2 * 0x18);
            uVar2 = puVar21[2] - 0x16;
            if (uVar2 < 0x37) {
              if ((1L << ((ulong)uVar2 & 0x3f) & 0x4020a000000006U) == 0) {
                if ((ulong)uVar2 == 0) goto LAB_006bf3c8;
                goto LAB_006bf480;
              }
LAB_006bf45c:
              uVar4 = FUN_005780d4(puVar21[3],*puVar21);
              uVar13 = FUN_006bf80c(&puStack_168,uVar4,puVar21);
              if ((uVar13 & 1) == 0) goto LAB_006bf574;
            }
            else {
LAB_006bf480:
              if ((puVar21[2] == 3) && (*(char *)((long)puVar21 + 0xf) != '\0')) goto LAB_006bf45c;
              uVar13 = FUN_007e21dc();
              if ((((uVar13 & 1) == 0) && (uVar13 = FUN_007e21fc(puVar21[2]), (uVar13 & 1) == 0)) &&
                 (2 < puVar21[2] - 0x38)) {
                uVar2 = puVar21[2] - 0x3c;
                if ((uVar2 < 0x21) && ((1L << ((ulong)uVar2 & 0x3f) & 0x12000e101U) != 0)) {
                  iVar5 = FUN_005780d4(puVar21[3],*puVar21);
                  if (((int)uStack_a8 <= iVar5) && (iVar5 < (int)uStack_ac)) {
                    iStack_16c = iVar5;
                    FUN_006a36f0(&puStack_e8,&iStack_16c);
                  }
                  if ((uint)puVar21[1] < uStack_ac) {
                    FUN_0054e194(&puStack_e8,puVar21 + 1);
                  }
                }
                else if ((uint)puVar21[1] < uStack_ac) goto LAB_006bf4e8;
              }
              else {
                uVar4 = FUN_005780d4(puVar21[3],*puVar21);
                uVar13 = FUN_006bf80c(&puStack_168,uVar4,puVar21);
                if (((uVar13 & 1) == 0) || (uStack_ac < (uint)puVar21[1])) goto LAB_006bf574;
                if ((uint)puVar21[1] < uStack_ac) {
LAB_006bf4e8:
                  FUN_0054e194(&puStack_e8,puVar21 + 1);
                }
              }
            }
LAB_006bf3c8:
          } while (puStack_e8 != puStack_e0);
        }
        FUN_00816464(pvStack_110,pvStack_108,&iStack_16c);
        if (pvStack_108 != pvStack_110) {
          uVar13 = 0;
          lVar24 = 0x100000000;
          plVar11 = (long *)unaff_x30[1];
          do {
            uVar16 = (ulong)*(uint *)((long)pvStack_110 + uVar13 * 4);
            if ((long *)unaff_x30[2] <= plVar11) {
              pvVar10 = (void *)*unaff_x30;
              __n = (long)plVar11 - (long)pvVar10;
              lVar23 = (long)__n >> 3;
              uVar18 = lVar23 + 1;
              if (uVar18 >> 0x3d == 0) {
                uVar22 = (long)unaff_x30[2] - (long)pvVar10;
                uVar12 = (long)uVar22 >> 2;
                if (uVar12 <= uVar18) {
                  uVar12 = uVar18;
                }
                if (0x7ffffffffffffff7 < uVar22) {
                  uVar12 = 0x1fffffffffffffff;
                }
                if (uVar12 >> 0x3d == 0) {
                  lVar8 = FUN_00860984(uVar12 << 3);
                  plVar11 = (long *)(lVar8 + __n);
                  plVar17 = plVar11 + 1;
                  *plVar11 = lVar24 + uVar16;
                  memcpy(plVar11 + -lVar23,pvVar10,__n);
                  *unaff_x30 = plVar11 + -lVar23;
                  unaff_x30[1] = plVar17;
                  unaff_x30[2] = lVar8 + uVar12 * 8;
                  if (pvVar10 != (void *)0x0) {
                    free(pvVar10);
                  }
                  goto LAB_006bf5c4;
                }
              }
              else {
                if (*(long *)(lVar3 + 0x28) != lStack_a0) goto LAB_006bf808;
                FUN_006de4ec(unaff_x30);
              }
              if (*(long *)(lVar3 + 0x28) == lStack_a0) {
                uVar9 = FUN_00266a44();
                if (pvStack_110 != (void *)0x0) {
                  pvStack_108 = pvStack_110;
                  free(pvStack_110);
                }
                FUN_005e3950(&lStack_f8);
                if (puStack_e8 != (uint *)0x0) {
                  puStack_e0 = puStack_e8;
                  free(puStack_e8);
                }
                if (*(long *)(lVar23 + 0x28) == lStack_a0) {
                  FUN_0085cbfc(uVar9);
                }
              }
              goto LAB_006bf808;
            }
            plVar17 = plVar11 + 1;
            *plVar11 = lVar24 + uVar16;
LAB_006bf5c4:
            uVar13 = uVar13 + 1;
            lVar24 = lVar24 + 0x100000000;
            unaff_x30[1] = plVar17;
            plVar11 = plVar17;
          } while (uVar13 < (ulong)((long)pvStack_108 - (long)pvStack_110 >> 2));
        }
        pvVar10 = (void *)0x1;
joined_r0x006bf584:
        if (pvStack_110 != (void *)0x0) {
          pvStack_108 = pvStack_110;
          free(pvStack_110);
        }
        if (plStack_f0 != (long *)0x0) {
          puVar15 = (uint *)plStack_f0[3];
          puVar1 = (uint *)plStack_f0[4];
          if (puVar15 != puVar1) {
            do {
              puVar14 = puVar15 + 1;
              *(undefined1 *)(*plStack_f0 + (ulong)*puVar15) = 0;
              puVar15 = puVar14;
            } while (puVar14 != puVar1);
            puVar15 = (uint *)plStack_f0[3];
          }
          plStack_f0[4] = (long)puVar15;
        }
        if (lStack_f8 != 0) {
          *(long *)(lStack_f8 + 0x610) = *(long *)(lStack_f8 + 0x610) + -1;
        }
        if (puStack_e8 != (uint *)0x0) {
          puStack_e0 = puStack_e8;
          free(puStack_e8);
        }
      }
      else {
        pvVar10 = (void *)0x1;
        puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
      }
      if (*(long *)(lVar3 + 0x28) == lStack_a0) {
        return pvVar10;
      }
LAB_006bf808:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    pvVar6 = (void *)FUN_00860984(param_2 << 3);
    pvVar10 = (void *)*param_1;
    *param_1 = pvVar6;
    if (pvVar10 != (void *)0x0) {
      free(pvVar10);
      pvVar6 = (void *)*param_1;
    }
    param_1[1] = param_2;
    pvVar10 = memset(pvVar6,0,param_2 << 3);
    plVar17 = param_1 + 2;
    plVar11 = (long *)*plVar17;
    if (plVar11 != (long *)0x0) {
      uVar16 = param_2 - 1;
      uVar13 = plVar11[1];
      if ((param_2 & uVar16) == 0) {
        *(long **)((long)pvVar6 + (uVar13 & uVar16) * 8) = plVar17;
        uVar13 = uVar13 & uVar16;
        while (plVar17 = (long *)*plVar11, plVar17 != (long *)0x0) {
          uVar18 = plVar17[1] & uVar16;
          if (uVar18 == uVar13) {
            plVar11 = plVar17;
          }
          else {
            plVar20 = plVar17;
            if (*(long *)((long)pvVar6 + uVar18 * 8) == 0) {
              *(long **)((long)pvVar6 + uVar18 * 8) = plVar11;
              plVar11 = plVar17;
              uVar13 = uVar18;
            }
            else {
              do {
                plVar19 = plVar20;
                plVar20 = (long *)*plVar19;
                if (plVar20 == (long *)0x0) break;
              } while ((int)plVar17[2] == (int)plVar20[2]);
              *plVar11 = (long)plVar20;
              *plVar19 = **(long **)((long)pvVar6 + uVar18 * 8);
              **(undefined8 **)((long)pvVar6 + uVar18 * 8) = plVar17;
            }
          }
        }
      }
      else {
        if (param_2 <= uVar13) {
          uVar16 = 0;
          if (param_2 != 0) {
            uVar16 = uVar13 / param_2;
          }
          uVar13 = uVar13 - uVar16 * param_2;
        }
        *(long **)((long)pvVar6 + uVar13 * 8) = plVar17;
        while (plVar17 = (long *)*plVar11, plVar17 != (long *)0x0) {
          uVar16 = plVar17[1];
          if (param_2 <= uVar16) {
            uVar18 = 0;
            if (param_2 != 0) {
              uVar18 = uVar16 / param_2;
            }
            uVar16 = uVar16 - uVar18 * param_2;
          }
          if (uVar16 == uVar13) {
            plVar11 = plVar17;
          }
          else {
            plVar20 = plVar17;
            if (*(long *)((long)pvVar6 + uVar16 * 8) == 0) {
              *(long **)((long)pvVar6 + uVar16 * 8) = plVar11;
              plVar11 = plVar17;
              uVar13 = uVar16;
            }
            else {
              do {
                plVar19 = plVar20;
                plVar20 = (long *)*plVar19;
                if (plVar20 == (long *)0x0) break;
              } while (*(int *)(plVar17 + 2) == *(int *)(plVar20 + 2));
              *plVar11 = (long)plVar20;
              *plVar19 = **(long **)((long)pvVar6 + uVar16 * 8);
              **(long **)((long)pvVar6 + uVar16 * 8) = (long)plVar17;
            }
          }
        }
      }
    }
  }
  return pvVar10;
}


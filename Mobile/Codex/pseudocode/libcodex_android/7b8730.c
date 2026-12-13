// function: FUN_007b8730
// address: 0x7b8730
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x007b99ec) */

void FUN_007b8730(long *param_1,undefined8 *param_2,wchar_t param_3,long *param_4,undefined4 param_5
                 ,undefined8 *param_6,long *param_7)

{
  undefined1 (*pauVar1) [16];
  int *piVar2;
  undefined4 *puVar3;
  long lVar4;
  uint *puVar5;
  wchar_t *pwVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 **__s;
  uint uVar10;
  bool bVar11;
  long *__n;
  ulong uVar12;
  ulong uVar13;
  ulong extraout_x8;
  int iVar14;
  ulong extraout_x9;
  uint uVar15;
  undefined8 **ppuVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  undefined1 (*pauVar20) [16];
  uint *puVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  undefined8 *puVar25;
  size_t sVar26;
  uint *__dest;
  uint *puVar27;
  int iVar28;
  long *plVar29;
  long *plVar30;
  ulong uVar31;
  undefined4 *puVar32;
  int *piVar33;
  uint *puVar34;
  wchar_t *pwVar35;
  wchar_t *pwVar36;
  void *pvVar37;
  uint *unaff_x28;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [12];
  uint *puStack_1d8;
  uint *puStack_1b0;
  uint *puStack_1a0;
  int iStack_18c;
  undefined8 *puStack_188;
  undefined8 *puStack_180;
  undefined8 *puStack_178;
  uint *puStack_170;
  uint *puStack_168;
  uint *puStack_160;
  uint *puStack_158;
  uint *puStack_150;
  undefined1 *puStack_148;
  uint *puStack_140;
  uint *puStack_138;
  uint *puStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  long lStack_118;
  undefined8 *puStack_110;
  undefined8 *puStack_108;
  undefined8 *puStack_100;
  uint uStack_f8;
  undefined4 uStack_f4;
  undefined8 **ppuStack_f0;
  long *plStack_e8;
  undefined8 **ppuStack_e0;
  uint **ppuStack_d8;
  undefined8 **ppuStack_d0;
  int *piStack_c8;
  long lStack_c0;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  if ((param_3 == L'\xffffffff') ||
     ((*(ulong *)(*param_1 + ((ulong)(long)param_3 >> 6) * 8) >> ((long)param_3 & 0x3fU) & 1) != 0))
  {
    return;
  }
  pwVar36 = (wchar_t *)param_2[1];
  __n = (long *)((long)pwVar36 - (long)*param_2 >> 2);
  pwVar6 = wmemchr((wchar_t *)*param_2,param_3,(size_t)__n);
  pwVar35 = (wchar_t *)param_2[1];
  if (pwVar6 != (wchar_t *)0x0) {
    pwVar36 = pwVar6;
  }
  if (pwVar36 != pwVar35) {
    return;
  }
  if (pwVar36 < (wchar_t *)param_2[2]) {
    pwVar36 = pwVar35 + 1;
    *pwVar35 = param_3;
LAB_007b8858:
    param_2[1] = pwVar36;
    return;
  }
  puVar21 = (uint *)*param_2;
  sVar26 = (long)pwVar35 - (long)puVar21;
  uVar31 = ((long)sVar26 >> 2) + 1;
  if (uVar31 >> 0x3e == 0) {
    uVar22 = (long)param_2[2] - (long)puVar21;
    uVar12 = (long)uVar22 >> 1;
    if (uVar12 <= uVar31) {
      uVar12 = uVar31;
    }
    if (0x7ffffffffffffffb < uVar22) {
      uVar12 = 0x3fffffffffffffff;
    }
    if (uVar12 >> 0x3e == 0) {
      lVar7 = FUN_00860984(uVar12 * 4);
      pwVar6 = (wchar_t *)(lVar7 + sVar26);
      pwVar36 = pwVar6 + 1;
      *pwVar6 = param_3;
      memcpy(pwVar6 + -((long)sVar26 >> 2),puVar21,sVar26);
      *param_2 = pwVar6 + -((long)sVar26 >> 2);
      param_2[1] = pwVar36;
      param_2[2] = lVar7 + uVar12 * 4;
      if (puVar21 != (uint *)0x0) {
        free(puVar21);
      }
      goto LAB_007b8858;
    }
  }
  else {
    FUN_00466110(param_2);
  }
  auVar40 = FUN_00266a44();
  uVar10 = auVar40._8_4_;
  puVar8 = auVar40._0_8_;
  pcStack_a8 = FUN_007b8880;
  plVar29 = (long *)(long)(int)uVar10;
  lVar4 = tpidr_el0;
  lVar7 = (long)plVar29 + 1;
  uVar31 = lVar7 * 4;
  lStack_c0 = *(long *)(lVar4 + 0x28);
  ppuStack_f0 = &puStack_110;
  puStack_108 = (undefined8 *)0x0;
  puStack_100 = (undefined8 *)0x0;
  puStack_110 = (undefined8 *)0x0;
  plStack_e8 = (long *)((ulong)plStack_e8 & 0xffffffffffffff00);
  iVar14 = (int)lVar7;
  uStack_f8 = uVar10;
  uStack_f4 = param_5;
  if (iVar14 == 0) {
    uStack_128 = (uint *)0x0;
    uStack_120 = 0;
    lStack_118 = 0;
    puStack_138 = (uint *)0x0;
    puStack_130 = (uint *)0x0;
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
LAB_007b8c0c:
    uVar18 = uStack_f8;
    uVar12 = (ulong)(long)(int)uStack_f8 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)((long)uStack_128 + uVar12) =
         1L << ((long)(int)uStack_f8 & 0x3fU) | *(ulong *)((long)uStack_128 + uVar12);
    puStack_140 = puStack_138;
    puStack_1a0 = (uint *)FUN_00860984(0x10);
    *puStack_1a0 = uVar18;
    puVar21 = (uint *)&DAT_00000018;
    plVar30 = (long *)0x1;
    uVar12 = 0x3fffffffffffffff;
    puStack_1b0 = puStack_1a0 + 4;
    puStack_1a0[2] = 0;
    puStack_1a0[3] = 0;
    puVar19 = puStack_1a0 + 4;
    do {
      puVar5 = puStack_140;
      puVar34 = puVar19 + -4;
      uVar22 = *(ulong *)(puVar19 + -2);
      lVar23 = puStack_110[(long)(int)*puVar34 * 3];
      if ((ulong)((puStack_110 + (long)(int)*puVar34 * 3)[1] - lVar23 >> 2) <= uVar22) {
        if (puStack_138 < puStack_130) {
          *puStack_138 = *puVar34;
          puVar19 = puStack_138;
LAB_007b8c60:
          puStack_138 = puVar19 + 1;
          goto LAB_007b8c64;
        }
        sVar26 = (long)puStack_138 - (long)puStack_140;
        uVar22 = ((long)sVar26 >> 2) + 1;
        if (uVar22 >> 0x3e == 0) {
          unaff_x28 = (uint *)((long)puStack_130 - (long)puStack_140);
          uVar13 = (long)unaff_x28 >> 1;
          if ((ulong)((long)unaff_x28 >> 1) <= uVar22) {
            uVar13 = uVar22;
          }
          if ((uint *)0x7ffffffffffffffb < unaff_x28) {
            uVar13 = 0x3fffffffffffffff;
          }
          if (uVar13 >> 0x3e == 0) {
            lVar23 = FUN_00860984(uVar13 << 2);
            puVar19 = (uint *)(lVar23 + sVar26);
            puVar27 = (uint *)(lVar23 + uVar13 * 4);
            __dest = puVar19 + -((long)sVar26 >> 2);
            *puVar19 = *puVar34;
            memcpy(__dest,puVar5,sVar26);
            puStack_140 = __dest;
            puStack_130 = puVar27;
            if (puVar5 != (uint *)0x0) {
              free(puVar5);
            }
            goto LAB_007b8c60;
          }
          if (*(long *)(lVar4 + 0x28) != lStack_c0) goto LAB_007b9904;
          FUN_00266a44();
        }
        if (*(long *)(lVar4 + 0x28) == lStack_c0) {
          FUN_00466110(&puStack_140);
LAB_007b9010:
          if (*(long *)(lVar4 + 0x28) == lStack_c0) {
            FUN_007b9d24();
LAB_007b9028:
            if (*(long *)(lVar4 + 0x28) == lStack_c0) {
              FUN_00266a44();
LAB_007b9040:
              if (*(long *)(lVar4 + 0x28) != lStack_c0) goto LAB_007b9904;
              FUN_00466110(puVar21);
LAB_007b905c:
              if (*(long *)(lVar4 + 0x28) != lStack_c0) goto LAB_007b9904;
              FUN_00266a44();
LAB_007b9074:
              if (*(long *)(lVar4 + 0x28) != lStack_c0) goto LAB_007b9904;
              FUN_00466110(puVar21);
LAB_007b9090:
              if (*(long *)(lVar4 + 0x28) != lStack_c0) goto LAB_007b9904;
              FUN_00266a44();
              uVar31 = uVar12;
              goto LAB_007b90a8;
            }
          }
        }
        goto LAB_007b9904;
      }
      *(ulong *)(puVar19 + -2) = uVar22 + 1;
      uVar18 = *(uint *)(lVar23 + uVar22 * 4);
      unaff_x28 = (uint *)(long)(int)uVar18;
      uVar22 = 1L << ((ulong)unaff_x28 & 0x3f);
      puVar34 = puVar19;
      if ((uVar22 & *(ulong *)(uStack_128 + ((ulong)unaff_x28 >> 6) * 2)) == 0) {
        *(ulong *)(uStack_128 + ((ulong)unaff_x28 >> 6) * 2) =
             uVar22 | *(ulong *)(uStack_128 + ((ulong)unaff_x28 >> 6) * 2);
        if (puStack_1b0 <= puVar19) {
          sVar26 = (long)puVar19 - (long)puStack_1a0;
          uVar22 = ((long)sVar26 >> 4) + 1;
          if (uVar22 >> 0x3c != 0) goto LAB_007b9010;
          uVar13 = (long)puStack_1b0 - (long)puStack_1a0 >> 3;
          if (uVar13 <= uVar22) {
            uVar13 = uVar22;
          }
          if (0x7fffffffffffffef < (ulong)((long)puStack_1b0 - (long)puStack_1a0)) {
            uVar13 = 0xfffffffffffffff;
          }
          if (uVar13 >> 0x3c == 0) {
            lVar23 = FUN_00860984(uVar13 << 4);
            puVar34 = (uint *)(lVar23 + sVar26);
            *puVar34 = uVar18;
            unaff_x28 = puVar34 + ((long)sVar26 >> 4) * -4;
            puVar34[2] = 0;
            puVar34[3] = 0;
            memcpy(unaff_x28,puStack_1a0,sVar26);
            puStack_1b0 = (uint *)(lVar23 + uVar13 * 0x10);
            puVar34 = puVar34 + 4;
            free(puStack_1a0);
            puStack_1a0 = unaff_x28;
            goto LAB_007b8c64;
          }
          goto LAB_007b9028;
        }
        *puVar19 = uVar18;
        puVar19[2] = 0;
        puVar19[3] = 0;
        puVar34 = puVar19 + 4;
      }
LAB_007b8c64:
      puVar27 = puStack_138;
      puVar5 = puStack_140;
      puVar19 = puVar34;
    } while (puStack_1a0 != puVar34);
    puStack_150 = (uint *)0x0;
    puStack_148 = (undefined1 *)0x0;
    puStack_158 = (uint *)0x0;
    lVar23 = (long)puStack_138 - (long)puStack_140;
    if (lVar23 == 0) {
      if (iVar14 != 0) goto LAB_007b8f4c;
LAB_007b8e84:
      puStack_160 = (uint *)0x0;
      puStack_168 = (uint *)0x0;
      puStack_170 = (uint *)0x0;
      unaff_x28 = (uint *)0x0;
      uVar12 = (long)puStack_150 - (long)puStack_158;
      uVar22 = uVar12 >> 2;
      iVar14 = (int)uVar22;
      puVar21 = puStack_158;
    }
    else {
      puVar21 = puStack_140;
      plVar30 = param_4;
      if (lVar23 < 0) goto LAB_007b90c4;
      puStack_158 = (uint *)FUN_00860984(lVar23);
      uVar12 = lVar23 - 4;
      puStack_148 = (undefined1 *)((long)puStack_158 + lVar23);
      if (uVar12 < 0x4c) {
        puStack_150 = puStack_158;
LAB_007b8f20:
        do {
          puVar27 = puVar27 + -1;
          puVar21 = puStack_150 + 1;
          *puStack_150 = *puVar27;
          puStack_150 = puVar21;
        } while (puVar27 != puVar5);
      }
      else {
        if ((puStack_158 < puVar27) &&
           (puStack_150 = puStack_158,
           (undefined1 *)((long)puVar27 + (-4 - (uVar12 & 0xfffffffffffffffc))) <
           (undefined1 *)((long)puStack_158 + (uVar12 & 0xfffffffffffffffc) + 4)))
        goto LAB_007b8f20;
        pauVar20 = (undefined1 (*) [16])(puVar27 + -4);
        uVar12 = (uVar12 >> 2) + 1;
        uVar22 = uVar12 & 0x7ffffffffffffff8;
        uVar13 = uVar12 & 0x7ffffffffffffff8;
        puVar27 = puVar27 + -uVar22;
        puStack_150 = puStack_158 + uVar22;
        puVar21 = puStack_158 + 4;
        do {
          pauVar1 = pauVar20 + -1;
          auVar38 = *pauVar20;
          uVar13 = uVar13 - 8;
          pauVar20 = pauVar20 + -2;
          auVar38 = NEON_rev64(auVar38,4);
          auVar39 = NEON_rev64(*pauVar1,4);
          auVar38 = NEON_ext(auVar38,auVar38,8,1);
          auVar39 = NEON_ext(auVar39,auVar39,8,1);
          *(long *)(puVar21 + -2) = auVar38._8_8_;
          *(long *)(puVar21 + -4) = auVar38._0_8_;
          *(long *)(puVar21 + 2) = auVar39._8_8_;
          *(long *)puVar21 = auVar39._0_8_;
          puVar21 = puVar21 + 8;
        } while (uVar13 != 0);
        if (uVar12 != uVar22) goto LAB_007b8f20;
      }
      if (iVar14 == 0) goto LAB_007b8e84;
LAB_007b8f4c:
      puVar19 = puStack_150;
      puVar21 = puStack_158;
      puStack_160 = (uint *)0x0;
      puStack_168 = (uint *)0x0;
      puStack_170 = (uint *)0x0;
      plVar30 = param_4;
      puStack_1d8 = puStack_158;
      if ((int)uVar10 < -1) goto LAB_007b90e0;
      unaff_x28 = (uint *)FUN_00860984(uVar31);
      puStack_160 = unaff_x28 + lVar7;
      puStack_170 = unaff_x28;
      memset(unaff_x28,0xff,uVar31);
      puStack_168 = unaff_x28 + lVar7;
      uVar12 = (long)puVar19 - (long)puVar21;
      uVar22 = uVar12 >> 2;
      iVar14 = (int)uVar22;
    }
    uVar31 = uVar12 >> 2 & 0x7fffffff;
    plVar30 = param_4;
    puStack_1d8 = puVar21;
    if (0 < iVar14) {
      if (1 < uVar31) {
        uVar13 = 0;
        uVar24 = uVar22 & 0x7ffffffe;
        puVar19 = puVar21 + 1;
        do {
          puVar34 = puVar19 + -1;
          uVar18 = *puVar19;
          uVar15 = (uint)uVar13;
          puVar19 = puVar19 + 2;
          unaff_x28[(int)*puVar34] = uVar15;
          uVar13 = uVar13 + 2;
          unaff_x28[(int)uVar18] = uVar15 + 1;
          if (uVar24 == uVar13) goto LAB_007b91c0;
        } while( true );
      }
      uVar24 = 0;
      goto LAB_007b91b4;
    }
  }
  else {
    plVar30 = plVar29;
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
    if (-2 < (int)uVar10) {
      lVar23 = ((long)plVar29 + 1) * 0x18;
      puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
      puVar9 = (undefined8 *)FUN_00860984(lVar23);
      puStack_100 = puVar9 + ((long)plVar29 + 1) * 3;
      uVar12 = (lVar23 - 0x18U) / 0x18;
      puStack_110 = puVar9;
      memset(puVar9,0,uVar12 * 0x18 + 0x18);
      puStack_108 = puVar9 + uVar12 * 3 + 3;
      uStack_128 = (uint *)((ulong)uStack_128._4_4_ << 0x20);
      if (uVar10 != 0) {
        plVar30 = (long *)0x0;
        uVar12 = 0x60;
        do {
          iVar28 = (int)plVar30;
          if ((*(ulong *)(*__n + ((ulong)(long)iVar28 >> 6) * 8) >> ((long)iVar28 & 0x3fU) & 1) != 0
             ) {
            lVar23 = *param_4 + (long)iVar28 * 0x60;
            if (*(int *)(lVar23 + 0x18) - 3U < 2) {
              puVar21 = (uint *)(puStack_110 + (long)(int)uStack_f8 * 3);
              piVar2 = *(int **)(puVar21 + 2);
              if (piVar2 < *(int **)(puVar21 + 4)) {
                piVar33 = piVar2 + 1;
                *piVar2 = iVar28;
              }
              else {
                pvVar37 = *(void **)puVar21;
                sVar26 = (long)piVar2 - (long)pvVar37;
                unaff_x28 = (uint *)((long)sVar26 >> 2);
                uVar22 = (long)unaff_x28 + 1;
                if (uVar22 >> 0x3e != 0) goto LAB_007b9040;
                uVar24 = (long)*(int **)(puVar21 + 4) - (long)pvVar37;
                uVar13 = (long)uVar24 >> 1;
                if (uVar13 <= uVar22) {
                  uVar13 = uVar22;
                }
                if (0x7ffffffffffffffb < uVar24) {
                  uVar13 = 0x3fffffffffffffff;
                }
                if (uVar13 >> 0x3e != 0) goto LAB_007b905c;
                lVar23 = FUN_00860984(uVar13 << 2);
                piVar2 = (int *)(lVar23 + sVar26);
                unaff_x28 = (uint *)(piVar2 + -(long)unaff_x28);
                piVar33 = piVar2 + 1;
                *piVar2 = iVar28;
                memcpy(unaff_x28,pvVar37,sVar26);
                *(uint **)puVar21 = unaff_x28;
                *(int **)(puVar21 + 2) = piVar33;
                *(ulong *)(puVar21 + 4) = lVar23 + uVar13 * 4;
                if (pvVar37 != (void *)0x0) {
                  free(pvVar37);
                }
              }
              *(int **)(puVar21 + 2) = piVar33;
            }
            else {
              ppuStack_e0 = &puStack_110;
              ppuStack_f0 = (undefined8 **)&uStack_f4;
              ppuStack_d8 = (uint **)&uStack_128;
              ppuStack_d0 = (undefined8 **)&uStack_f8;
              if (*(int *)(lVar23 + 0x1c) == -1) {
                puVar21 = (uint *)(puStack_110 + (long)(int)uStack_f8 * 3);
                piVar2 = *(int **)(puVar21 + 2);
                if (piVar2 < *(int **)(puVar21 + 4)) {
                  piVar33 = piVar2 + 1;
                  *piVar2 = iVar28;
                  plStack_e8 = __n;
                }
                else {
                  pvVar37 = *(void **)puVar21;
                  sVar26 = (long)piVar2 - (long)pvVar37;
                  unaff_x28 = (uint *)((long)sVar26 >> 2);
                  uVar22 = (long)unaff_x28 + 1;
                  plStack_e8 = __n;
                  if (uVar22 >> 0x3e != 0) goto LAB_007b9074;
                  uVar24 = (long)*(int **)(puVar21 + 4) - (long)pvVar37;
                  uVar13 = (long)uVar24 >> 1;
                  if (uVar13 <= uVar22) {
                    uVar13 = uVar22;
                  }
                  if (0x7ffffffffffffffb < uVar24) {
                    uVar13 = 0x3fffffffffffffff;
                  }
                  if (uVar13 >> 0x3e != 0) goto LAB_007b9090;
                  lVar23 = FUN_00860984(uVar13 << 2);
                  piVar2 = (int *)(lVar23 + sVar26);
                  unaff_x28 = (uint *)(piVar2 + -(long)unaff_x28);
                  piVar33 = piVar2 + 1;
                  *piVar2 = iVar28;
                  memcpy(unaff_x28,pvVar37,sVar26);
                  *(uint **)puVar21 = unaff_x28;
                  *(int **)(puVar21 + 2) = piVar33;
                  *(ulong *)(puVar21 + 4) = lVar23 + uVar13 * 4;
                  if (pvVar37 != (void *)0x0) {
                    free(pvVar37);
                  }
                }
                *(int **)(puVar21 + 2) = piVar33;
              }
              else {
                plStack_e8 = __n;
                FUN_007b9a88(&ppuStack_f0);
              }
              lVar23 = *param_4 + (long)(int)uStack_128 * 0x60;
              if ((*(int *)(lVar23 + 0x18) == 2) && (*(int *)(lVar23 + 0x20) != -1)) {
                FUN_007b9a88(&ppuStack_f0);
              }
            }
          }
          uVar18 = (int)uStack_128 + 1;
          plVar30 = (long *)(ulong)uVar18;
          uStack_128 = (uint *)CONCAT44(uStack_128._4_4_,uVar18);
        } while ((int)uVar18 < (int)uVar10);
        uStack_128 = (uint *)0x0;
      }
      lStack_118 = 0;
      uStack_120 = 0;
      lVar23 = ((ulong)plVar29 >> 6) + 1;
      uStack_128 = (uint *)FUN_00860984(lVar23 * 8);
      uStack_120 = 0;
      lStack_118 = lVar23;
      FUN_00542904(&uStack_128,(long)plVar29 + 1,0);
      puStack_140 = (uint *)0x0;
      puStack_138 = (uint *)0x0;
      puStack_130 = (uint *)0x0;
      puStack_138 = (uint *)FUN_00860984(uVar31);
      puStack_130 = puStack_138 + lVar7;
      goto LAB_007b8c0c;
    }
LAB_007b90a8:
    if (*(long *)(lVar4 + 0x28) != lStack_c0) goto LAB_007b9904;
    FUN_0079b7a0(&puStack_110);
LAB_007b90c4:
    if (*(long *)(lVar4 + 0x28) != lStack_c0) goto LAB_007b9904;
    FUN_00466110(&puStack_158);
LAB_007b90e0:
    if (*(long *)(lVar4 + 0x28) != lStack_c0) goto LAB_007b9904;
    uVar22 = FUN_00466110(&puStack_170);
    if (uStack_128 != (uint *)0x0) {
      free(uStack_128);
    }
    FUN_0079ea68(&puStack_110);
    if (*(long *)(lVar4 + 0x28) != lStack_c0) goto LAB_007b9904;
    FUN_0085cbfc(uVar22);
    uVar12 = extraout_x8;
    uVar24 = extraout_x9;
LAB_007b91b4:
    do {
      unaff_x28[(int)puVar21[uVar24]] = (uint)uVar24;
      uVar24 = uVar24 + 1;
LAB_007b91c0:
      iVar14 = (int)uVar22;
    } while (uVar31 != uVar24);
  }
  lVar7 = uVar12 << 0x1e;
  uVar22 = (long)(uVar12 << 0x1e) >> 0x20;
  ppuStack_f0 = &puStack_188;
  puStack_188 = (undefined8 *)0x0;
  puStack_180 = (undefined8 *)0x0;
  puStack_178 = (undefined8 *)0x0;
  plStack_e8 = (long *)((ulong)plStack_e8 & 0xffffffffffffff00);
  if (lVar7 == 0) {
LAB_007b925c:
    iStack_18c = 1;
    if (1 < iVar14) {
      do {
        uVar18 = puVar21[iStack_18c];
        lVar23 = *plVar30 + (long)(int)uVar18 * 0x60;
        if (*(int *)(lVar23 + 0x18) - 3U < 2) {
          puVar9 = puStack_188 + (long)iStack_18c * 3;
          puVar3 = (undefined4 *)puVar9[1];
          if ((undefined4 *)puVar9[2] <= puVar3) {
            pvVar37 = (void *)*puVar9;
            sVar26 = (long)puVar3 - (long)pvVar37;
            uVar12 = ((long)sVar26 >> 2) + 1;
            if (uVar12 >> 0x3e == 0) {
              uVar24 = (long)puVar9[2] - (long)pvVar37;
              uVar13 = (long)uVar24 >> 1;
              if (uVar13 <= uVar12) {
                uVar13 = uVar12;
              }
              if (0x7ffffffffffffffb < uVar24) {
                uVar13 = 0x3fffffffffffffff;
              }
              if (uVar13 >> 0x3e == 0) {
                lVar23 = FUN_00860984(uVar13 << 2);
                puVar3 = (undefined4 *)(lVar23 + sVar26);
                puVar32 = puVar3 + 1;
                *puVar3 = 0;
                memcpy(puVar3 + -((long)sVar26 >> 2),pvVar37,sVar26);
                *puVar9 = puVar3 + -((long)sVar26 >> 2);
                puVar9[1] = puVar32;
                puVar9[2] = lVar23 + uVar13 * 4;
                if (pvVar37 != (void *)0x0) {
                  free(pvVar37);
                }
                puVar21 = puStack_1d8;
                plVar30 = param_4;
                goto LAB_007b9284;
              }
            }
            else {
              if (*(long *)(lVar4 + 0x28) != lStack_c0) goto LAB_007b9904;
              FUN_00466110(puVar9);
            }
            if (*(long *)(lVar4 + 0x28) != lStack_c0) goto LAB_007b9904;
            FUN_00266a44();
LAB_007b987c:
            if (*(long *)(lVar4 + 0x28) != lStack_c0) goto LAB_007b9904;
            FUN_00466110(puVar9);
LAB_007b9898:
            if (*(long *)(lVar4 + 0x28) != lStack_c0) goto LAB_007b9904;
            FUN_00266a44();
            goto LAB_007b98b0;
          }
          puVar32 = puVar3 + 1;
          *puVar3 = 0;
LAB_007b9284:
          puVar9[1] = puVar32;
        }
        else {
          ppuStack_f0 = (undefined8 **)&uStack_f4;
          ppuStack_e0 = (undefined8 **)&uStack_f8;
          ppuStack_d8 = &puStack_170;
          ppuStack_d0 = &puStack_188;
          piStack_c8 = &iStack_18c;
          if (*(int *)(lVar23 + 0x1c) == -1) {
            puVar9 = puStack_188 + (long)iStack_18c * 3;
            puVar3 = (undefined4 *)puVar9[1];
            if ((undefined4 *)puVar9[2] <= puVar3) {
              pvVar37 = (void *)*puVar9;
              sVar26 = (long)puVar3 - (long)pvVar37;
              uVar12 = ((long)sVar26 >> 2) + 1;
              plStack_e8 = __n;
              if (uVar12 >> 0x3e != 0) goto LAB_007b987c;
              uVar24 = (long)puVar9[2] - (long)pvVar37;
              uVar13 = (long)uVar24 >> 1;
              if (uVar13 <= uVar12) {
                uVar13 = uVar12;
              }
              if (0x7ffffffffffffffb < uVar24) {
                uVar13 = 0x3fffffffffffffff;
              }
              if (uVar13 >> 0x3e == 0) {
                lVar23 = FUN_00860984(uVar13 << 2);
                puVar3 = (undefined4 *)(lVar23 + sVar26);
                puVar32 = puVar3 + 1;
                *puVar3 = 0;
                memcpy(puVar3 + -((long)sVar26 >> 2),pvVar37,sVar26);
                *puVar9 = puVar3 + -((long)sVar26 >> 2);
                puVar9[1] = puVar32;
                puVar9[2] = lVar23 + uVar13 * 4;
                if (pvVar37 != (void *)0x0) {
                  free(pvVar37);
                }
                puVar21 = puStack_1d8;
                plVar30 = param_4;
                goto LAB_007b947c;
              }
              goto LAB_007b9898;
            }
            puVar32 = puVar3 + 1;
            *puVar3 = 0;
            plStack_e8 = __n;
LAB_007b947c:
            puVar9[1] = puVar32;
            lVar23 = *plVar30 + (long)(int)uVar18 * 0x60;
            iVar28 = *(int *)(lVar23 + 0x18);
          }
          else {
            plStack_e8 = __n;
            FUN_007b9bc4(&ppuStack_f0);
            lVar23 = *plVar30 + (long)(int)uVar18 * 0x60;
            iVar28 = *(int *)(lVar23 + 0x18);
          }
          if ((iVar28 == 2) && (*(int *)(lVar23 + 0x20) != -1)) {
            FUN_007b9bc4(&ppuStack_f0);
          }
        }
        iStack_18c = iStack_18c + 1;
      } while (iStack_18c < iVar14);
    }
    ppuStack_f0 = (undefined8 **)0x0;
    plStack_e8 = (long *)0x0;
    ppuStack_e0 = (undefined8 **)0x0;
    if (lVar7 == 0) {
      __s = (undefined8 **)0x0;
    }
    else {
      if (uVar22 >> 0x3e != 0) goto LAB_007b98cc;
      uVar12 = lVar7 >> 0x1e;
      __s = (undefined8 **)FUN_00860984(uVar12);
      ppuStack_e0 = (undefined8 **)((long)__s + uVar22 * 4);
      ppuStack_f0 = __s;
      memset(__s,0xff,uVar12 & 0xfffffffffffffffc);
      plStack_e8 = (long *)((long)__s + uVar12);
      puVar21 = puStack_1d8;
    }
    *(uint *)__s = 0;
    do {
      uVar12 = FUN_00521fd4(*param_6,(param_7[1] - *param_7 >> 2) + 1,*(undefined4 *)(param_6 + 4));
      if ((uVar12 & 1) == 0) {
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        goto LAB_007b96e0;
      }
      if (iVar14 < 2) break;
      bVar11 = false;
      uVar12 = 1;
      do {
        puVar19 = (uint *)puStack_188[uVar12 * 3];
        puVar34 = (uint *)(puStack_188 + uVar12 * 3)[1];
        if (puVar19 != puVar34) {
          uVar18 = 0xffffffff;
          do {
            uVar15 = *puVar19;
            uVar17 = uVar18;
            if (((*(uint *)((long)__s + (long)(int)uVar15 * 4) != 0xffffffff) &&
                (uVar17 = uVar15, uVar18 != 0xffffffff)) && (uVar15 != uVar18)) {
              do {
                for (; (int)uVar18 < (int)uVar17;
                    uVar17 = *(uint *)((long)__s + (long)(int)uVar17 * 4)) {
                }
                for (; (int)uVar17 < (int)uVar18;
                    uVar18 = *(uint *)((long)__s + (long)(int)uVar18 * 4)) {
                }
              } while (uVar17 != uVar18);
            }
            puVar19 = puVar19 + 1;
            uVar18 = uVar17;
          } while (puVar19 != puVar34);
          if ((uVar17 != 0xffffffff) && (*(uint *)((long)__s + uVar12 * 4) != uVar17)) {
            bVar11 = true;
            *(uint *)((long)__s + uVar12 * 4) = uVar17;
          }
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 != uVar31);
    } while (bVar11);
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    if (uVar10 == 0) {
      pvVar37 = (void *)0x0;
      puStack_1d8 = puVar21;
    }
    else {
      if ((int)uVar10 < 0) goto LAB_007b98e8;
      sVar26 = (long)plVar29 * 4;
      pvVar37 = (void *)FUN_00860984(sVar26);
      *puVar8 = pvVar37;
      puVar8[2] = (void *)((long)pvVar37 + (long)plVar29 * 4);
      memset(pvVar37,0xff,sVar26);
      puVar8[1] = (void *)((long)pvVar37 + sVar26);
    }
    if (1 < iVar14) {
      lVar7 = uVar31 - 1;
      puVar21 = puStack_1d8;
      ppuVar16 = __s;
      do {
        ppuVar16 = (undefined8 **)((long)ppuVar16 + 4);
        puVar21 = puVar21 + 1;
        uVar10 = *(uint *)ppuVar16;
        if ((int)uVar10 < 1) {
          uVar18 = uStack_f8;
          if (uVar10 == 0) goto LAB_007b96b8;
        }
        else {
          uVar18 = puStack_1d8[uVar10];
LAB_007b96b8:
          *(uint *)((long)pvVar37 + (long)(int)*puVar21 * 4) = uVar18;
        }
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
LAB_007b96e0:
    free(__s);
    puVar8 = puStack_188;
    if (puStack_188 != (undefined8 *)0x0) {
      if (puStack_188 != puStack_180) {
        puVar9 = puStack_180;
        do {
          puVar25 = puVar9 + -3;
          pvVar37 = (void *)*puVar25;
          if (pvVar37 != (void *)0x0) {
            puVar9[-2] = pvVar37;
            free(pvVar37);
          }
          puVar9 = puVar25;
        } while (puVar25 != puVar8);
      }
      puStack_180 = puVar8;
      free(puStack_188);
    }
    if (puStack_170 != (uint *)0x0) {
      puStack_168 = puStack_170;
      free(puStack_170);
    }
    if (puStack_158 != (uint *)0x0) {
      puStack_150 = puStack_158;
      free(puStack_158);
    }
    free(puStack_1a0);
    if (puStack_140 != (uint *)0x0) {
      free(puStack_140);
    }
    if (uStack_128 != (uint *)0x0) {
      free(uStack_128);
    }
    puVar8 = puStack_110;
    if (puStack_110 != (undefined8 *)0x0) {
      if (puStack_110 != puStack_108) {
        puVar9 = puStack_108;
        do {
          puVar25 = puVar9 + -3;
          pvVar37 = (void *)*puVar25;
          if (pvVar37 != (void *)0x0) {
            puVar9[-2] = pvVar37;
            free(pvVar37);
          }
          puVar9 = puVar25;
        } while (puVar25 != puVar8);
      }
      puStack_108 = puVar8;
      free(puStack_110);
    }
    if (*(long *)(lVar4 + 0x28) == lStack_c0) {
      return;
    }
  }
  else {
    if (uVar22 < 0xaaaaaaaaaaaaaab) {
      puVar9 = (undefined8 *)FUN_00860984(uVar22 * 0x18);
      uVar13 = (uVar22 * 0x18 - 0x18) / 0x18;
      puStack_178 = puVar9 + (long)(int)((uVar12 << 0x1e) >> 0x20) * 3;
      puStack_188 = puVar9;
      memset(puVar9,0,uVar13 * 0x18 + 0x18);
      puStack_180 = puVar9 + uVar13 * 3 + 3;
      goto LAB_007b925c;
    }
LAB_007b98b0:
    if (*(long *)(lVar4 + 0x28) != lStack_c0) goto LAB_007b9904;
    FUN_0079b7a0(&puStack_188);
LAB_007b98cc:
    if (*(long *)(lVar4 + 0x28) != lStack_c0) goto LAB_007b9904;
    FUN_00466110(&ppuStack_f0);
LAB_007b98e8:
    if (*(long *)(lVar4 + 0x28) == lStack_c0) {
      FUN_00466110(puVar8);
    }
  }
LAB_007b9904:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


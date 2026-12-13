// function: FUN_004750cc
// address: 0x4750cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004750cc(undefined8 *param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  uint uVar1;
  void *__s;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  void *pvVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong *puVar24;
  void *__src;
  long lVar25;
  size_t sVar26;
  void *unaff_x22;
  size_t unaff_x23;
  long *plVar27;
  long *unaff_x25;
  long lVar28;
  long lVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined **ppuStack_1d8;
  undefined8 uStack_1d0;
  undefined8 *puStack_1c8;
  void *pvStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  void *pvStack_1a8;
  long lStack_1a0;
  ulong uStack_198;
  byte bStack_190;
  long lStack_188;
  undefined1 *puStack_180;
  code *pcStack_178;
  long lStack_170;
  long lStack_168;
  ulong uStack_160;
  long *plStack_158;
  ulong uStack_150;
  long lStack_148;
  long lStack_140;
  size_t sStack_138;
  void *pvStack_130;
  undefined8 *puStack_128;
  undefined1 *puStack_120;
  code *pcStack_118;
  undefined1 *puStack_110;
  code *pcStack_108;
  long *plStack_100;
  ulong uStack_f0;
  undefined1 auStack_e8 [16];
  ulong uStack_d8;
  undefined8 *puStack_d0;
  undefined8 *puStack_c8;
  undefined1 *puStack_c0;
  code *pcStack_b8;
  long *plStack_b0;
  code *pcStack_a8;
  ulong uStack_a0;
  size_t sStack_98;
  void *pvStack_90;
  long lStack_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar29 = tpidr_el0;
  local_68 = *(long *)(lVar29 + 0x28);
  if ((DAT_00882ec0 != '\0') && (param_2[9] != 0)) {
    if (*(long *)(lVar29 + 0x28) != local_68) goto LAB_00475510;
    if (param_1[0x2e] != 0) {
      uVar17 = param_2[4];
      uVar21 = ((ulong)(uint)((int)uVar17 << 3) + 8 ^ uVar17 >> 0x20) * -0x622015f714c7d297;
      uVar21 = (uVar17 >> 0x20 ^ uVar21 >> 0x2f ^ uVar21) * -0x622015f714c7d297;
      uVar21 = (uVar21 ^ uVar21 >> 0x2f) * -0x6b622cb0470b6a63 >>
               ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
      if ((*(ulong *)(param_1[0x2c] + (uVar21 >> 3 & 0x1ffffffffffffff8)) >> (uVar21 & 0x3f) & 1) !=
          0) {
        do {
          puVar24 = (ulong *)(param_1[0x29] + uVar21 * 0x30);
          if (*puVar24 == uVar17) {
            if ((int)puVar24[1] == 1) {
              return;
            }
            if (((int)puVar24[1] == 2) && ((char)puVar24[2] == '\0')) {
              return;
            }
            break;
          }
          uVar21 = uVar21 + 1 & param_1[0x2d] - 1;
        } while ((*(ulong *)(param_1[0x2c] + (uVar21 >> 3 & 0x1ffffffffffffff8)) >> (uVar21 & 0x3f)
                 & 1) != 0);
      }
    }
    plVar18 = (long *)param_1[0xfb];
    uVar4 = *(uint *)((long)param_1 + 0x64c);
    uVar17 = (ulong)uVar4;
    lVar28 = param_1[0xf8];
    lVar29 = param_1[0xf7];
    lVar25 = (long)(param_1[0xd1] - param_1[0xd0]) >> 3;
    if (plVar18 < (long *)param_1[0xfc]) {
      *plVar18 = lVar25;
      plVar18[1] = lVar25;
      unaff_x25 = plVar18 + 3;
      plVar18[2] = 0;
      uVar21 = uVar17;
LAB_0048346c:
      uVar1 = (int)uVar21 + 1;
      param_1[0xfb] = unaff_x25;
      *(undefined1 *)(param_1 + 0xcc) = 1;
      if (uVar1 < 0x100) {
        *(uint *)((long)param_1 + 0x64c) = uVar1;
        uVar3 = *(uint *)(param_1 + 0xca);
        if (*(uint *)(param_1 + 0xca) <= uVar1) {
          uVar3 = uVar1;
        }
        *(uint *)(param_1 + 0xca) = uVar3;
        uVar6 = FUN_0046337c(*param_1);
        unaff_x22 = (void *)FUN_00462ae4(*param_1);
        FUN_0047b688(param_1,param_2[4],uVar21,1);
        FUN_004720f0(param_1,param_2[9],uVar21,uVar6);
        unaff_x23 = FUN_00462ae4(*param_1);
        FUN_00462648(*param_1,0x1a,uVar21,0);
        FUN_00472670(param_1,param_2[5]);
        FUN_004738e0(param_1,lVar25);
        FUN_00473a08(param_1,lVar25);
        lVar25 = FUN_00462ae4(*param_1);
        uVar21 = FUN_00462ae4(*param_1);
        if (0 < *(int *)((long)param_1 + 0xc)) {
          FUN_00463160(*param_1,*(int *)(param_2[4] + 0xc) + 1);
        }
        FUN_00462648(*param_1,0x18,0,0);
        unaff_x25 = (long *)FUN_00462ae4(*param_1);
        uVar10 = FUN_00462af4(*param_1,uVar21,unaff_x22);
        if (((uVar10 & 1) != 0) &&
           (uVar10 = FUN_00462af4(*param_1,unaff_x23,unaff_x25), (uVar10 & 1) != 0)) {
          uVar21 = lVar28 - lVar29 >> 4;
          FUN_0048368c(param_1,param_2,uVar21,unaff_x25,lVar25);
          uVar17 = (long)(param_1[0xf8] - param_1[0xf7]) >> 4;
          if (uVar21 < uVar17 || uVar21 - uVar17 == 0) {
            if (uVar21 < uVar17) {
              param_1[0xf8] = param_1[0xf7] + (lVar28 - lVar29);
            }
          }
          else {
            FUN_00483768(param_1 + 0xf7,uVar21 - uVar17);
          }
          *(uint *)((long)param_1 + 0x64c) = uVar4;
          param_1[0xfb] = param_1[0xfb] + -0x18;
          return;
        }
        FUN_0046d2c8((long)param_2 + 0xc,
                     "Exceeded jump distance limit; simplify the code to compile");
      }
      param_3 = 1;
      param_4 = (undefined8 *)0xff;
      FUN_0046d2c8((long)param_2 + 0xc,
                   "Out of registers when trying to allocate %d registers: exceeded limit %d");
    }
    else {
      unaff_x22 = (void *)param_1[0xfa];
      unaff_x23 = (long)plVar18 - (long)unaff_x22;
      uVar21 = ((long)unaff_x23 >> 3) * -0x5555555555555555;
      plVar18 = (long *)(uVar21 + 1);
      if (plVar18 < (long *)0xaaaaaaaaaaaaaab) {
        lVar22 = (long)param_1[0xfc] - (long)unaff_x22 >> 3;
        unaff_x25 = (long *)(lVar22 * 0x5555555555555556);
        if (unaff_x25 <= plVar18) {
          unaff_x25 = plVar18;
        }
        if (0x555555555555554 < (ulong)(lVar22 * -0x5555555555555555)) {
          unaff_x25 = (long *)0xaaaaaaaaaaaaaaa;
        }
        local_68 = lVar29;
        if (unaff_x25 == (long *)0x0) {
          lVar29 = 0;
        }
        else {
          if ((long *)0xaaaaaaaaaaaaaaa < unaff_x25) goto LAB_00483648;
          lVar29 = FUN_00860984((long)unaff_x25 * 0x18);
        }
        plVar18 = (long *)(lVar29 + ((long)unaff_x23 >> 3) * 8);
        lVar22 = (long)unaff_x25 * 0x18;
        *plVar18 = lVar25;
        plVar18[1] = lVar25;
        unaff_x25 = plVar18 + 3;
        plVar18[2] = 0;
        memcpy((void *)((long)plVar18 - unaff_x23),unaff_x22,unaff_x23);
        param_1[0xfa] = (void *)((long)plVar18 - unaff_x23);
        param_1[0xfb] = unaff_x25;
        param_1[0xfc] = lVar29 + lVar22;
        if (unaff_x22 == (void *)0x0) {
          uVar21 = uVar17;
        }
        else {
          free(unaff_x22);
          uVar21 = (ulong)*(uint *)((long)param_1 + 0x64c);
        }
        lVar29 = local_68;
        goto LAB_0048346c;
      }
    }
    FUN_00483754();
LAB_00483648:
    FUN_00266a44();
    *(uint *)((long)param_1 + 0x64c) = uVar4;
    FUN_0085cbfc();
    *(uint *)((long)param_1 + 0x64c) = uVar4;
    FUN_0085cbfc();
    *(uint *)((long)param_1 + 0x64c) = uVar4;
    FUN_0085cbfc();
    *(uint *)((long)param_1 + 0x64c) = uVar4;
    FUN_0085cbfc();
    *(uint *)((long)param_1 + 0x64c) = uVar4;
    FUN_0085cbfc();
    *(uint *)((long)param_1 + 0x64c) = uVar4;
    FUN_0085cbfc();
    *(uint *)((long)param_1 + 0x64c) = uVar4;
    FUN_0085cbfc();
    *(uint *)((long)param_1 + 0x64c) = uVar4;
    auVar30 = FUN_0085cbfc();
    lVar22 = auVar30._8_8_;
    puVar11 = auVar30._0_8_;
    pcStack_a8 = FUN_0048368c;
    lVar19 = puVar11[0xf7];
    if (param_3 < (ulong)(puVar11[0xf8] - lVar19 >> 4)) {
      uVar10 = param_3 << 4;
      puVar15 = param_4;
      puVar16 = param_5;
      plStack_b0 = (long *)(auStack_e8 + 0x88);
      uStack_a0 = uVar21;
      sStack_98 = unaff_x23;
      pvStack_90 = unaff_x22;
      lStack_88 = lVar25;
      local_80 = param_2;
      local_78 = param_1;
      do {
        if (*(int *)(lVar19 + uVar10) == 1) {
          puVar14 = param_5;
          uVar21 = FUN_00462af4(*puVar11,*(undefined8 *)(lVar19 + uVar10 + 8));
joined_r0x004836e4:
          if ((uVar21 & 1) == 0) {
            FUN_0046d2c8(lVar22 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
            pcStack_b8 = FUN_00483754;
            puStack_c0 = (undefined1 *)&plStack_b0;
            auVar31 = FUN_001f47d0("vector");
            uVar21 = auVar31._8_8_;
            puVar11 = auVar31._0_8_;
            pcStack_108 = FUN_00483768;
            pvVar12 = (void *)puVar11[1];
            plStack_100 = unaff_x25;
            uStack_f0 = uVar10;
            uStack_d8 = param_3;
            puStack_d0 = param_4;
            puStack_c8 = param_5;
            auStack_e8 = auVar30;
            if ((ulong)(puVar11[2] - (long)pvVar12 >> 4) < uVar21) {
              __src = (void *)*puVar11;
              sVar26 = (long)pvVar12 - (long)__src;
              lVar25 = (long)sVar26 >> 4;
              uVar23 = lVar25 + uVar21;
              if (uVar23 >> 0x3c != 0) {
                puStack_110 = (undefined1 *)&puStack_c0;
                FUN_00483894(puVar11);
                uStack_150 = uVar10;
LAB_00483890:
                FUN_00266a44();
                pcStack_118 = FUN_00483894;
                puStack_120 = (undefined1 *)&puStack_110;
                auVar30 = FUN_001f47d0("vector");
                uStack_1d0 = auVar30._0_8_;
                pcStack_178 = FUN_004838a8;
                lVar19 = tpidr_el0;
                lStack_188 = *(long *)(lVar19 + 0x28);
                ppuStack_1d8 = &PTR_FUN_0086b7c8;
                pvStack_1c0 = (void *)0x0;
                puStack_1c8 = (undefined8 *)0x0;
                uStack_1b0 = 0;
                uStack_1b8 = 0;
                lStack_1a0 = 0;
                pvStack_1a8 = (void *)0x0;
                uStack_198 = 0;
                bStack_190 = 0x40;
                puStack_180 = (undefined1 *)&puStack_120;
                lStack_170 = lVar29;
                lStack_168 = lVar28;
                uStack_160 = uVar17;
                plStack_158 = unaff_x25;
                lStack_148 = lVar25;
                lStack_140 = lVar22;
                sStack_138 = sVar26;
                pvStack_130 = __src;
                puStack_128 = puVar11;
                if (puVar16 < (undefined8 *)puVar15[5]) {
                  puStack_180 = (undefined1 *)&puStack_120;
                  do {
                    lVar29 = *(long *)(puVar15[4] + (long)puVar16 * 8);
                    iVar5 = *(int *)(lVar29 + 8);
                    if (lVar29 == 0 || iVar5 != DAT_00880eb8) {
                      if ((lVar29 == 0) || (iVar5 != DAT_00880f18)) {
                        if ((lVar29 != 0) &&
                           ((iVar5 == DAT_00880f68 && (*(int *)(lVar29 + 0x40) != 0)))) {
                          FUN_00483c28(&pvStack_1c0,lVar29 + 0x20);
                        }
                      }
                      else {
                        FUN_00483c28(&pvStack_1c0,lVar29 + 0x20);
                      }
                    }
                    else if (*(long *)(lVar29 + 0x28) != 0) {
                      puVar24 = *(ulong **)(lVar29 + 0x20);
                      puVar2 = puVar24 + *(long *)(lVar29 + 0x28);
                      do {
                        uVar21 = *puVar24;
                        uVar17 = uVar21 >> 0x20;
                        if ((ulong)(lStack_1a0 * 3) >> 2 <= uStack_198) {
                          if ((uStack_198 != 0) &&
                             (uVar10 = ((ulong)(uint)((int)uVar21 << 3) + 8 ^ uVar17) *
                                       -0x622015f714c7d297,
                             uVar10 = (uVar17 ^ uVar10 >> 0x2f ^ uVar10) * -0x622015f714c7d297,
                             uVar10 = (uVar10 ^ uVar10 >> 0x2f) * -0x6b622cb0470b6a63 >>
                                      ((ulong)bStack_190 & 0x3f),
                             (*(ulong *)((long)pvStack_1a8 + (uVar10 >> 3 & 0x1ffffffffffffff8)) >>
                              (uVar10 & 0x3f) & 1) != 0)) {
                            do {
                              if (*(ulong *)((long)pvStack_1c0 + uVar10 * 8) == uVar21)
                              goto LAB_00483aa4;
                              uVar10 = uVar10 + 1 & lStack_1a0 - 1U;
                            } while ((*(ulong *)((long)pvStack_1a8 +
                                                (uVar10 >> 3 & 0x1ffffffffffffff8)) >>
                                      (uVar10 & 0x3f) & 1) != 0);
                          }
                          FUN_004840f4(&pvStack_1c0);
                        }
LAB_00483aa4:
                        uVar10 = ((ulong)(uint)((int)uVar21 << 3) + 8 ^ uVar17) *
                                 -0x622015f714c7d297;
                        uVar17 = (uVar17 ^ uVar10 >> 0x2f ^ uVar10) * -0x622015f714c7d297;
                        uVar17 = (uVar17 ^ uVar17 >> 0x2f) * -0x6b622cb0470b6a63 >>
                                 ((ulong)bStack_190 & 0x3f);
                        uVar10 = uVar17 >> 6;
                        uVar20 = 1L << (uVar17 & 0x3f);
                        uVar23 = *(ulong *)((long)pvStack_1a8 + uVar10 * 8);
                        if ((uVar20 & uVar23) != 0) {
                          do {
                            if (*(ulong *)((long)pvStack_1c0 + uVar17 * 8) == uVar21)
                            goto LAB_004839fc;
                            uVar17 = uVar17 + 1 & lStack_1a0 - 1U;
                            uVar10 = uVar17 >> 6;
                            uVar20 = 1L << (uVar17 & 0x3f);
                            uVar23 = *(ulong *)((long)pvStack_1a8 + uVar10 * 8);
                          } while ((uVar23 & uVar20) != 0);
                        }
                        *(ulong *)((long)pvStack_1a8 + uVar10 * 8) = uVar23 | uVar20;
                        *(ulong *)((long)pvStack_1c0 + uVar17 * 8) = uVar21;
                        uStack_198 = uStack_198 + 1;
LAB_004839fc:
                        puVar24 = puVar24 + 1;
                      } while (puVar24 != puVar2);
                    }
                    puVar16 = (undefined8 *)((long)puVar16 + 1);
                  } while (puVar16 < (undefined8 *)puVar15[5]);
                }
                (**(code **)*puVar14)(puVar14,&ppuStack_1d8);
                if (puStack_1c8 == (undefined8 *)0x0) {
                  ppuStack_1d8 = &PTR_FUN_0086b7c8;
                  if (pvStack_1c0 != (void *)0x0) {
                    free(pvStack_1c0);
                    pvStack_1c0 = (void *)0x0;
                    free(pvStack_1a8);
                    uStack_1b8 = 0;
                    uStack_1b0 = 0;
                    pvStack_1a8 = (void *)0x0;
                    free((void *)0x0);
                    lStack_1a0 = 0;
                    bStack_190 = 0x40;
                  }
                  free(pvStack_1a8);
                  if (*(long *)(lVar19 + 0x28) == lStack_188) {
                    return;
                  }
                }
                else if (*(long *)(lVar19 + 0x28) == lStack_188) {
                  uVar13 = FUN_0046d2c8((long)puVar14 + 0xc,
                                        "Local %s used in the repeat..until condition is undefined because continue statement on line %d jumps over it"
                                        ,*puStack_1c8,*(int *)(auVar30._8_8_ + 0xc) + 1);
                  FUN_00483db0(&ppuStack_1d8);
                  if (*(long *)(lVar19 + 0x28) == lStack_188) {
                    FUN_0085cbfc(uVar13);
                  }
                }
                    /* WARNING: Subroutine does not return */
                __stack_chk_fail();
              }
              uVar20 = puVar11[2] - (long)__src;
              uVar10 = (long)uVar20 >> 3;
              if (uVar10 <= uVar23) {
                uVar10 = uVar23;
              }
              if (0x7fffffffffffffef < uVar20) {
                uVar10 = 0xfffffffffffffff;
              }
              if (uVar10 == 0) {
                pvVar12 = (void *)0x0;
                puStack_110 = (undefined1 *)&puStack_c0;
              }
              else {
                uStack_150 = uVar10;
                puStack_110 = (undefined1 *)&puStack_c0;
                if (uVar10 >> 0x3c != 0) goto LAB_00483890;
                puStack_110 = (undefined1 *)&puStack_c0;
                pvVar12 = (void *)FUN_00860984(uVar10 << 4);
                auVar30 = auStack_e8;
              }
              __s = (void *)((long)pvVar12 + lVar25 * 0x10);
              auStack_e8 = auVar30;
              memset(__s,0,uVar21 * 0x10);
              memcpy(pvVar12,__src,sVar26);
              *puVar11 = pvVar12;
              puVar11[1] = (void *)((long)__s + uVar21 * 0x10);
              puVar11[2] = (void *)((long)pvVar12 + uVar10 * 0x10);
              if (__src != (void *)0x0) {
                free(__src);
                return;
              }
            }
            else {
              if (uVar21 != 0) {
                puStack_110 = (undefined1 *)&puStack_c0;
                memset(pvVar12,0,uVar21 * 0x10);
                pvVar12 = (void *)((long)pvVar12 + uVar21 * 0x10);
              }
              puVar11[1] = pvVar12;
            }
            return;
          }
        }
        else if (*(int *)(lVar19 + uVar10) == 0) {
          puVar14 = param_4;
          uVar21 = FUN_00462af4(*puVar11,*(undefined8 *)(lVar19 + uVar10 + 8));
          goto joined_r0x004836e4;
        }
        lVar19 = puVar11[0xf7];
        param_3 = param_3 + 1;
        uVar10 = uVar10 + 0x10;
      } while (param_3 < (ulong)(puVar11[0xf8] - lVar19 >> 4));
    }
    return;
  }
  if (param_1[0x2e] != 0) {
    uVar17 = param_2[4];
    uVar21 = ((ulong)(uint)((int)uVar17 << 3) + 8 ^ uVar17 >> 0x20) * -0x622015f714c7d297;
    uVar21 = (uVar17 >> 0x20 ^ uVar21 >> 0x2f ^ uVar21) * -0x622015f714c7d297;
    uVar21 = (uVar21 ^ uVar21 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
    if ((*(ulong *)(param_1[0x2c] + (uVar21 >> 3 & 0x1ffffffffffffff8)) >> (uVar21 & 0x3f) & 1) != 0
       ) {
      do {
        puVar24 = (ulong *)(param_1[0x29] + uVar21 * 0x30);
        if (*puVar24 == uVar17) {
          if (((int)puVar24[1] == 1) || (((int)puVar24[1] == 2 && ((char)puVar24[2] == '\0'))))
          goto LAB_0047545c;
          break;
        }
        uVar21 = uVar21 + 1 & param_1[0x2d] - 1;
      } while ((*(ulong *)(param_1[0x2c] + (uVar21 >> 3 & 0x1ffffffffffffff8)) >> (uVar21 & 0x3f) &
               1) != 0);
    }
  }
  plVar18 = (long *)param_1[0xfb];
  lVar28 = param_1[0xf8];
  lVar22 = param_1[0xf7];
  lVar25 = (long)(param_1[0xd1] - param_1[0xd0]) >> 3;
  if (plVar18 < (long *)param_1[0xfc]) {
    *plVar18 = lVar25;
    plVar18[1] = lVar25;
    plVar27 = plVar18 + 3;
    plVar18[2] = 0;
LAB_00475314:
    param_1[0xfb] = plVar27;
    *(undefined1 *)(param_1 + 0xcc) = 1;
    uVar13 = FUN_00462ae4(*param_1);
    local_80 = (undefined8 *)0x0;
    local_78 = (undefined8 *)0x0;
    local_70 = 0;
                    /* try { // try from 00475338 to 00475357 has its CatchHandler @ 004754d8 */
    FUN_0047aeb4(param_1,param_2[4],0,&local_80,0);
    FUN_00472670(param_1,param_2[5]);
                    /* try { // try from 0047535c to 0047535f has its CatchHandler @ 004754d4 */
    uVar7 = FUN_00462ae4(*param_1);
                    /* try { // try from 00475368 to 004753a3 has its CatchHandler @ 004754dc */
    uVar8 = FUN_00462ae4(*param_1);
    if (0 < *(int *)((long)param_1 + 0xc)) {
      FUN_00463160(*param_1,*(int *)(param_2[4] + 0xc) + 1);
    }
    FUN_00462648(*param_1,0x18,0,0);
                    /* try { // try from 004753a8 to 004753bf has its CatchHandler @ 004754e4 */
    uVar9 = FUN_00462ae4(*param_1);
    uVar17 = FUN_00462af4(*param_1,uVar8,uVar13);
    puVar16 = local_78;
    puVar11 = local_80;
    if ((uVar17 & 1) != 0) {
      for (; puVar11 != puVar16; puVar11 = puVar11 + 1) {
                    /* try { // try from 004753d8 to 004753df has its CatchHandler @ 004754e0 */
        uVar17 = FUN_00462af4(*param_1,*puVar11,uVar9);
        if ((uVar17 & 1) == 0) goto LAB_0047548c;
      }
                    /* try { // try from 004753f0 to 004754ab has its CatchHandler @ 004754e4 */
      uVar21 = lVar28 - lVar22 >> 4;
      FUN_0048368c(param_1,param_2,uVar21,uVar9,uVar7);
      uVar17 = (long)(param_1[0xf8] - param_1[0xf7]) >> 4;
      if (uVar21 < uVar17 || uVar21 - uVar17 == 0) {
        if (uVar21 < uVar17) {
          param_1[0xf8] = param_1[0xf7] + (lVar28 - lVar22);
        }
      }
      else {
        FUN_00483768(param_1 + 0xf7,uVar21 - uVar17);
      }
      param_1[0xfb] = param_1[0xfb] + -0x18;
      if (local_80 != (undefined8 *)0x0) {
        local_78 = local_80;
        free(local_80);
      }
LAB_0047545c:
      if (*(long *)(lVar29 + 0x28) == local_68) {
        return;
      }
      goto LAB_00475510;
    }
LAB_0047548c:
    if (*(long *)(lVar29 + 0x28) != local_68) goto LAB_00475510;
    FUN_0046d2c8((long)param_2 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
LAB_004754ac:
    if (*(long *)(lVar29 + 0x28) != local_68) goto LAB_00475510;
    FUN_00483754();
  }
  else {
    pvVar12 = (void *)param_1[0xfa];
    sVar26 = (long)plVar18 - (long)pvVar12;
    uVar17 = ((long)sVar26 >> 3) * -0x5555555555555555 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar17) goto LAB_004754ac;
    lVar19 = (long)param_1[0xfc] - (long)pvVar12 >> 3;
    uVar21 = lVar19 * 0x5555555555555556;
    if (uVar21 <= uVar17) {
      uVar21 = uVar17;
    }
    if (0x555555555555554 < (ulong)(lVar19 * -0x5555555555555555)) {
      uVar21 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar21 == 0) {
      lVar19 = 0;
LAB_004752d0:
      plVar18 = (long *)(lVar19 + ((long)sVar26 >> 3) * 8);
      *plVar18 = lVar25;
      plVar18[1] = lVar25;
      plVar27 = plVar18 + 3;
      plVar18[2] = 0;
      memcpy((void *)((long)plVar18 - sVar26),pvVar12,sVar26);
      param_1[0xfa] = (void *)((long)plVar18 - sVar26);
      param_1[0xfb] = plVar27;
      param_1[0xfc] = lVar19 + uVar21 * 0x18;
      if (pvVar12 != (void *)0x0) {
        free(pvVar12);
      }
      goto LAB_00475314;
    }
    if (uVar21 < 0xaaaaaaaaaaaaaab) {
      lVar19 = FUN_00860984(uVar21 * 0x18);
      goto LAB_004752d0;
    }
  }
  if (*(long *)(lVar29 + 0x28) == local_68) {
    uVar13 = FUN_00266a44();
                    /* catch() { ... } // from try @ 0047535c with catch @ 004754d4 */
                    /* catch() { ... } // from try @ 004753a8 with catch @ 004754e4
                       catch() { ... } // from try @ 004753f0 with catch @ 004754e4 */
    if (local_80 != (undefined8 *)0x0) {
      local_78 = local_80;
      free(local_80);
    }
    if (*(long *)(lVar29 + 0x28) == local_68) {
      FUN_0085cbfc(uVar13);
    }
  }
LAB_00475510:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


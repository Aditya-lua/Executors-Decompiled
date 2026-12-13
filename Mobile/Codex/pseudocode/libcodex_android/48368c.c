// function: FUN_0048368c
// address: 0x48368c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0048368c(undefined8 *param_1,long param_2,ulong param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  void *__s;
  ulong *puVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  void *__dest;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  void *__src;
  void *__s_00;
  ulong *puVar13;
  long lVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined **ppuStack_168;
  undefined8 uStack_160;
  undefined8 *puStack_158;
  void *pvStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  void *pvStack_138;
  long lStack_130;
  ulong uStack_128;
  byte bStack_120;
  long lStack_118;
  undefined1 *puStack_110;
  code *pcStack_108;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  undefined1 *puStack_50;
  undefined8 uStack_48;
  
  lVar9 = param_1[0xf7];
  if (param_3 < (ulong)(param_1[0xf8] - lVar9 >> 4)) {
    lVar14 = param_3 << 4;
    puVar7 = param_4;
    puVar8 = param_5;
    do {
      if (*(int *)(lVar9 + lVar14) == 1) {
        puVar6 = param_5;
        uVar3 = FUN_00462af4(*param_1,*(undefined8 *)(lVar9 + lVar14 + 8));
joined_r0x004836e4:
        if ((uVar3 & 1) == 0) {
          FUN_0046d2c8(param_2 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
          uStack_48 = FUN_00483754;
          puStack_50 = (undefined1 *)((long)register0x00000008 + -0x40);
          auVar16 = FUN_001f47d0("vector");
          uVar3 = auVar16._8_8_;
          puVar4 = auVar16._0_8_;
          pcStack_98 = FUN_00483768;
          __s_00 = (void *)puVar4[1];
          if ((ulong)(puVar4[2] - (long)__s_00 >> 4) < uVar3) {
            __src = (void *)*puVar4;
            lVar9 = (long)__s_00 - (long)__src >> 4;
            uVar15 = lVar9 + uVar3;
            if (uVar15 >> 0x3c != 0) {
              puStack_a0 = (undefined1 *)&puStack_50;
              FUN_00483894(puVar4);
LAB_00483890:
              FUN_00266a44();
              pcStack_a8 = FUN_00483894;
              puStack_b0 = (undefined1 *)&puStack_a0;
              auVar16 = FUN_001f47d0("vector");
              uStack_160 = auVar16._0_8_;
              pcStack_108 = FUN_004838a8;
              lVar9 = tpidr_el0;
              lStack_118 = *(long *)(lVar9 + 0x28);
              ppuStack_168 = &PTR_FUN_0086b7c8;
              pvStack_150 = (void *)0x0;
              puStack_158 = (undefined8 *)0x0;
              uStack_140 = 0;
              uStack_148 = 0;
              lStack_130 = 0;
              pvStack_138 = (void *)0x0;
              uStack_128 = 0;
              bStack_120 = 0x40;
              puStack_110 = (undefined1 *)&puStack_b0;
              if (puVar8 < (undefined8 *)puVar7[5]) {
                puStack_110 = (undefined1 *)&puStack_b0;
                do {
                  lVar14 = *(long *)(puVar7[4] + (long)puVar8 * 8);
                  iVar2 = *(int *)(lVar14 + 8);
                  if (lVar14 == 0 || iVar2 != DAT_00880eb8) {
                    if ((lVar14 == 0) || (iVar2 != DAT_00880f18)) {
                      if ((lVar14 != 0) &&
                         ((iVar2 == DAT_00880f68 && (*(int *)(lVar14 + 0x40) != 0)))) {
                        FUN_00483c28(&pvStack_150,lVar14 + 0x20);
                      }
                    }
                    else {
                      FUN_00483c28(&pvStack_150,lVar14 + 0x20);
                    }
                  }
                  else if (*(long *)(lVar14 + 0x28) != 0) {
                    puVar13 = *(ulong **)(lVar14 + 0x20);
                    puVar1 = puVar13 + *(long *)(lVar14 + 0x28);
                    do {
                      uVar15 = *puVar13;
                      uVar3 = uVar15 >> 0x20;
                      if ((ulong)(lStack_130 * 3) >> 2 <= uStack_128) {
                        if ((uStack_128 != 0) &&
                           (uVar11 = ((ulong)(uint)((int)uVar15 << 3) + 8 ^ uVar3) *
                                     -0x622015f714c7d297,
                           uVar11 = (uVar3 ^ uVar11 >> 0x2f ^ uVar11) * -0x622015f714c7d297,
                           uVar11 = (uVar11 ^ uVar11 >> 0x2f) * -0x6b622cb0470b6a63 >>
                                    ((ulong)bStack_120 & 0x3f),
                           (*(ulong *)((long)pvStack_138 + (uVar11 >> 3 & 0x1ffffffffffffff8)) >>
                            (uVar11 & 0x3f) & 1) != 0)) {
                          do {
                            if (*(ulong *)((long)pvStack_150 + uVar11 * 8) == uVar15)
                            goto LAB_00483aa4;
                            uVar11 = uVar11 + 1 & lStack_130 - 1U;
                          } while ((*(ulong *)((long)pvStack_138 +
                                              (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f)
                                   & 1) != 0);
                        }
                        FUN_004840f4(&pvStack_150);
                      }
LAB_00483aa4:
                      uVar11 = ((ulong)(uint)((int)uVar15 << 3) + 8 ^ uVar3) * -0x622015f714c7d297;
                      uVar3 = (uVar3 ^ uVar11 >> 0x2f ^ uVar11) * -0x622015f714c7d297;
                      uVar3 = (uVar3 ^ uVar3 >> 0x2f) * -0x6b622cb0470b6a63 >>
                              ((ulong)bStack_120 & 0x3f);
                      uVar11 = uVar3 >> 6;
                      uVar12 = 1L << (uVar3 & 0x3f);
                      uVar10 = *(ulong *)((long)pvStack_138 + uVar11 * 8);
                      if ((uVar12 & uVar10) != 0) {
                        do {
                          if (*(ulong *)((long)pvStack_150 + uVar3 * 8) == uVar15)
                          goto LAB_004839fc;
                          uVar3 = uVar3 + 1 & lStack_130 - 1U;
                          uVar11 = uVar3 >> 6;
                          uVar12 = 1L << (uVar3 & 0x3f);
                          uVar10 = *(ulong *)((long)pvStack_138 + uVar11 * 8);
                        } while ((uVar10 & uVar12) != 0);
                      }
                      *(ulong *)((long)pvStack_138 + uVar11 * 8) = uVar10 | uVar12;
                      *(ulong *)((long)pvStack_150 + uVar3 * 8) = uVar15;
                      uStack_128 = uStack_128 + 1;
LAB_004839fc:
                      puVar13 = puVar13 + 1;
                    } while (puVar13 != puVar1);
                  }
                  puVar8 = (undefined8 *)((long)puVar8 + 1);
                } while (puVar8 < (undefined8 *)puVar7[5]);
              }
              (**(code **)*puVar6)(puVar6,&ppuStack_168);
              if (puStack_158 == (undefined8 *)0x0) {
                ppuStack_168 = &PTR_FUN_0086b7c8;
                if (pvStack_150 != (void *)0x0) {
                  free(pvStack_150);
                  pvStack_150 = (void *)0x0;
                  free(pvStack_138);
                  uStack_148 = 0;
                  uStack_140 = 0;
                  pvStack_138 = (void *)0x0;
                  free((void *)0x0);
                  lStack_130 = 0;
                  bStack_120 = 0x40;
                }
                free(pvStack_138);
                if (*(long *)(lVar9 + 0x28) == lStack_118) {
                  return;
                }
              }
              else if (*(long *)(lVar9 + 0x28) == lStack_118) {
                uVar5 = FUN_0046d2c8((long)puVar6 + 0xc,
                                     "Local %s used in the repeat..until condition is undefined because continue statement on line %d jumps over it"
                                     ,*puStack_158,*(int *)(auVar16._8_8_ + 0xc) + 1);
                FUN_00483db0(&ppuStack_168);
                if (*(long *)(lVar9 + 0x28) == lStack_118) {
                  FUN_0085cbfc(uVar5);
                }
              }
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            uVar10 = puVar4[2] - (long)__src;
            uVar11 = (long)uVar10 >> 3;
            if (uVar11 <= uVar15) {
              uVar11 = uVar15;
            }
            if (0x7fffffffffffffef < uVar10) {
              uVar11 = 0xfffffffffffffff;
            }
            if (uVar11 == 0) {
              __dest = (void *)0x0;
              puStack_a0 = (undefined1 *)&puStack_50;
            }
            else {
              puStack_a0 = (undefined1 *)&puStack_50;
              if (uVar11 >> 0x3c != 0) goto LAB_00483890;
              puStack_a0 = (undefined1 *)&puStack_50;
              __dest = (void *)FUN_00860984(uVar11 << 4);
            }
            __s = (void *)((long)__dest + lVar9 * 0x10);
            memset(__s,0,uVar3 * 0x10);
            memcpy(__dest,__src,(long)__s_00 - (long)__src);
            *puVar4 = __dest;
            puVar4[1] = (void *)((long)__s + uVar3 * 0x10);
            puVar4[2] = (void *)((long)__dest + uVar11 * 0x10);
            if (__src != (void *)0x0) {
              free(__src);
              return;
            }
          }
          else {
            if (uVar3 != 0) {
              puStack_a0 = (undefined1 *)&puStack_50;
              memset(__s_00,0,uVar3 * 0x10);
              __s_00 = (void *)((long)__s_00 + uVar3 * 0x10);
            }
            puVar4[1] = __s_00;
          }
          return;
        }
      }
      else if (*(int *)(lVar9 + lVar14) == 0) {
        puVar6 = param_4;
        uVar3 = FUN_00462af4(*param_1,*(undefined8 *)(lVar9 + lVar14 + 8));
        goto joined_r0x004836e4;
      }
      lVar9 = param_1[0xf7];
      param_3 = param_3 + 1;
      lVar14 = lVar14 + 0x10;
    } while (param_3 < (ulong)(param_1[0xf8] - lVar9 >> 4));
  }
  return;
}


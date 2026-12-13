// function: FUN_005e3020
// address: 0x5e3020
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void * FUN_005e3020(long *param_1,long param_2,ulong param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  void *__dest;
  void *__s;
  void *extraout_x0;
  ulong *puVar8;
  bool bVar9;
  uint uVar10;
  uint uVar15;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  undefined8 uVar16;
  long lVar17;
  long *plVar18;
  uint *puVar19;
  uint *puVar20;
  uint uVar21;
  undefined8 *puVar22;
  ulong uVar23;
  undefined8 *puVar24;
  ulong *__ptr;
  void *pvVar25;
  undefined4 *puVar26;
  undefined8 *puVar27;
  ulong uVar28;
  size_t __n;
  undefined8 *puVar29;
  ulong *puVar30;
  ulong uVar31;
  undefined1 auVar32 [16];
  uint *puStack_f8;
  uint *puStack_f0;
  undefined8 *puStack_e8;
  uint *puStack_e0;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  long lStack_c8;
  undefined1 *puStack_c0;
  code *pcStack_b8;
  
  uVar23 = *(ulong *)(param_2 + 0x610);
  uVar11 = *(ulong *)(param_2 + 0x608);
  *param_1 = param_2;
  param_1[1] = 0;
  while (uVar11 <= uVar23) {
    plVar18 = (long *)(param_2 + 0x608);
    lVar17 = *(long *)(param_2 + 0x5e8);
    lVar12 = *(long *)(param_2 + 0x5f0) - lVar17;
    uVar11 = *(long *)(param_2 + 0x600) + uVar11;
    uVar31 = 0;
    if (lVar12 != 0) {
      uVar31 = (lVar12 >> 3) * 0x55 - 1;
    }
    if (uVar31 == uVar11) {
      FUN_005ec290(param_2 + 0x5e0);
      lVar17 = *(long *)(param_2 + 0x5e8);
      uVar11 = *plVar18 + *(long *)(param_2 + 0x600);
    }
    puVar22 = (undefined8 *)(*(long *)(lVar17 + (uVar11 / 0x55) * 8) + (uVar11 % 0x55) * 0x30);
    puVar22[3] = 0;
    puVar22[2] = 0;
    puVar22[5] = 0;
    puVar22[4] = 0;
    puVar22[1] = 0;
    *puVar22 = 0;
    param_2 = *param_1;
    *plVar18 = *plVar18 + 1;
    uVar11 = *(ulong *)(param_2 + 0x608);
  }
  uVar23 = *(long *)(param_2 + 0x600) + uVar23;
  puVar22 = (undefined8 *)
            (*(long *)(*(long *)(param_2 + 0x5e8) + (uVar23 / 0x55) * 8) + (uVar23 % 0x55) * 0x30);
  lVar12 = *(long *)(param_2 + 0x98) - *(long *)(param_2 + 0x90);
  uVar31 = (lVar12 >> 3) * -0x5555555555555555;
  pvVar25 = (void *)*puVar22;
  __s = (void *)puVar22[1];
  uVar11 = (long)__s - (long)pvVar25;
  uVar23 = uVar31 - uVar11;
  if (uVar31 < uVar11 || uVar23 == 0) {
LAB_005e31f0:
    lVar12 = *param_1;
    uVar16 = puVar22[3];
    param_1[1] = (long)puVar22;
    lVar17 = *(long *)(lVar12 + 0x610);
    puVar22[4] = uVar16;
    *(long *)(lVar12 + 0x610) = lVar17 + 1;
    return __s;
  }
  if (uVar23 <= (ulong)(puVar22[2] - (long)__s)) {
    lVar12 = (long)__s + uVar23;
    __s = memset(__s,0,uVar23);
    puVar22[1] = lVar12;
    goto LAB_005e31f0;
  }
  if (-1 < lVar12) {
    uVar28 = puVar22[2] - (long)pvVar25;
    uVar13 = uVar28 * 2;
    if (uVar13 <= uVar31) {
      uVar13 = uVar31;
    }
    if (0x3ffffffffffffffe < uVar28) {
      uVar13 = 0x7fffffffffffffff;
    }
    __dest = (void *)FUN_00860984(uVar13);
    memset((void *)((long)__dest + uVar11),0,uVar23);
    __s = memcpy(__dest,pvVar25,uVar11);
    *puVar22 = __dest;
    puVar22[1] = (void *)((long)__dest + uVar31);
    puVar22[2] = (long)__dest + uVar13;
    if (pvVar25 != (void *)0x0) {
      free(pvVar25);
      __s = extraout_x0;
    }
    goto LAB_005e31f0;
  }
  auVar32 = FUN_0024ab84(puVar22);
  uVar23 = auVar32._8_8_;
  puVar22 = auVar32._0_8_;
  pcStack_b8 = FUN_005e3230;
  lVar12 = tpidr_el0;
  lStack_c8 = *(long *)(lVar12 + 0x28);
  plVar18 = (long *)puVar22[1];
  puVar24 = (undefined8 *)*puVar22;
  __ptr = (ulong *)*plVar18;
  uVar11 = param_3 & 0xffffffff | (ulong)*(uint *)(puVar22[2] + 0x18) << 0x20;
  plVar18[1] = (long)__ptr;
  uStack_d0 = param_5;
  uStack_cc = param_4;
  if (__ptr < (ulong *)plVar18[2]) {
    puVar30 = __ptr + 1;
    *__ptr = uVar11;
    puStack_c0 = (undefined1 *)((long)register0x00000008 + -0x60);
  }
  else {
    uVar13 = plVar18[2] - (long)__ptr;
    uVar31 = (long)uVar13 >> 2;
    if (uVar31 < 2) {
      uVar31 = 1;
    }
    if (0x7ffffffffffffff7 < uVar13) {
      uVar31 = 0x1fffffffffffffff;
    }
    puStack_c0 = (undefined1 *)((long)register0x00000008 + -0x60);
    if (uVar31 >> 0x3d != 0) {
LAB_005e3924:
      if (*(long *)(lVar12 + 0x28) == lStack_c8) {
        FUN_00266a44();
code_r0x005e3938:
        if (*(long *)(lVar12 + 0x28) == lStack_c8) {
          FUN_005ecfd8();
        }
      }
      goto LAB_005e394c;
    }
    puStack_c0 = (undefined1 *)((long)register0x00000008 + -0x60);
    puVar8 = (ulong *)FUN_00860984(uVar31 * 8);
    *puVar8 = uVar11;
    puVar30 = puVar8 + 1;
    *plVar18 = (long)puVar8;
    plVar18[1] = (long)puVar30;
    plVar18[2] = (long)(puVar8 + uVar31);
    if (__ptr != (ulong *)0x0) {
      free(__ptr);
    }
  }
  lVar17 = puVar22[3];
  plVar18[1] = (long)puVar30;
  plVar18 = *(long **)(lVar17 + 8);
  puVar20 = (uint *)plVar18[3];
  puVar4 = (uint *)plVar18[4];
  if (puVar20 != puVar4) {
    do {
      puVar19 = puVar20 + 1;
      *(undefined1 *)(*plVar18 + (ulong)*puVar20) = 0;
      puVar20 = puVar19;
    } while (puVar19 != puVar4);
    puVar20 = (uint *)plVar18[3];
  }
  plVar14 = (long *)puVar22[1];
  plVar18[4] = (long)puVar20;
  plVar18 = plVar14 + 1;
  lVar17 = *plVar18;
  if (*plVar14 != lVar17) {
    uVar21 = auVar32._8_4_;
    uVar1 = uVar21 & 0xff;
    do {
      uVar5 = *(uint *)(lVar17 + -8);
      uVar2 = *(uint *)(lVar17 + -4);
      *plVar18 = lVar17 + -8;
      if ((uStack_cc <= uVar5) && (uVar5 < uStack_d0)) {
        if (((ulong)((long)(puVar24[0x16] - puVar24[0x15]) >> 2) <= (ulong)uVar5) ||
           (uVar5 = *(uint *)(puVar24[0x15] + (ulong)uVar5 * 4), uVar5 == 0xffffffff)) {
LAB_005e38ec:
          if (*(long *)(lVar12 + 0x28) == lStack_c8) {
            return (void *)0x1;
          }
          goto LAB_005e394c;
        }
        uVar7 = 2;
        if ((int)uVar1 <= (int)uVar2) {
          uVar7 = 4;
        }
        if (uVar2 == 0xfffffffe) {
          uVar7 = 1;
        }
        uVar11 = FUN_005ecc74(*(undefined8 *)(puVar22[3] + 8),uVar5,uVar7);
        if ((uVar11 & 1) == 0) goto LAB_005e3358;
        pvVar25 = (void *)0x1;
        uVar11 = FUN_00521fd4(*puVar24,1,*(undefined4 *)(puVar24 + 4));
        if ((uVar11 & 1) == 0) goto LAB_005e38d8;
        puVar26 = (undefined4 *)(puVar24[0x12] + (ulong)uVar5 * 0x18);
        if (uVar2 == 0xfffffffe) {
LAB_005e33f8:
          uVar11 = FUN_005fb648(puVar24,puVar26,uVar23 & 0xffffffff);
          if ((uVar11 & 1) != 0) goto LAB_005e38ec;
        }
        else {
          iVar6 = puVar26[2];
          if (iVar6 < 0x37) {
            if (iVar6 == 0x15) {
LAB_005e34a0:
              uVar5 = puVar26[3];
              uVar11 = (ulong)uVar5;
              uVar15 = uVar5 >> 8;
              if ((uVar5 & 0xff0000) == 0) {
LAB_005e34c4:
                if ((uVar15 & 0xff) <= (uVar21 & 0xff)) {
LAB_005e3574:
                  if ((int)uVar1 <= (int)uVar2) goto LAB_005e38ec;
                }
                goto LAB_005e340c;
              }
              if (iVar6 == 0x37) goto LAB_005e3550;
              if (iVar6 == 0x16) goto LAB_005e34bc;
            }
            else if (iVar6 == 0x16) {
              uVar11 = (ulong)(uint)puVar26[3];
LAB_005e34bc:
              uVar15 = (uint)(uVar11 >> 8);
              if ((uVar11 & 0xff0000) == 0) goto LAB_005e34c4;
            }
            goto LAB_005e33f8;
          }
          if (iVar6 != 0x37) {
            if (iVar6 == 0x57) goto LAB_005e34a0;
            goto LAB_005e33f8;
          }
          uVar11 = (ulong)(uint)puVar26[3];
LAB_005e3550:
          if ((uVar11 & 0xff000000) != 0) goto LAB_005e33f8;
          if ((uVar21 & 0xff) == ((uint)(uVar11 >> 8) & 0xff)) goto LAB_005e38ec;
          if (((uint)(uVar11 >> 0x10) & 0xff) <= (uVar21 & 0xff)) goto LAB_005e3574;
        }
LAB_005e340c:
        uVar11 = FUN_005fbab8(puVar24,puVar26,uVar23 & 0xffffffff);
        if ((uVar11 & 1) == 0) {
          iVar6 = puVar26[2];
          uVar5 = puVar26[3];
          uVar15 = iVar6 - 0x38;
          uVar10 = uVar5 >> 8 & 0xff;
          if (uVar15 < 0x15) {
            if ((1 << (ulong)(uVar15 & 0x1f) & 0x100029U) == 0) {
              if (uVar15 == 1) {
                if (uVar10 + 2 != uVar1) {
LAB_005e35c0:
                  uStack_d4 = uVar2;
                  goto LAB_005e35ec;
                }
              }
              else {
                if (uVar15 != 2) goto LAB_005e3518;
                if ((uVar10 + 2 != uVar1) &&
                   (((*(byte *)(puVar26 + 4) == 0 || (uVar1 < uVar10 + 3)) ||
                    ((uint)*(byte *)(puVar26 + 4) + uVar10 + 3 <= uVar1)))) goto LAB_005e35c0;
              }
            }
            else if (((uVar21 & 0xff) < (uVar5 >> 8 & 0xff)) || (uVar10 + 2 < uVar1))
            goto LAB_005e3520;
          }
          else {
LAB_005e3518:
            if (iVar6 != 0x16) {
LAB_005e3520:
              if (iVar6 < 0x3f) {
                if (iVar6 == 0x15) {
LAB_005e3594:
                  uVar5 = uVar5 >> 0x18;
                  if (uVar5 == 1) {
                    uStack_d4 = 0xffffffff;
                  }
                  else {
                    uStack_d4 = uVar10;
                    if (uVar5 != 0) {
                      uStack_d4 = (uVar5 + uVar10) - 2;
                    }
                  }
                }
                else {
                  uStack_d4 = uVar2;
                  if (iVar6 == 0x37) {
                    if (uVar5 >> 0x18 == 0) {
                      uVar2 = 0xffffffff;
                    }
                    uVar10 = uVar2;
                    goto LAB_005e380c;
                  }
                }
LAB_005e35ec:
                puVar29 = (undefined8 *)puVar22[1];
                puStack_f8 = &uStack_cc;
                puStack_e0 = &uStack_d4;
                puStack_f0 = &uStack_d0;
                puStack_e8 = puVar29;
                switch(iVar6) {
                case 3:
                  if ((puVar26[3] & 0xff000000) == 0) goto LAB_005e382c;
                  uVar7 = FUN_005780d4(puVar26[3],*puVar26);
                  FUN_005eced4(&puStack_f8,uVar7);
                  break;
                default:
                  goto LAB_005e382c;
                case 0x17:
                case 0x18:
                case 0x3b:
                case 0x3d:
                case 0x43:
                case 0x4c:
                  iVar6 = FUN_005780d4(puVar26[3],*puVar26);
                  if (((int)uStack_cc <= iVar6) && (iVar6 < (int)uStack_d0)) {
                    puVar3 = (undefined8 *)puVar29[1];
                    uVar16 = CONCAT44(uStack_d4,iVar6);
                    if (puVar3 < (undefined8 *)puVar29[2]) {
                      puVar27 = puVar3 + 1;
                      *puVar3 = uVar16;
                    }
                    else {
                      pvVar25 = (void *)*puVar29;
                      __n = (long)puVar3 - (long)pvVar25;
                      uVar11 = ((long)__n >> 3) + 1;
                      if (uVar11 >> 0x3d != 0) goto code_r0x005e3938;
                      uVar13 = (long)puVar29[2] - (long)pvVar25;
                      uVar31 = (long)uVar13 >> 2;
                      if (uVar31 <= uVar11) {
                        uVar31 = uVar11;
                      }
                      if (0x7ffffffffffffff7 < uVar13) {
                        uVar31 = 0x1fffffffffffffff;
                      }
                      if (uVar31 >> 0x3d != 0) goto LAB_005e3924;
                      lVar17 = FUN_00860984();
                      puVar3 = (undefined8 *)(lVar17 + __n);
                      puVar27 = puVar3 + 1;
                      *puVar3 = uVar16;
                      memcpy(puVar3 + -((long)__n >> 3),pvVar25,__n);
                      *puVar29 = puVar3 + -((long)__n >> 3);
                      puVar29[1] = puVar27;
                      puVar29[2] = lVar17 + uVar31 * 8;
                      if (pvVar25 != (void *)0x0) {
                        free(pvVar25);
                      }
                    }
                    puVar29[1] = puVar27;
                  }
                  break;
                case 0x3c:
                case 0x44:
                case 0x49:
                case 0x4a:
                case 0x4b:
                case 0x59:
                case 0x5c:
                  uVar5 = FUN_005780d4(puVar26[3],*puVar26);
                  if ((int)uVar5 < 0) {
                    bVar9 = false;
                    lVar17 = 0;
joined_r0x005e37b0:
                    if (((int)uStack_cc <= (int)uVar5) && ((int)uVar5 < (int)uStack_d0)) {
                      if (bVar9) {
code_r0x005e37dc:
                        uVar11 = func_0x005ece58(*(undefined4 *)(lVar17 + 8),
                                                 *(undefined4 *)(lVar17 + 0xc),uVar2);
                      }
                      else {
                        uVar11 = (ulong)uStack_d4;
                      }
                      FUN_005ecb98(puVar22[1],(ulong)uVar5 | uVar11 << 0x20);
                    }
                  }
                  else {
                    lVar17 = FUN_005cb1d8(puVar24,(ulong)uVar5);
                    if (((lVar17 == 0) ||
                        ((*(int *)(lVar17 + 8) != 0x57 && (*(int *)(lVar17 + 8) != 0x15)))) ||
                       (*(uint *)(lVar17 + 4) != uVar5)) {
                      bVar9 = false;
                      goto joined_r0x005e37b0;
                    }
                    uVar11 = FUN_005fbab8(puVar24,lVar17,uVar23 & 0xffffffff);
                    if ((uVar11 & 1) == 0) {
                      if (*(uint *)(lVar17 + 0xc) >> 0x18 != 0) {
                        bVar9 = true;
                        goto joined_r0x005e37b0;
                      }
                      if ((((*(uint *)(lVar17 + 0xc) >> 8 & 0xff) <= (uVar21 & 0xff)) ||
                          ((int)uVar5 < (int)uStack_cc)) || ((int)uStack_d0 <= (int)uVar5))
                      goto LAB_005e3868;
                      goto code_r0x005e37dc;
                    }
                  }
                  goto LAB_005e3868;
                }
              }
              else {
                if (iVar6 != 0x3f) {
                  uStack_d4 = uVar2;
                  if (iVar6 != 0x57) goto LAB_005e35ec;
                  goto LAB_005e3594;
                }
                uVar2 = uVar5 >> 0x10 & 0xff;
                if (uVar2 == 1) {
                  uVar10 = 0xffffffff;
                }
                else if (uVar2 != 0) {
                  uVar10 = (uVar10 + (uVar5 >> 0x10 & 0xff)) - 2;
                }
LAB_005e380c:
                puStack_e8 = (undefined8 *)puVar22[1];
                uStack_d4 = uVar10;
LAB_005e382c:
                puStack_e0 = &uStack_d4;
                puStack_f0 = &uStack_d0;
                puStack_f8 = &uStack_cc;
                uVar11 = FUN_007e21dc();
                if ((((uVar11 & 1) != 0) || (uVar11 = FUN_007e21fc(puVar26[2]), (uVar11 & 1) != 0))
                   || (puVar26[2] - 0x38 < 3)) {
                  uVar7 = FUN_005780d4(puVar26[3],*puVar26);
                  FUN_005eced4(&puStack_f8,uVar7);
                }
LAB_005e3868:
                uVar2 = puVar26[1];
                if ((uStack_cc <= uVar2) && (uVar2 < uStack_d0)) {
                  FUN_005ecb98(puVar22[1],CONCAT44(uStack_d4,uVar2));
                }
              }
            }
          }
        }
      }
LAB_005e3358:
      plVar18 = (long *)puVar22[1] + 1;
      lVar17 = *plVar18;
    } while (*(long *)puVar22[1] != lVar17);
  }
  pvVar25 = (void *)0x0;
LAB_005e38d8:
  if (*(long *)(lVar12 + 0x28) == lStack_c8) {
    return pvVar25;
  }
LAB_005e394c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


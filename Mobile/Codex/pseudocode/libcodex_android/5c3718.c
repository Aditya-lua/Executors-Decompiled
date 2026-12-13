// function: FUN_005c3718
// address: 0x5c3718
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005c3718(long param_1)

{
  uint uVar1;
  ulong uVar2;
  uint *puVar3;
  long lVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  ulong uVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  void *pvVar12;
  void *pvVar13;
  ulong uVar14;
  ulong uVar15;
  byte *pbVar16;
  undefined4 *puVar17;
  long lVar18;
  undefined4 *puVar19;
  ulong uVar20;
  long lVar21;
  undefined8 *puVar22;
  uint *puVar23;
  int iVar24;
  byte *pbVar25;
  undefined8 *puVar26;
  int iVar27;
  uint *puVar28;
  undefined8 *puVar29;
  ulong uVar30;
  undefined8 *unaff_x22;
  undefined8 *puVar31;
  ulong uVar32;
  ulong __n;
  size_t sVar33;
  ulong local_a0;
  int local_78;
  undefined1 uStack_71;
  int *local_70;
  long local_68;
  
  uVar8 = tpidr_el0;
  local_68 = *(long *)(uVar8 + 0x28);
  uVar20 = *(ulong *)(*(long *)(param_1 + 0x10) + 0x68);
  uVar32 = *(ulong *)(*(long *)(param_1 + 0x10) + 0x70);
  __n = (long)(uVar32 - uVar20) >> 2;
  FUN_00443ab8(param_1 + 0xa8,__n,&DAT_00174c4c);
  uVar15 = __n + 1;
  puVar29 = (undefined8 *)(param_1 + 0xc0);
  pvVar12 = (void *)*puVar29;
  uVar14 = *(ulong *)(param_1 + 0xd0);
  uVar30 = uVar8;
  if (uVar14 - (long)pvVar12 < uVar15) {
    if (pvVar12 != (void *)0x0) {
      *(void **)(param_1 + 200) = pvVar12;
      free(pvVar12);
      uVar14 = 0;
      *puVar29 = 0;
      *(undefined8 *)(param_1 + 200) = 0;
      *(undefined8 *)(param_1 + 0xd0) = 0;
    }
    if ((long)__n < -1) goto LAB_005c4434;
    uVar2 = uVar14 * 2;
    if (uVar14 * 2 <= uVar15) {
      uVar2 = uVar15;
    }
    if (0x3ffffffffffffffe < uVar14) {
      uVar2 = 0x7fffffffffffffff;
    }
    unaff_x22 = (undefined8 *)FUN_00860984(uVar2);
    *(undefined8 **)(param_1 + 0xc0) = unaff_x22;
    *(ulong *)(param_1 + 0xd0) = (long)unaff_x22 + uVar2;
    memset(unaff_x22,0,__n + 1);
    lVar21 = (long)unaff_x22 + uVar15;
  }
  else {
    uVar14 = *(long *)(param_1 + 200) - (long)pvVar12;
    sVar33 = uVar14;
    if (uVar15 <= uVar14) {
      sVar33 = uVar15;
    }
    if (sVar33 != 0) {
      memset(pvVar12,0,sVar33);
    }
    sVar33 = uVar15 - uVar14;
    if (uVar15 < uVar14 || sVar33 == 0) {
      lVar21 = *(long *)(param_1 + 0xc0) + uVar15;
    }
    else {
      unaff_x22 = *(undefined8 **)(param_1 + 200);
      memset(unaff_x22,0,sVar33);
      lVar21 = (long)unaff_x22 + sVar33;
    }
  }
  *(long *)(param_1 + 200) = lVar21;
  uVar15 = *(ulong *)(param_1 + 0x4b8);
  pvVar12 = *(void **)(param_1 + 0x4a8);
  if (uVar15 - (long)pvVar12 < __n) {
    puVar29 = (undefined8 *)(param_1 + 0x4a8);
    if (pvVar12 != (void *)0x0) {
      *(void **)(param_1 + 0x4b0) = pvVar12;
      free(pvVar12);
      uVar15 = 0;
      *puVar29 = 0;
      *(undefined8 *)(param_1 + 0x4b0) = 0;
      *(undefined8 *)(param_1 + 0x4b8) = 0;
    }
    if ((long)__n < 0) goto LAB_005c4434;
    uVar14 = uVar15 * 2;
    if (uVar15 * 2 <= __n) {
      uVar14 = __n;
    }
    if (0x3ffffffffffffffe < uVar15) {
      uVar14 = 0x7fffffffffffffff;
    }
    pvVar12 = (void *)FUN_00860984(uVar14);
    *(void **)(param_1 + 0x4a8) = pvVar12;
    *(ulong *)(param_1 + 0x4b8) = (long)pvVar12 + uVar14;
    memset(pvVar12,0,__n);
    lVar21 = (long)pvVar12 + __n;
  }
  else {
    uVar15 = *(long *)(param_1 + 0x4b0) - (long)pvVar12;
    sVar33 = uVar15;
    if (__n <= uVar15) {
      sVar33 = __n;
    }
    if (sVar33 != 0) {
      memset(pvVar12,0,sVar33);
    }
    sVar33 = __n - uVar15;
    if (__n < uVar15 || sVar33 == 0) {
      lVar21 = *(long *)(param_1 + 0x4a8) + __n;
    }
    else {
      pvVar12 = *(void **)(param_1 + 0x4b0);
      memset(pvVar12,0,sVar33);
      lVar21 = (long)pvVar12 + sVar33;
    }
  }
  *(long *)(param_1 + 0x4b0) = lVar21;
  puVar22 = (undefined8 *)(param_1 + 0xd8);
  puVar31 = (undefined8 *)(param_1 + 0x90);
  pvVar12 = (void *)*puVar31;
  *(undefined8 *)(param_1 + 0xe0) = *puVar22;
  local_a0 = uVar8;
  if ((ulong)((*(long *)(param_1 + 0xa0) - (long)pvVar12 >> 3) * -0x5555555555555555) < __n) {
    unaff_x22 = puVar31;
    if (0xaaaaaaaaaaaaaaa < __n) goto LAB_005c444c;
    sVar33 = *(long *)(param_1 + 0x98) - (long)pvVar12;
    pvVar13 = (void *)FUN_00860984(__n * 0x18);
    memcpy(pvVar13,pvVar12,sVar33);
    *(void **)(param_1 + 0x90) = pvVar13;
    *(size_t *)(param_1 + 0x98) = (long)pvVar13 + sVar33;
    *(void **)(param_1 + 0xa0) = (void *)((long)pvVar13 + __n * 0x18);
    uVar30 = uVar32;
    if (pvVar12 != (void *)0x0) {
      free(pvVar12);
    }
  }
  pbVar16 = *(byte **)(param_1 + 0x10);
  puVar29 = (undefined8 *)(ulong)*pbVar16;
  if (puVar29 < (undefined8 *)0x2) {
    puVar29 = (undefined8 *)0x1;
  }
  lVar21 = *(long *)(pbVar16 + 0xe8);
  lVar4 = *(long *)(pbVar16 + 0xf0);
  puVar26 = (undefined8 *)(ulong)pbVar16[1];
  if ((undefined8 *)(ulong)pbVar16[1] <= puVar29) {
    puVar26 = puVar29;
  }
  puVar29 = puVar26;
  if (lVar21 != lVar4) {
    uVar15 = (lVar4 - lVar21) - 0x28;
    if (uVar15 < 0x28) {
      lVar18 = lVar21;
    }
    else {
      uVar15 = uVar15 / 0x28 + 1;
      uVar14 = uVar15 & 0xffffffffffffffe;
      lVar18 = lVar21 + (uVar15 & 0xffffffffffffffe) * 0x28;
      pbVar25 = (byte *)(lVar21 + 0x48);
      do {
        if (puVar29 <= (undefined8 *)((ulong)pbVar25[-0x28] + 1)) {
          puVar29 = (undefined8 *)((ulong)pbVar25[-0x28] + 1);
        }
        if (puVar26 <= (undefined8 *)((ulong)*pbVar25 + 1)) {
          puVar26 = (undefined8 *)((ulong)*pbVar25 + 1);
        }
        uVar14 = uVar14 - 2;
        pbVar25 = pbVar25 + 0x50;
      } while (uVar14 != 0);
      if (puVar29 <= puVar26) {
        puVar29 = puVar26;
      }
      if (uVar15 == (uVar15 & 0xffffffffffffffe)) goto LAB_005c3a88;
    }
    do {
      pbVar25 = (byte *)(lVar18 + 0x20);
      lVar18 = lVar18 + 0x28;
      if (puVar29 <= (undefined8 *)((ulong)*pbVar25 + 1)) {
        puVar29 = (undefined8 *)((ulong)*pbVar25 + 1);
      }
    } while (lVar18 != lVar4);
  }
LAB_005c3a88:
  lVar21 = *(long *)(pbVar16 + 0x50);
  lVar4 = *(long *)(pbVar16 + 0x58);
  unaff_x22 = puVar29;
  if (lVar21 != lVar4) {
    uVar15 = (lVar4 - lVar21) - 0xc;
    if (uVar15 < 0xc) {
      lVar18 = lVar21;
    }
    else {
      uVar15 = uVar15 / 0xc + 1;
      uVar14 = uVar15 & 0x3ffffffffffffffe;
      lVar18 = lVar21 + (uVar15 & 0x3ffffffffffffffe) * 0xc;
      pbVar16 = (byte *)(lVar21 + 0xd);
      do {
        if (unaff_x22 <= (undefined8 *)((ulong)pbVar16[-0xc] + 1)) {
          unaff_x22 = (undefined8 *)((ulong)pbVar16[-0xc] + 1);
        }
        if (puVar29 <= (undefined8 *)((ulong)*pbVar16 + 1)) {
          puVar29 = (undefined8 *)((ulong)*pbVar16 + 1);
        }
        uVar14 = uVar14 - 2;
        pbVar16 = pbVar16 + 0x18;
      } while (uVar14 != 0);
      if (unaff_x22 <= puVar29) {
        unaff_x22 = puVar29;
      }
      if (uVar15 == (uVar15 & 0x3ffffffffffffffe)) goto LAB_005c3b2c;
    }
    do {
      pbVar16 = (byte *)(lVar18 + 1);
      lVar18 = lVar18 + 0xc;
      if (unaff_x22 <= (undefined8 *)((ulong)*pbVar16 + 1)) {
        unaff_x22 = (undefined8 *)((ulong)*pbVar16 + 1);
      }
    } while (lVar18 != lVar4);
  }
LAB_005c3b2c:
  if (uVar32 != uVar20) {
    uVar15 = 0;
    do {
      uVar7 = *(uint *)(*(long *)(*(long *)(param_1 + 0x10) + 0x68) + uVar15 * 4);
      puVar29 = (undefined8 *)(ulong)uVar7;
      uVar11 = uVar7 & 0xff;
      uVar30 = (ulong)uVar11;
      if (0x5e < uVar11) break;
      iVar10 = FUN_00266610(uVar7 & 0xff);
      bVar9 = iVar10 == 2;
      iVar27 = (int)uVar15;
      if ((!bVar9) || (__n <= iVar27 + 1)) {
        iVar24 = 0;
      }
      else {
        iVar24 = *(int *)(*(long *)(*(long *)(param_1 + 0x10) + 0x68) + (ulong)(iVar27 + 1) * 4);
      }
      pvVar12 = *(void **)(param_1 + 0x90);
      piVar5 = *(int **)(param_1 + 0x98);
      uVar1 = iVar10 + iVar27;
      sVar33 = (long)piVar5 - (long)pvVar12;
      lVar21 = ((long)sVar33 >> 3) * -0x5555555555555555;
      *(int *)(*(long *)(param_1 + 0xa8) + uVar15 * 4) = (int)lVar21;
      if (piVar5 < *(int **)(param_1 + 0xa0)) {
        *piVar5 = iVar27;
        piVar5[1] = uVar1;
        piVar5[2] = uVar11;
        piVar5[3] = uVar7;
        piVar5[4] = iVar24;
        *(bool *)(piVar5 + 5) = bVar9;
        *(int **)(param_1 + 0x98) = piVar5 + 6;
      }
      else {
        uVar15 = lVar21 + 1;
        if (0xaaaaaaaaaaaaaaa < uVar15) goto LAB_005c43fc;
        lVar21 = (long)*(int **)(param_1 + 0xa0) - (long)pvVar12 >> 3;
        uVar20 = lVar21 * 0x5555555555555556;
        if (uVar20 <= uVar15) {
          uVar20 = uVar15;
        }
        if (0x555555555555554 < (ulong)(lVar21 * -0x5555555555555555)) {
          uVar20 = 0xaaaaaaaaaaaaaaa;
        }
        if (0xaaaaaaaaaaaaaaa < uVar20) goto LAB_005c43a4;
        pvVar13 = (void *)FUN_00860984(uVar20 * 0x18);
        piVar5 = (int *)((long)pvVar13 + sVar33);
        piVar5[2] = uVar7 & 0xff;
        piVar5[3] = uVar7;
        *piVar5 = iVar27;
        piVar5[1] = uVar1;
        piVar5[4] = iVar24;
        *(bool *)(piVar5 + 5) = bVar9;
        memcpy(pvVar13,pvVar12,sVar33);
        *(void **)(param_1 + 0x90) = pvVar13;
        *(int **)(param_1 + 0x98) = piVar5 + 6;
        *(void **)(param_1 + 0xa0) = (void *)((long)pvVar13 + uVar20 * 0x18);
        if (pvVar12 != (void *)0x0) {
          free(pvVar12);
        }
        uVar30 = (ulong)(uVar7 & 0xff);
        *(int **)(param_1 + 0x98) = piVar5 + 6;
      }
      uVar11 = (uVar7 & 0xff) - 2;
      if (uVar11 < 0x59) {
                    /* WARNING: Could not recover jumptable at 0x005c3d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(&UNK_005c3b44 + (ulong)(byte)"vvvv{vvvvvv"[uVar11] * 4))();
        return;
      }
      uVar15 = (ulong)uVar1;
    } while (uVar1 < __n);
  }
  puVar29 = *(undefined8 **)(param_1 + 0x90);
  puVar26 = *(undefined8 **)(param_1 + 0x98);
  if ((undefined8 *)0xff < unaff_x22) {
    unaff_x22 = (undefined8 *)0x100;
  }
  *(undefined8 **)(param_1 + 0x88) = unaff_x22;
  if (puVar29 != puVar26) {
    uVar30 = 1;
    do {
      iVar10 = *(int *)(puVar29 + 1);
      if (iVar10 == 0x40) {
        if (-1 < *(short *)((long)puVar29 + 0xe)) {
          local_70 = &local_78;
          local_78 = (int)*(short *)((long)puVar29 + 0xe);
          lVar21 = FUN_005f3920(param_1 + 0x2c0,&local_78,&DAT_0015a82d,&local_70,&uStack_71);
          *(int *)(lVar21 + 0x14) = *(int *)(lVar21 + 0x14) + 1;
          iVar10 = *(int *)(puVar29 + 1);
          goto LAB_005c3f8c;
        }
        iVar10 = 0x40;
LAB_005c4098:
        uVar15 = FUN_007e21dc(iVar10);
        if ((((uVar15 & 1) != 0) ||
            (uVar15 = FUN_007e21fc(*(undefined4 *)(puVar29 + 1)), (uVar15 & 1) != 0)) ||
           ((*(int *)(puVar29 + 1) == 3 && (*(char *)((long)puVar29 + 0xf) != '\0'))))
        goto LAB_005c3fa4;
      }
      else {
LAB_005c3f8c:
        if (((0x21 < iVar10 - 0x38U) ||
            ((1L << ((ulong)(iVar10 - 0x38U) & 0x3f) & 0x2001e183fU) == 0)) && (1 < iVar10 - 0x17U))
        goto LAB_005c4098;
LAB_005c3fa4:
        uVar11 = FUN_005780d4(*(undefined4 *)((long)puVar29 + 0xc),*(undefined4 *)puVar29);
        if (-1 < (int)uVar11) {
          lVar21 = *(long *)(param_1 + 0xc0);
          uVar15 = (ulong)uVar11;
          unaff_x22 = (undefined8 *)(ulong)uVar11;
          if ((uVar15 < (ulong)(*(long *)(param_1 + 200) - lVar21)) &&
             (*(char *)(lVar21 + uVar15) == '\0')) {
            *(undefined1 *)(lVar21 + uVar15) = 1;
            puVar3 = *(uint **)(param_1 + 0xe0);
            if (*(uint **)(param_1 + 0xe8) <= puVar3) {
              pvVar12 = (void *)*puVar22;
              sVar33 = (long)puVar3 - (long)pvVar12;
              uVar15 = ((long)sVar33 >> 2) + 1;
              if (uVar15 >> 0x3e == 0) {
                uVar32 = (long)*(uint **)(param_1 + 0xe8) - (long)pvVar12;
                uVar20 = (long)uVar32 >> 1;
                if (uVar20 <= uVar15) {
                  uVar20 = uVar15;
                }
                if (0x7ffffffffffffffb < uVar32) {
                  uVar20 = 0x3fffffffffffffff;
                }
                if (uVar20 >> 0x3e == 0) {
                  lVar21 = FUN_00860984(uVar20 * 4);
                  puVar3 = (uint *)(lVar21 + sVar33);
                  *puVar3 = uVar11;
                  memcpy(puVar3 + -((long)sVar33 >> 2),pvVar12,sVar33);
                  *(uint **)(param_1 + 0xd8) = puVar3 + -((long)sVar33 >> 2);
                  *(uint **)(param_1 + 0xe0) = puVar3 + 1;
                  *(ulong *)(param_1 + 0xe8) = lVar21 + uVar20 * 4;
                  if (pvVar12 != (void *)0x0) {
                    free(pvVar12);
                  }
                  *(uint **)(param_1 + 0xe0) = puVar3 + 1;
                  puVar17 = *(undefined4 **)(param_1 + 0xf8);
                  puVar19 = *(undefined4 **)(param_1 + 0x100);
                  if (puVar19 <= puVar17) goto LAB_005c3fe0;
                  goto LAB_005c3f24;
                }
                goto LAB_005c43a4;
              }
              goto LAB_005c4418;
            }
            *puVar3 = uVar11;
            *(uint **)(param_1 + 0xe0) = puVar3 + 1;
            puVar17 = *(undefined4 **)(param_1 + 0xf8);
            puVar19 = *(undefined4 **)(param_1 + 0x100);
            if (puVar17 < puVar19) goto LAB_005c3f24;
LAB_005c3fe0:
            pvVar12 = *(void **)(param_1 + 0xf0);
            sVar33 = (long)puVar17 - (long)pvVar12;
            uVar15 = ((long)sVar33 >> 3) + 1;
            if (uVar15 >> 0x3d != 0) goto LAB_005c43bc;
            uVar20 = (long)puVar19 - (long)pvVar12 >> 2;
            if (uVar20 <= uVar15) {
              uVar20 = uVar15;
            }
            if (0x7ffffffffffffff7 < (ulong)((long)puVar19 - (long)pvVar12)) {
              uVar20 = 0x1fffffffffffffff;
            }
            if (uVar20 >> 0x3d != 0) goto LAB_005c43a4;
            lVar21 = FUN_00860984(uVar20 * 8);
            puVar17 = (undefined4 *)(lVar21 + sVar33);
            *puVar17 = *(undefined4 *)puVar29;
            puVar17[1] = uVar11;
            puVar19 = puVar17 + 2;
            memcpy(puVar17 + ((long)sVar33 >> 3) * -2,pvVar12,sVar33);
            *(undefined4 **)(param_1 + 0xf0) = puVar17 + ((long)sVar33 >> 3) * -2;
            *(undefined4 **)(param_1 + 0xf8) = puVar19;
            *(ulong *)(param_1 + 0x100) = lVar21 + uVar20 * 8;
            if (pvVar12 != (void *)0x0) {
              free(pvVar12);
            }
          }
          else {
            puVar17 = *(undefined4 **)(param_1 + 0xf8);
            puVar19 = *(undefined4 **)(param_1 + 0x100);
            if (puVar19 <= puVar17) goto LAB_005c3fe0;
LAB_005c3f24:
            puVar19 = puVar17 + 2;
            *puVar17 = *(undefined4 *)puVar29;
            puVar17[1] = uVar11;
          }
          *(undefined4 **)(param_1 + 0xf8) = puVar19;
        }
      }
      puVar29 = puVar29 + 3;
    } while (puVar29 != puVar26);
  }
  puVar6 = *(uint **)(param_1 + 0xf8);
  for (puVar3 = *(uint **)(param_1 + 0xf0); puVar3 != puVar6; puVar3 = puVar3 + 2) {
    uVar11 = *puVar3;
    if (puVar3[1] <= uVar11) {
      puVar23 = *(uint **)(param_1 + 0x110);
      if (puVar23 < *(uint **)(param_1 + 0x118)) {
        *puVar23 = puVar3[1];
        puVar28 = puVar23 + 2;
        puVar23[1] = *puVar3;
      }
      else {
        puVar29 = *(undefined8 **)(param_1 + 0x108);
        unaff_x22 = (undefined8 *)((long)puVar23 - (long)puVar29);
        uVar15 = ((long)unaff_x22 >> 3) + 1;
        if (uVar15 >> 0x3d != 0) goto LAB_005c43dc;
        uVar30 = (long)*(uint **)(param_1 + 0x118) - (long)puVar29;
        uVar20 = (long)uVar30 >> 2;
        if ((ulong)((long)uVar30 >> 2) <= uVar15) {
          uVar20 = uVar15;
        }
        if (0x7ffffffffffffff7 < uVar30) {
          uVar20 = 0x1fffffffffffffff;
        }
        if (uVar20 >> 0x3d != 0) goto LAB_005c43a4;
        lVar21 = FUN_00860984(uVar20 * 8);
        puVar23 = (uint *)(lVar21 + (long)unaff_x22);
        *puVar23 = puVar3[1];
        puVar23[1] = uVar11;
        puVar28 = puVar23 + 2;
        memcpy(puVar23 + ((long)unaff_x22 >> 3) * -2,puVar29,(size_t)unaff_x22);
        *(uint **)(param_1 + 0x108) = puVar23 + ((long)unaff_x22 >> 3) * -2;
        *(uint **)(param_1 + 0x110) = puVar28;
        *(ulong *)(param_1 + 0x118) = lVar21 + uVar20 * 8;
        if (puVar29 != (undefined8 *)0x0) {
          free(puVar29);
        }
      }
      *(uint **)(param_1 + 0x110) = puVar28;
    }
  }
  lVar4 = *(long *)(param_1 + 0x108);
  lVar18 = *(long *)(param_1 + 0x110);
  local_70 = (int *)((ulong)local_70 & 0xffffffffffffff00);
  lVar21 = 0;
  if (lVar18 != lVar4) {
    lVar21 = LZCOUNT(lVar18 - lVar4 >> 3) * -2 + 0x7e;
  }
  FUN_005e52ec(lVar4,lVar18,&local_70,lVar21,1);
  puVar3 = *(uint **)(param_1 + 0x108);
  puVar6 = *(uint **)(param_1 + 0x110);
  if (puVar3 == puVar6) {
    uVar20 = (long)puVar6 - (long)puVar3 >> 3;
    uVar15 = 0;
LAB_005c4364:
    if (uVar15 < uVar20) {
      *(uint **)(param_1 + 0x110) = puVar3 + uVar15 * 2;
    }
  }
  else {
    uVar15 = 0;
    puVar23 = puVar3;
    do {
      while (uVar11 = *puVar23, uVar15 != 0) {
        puVar28 = puVar3 + uVar15 * 2;
        uVar7 = puVar28[-1];
        if (uVar7 < uVar11) {
          uVar15 = uVar15 + 1;
          *puVar28 = uVar11;
          puVar28[1] = puVar23[1];
        }
        else {
          if (uVar7 <= puVar23[1]) {
            uVar7 = puVar23[1];
          }
          puVar28[-1] = uVar7;
        }
        puVar23 = puVar23 + 2;
        if (puVar23 == puVar6) goto LAB_005c4338;
      }
      uVar15 = 1;
      *puVar3 = uVar11;
      puVar3[1] = puVar23[1];
      puVar23 = puVar23 + 2;
    } while (puVar23 != puVar6);
LAB_005c4338:
    uVar20 = (long)puVar6 - (long)puVar3 >> 3;
    if (uVar15 < uVar20 || uVar15 - uVar20 == 0) goto LAB_005c4364;
    FUN_005e64d8(param_1 + 0x108,uVar15 - uVar20);
  }
  if (*(long *)(uVar8 + 0x28) == local_68) {
    return;
  }
LAB_005c4468:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_005c43a4:
  if (*(long *)(uVar8 + 0x28) != local_68) goto LAB_005c4468;
  FUN_00266a44();
LAB_005c43bc:
  if (*(long *)(uVar8 + 0x28) != local_68) goto LAB_005c4468;
  FUN_00466ae0(param_1 + 0xf0);
LAB_005c43dc:
  if (*(long *)(uVar8 + 0x28) != local_68) goto LAB_005c4468;
  FUN_00466ae0(param_1 + 0x108);
LAB_005c43fc:
  if (*(long *)(uVar8 + 0x28) != local_68) goto LAB_005c4468;
  FUN_005e4668(puVar31);
LAB_005c4418:
  if (*(long *)(uVar8 + 0x28) != local_68) goto LAB_005c4468;
  FUN_00306218(puVar22);
LAB_005c4434:
  if (*(long *)(uVar30 + 0x28) != local_68) goto LAB_005c4468;
  FUN_0024ab84(puVar29);
LAB_005c444c:
  if (*(long *)(local_a0 + 0x28) == local_68) {
    FUN_005e4668(unaff_x22);
  }
  goto LAB_005c4468;
}


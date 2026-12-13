// function: FUN_004666e4
// address: 0x4666e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_004666e4(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  long *plVar6;
  void *pvVar7;
  size_t __n;
  undefined8 *puVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  byte *__ptr;
  undefined4 *puVar21;
  char *__s;
  undefined4 *puVar22;
  undefined4 *puVar23;
  byte *pbVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  long lStack_1b0;
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a0;
  long lStack_198;
  long *plStack_190;
  long lStack_188;
  undefined1 *puStack_180;
  code *pcStack_178;
  undefined1 *puStack_130;
  code *pcStack_128;
  undefined1 *puStack_120;
  code *pcStack_118;
  undefined1 *puStack_110;
  code *pcStack_108;
  undefined1 *puStack_100;
  code *pcStack_f8;
  undefined1 *puStack_f0;
  code *pcStack_e8;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  undefined1 *puStack_30;
  code *pcStack_28;
  undefined1 *puStack_20;
  undefined8 uStack_18;
  
  FUN_001f47d0("vector");
  uStack_18 = FUN_004666f8;
  puStack_20 = (undefined1 *)((long)register0x00000008 + -0x10);
  FUN_001f47d0("vector");
  pcStack_28 = FUN_0046670c;
  puStack_30 = (undefined1 *)&puStack_20;
  auVar27 = FUN_001f47d0("vector");
  puVar22 = auVar27._8_8_;
  plVar6 = auVar27._0_8_;
  pcStack_68 = FUN_00466720;
  lVar9 = plVar6[1] - *plVar6 >> 3;
  uVar1 = lVar9 * 0x6db6db6db6db6db7 + 1;
  if (uVar1 < 0x492492492492493) {
    lVar17 = plVar6[2] - *plVar6 >> 3;
    uVar18 = lVar17 * -0x2492492492492492;
    if (uVar18 <= uVar1) {
      uVar18 = uVar1;
    }
    if (0x249249249249248 < (ulong)(lVar17 * 0x6db6db6db6db6db7)) {
      uVar18 = 0x492492492492492;
    }
    if (uVar18 == 0) {
      lVar17 = 0;
      puStack_70 = (undefined1 *)&puStack_30;
LAB_004667cc:
      uVar26 = *(undefined8 *)(puVar22 + 4);
      uVar25 = *(undefined8 *)(puVar22 + 2);
      *(undefined8 *)(puVar22 + 2) = 0;
      *(undefined8 *)(puVar22 + 4) = 0;
      puVar13 = (undefined4 *)(lVar17 + lVar9 * 8);
      uVar19 = *(undefined8 *)(puVar22 + 6);
      uVar20 = *(undefined8 *)(puVar22 + 0xc);
      uVar3 = *puVar22;
      *(undefined8 *)(puVar13 + 4) = uVar26;
      *(undefined8 *)(puVar13 + 2) = uVar25;
      uVar26 = *(undefined8 *)(puVar22 + 10);
      uVar25 = *(undefined8 *)(puVar22 + 8);
      *(undefined8 *)(puVar22 + 6) = 0;
      *(undefined8 *)(puVar22 + 8) = 0;
      *(undefined8 *)(puVar22 + 10) = 0;
      *(undefined8 *)(puVar22 + 0xc) = 0;
      puVar23 = (undefined4 *)*plVar6;
      puVar21 = (undefined4 *)plVar6[1];
      *puVar13 = uVar3;
      uVar5 = *(undefined2 *)(puVar22 + 1);
      *(undefined8 *)(puVar13 + 6) = uVar19;
      *(undefined8 *)(puVar13 + 0xc) = uVar20;
      *(undefined2 *)(puVar13 + 1) = uVar5;
      puVar22 = (undefined4 *)((long)puVar13 + ((long)puVar23 - (long)puVar21));
      *(undefined8 *)(puVar13 + 10) = uVar26;
      *(undefined8 *)(puVar13 + 8) = uVar25;
      if ((long)puVar23 - (long)puVar21 != 0) {
        puVar12 = puVar22;
        puVar14 = puVar23;
        do {
          uVar5 = *(undefined2 *)(puVar14 + 1);
          uVar3 = *puVar14;
          *(undefined8 *)(puVar12 + 4) = 0;
          *(undefined8 *)(puVar12 + 6) = 0;
          *(undefined2 *)(puVar12 + 1) = uVar5;
          *puVar12 = uVar3;
          uVar19 = *(undefined8 *)(puVar14 + 2);
          *(undefined8 *)(puVar12 + 4) = *(undefined8 *)(puVar14 + 4);
          *(undefined8 *)(puVar12 + 2) = uVar19;
          *(undefined8 *)(puVar12 + 6) = *(undefined8 *)(puVar14 + 6);
          *(undefined8 *)(puVar14 + 2) = 0;
          *(undefined8 *)(puVar14 + 4) = 0;
          *(undefined8 *)(puVar14 + 6) = 0;
          *(undefined8 *)(puVar12 + 10) = 0;
          *(undefined8 *)(puVar12 + 0xc) = 0;
          uVar19 = *(undefined8 *)(puVar14 + 8);
          *(undefined8 *)(puVar12 + 10) = *(undefined8 *)(puVar14 + 10);
          *(undefined8 *)(puVar12 + 8) = uVar19;
          *(undefined8 *)(puVar12 + 0xc) = *(undefined8 *)(puVar14 + 0xc);
          puVar12 = puVar12 + 0xe;
          *(undefined8 *)(puVar14 + 8) = 0;
          *(undefined8 *)(puVar14 + 10) = 0;
          *(undefined8 *)(puVar14 + 0xc) = 0;
          puVar14 = puVar14 + 0xe;
        } while (puVar14 != puVar21);
        do {
          pvVar7 = *(void **)(puVar23 + 8);
          if (pvVar7 != (void *)0x0) {
            *(void **)(puVar23 + 10) = pvVar7;
            free(pvVar7);
          }
          pvVar7 = *(void **)(puVar23 + 2);
          if (pvVar7 != (void *)0x0) {
            *(void **)(puVar23 + 4) = pvVar7;
            free(pvVar7);
          }
          puVar23 = puVar23 + 0xe;
        } while (puVar23 != puVar21);
        puVar21 = (undefined4 *)*plVar6;
      }
      *plVar6 = (long)puVar22;
      plVar6[1] = (long)(puVar13 + 0xe);
      plVar6[2] = lVar17 + uVar18 * 0x38;
      if (puVar21 != (undefined4 *)0x0) {
        free(puVar21);
      }
      return (undefined8 *)(puVar13 + 0xe);
    }
    puStack_70 = (undefined1 *)&puStack_30;
    if (uVar18 < 0x492492492492493) {
      puStack_70 = (undefined1 *)&puStack_30;
      lVar17 = FUN_00860984(uVar18 * 0x38);
      goto LAB_004667cc;
    }
  }
  else {
    puStack_70 = (undefined1 *)&puStack_30;
    FUN_00466900(plVar6);
  }
  FUN_00266a44();
  pcStack_78 = FUN_00466900;
  puStack_80 = (undefined1 *)&puStack_70;
  FUN_001f47d0("vector");
  pcStack_88 = FUN_00466914;
  puStack_90 = (undefined1 *)&puStack_80;
  FUN_001f47d0("vector");
  pcStack_98 = FUN_00466928;
  puStack_a0 = (undefined1 *)&puStack_90;
  FUN_001f47d0("vector");
  pcStack_a8 = FUN_0046693c;
  puStack_b0 = (undefined1 *)&puStack_a0;
  auVar27 = FUN_001f47d0("vector");
  puVar8 = auVar27._8_8_;
  plVar6 = auVar27._0_8_;
  pcStack_e8 = FUN_00466950;
  lVar9 = plVar6[1] - *plVar6 >> 5;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3b == 0) {
    uVar15 = plVar6[2] - *plVar6;
    uVar18 = (long)uVar15 >> 4;
    if (uVar18 <= uVar1) {
      uVar18 = uVar1;
    }
    if (0x7fffffffffffffdf < uVar15) {
      uVar18 = 0x7ffffffffffffff;
    }
    if (uVar18 == 0) {
      lVar17 = 0;
      puStack_f0 = (undefined1 *)&puStack_b0;
LAB_004669c4:
      puVar2 = (undefined8 *)(lVar17 + lVar9 * 0x20);
      uVar19 = puVar8[2];
      uVar25 = puVar8[1];
      uVar20 = *puVar8;
      *puVar8 = 0;
      uVar4 = *(undefined1 *)((long)puVar8 + 0x1c);
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar2[2] = uVar19;
      uVar3 = *(undefined4 *)(puVar8 + 3);
      pbVar24 = (byte *)*plVar6;
      __ptr = (byte *)plVar6[1];
      *(undefined1 *)((long)puVar2 + 0x1c) = uVar4;
      *(undefined4 *)(puVar2 + 3) = uVar3;
      puVar2[1] = uVar25;
      *puVar2 = uVar20;
      puVar8 = (undefined8 *)((long)puVar2 + ((long)pbVar24 - (long)__ptr));
      if ((long)pbVar24 - (long)__ptr != 0) {
        pbVar10 = pbVar24;
        puVar16 = puVar8;
        do {
          uVar20 = *(undefined8 *)(pbVar10 + 8);
          uVar19 = *(undefined8 *)pbVar10;
          puVar16[2] = *(undefined8 *)(pbVar10 + 0x10);
          puVar16[1] = uVar20;
          *puVar16 = uVar19;
          uVar3 = *(undefined4 *)(pbVar10 + 0x18);
          pbVar10[8] = 0;
          pbVar10[9] = 0;
          pbVar10[10] = 0;
          pbVar10[0xb] = 0;
          pbVar10[0xc] = 0;
          pbVar10[0xd] = 0;
          pbVar10[0xe] = 0;
          pbVar10[0xf] = 0;
          pbVar10[0x10] = 0;
          pbVar10[0x11] = 0;
          pbVar10[0x12] = 0;
          pbVar10[0x13] = 0;
          pbVar10[0x14] = 0;
          pbVar10[0x15] = 0;
          pbVar10[0x16] = 0;
          pbVar10[0x17] = 0;
          pbVar11 = pbVar10 + 0x20;
          pbVar10[0] = 0;
          pbVar10[1] = 0;
          pbVar10[2] = 0;
          pbVar10[3] = 0;
          pbVar10[4] = 0;
          pbVar10[5] = 0;
          pbVar10[6] = 0;
          pbVar10[7] = 0;
          *(byte *)((long)puVar16 + 0x1c) = pbVar10[0x1c];
          *(undefined4 *)(puVar16 + 3) = uVar3;
          puVar16 = puVar16 + 4;
          pbVar10 = pbVar11;
        } while (pbVar11 != __ptr);
        do {
          if ((*pbVar24 & 1) != 0) {
            free(*(void **)(pbVar24 + 0x10));
          }
          pbVar24 = pbVar24 + 0x20;
        } while (pbVar24 != __ptr);
        __ptr = (byte *)*plVar6;
      }
      *plVar6 = (long)puVar8;
      plVar6[1] = (long)(puVar2 + 4);
      plVar6[2] = lVar17 + uVar18 * 0x20;
      if (__ptr != (byte *)0x0) {
        free(__ptr);
      }
      return puVar2 + 4;
    }
    puStack_f0 = (undefined1 *)&puStack_b0;
    if (uVar18 >> 0x3b == 0) {
      puStack_f0 = (undefined1 *)&puStack_b0;
      lVar17 = FUN_00860984(uVar18 << 5);
      goto LAB_004669c4;
    }
  }
  else {
    puStack_f0 = (undefined1 *)&puStack_b0;
    FUN_00466aa4(plVar6);
  }
  FUN_00266a44();
  pcStack_f8 = FUN_00466aa4;
  puStack_100 = (undefined1 *)&puStack_f0;
  FUN_001f47d0("vector");
  pcStack_108 = FUN_00466ab8;
  puStack_110 = (undefined1 *)&puStack_100;
  FUN_001f47d0("vector");
  pcStack_118 = FUN_00466acc;
  puStack_120 = (undefined1 *)&puStack_110;
  FUN_001f47d0("vector");
  pcStack_128 = FUN_00466ae0;
  puStack_130 = (undefined1 *)&puStack_120;
  auVar27 = FUN_001f47d0("vector");
  plVar6 = auVar27._0_8_;
  pcStack_178 = FUN_00466af4;
  lVar9 = tpidr_el0;
  lStack_188 = *(long *)(lVar9 + 0x28);
  puVar22 = (undefined4 *)(plVar6[1] - *plVar6 >> 5);
  uVar1 = (long)puVar22 + 1;
  if (uVar1 >> 0x3b == 0) {
    plStack_190 = plVar6 + 2;
    uVar15 = *plStack_190 - *plVar6;
    uVar18 = (long)uVar15 >> 4;
    if (uVar18 <= uVar1) {
      uVar18 = uVar1;
    }
    if (0x7fffffffffffffdf < uVar15) {
      uVar18 = 0x7ffffffffffffff;
    }
    if (uVar18 == 0) {
      lStack_1b0 = 0;
      puStack_180 = (undefined1 *)&puStack_130;
LAB_00466b88:
      puVar23 = (undefined4 *)(lStack_1b0 + (long)puVar22 * 0x20);
      __s = (char *)*param_3;
      lStack_198 = lStack_1b0 + uVar18 * 0x20;
      puVar22 = puVar23 + 2;
      *puVar23 = *auVar27._8_8_;
      puStack_1a8 = puVar23;
      puStack_1a0 = puVar23;
      __n = strlen(__s);
      if (0xfffffffffffffff7 < __n) goto LAB_00466cf4;
      if (__n < 0x17) {
        pvVar7 = (void *)((long)puVar23 + 9);
        *(char *)(puVar23 + 2) = (char)((int)__n << 1);
        if (__n != 0) goto LAB_00466c08;
      }
      else {
        uVar1 = (__n & 0xfffffffffffffff8) + 8;
        if ((__n | 7) != 0x17) {
          uVar1 = __n | 7;
        }
        pvVar7 = (void *)FUN_00860984(uVar1 + 1);
        *(size_t *)(puVar23 + 4) = __n;
        *(void **)(puVar23 + 6) = pvVar7;
        *(ulong *)(puVar23 + 2) = uVar1 + 1 | 1;
LAB_00466c08:
        memmove(pvVar7,__s,__n);
      }
      *(undefined1 *)((long)pvVar7 + __n) = 0;
      puVar22 = (undefined4 *)*plVar6;
      puVar21 = (undefined4 *)plVar6[1];
      puVar8 = (undefined8 *)(puStack_1a0 + 8);
      puVar23 = (undefined4 *)((long)puStack_1a8 + ((long)puVar22 - (long)puVar21));
      if ((long)puVar22 - (long)puVar21 != 0) {
        puVar12 = puVar22;
        puVar13 = puVar23;
        do {
          *puVar13 = *puVar12;
          uVar20 = *(undefined8 *)(puVar12 + 4);
          uVar19 = *(undefined8 *)(puVar12 + 2);
          *(undefined8 *)(puVar13 + 6) = *(undefined8 *)(puVar12 + 6);
          *(undefined8 *)(puVar13 + 4) = uVar20;
          *(undefined8 *)(puVar13 + 2) = uVar19;
          puVar13 = puVar13 + 8;
          *(undefined8 *)(puVar12 + 4) = 0;
          *(undefined8 *)(puVar12 + 6) = 0;
          *(undefined8 *)(puVar12 + 2) = 0;
          puVar12 = puVar12 + 8;
        } while (puVar12 != puVar21);
        do {
          if ((*(byte *)(puVar22 + 2) & 1) != 0) {
            free(*(void **)(puVar22 + 6));
          }
          puVar22 = puVar22 + 8;
        } while (puVar22 != puVar21);
        puVar21 = (undefined4 *)*plVar6;
      }
      *plVar6 = (long)puVar23;
      plVar6[1] = (long)puVar8;
      plVar6[2] = lStack_198;
      if (puVar21 != (undefined4 *)0x0) {
        free(puVar21);
      }
      if (*(long *)(lVar9 + 0x28) == lStack_188) {
        return puVar8;
      }
      goto LAB_00466d44;
    }
    puStack_180 = (undefined1 *)&puStack_130;
    if (uVar18 >> 0x3b == 0) {
      puStack_180 = (undefined1 *)&puStack_130;
      lStack_1b0 = FUN_00860984(uVar18 << 5);
      goto LAB_00466b88;
    }
  }
  else {
    puStack_180 = (undefined1 *)&puStack_130;
    if (*(long *)(lVar9 + 0x28) != lStack_188) goto LAB_00466d44;
    puStack_180 = (undefined1 *)&puStack_130;
    FUN_00466db0(plVar6);
LAB_00466cf4:
    if (*(long *)(lVar9 + 0x28) != lStack_188) goto LAB_00466d44;
    FUN_001f3b50(puVar22);
  }
  if (*(long *)(lVar9 + 0x28) == lStack_188) {
    uVar19 = FUN_00266a44();
    FUN_00466d48(&lStack_1b0);
    if (*(long *)(lVar9 + 0x28) == lStack_188) {
      FUN_0085cbfc(uVar19);
    }
  }
LAB_00466d44:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


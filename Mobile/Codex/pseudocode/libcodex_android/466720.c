// function: FUN_00466720
// address: 0x466720
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00466720(long *param_1,undefined4 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  void *pvVar7;
  long *plVar8;
  size_t __n;
  undefined8 *puVar9;
  long lVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  long lVar18;
  ulong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  byte *__ptr;
  undefined4 *puVar22;
  char *__s;
  undefined4 *puVar23;
  byte *pbVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  long lStack_180;
  undefined4 *puStack_178;
  undefined4 *puStack_170;
  long lStack_168;
  long *plStack_160;
  long lStack_158;
  undefined1 *puStack_150;
  code *pcStack_148;
  undefined1 *puStack_100;
  code *pcStack_f8;
  undefined1 *puStack_f0;
  code *pcStack_e8;
  undefined1 *puStack_e0;
  code *pcStack_d8;
  undefined1 *puStack_d0;
  code *pcStack_c8;
  undefined1 *puStack_c0;
  code *pcStack_b8;
  undefined1 *puStack_80;
  code *pcStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  undefined1 *puStack_60;
  code *pcStack_58;
  undefined1 *puStack_50;
  undefined8 uStack_48;
  
  lVar10 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar10 * 0x6db6db6db6db6db7 + 1;
  if (uVar1 < 0x492492492492493) {
    lVar18 = param_1[2] - *param_1 >> 3;
    uVar19 = lVar18 * -0x2492492492492492;
    if (uVar19 <= uVar1) {
      uVar19 = uVar1;
    }
    if (0x249249249249248 < (ulong)(lVar18 * 0x6db6db6db6db6db7)) {
      uVar19 = 0x492492492492492;
    }
    if (uVar19 == 0) {
      lVar18 = 0;
LAB_004667cc:
      uVar26 = *(undefined8 *)(param_2 + 4);
      uVar25 = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(param_2 + 2) = 0;
      *(undefined8 *)(param_2 + 4) = 0;
      puVar14 = (undefined4 *)(lVar18 + lVar10 * 8);
      uVar20 = *(undefined8 *)(param_2 + 6);
      uVar21 = *(undefined8 *)(param_2 + 0xc);
      uVar4 = *param_2;
      *(undefined8 *)(puVar14 + 4) = uVar26;
      *(undefined8 *)(puVar14 + 2) = uVar25;
      uVar26 = *(undefined8 *)(param_2 + 10);
      uVar25 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_2 + 6) = 0;
      *(undefined8 *)(param_2 + 8) = 0;
      *(undefined8 *)(param_2 + 10) = 0;
      *(undefined8 *)(param_2 + 0xc) = 0;
      puVar23 = (undefined4 *)*param_1;
      puVar22 = (undefined4 *)param_1[1];
      *puVar14 = uVar4;
      uVar6 = *(undefined2 *)(param_2 + 1);
      *(undefined8 *)(puVar14 + 6) = uVar20;
      *(undefined8 *)(puVar14 + 0xc) = uVar21;
      *(undefined2 *)(puVar14 + 1) = uVar6;
      puVar2 = (undefined4 *)((long)puVar14 + ((long)puVar23 - (long)puVar22));
      *(undefined8 *)(puVar14 + 10) = uVar26;
      *(undefined8 *)(puVar14 + 8) = uVar25;
      if ((long)puVar23 - (long)puVar22 != 0) {
        puVar13 = puVar2;
        puVar15 = puVar23;
        do {
          uVar6 = *(undefined2 *)(puVar15 + 1);
          uVar4 = *puVar15;
          *(undefined8 *)(puVar13 + 4) = 0;
          *(undefined8 *)(puVar13 + 6) = 0;
          *(undefined2 *)(puVar13 + 1) = uVar6;
          *puVar13 = uVar4;
          uVar20 = *(undefined8 *)(puVar15 + 2);
          *(undefined8 *)(puVar13 + 4) = *(undefined8 *)(puVar15 + 4);
          *(undefined8 *)(puVar13 + 2) = uVar20;
          *(undefined8 *)(puVar13 + 6) = *(undefined8 *)(puVar15 + 6);
          *(undefined8 *)(puVar15 + 2) = 0;
          *(undefined8 *)(puVar15 + 4) = 0;
          *(undefined8 *)(puVar15 + 6) = 0;
          *(undefined8 *)(puVar13 + 10) = 0;
          *(undefined8 *)(puVar13 + 0xc) = 0;
          uVar20 = *(undefined8 *)(puVar15 + 8);
          *(undefined8 *)(puVar13 + 10) = *(undefined8 *)(puVar15 + 10);
          *(undefined8 *)(puVar13 + 8) = uVar20;
          *(undefined8 *)(puVar13 + 0xc) = *(undefined8 *)(puVar15 + 0xc);
          puVar13 = puVar13 + 0xe;
          *(undefined8 *)(puVar15 + 8) = 0;
          *(undefined8 *)(puVar15 + 10) = 0;
          *(undefined8 *)(puVar15 + 0xc) = 0;
          puVar15 = puVar15 + 0xe;
        } while (puVar15 != puVar22);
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
        } while (puVar23 != puVar22);
        puVar22 = (undefined4 *)*param_1;
      }
      *param_1 = (long)puVar2;
      param_1[1] = (long)(puVar14 + 0xe);
      param_1[2] = lVar18 + uVar19 * 0x38;
      if (puVar22 != (undefined4 *)0x0) {
        free(puVar22);
      }
      return (undefined8 *)(puVar14 + 0xe);
    }
    if (uVar19 < 0x492492492492493) {
      lVar18 = FUN_00860984(uVar19 * 0x38);
      goto LAB_004667cc;
    }
  }
  else {
    FUN_00466900(param_1);
  }
  FUN_00266a44();
  uStack_48 = FUN_00466900;
  puStack_50 = (undefined1 *)((long)register0x00000008 + -0x40);
  FUN_001f47d0("vector");
  pcStack_58 = FUN_00466914;
  puStack_60 = (undefined1 *)&puStack_50;
  FUN_001f47d0("vector");
  pcStack_68 = FUN_00466928;
  puStack_70 = (undefined1 *)&puStack_60;
  FUN_001f47d0("vector");
  pcStack_78 = FUN_0046693c;
  puStack_80 = (undefined1 *)&puStack_70;
  auVar27 = FUN_001f47d0("vector");
  puVar9 = auVar27._8_8_;
  plVar8 = auVar27._0_8_;
  pcStack_b8 = FUN_00466950;
  lVar10 = plVar8[1] - *plVar8 >> 5;
  uVar1 = lVar10 + 1;
  if (uVar1 >> 0x3b == 0) {
    uVar16 = plVar8[2] - *plVar8;
    uVar19 = (long)uVar16 >> 4;
    if (uVar19 <= uVar1) {
      uVar19 = uVar1;
    }
    if (0x7fffffffffffffdf < uVar16) {
      uVar19 = 0x7ffffffffffffff;
    }
    if (uVar19 == 0) {
      lVar18 = 0;
      puStack_c0 = (undefined1 *)&puStack_80;
LAB_004669c4:
      puVar3 = (undefined8 *)(lVar18 + lVar10 * 0x20);
      uVar20 = puVar9[2];
      uVar25 = puVar9[1];
      uVar21 = *puVar9;
      *puVar9 = 0;
      uVar5 = *(undefined1 *)((long)puVar9 + 0x1c);
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar3[2] = uVar20;
      uVar4 = *(undefined4 *)(puVar9 + 3);
      pbVar24 = (byte *)*plVar8;
      __ptr = (byte *)plVar8[1];
      *(undefined1 *)((long)puVar3 + 0x1c) = uVar5;
      *(undefined4 *)(puVar3 + 3) = uVar4;
      puVar3[1] = uVar25;
      *puVar3 = uVar21;
      puVar9 = (undefined8 *)((long)puVar3 + ((long)pbVar24 - (long)__ptr));
      if ((long)pbVar24 - (long)__ptr != 0) {
        pbVar11 = pbVar24;
        puVar17 = puVar9;
        do {
          uVar21 = *(undefined8 *)(pbVar11 + 8);
          uVar20 = *(undefined8 *)pbVar11;
          puVar17[2] = *(undefined8 *)(pbVar11 + 0x10);
          puVar17[1] = uVar21;
          *puVar17 = uVar20;
          uVar4 = *(undefined4 *)(pbVar11 + 0x18);
          pbVar11[8] = 0;
          pbVar11[9] = 0;
          pbVar11[10] = 0;
          pbVar11[0xb] = 0;
          pbVar11[0xc] = 0;
          pbVar11[0xd] = 0;
          pbVar11[0xe] = 0;
          pbVar11[0xf] = 0;
          pbVar11[0x10] = 0;
          pbVar11[0x11] = 0;
          pbVar11[0x12] = 0;
          pbVar11[0x13] = 0;
          pbVar11[0x14] = 0;
          pbVar11[0x15] = 0;
          pbVar11[0x16] = 0;
          pbVar11[0x17] = 0;
          pbVar12 = pbVar11 + 0x20;
          pbVar11[0] = 0;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          pbVar11[4] = 0;
          pbVar11[5] = 0;
          pbVar11[6] = 0;
          pbVar11[7] = 0;
          *(byte *)((long)puVar17 + 0x1c) = pbVar11[0x1c];
          *(undefined4 *)(puVar17 + 3) = uVar4;
          puVar17 = puVar17 + 4;
          pbVar11 = pbVar12;
        } while (pbVar12 != __ptr);
        do {
          if ((*pbVar24 & 1) != 0) {
            free(*(void **)(pbVar24 + 0x10));
          }
          pbVar24 = pbVar24 + 0x20;
        } while (pbVar24 != __ptr);
        __ptr = (byte *)*plVar8;
      }
      *plVar8 = (long)puVar9;
      plVar8[1] = (long)(puVar3 + 4);
      plVar8[2] = lVar18 + uVar19 * 0x20;
      if (__ptr != (byte *)0x0) {
        free(__ptr);
      }
      return puVar3 + 4;
    }
    puStack_c0 = (undefined1 *)&puStack_80;
    if (uVar19 >> 0x3b == 0) {
      puStack_c0 = (undefined1 *)&puStack_80;
      lVar18 = FUN_00860984(uVar19 << 5);
      goto LAB_004669c4;
    }
  }
  else {
    puStack_c0 = (undefined1 *)&puStack_80;
    FUN_00466aa4(plVar8);
  }
  FUN_00266a44();
  pcStack_c8 = FUN_00466aa4;
  puStack_d0 = (undefined1 *)&puStack_c0;
  FUN_001f47d0("vector");
  pcStack_d8 = FUN_00466ab8;
  puStack_e0 = (undefined1 *)&puStack_d0;
  FUN_001f47d0("vector");
  pcStack_e8 = FUN_00466acc;
  puStack_f0 = (undefined1 *)&puStack_e0;
  FUN_001f47d0("vector");
  pcStack_f8 = FUN_00466ae0;
  puStack_100 = (undefined1 *)&puStack_f0;
  auVar27 = FUN_001f47d0("vector");
  plVar8 = auVar27._0_8_;
  pcStack_148 = FUN_00466af4;
  lVar10 = tpidr_el0;
  lStack_158 = *(long *)(lVar10 + 0x28);
  puVar23 = (undefined4 *)(plVar8[1] - *plVar8 >> 5);
  uVar1 = (long)puVar23 + 1;
  if (uVar1 >> 0x3b == 0) {
    plStack_160 = plVar8 + 2;
    uVar16 = *plStack_160 - *plVar8;
    uVar19 = (long)uVar16 >> 4;
    if (uVar19 <= uVar1) {
      uVar19 = uVar1;
    }
    if (0x7fffffffffffffdf < uVar16) {
      uVar19 = 0x7ffffffffffffff;
    }
    if (uVar19 == 0) {
      lStack_180 = 0;
      puStack_150 = (undefined1 *)&puStack_100;
LAB_00466b88:
      puVar2 = (undefined4 *)(lStack_180 + (long)puVar23 * 0x20);
      __s = (char *)*param_3;
      lStack_168 = lStack_180 + uVar19 * 0x20;
      puVar23 = puVar2 + 2;
      *puVar2 = *auVar27._8_8_;
      puStack_178 = puVar2;
      puStack_170 = puVar2;
      __n = strlen(__s);
      if (0xfffffffffffffff7 < __n) goto LAB_00466cf4;
      if (__n < 0x17) {
        pvVar7 = (void *)((long)puVar2 + 9);
        *(char *)(puVar2 + 2) = (char)((int)__n << 1);
        if (__n != 0) goto LAB_00466c08;
      }
      else {
        uVar1 = (__n & 0xfffffffffffffff8) + 8;
        if ((__n | 7) != 0x17) {
          uVar1 = __n | 7;
        }
        pvVar7 = (void *)FUN_00860984(uVar1 + 1);
        *(size_t *)(puVar2 + 4) = __n;
        *(void **)(puVar2 + 6) = pvVar7;
        *(ulong *)(puVar2 + 2) = uVar1 + 1 | 1;
LAB_00466c08:
        memmove(pvVar7,__s,__n);
      }
      *(undefined1 *)((long)pvVar7 + __n) = 0;
      puVar23 = (undefined4 *)*plVar8;
      puVar22 = (undefined4 *)plVar8[1];
      puVar9 = (undefined8 *)(puStack_170 + 8);
      puVar2 = (undefined4 *)((long)puStack_178 + ((long)puVar23 - (long)puVar22));
      if ((long)puVar23 - (long)puVar22 != 0) {
        puVar13 = puVar23;
        puVar14 = puVar2;
        do {
          *puVar14 = *puVar13;
          uVar21 = *(undefined8 *)(puVar13 + 4);
          uVar20 = *(undefined8 *)(puVar13 + 2);
          *(undefined8 *)(puVar14 + 6) = *(undefined8 *)(puVar13 + 6);
          *(undefined8 *)(puVar14 + 4) = uVar21;
          *(undefined8 *)(puVar14 + 2) = uVar20;
          puVar14 = puVar14 + 8;
          *(undefined8 *)(puVar13 + 4) = 0;
          *(undefined8 *)(puVar13 + 6) = 0;
          *(undefined8 *)(puVar13 + 2) = 0;
          puVar13 = puVar13 + 8;
        } while (puVar13 != puVar22);
        do {
          if ((*(byte *)(puVar23 + 2) & 1) != 0) {
            free(*(void **)(puVar23 + 6));
          }
          puVar23 = puVar23 + 8;
        } while (puVar23 != puVar22);
        puVar22 = (undefined4 *)*plVar8;
      }
      *plVar8 = (long)puVar2;
      plVar8[1] = (long)puVar9;
      plVar8[2] = lStack_168;
      if (puVar22 != (undefined4 *)0x0) {
        free(puVar22);
      }
      if (*(long *)(lVar10 + 0x28) == lStack_158) {
        return puVar9;
      }
      goto LAB_00466d44;
    }
    puStack_150 = (undefined1 *)&puStack_100;
    if (uVar19 >> 0x3b == 0) {
      puStack_150 = (undefined1 *)&puStack_100;
      lStack_180 = FUN_00860984(uVar19 << 5);
      goto LAB_00466b88;
    }
  }
  else {
    puStack_150 = (undefined1 *)&puStack_100;
    if (*(long *)(lVar10 + 0x28) != lStack_158) goto LAB_00466d44;
    puStack_150 = (undefined1 *)&puStack_100;
    FUN_00466db0(plVar8);
LAB_00466cf4:
    if (*(long *)(lVar10 + 0x28) != lStack_158) goto LAB_00466d44;
    FUN_001f3b50(puVar23);
  }
  if (*(long *)(lVar10 + 0x28) == lStack_158) {
    uVar20 = FUN_00266a44();
    FUN_00466d48(&lStack_180);
    if (*(long *)(lVar10 + 0x28) == lStack_158) {
      FUN_0085cbfc(uVar20);
    }
  }
LAB_00466d44:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


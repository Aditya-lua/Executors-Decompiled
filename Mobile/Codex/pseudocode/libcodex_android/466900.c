// function: FUN_00466900
// address: 0x466900
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00466900(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  long *plVar6;
  long lVar7;
  size_t __n;
  void *__dest;
  undefined8 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  ulong uVar16;
  byte *__ptr;
  char *__s;
  undefined4 *__ptr_00;
  long lVar17;
  undefined4 *puVar18;
  byte *pbVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  long lStack_140;
  undefined4 *puStack_138;
  undefined4 *puStack_130;
  long lStack_128;
  long *plStack_120;
  long lStack_118;
  undefined1 *puStack_110;
  code *pcStack_108;
  undefined1 *puStack_c0;
  code *pcStack_b8;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  undefined1 *puStack_40;
  code *pcStack_38;
  undefined1 *puStack_30;
  code *pcStack_28;
  undefined1 *puStack_20;
  undefined8 uStack_18;
  
  FUN_001f47d0("vector");
  uStack_18 = FUN_00466914;
  puStack_20 = (undefined1 *)((long)register0x00000008 + -0x10);
  FUN_001f47d0("vector");
  pcStack_28 = FUN_00466928;
  puStack_30 = (undefined1 *)&puStack_20;
  FUN_001f47d0("vector");
  pcStack_38 = FUN_0046693c;
  puStack_40 = (undefined1 *)&puStack_30;
  auVar22 = FUN_001f47d0("vector");
  puVar8 = auVar22._8_8_;
  plVar6 = auVar22._0_8_;
  pcStack_78 = FUN_00466950;
  lVar17 = plVar6[1] - *plVar6 >> 5;
  uVar1 = lVar17 + 1;
  if (uVar1 >> 0x3b == 0) {
    uVar12 = plVar6[2] - *plVar6;
    uVar16 = (long)uVar12 >> 4;
    if (uVar16 <= uVar1) {
      uVar16 = uVar1;
    }
    if (0x7fffffffffffffdf < uVar12) {
      uVar16 = 0x7ffffffffffffff;
    }
    if (uVar16 == 0) {
      lVar7 = 0;
      puStack_80 = (undefined1 *)&puStack_40;
LAB_004669c4:
      puVar2 = (undefined8 *)(lVar7 + lVar17 * 0x20);
      uVar13 = puVar8[2];
      uVar21 = puVar8[1];
      uVar20 = *puVar8;
      *puVar8 = 0;
      uVar5 = *(undefined1 *)((long)puVar8 + 0x1c);
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar2[2] = uVar13;
      uVar4 = *(undefined4 *)(puVar8 + 3);
      pbVar19 = (byte *)*plVar6;
      __ptr = (byte *)plVar6[1];
      *(undefined1 *)((long)puVar2 + 0x1c) = uVar5;
      *(undefined4 *)(puVar2 + 3) = uVar4;
      puVar2[1] = uVar21;
      *puVar2 = uVar20;
      puVar8 = (undefined8 *)((long)puVar2 + ((long)pbVar19 - (long)__ptr));
      if ((long)pbVar19 - (long)__ptr != 0) {
        pbVar9 = pbVar19;
        puVar14 = puVar8;
        do {
          uVar20 = *(undefined8 *)(pbVar9 + 8);
          uVar13 = *(undefined8 *)pbVar9;
          puVar14[2] = *(undefined8 *)(pbVar9 + 0x10);
          puVar14[1] = uVar20;
          *puVar14 = uVar13;
          uVar4 = *(undefined4 *)(pbVar9 + 0x18);
          pbVar9[8] = 0;
          pbVar9[9] = 0;
          pbVar9[10] = 0;
          pbVar9[0xb] = 0;
          pbVar9[0xc] = 0;
          pbVar9[0xd] = 0;
          pbVar9[0xe] = 0;
          pbVar9[0xf] = 0;
          pbVar9[0x10] = 0;
          pbVar9[0x11] = 0;
          pbVar9[0x12] = 0;
          pbVar9[0x13] = 0;
          pbVar9[0x14] = 0;
          pbVar9[0x15] = 0;
          pbVar9[0x16] = 0;
          pbVar9[0x17] = 0;
          pbVar10 = pbVar9 + 0x20;
          pbVar9[0] = 0;
          pbVar9[1] = 0;
          pbVar9[2] = 0;
          pbVar9[3] = 0;
          pbVar9[4] = 0;
          pbVar9[5] = 0;
          pbVar9[6] = 0;
          pbVar9[7] = 0;
          *(byte *)((long)puVar14 + 0x1c) = pbVar9[0x1c];
          *(undefined4 *)(puVar14 + 3) = uVar4;
          puVar14 = puVar14 + 4;
          pbVar9 = pbVar10;
        } while (pbVar10 != __ptr);
        do {
          if ((*pbVar19 & 1) != 0) {
            free(*(void **)(pbVar19 + 0x10));
          }
          pbVar19 = pbVar19 + 0x20;
        } while (pbVar19 != __ptr);
        __ptr = (byte *)*plVar6;
      }
      *plVar6 = (long)puVar8;
      plVar6[1] = (long)(puVar2 + 4);
      plVar6[2] = lVar7 + uVar16 * 0x20;
      if (__ptr != (byte *)0x0) {
        free(__ptr);
      }
      return puVar2 + 4;
    }
    puStack_80 = (undefined1 *)&puStack_40;
    if (uVar16 >> 0x3b == 0) {
      puStack_80 = (undefined1 *)&puStack_40;
      lVar7 = FUN_00860984(uVar16 << 5);
      goto LAB_004669c4;
    }
  }
  else {
    puStack_80 = (undefined1 *)&puStack_40;
    FUN_00466aa4(plVar6);
  }
  FUN_00266a44();
  pcStack_88 = FUN_00466aa4;
  puStack_90 = (undefined1 *)&puStack_80;
  FUN_001f47d0("vector");
  pcStack_98 = FUN_00466ab8;
  puStack_a0 = (undefined1 *)&puStack_90;
  FUN_001f47d0("vector");
  pcStack_a8 = FUN_00466acc;
  puStack_b0 = (undefined1 *)&puStack_a0;
  FUN_001f47d0("vector");
  pcStack_b8 = FUN_00466ae0;
  puStack_c0 = (undefined1 *)&puStack_b0;
  auVar22 = FUN_001f47d0("vector");
  plVar6 = auVar22._0_8_;
  pcStack_108 = FUN_00466af4;
  lVar17 = tpidr_el0;
  lStack_118 = *(long *)(lVar17 + 0x28);
  puVar18 = (undefined4 *)(plVar6[1] - *plVar6 >> 5);
  uVar1 = (long)puVar18 + 1;
  if (uVar1 >> 0x3b == 0) {
    plStack_120 = plVar6 + 2;
    uVar12 = *plStack_120 - *plVar6;
    uVar16 = (long)uVar12 >> 4;
    if (uVar16 <= uVar1) {
      uVar16 = uVar1;
    }
    if (0x7fffffffffffffdf < uVar12) {
      uVar16 = 0x7ffffffffffffff;
    }
    if (uVar16 == 0) {
      lStack_140 = 0;
      puStack_110 = (undefined1 *)&puStack_c0;
LAB_00466b88:
      puVar3 = (undefined4 *)(lStack_140 + (long)puVar18 * 0x20);
      __s = (char *)*param_3;
      lStack_128 = lStack_140 + uVar16 * 0x20;
      puVar18 = puVar3 + 2;
      *puVar3 = *auVar22._8_8_;
      puStack_138 = puVar3;
      puStack_130 = puVar3;
      __n = strlen(__s);
      if (0xfffffffffffffff7 < __n) goto LAB_00466cf4;
      if (__n < 0x17) {
        __dest = (void *)((long)puVar3 + 9);
        *(char *)(puVar3 + 2) = (char)((int)__n << 1);
        if (__n != 0) goto LAB_00466c08;
      }
      else {
        uVar1 = (__n & 0xfffffffffffffff8) + 8;
        if ((__n | 7) != 0x17) {
          uVar1 = __n | 7;
        }
        __dest = (void *)FUN_00860984(uVar1 + 1);
        *(size_t *)(puVar3 + 4) = __n;
        *(void **)(puVar3 + 6) = __dest;
        *(ulong *)(puVar3 + 2) = uVar1 + 1 | 1;
LAB_00466c08:
        memmove(__dest,__s,__n);
      }
      *(undefined1 *)((long)__dest + __n) = 0;
      puVar18 = (undefined4 *)*plVar6;
      __ptr_00 = (undefined4 *)plVar6[1];
      puVar8 = (undefined8 *)(puStack_130 + 8);
      puVar3 = (undefined4 *)((long)puStack_138 + ((long)puVar18 - (long)__ptr_00));
      if ((long)puVar18 - (long)__ptr_00 != 0) {
        puVar11 = puVar18;
        puVar15 = puVar3;
        do {
          *puVar15 = *puVar11;
          uVar20 = *(undefined8 *)(puVar11 + 4);
          uVar13 = *(undefined8 *)(puVar11 + 2);
          *(undefined8 *)(puVar15 + 6) = *(undefined8 *)(puVar11 + 6);
          *(undefined8 *)(puVar15 + 4) = uVar20;
          *(undefined8 *)(puVar15 + 2) = uVar13;
          puVar15 = puVar15 + 8;
          *(undefined8 *)(puVar11 + 4) = 0;
          *(undefined8 *)(puVar11 + 6) = 0;
          *(undefined8 *)(puVar11 + 2) = 0;
          puVar11 = puVar11 + 8;
        } while (puVar11 != __ptr_00);
        do {
          if ((*(byte *)(puVar18 + 2) & 1) != 0) {
            free(*(void **)(puVar18 + 6));
          }
          puVar18 = puVar18 + 8;
        } while (puVar18 != __ptr_00);
        __ptr_00 = (undefined4 *)*plVar6;
      }
      *plVar6 = (long)puVar3;
      plVar6[1] = (long)puVar8;
      plVar6[2] = lStack_128;
      if (__ptr_00 != (undefined4 *)0x0) {
        free(__ptr_00);
      }
      if (*(long *)(lVar17 + 0x28) == lStack_118) {
        return puVar8;
      }
      goto LAB_00466d44;
    }
    puStack_110 = (undefined1 *)&puStack_c0;
    if (uVar16 >> 0x3b == 0) {
      puStack_110 = (undefined1 *)&puStack_c0;
      lStack_140 = FUN_00860984(uVar16 << 5);
      goto LAB_00466b88;
    }
  }
  else {
    puStack_110 = (undefined1 *)&puStack_c0;
    if (*(long *)(lVar17 + 0x28) != lStack_118) goto LAB_00466d44;
    puStack_110 = (undefined1 *)&puStack_c0;
    FUN_00466db0(plVar6);
LAB_00466cf4:
    if (*(long *)(lVar17 + 0x28) != lStack_118) goto LAB_00466d44;
    FUN_001f3b50(puVar18);
  }
  if (*(long *)(lVar17 + 0x28) == lStack_118) {
    uVar13 = FUN_00266a44();
    FUN_00466d48(&lStack_140);
    if (*(long *)(lVar17 + 0x28) == lStack_118) {
      FUN_0085cbfc(uVar13);
    }
  }
LAB_00466d44:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// function: FUN_00466950
// address: 0x466950
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00466950(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  long lVar7;
  long *plVar8;
  size_t __n;
  void *__dest;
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
  long lStack_100;
  undefined4 *puStack_f8;
  undefined4 *puStack_f0;
  long lStack_e8;
  long *plStack_e0;
  long lStack_d8;
  undefined1 *puStack_d0;
  code *pcStack_c8;
  undefined1 *puStack_80;
  code *pcStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  undefined1 *puStack_60;
  code *pcStack_58;
  undefined1 *puStack_50;
  undefined8 uStack_48;
  
  lVar17 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar17 + 1;
  if (uVar1 >> 0x3b == 0) {
    uVar12 = param_1[2] - *param_1;
    uVar16 = (long)uVar12 >> 4;
    if (uVar16 <= uVar1) {
      uVar16 = uVar1;
    }
    if (0x7fffffffffffffdf < uVar12) {
      uVar16 = 0x7ffffffffffffff;
    }
    if (uVar16 == 0) {
      lVar7 = 0;
LAB_004669c4:
      puVar2 = (undefined8 *)(lVar7 + lVar17 * 0x20);
      uVar13 = param_2[2];
      uVar21 = param_2[1];
      uVar20 = *param_2;
      *param_2 = 0;
      uVar6 = *(undefined1 *)((long)param_2 + 0x1c);
      param_2[1] = 0;
      param_2[2] = 0;
      puVar2[2] = uVar13;
      uVar5 = *(undefined4 *)(param_2 + 3);
      pbVar19 = (byte *)*param_1;
      __ptr = (byte *)param_1[1];
      *(undefined1 *)((long)puVar2 + 0x1c) = uVar6;
      *(undefined4 *)(puVar2 + 3) = uVar5;
      puVar2[1] = uVar21;
      *puVar2 = uVar20;
      puVar3 = (undefined8 *)((long)puVar2 + ((long)pbVar19 - (long)__ptr));
      if ((long)pbVar19 - (long)__ptr != 0) {
        pbVar9 = pbVar19;
        puVar14 = puVar3;
        do {
          uVar20 = *(undefined8 *)(pbVar9 + 8);
          uVar13 = *(undefined8 *)pbVar9;
          puVar14[2] = *(undefined8 *)(pbVar9 + 0x10);
          puVar14[1] = uVar20;
          *puVar14 = uVar13;
          uVar5 = *(undefined4 *)(pbVar9 + 0x18);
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
          *(undefined4 *)(puVar14 + 3) = uVar5;
          puVar14 = puVar14 + 4;
          pbVar9 = pbVar10;
        } while (pbVar10 != __ptr);
        do {
          if ((*pbVar19 & 1) != 0) {
            free(*(void **)(pbVar19 + 0x10));
          }
          pbVar19 = pbVar19 + 0x20;
        } while (pbVar19 != __ptr);
        __ptr = (byte *)*param_1;
      }
      *param_1 = (long)puVar3;
      param_1[1] = (long)(puVar2 + 4);
      param_1[2] = lVar7 + uVar16 * 0x20;
      if (__ptr != (byte *)0x0) {
        free(__ptr);
      }
      return puVar2 + 4;
    }
    if (uVar16 >> 0x3b == 0) {
      lVar7 = FUN_00860984(uVar16 << 5);
      goto LAB_004669c4;
    }
  }
  else {
    FUN_00466aa4(param_1);
  }
  FUN_00266a44();
  uStack_48 = FUN_00466aa4;
  puStack_50 = (undefined1 *)((long)register0x00000008 + -0x40);
  FUN_001f47d0("vector");
  pcStack_58 = FUN_00466ab8;
  puStack_60 = (undefined1 *)&puStack_50;
  FUN_001f47d0("vector");
  pcStack_68 = FUN_00466acc;
  puStack_70 = (undefined1 *)&puStack_60;
  FUN_001f47d0("vector");
  pcStack_78 = FUN_00466ae0;
  puStack_80 = (undefined1 *)&puStack_70;
  auVar22 = FUN_001f47d0("vector");
  plVar8 = auVar22._0_8_;
  pcStack_c8 = FUN_00466af4;
  lVar17 = tpidr_el0;
  lStack_d8 = *(long *)(lVar17 + 0x28);
  puVar18 = (undefined4 *)(plVar8[1] - *plVar8 >> 5);
  uVar1 = (long)puVar18 + 1;
  if (uVar1 >> 0x3b == 0) {
    plStack_e0 = plVar8 + 2;
    uVar12 = *plStack_e0 - *plVar8;
    uVar16 = (long)uVar12 >> 4;
    if (uVar16 <= uVar1) {
      uVar16 = uVar1;
    }
    if (0x7fffffffffffffdf < uVar12) {
      uVar16 = 0x7ffffffffffffff;
    }
    if (uVar16 == 0) {
      lStack_100 = 0;
      puStack_d0 = (undefined1 *)&puStack_80;
LAB_00466b88:
      puVar4 = (undefined4 *)(lStack_100 + (long)puVar18 * 0x20);
      __s = (char *)*param_3;
      lStack_e8 = lStack_100 + uVar16 * 0x20;
      puVar18 = puVar4 + 2;
      *puVar4 = *auVar22._8_8_;
      puStack_f8 = puVar4;
      puStack_f0 = puVar4;
      __n = strlen(__s);
      if (0xfffffffffffffff7 < __n) goto LAB_00466cf4;
      if (__n < 0x17) {
        __dest = (void *)((long)puVar4 + 9);
        *(char *)(puVar4 + 2) = (char)((int)__n << 1);
        if (__n != 0) goto LAB_00466c08;
      }
      else {
        uVar1 = (__n & 0xfffffffffffffff8) + 8;
        if ((__n | 7) != 0x17) {
          uVar1 = __n | 7;
        }
        __dest = (void *)FUN_00860984(uVar1 + 1);
        *(size_t *)(puVar4 + 4) = __n;
        *(void **)(puVar4 + 6) = __dest;
        *(ulong *)(puVar4 + 2) = uVar1 + 1 | 1;
LAB_00466c08:
        memmove(__dest,__s,__n);
      }
      *(undefined1 *)((long)__dest + __n) = 0;
      puVar18 = (undefined4 *)*plVar8;
      __ptr_00 = (undefined4 *)plVar8[1];
      puVar2 = (undefined8 *)(puStack_f0 + 8);
      puVar4 = (undefined4 *)((long)puStack_f8 + ((long)puVar18 - (long)__ptr_00));
      if ((long)puVar18 - (long)__ptr_00 != 0) {
        puVar11 = puVar18;
        puVar15 = puVar4;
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
        __ptr_00 = (undefined4 *)*plVar8;
      }
      *plVar8 = (long)puVar4;
      plVar8[1] = (long)puVar2;
      plVar8[2] = lStack_e8;
      if (__ptr_00 != (undefined4 *)0x0) {
        free(__ptr_00);
      }
      if (*(long *)(lVar17 + 0x28) == lStack_d8) {
        return puVar2;
      }
      goto LAB_00466d44;
    }
    puStack_d0 = (undefined1 *)&puStack_80;
    if (uVar16 >> 0x3b == 0) {
      puStack_d0 = (undefined1 *)&puStack_80;
      lStack_100 = FUN_00860984(uVar16 << 5);
      goto LAB_00466b88;
    }
  }
  else {
    puStack_d0 = (undefined1 *)&puStack_80;
    if (*(long *)(lVar17 + 0x28) != lStack_d8) goto LAB_00466d44;
    puStack_d0 = (undefined1 *)&puStack_80;
    FUN_00466db0(plVar8);
LAB_00466cf4:
    if (*(long *)(lVar17 + 0x28) != lStack_d8) goto LAB_00466d44;
    FUN_001f3b50(puVar18);
  }
  if (*(long *)(lVar17 + 0x28) == lStack_d8) {
    uVar13 = FUN_00266a44();
    FUN_00466d48(&lStack_100);
    if (*(long *)(lVar17 + 0x28) == lStack_d8) {
      FUN_0085cbfc(uVar13);
    }
  }
LAB_00466d44:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// function: FUN_0055b600
// address: 0x55b600
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0055b600(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  void *pvVar4;
  undefined1 uVar5;
  long *plVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  byte *__ptr;
  void *__ptr_00;
  long lVar15;
  long lVar16;
  void *pvVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  long lStack_d0;
  long lStack_c8;
  undefined8 *puStack_c0;
  long lStack_b8;
  long *plStack_b0;
  long lStack_a8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  
  lVar15 = param_1[1] - *param_1;
  uVar9 = (lVar15 >> 3) * -0x3333333333333333 + 1;
  if (uVar9 < 0x666666666666667) {
    lVar11 = param_1[2] - *param_1 >> 3;
    uVar13 = lVar11 * -0x6666666666666666;
    if (uVar13 <= uVar9) {
      uVar13 = uVar9;
    }
    if (0x333333333333332 < (ulong)(lVar11 * -0x3333333333333333)) {
      uVar13 = 0x666666666666666;
    }
    if (uVar13 < 0x666666666666667) {
      lVar11 = FUN_00860984(uVar13 * 0x28);
      uVar19 = param_2[1];
      uVar18 = *param_2;
      *param_2 = 0;
      param_2[1] = 0;
      puVar1 = (undefined8 *)(lVar11 + lVar15);
      uVar14 = param_2[2];
      uVar20 = param_2[3];
      param_2[2] = 0;
      uVar5 = *(undefined1 *)(param_2 + 4);
      __ptr = (byte *)*param_1;
      pbVar3 = (byte *)param_1[1];
      puVar1[1] = uVar19;
      *puVar1 = uVar18;
      puVar1[2] = uVar14;
      puVar1[3] = uVar20;
      *(undefined1 *)(puVar1 + 4) = uVar5;
      puVar2 = (undefined8 *)((long)puVar1 + ((long)__ptr - (long)pbVar3));
      if ((long)__ptr - (long)pbVar3 != 0) {
        pbVar7 = __ptr;
        puVar10 = puVar2;
        do {
          uVar20 = *(undefined8 *)(pbVar7 + 8);
          uVar14 = *(undefined8 *)pbVar7;
          puVar10[2] = *(undefined8 *)(pbVar7 + 0x10);
          puVar10[1] = uVar20;
          *puVar10 = uVar14;
          uVar14 = *(undefined8 *)(pbVar7 + 0x18);
          pbVar7[8] = 0;
          pbVar7[9] = 0;
          pbVar7[10] = 0;
          pbVar7[0xb] = 0;
          pbVar7[0xc] = 0;
          pbVar7[0xd] = 0;
          pbVar7[0xe] = 0;
          pbVar7[0xf] = 0;
          pbVar7[0x10] = 0;
          pbVar7[0x11] = 0;
          pbVar7[0x12] = 0;
          pbVar7[0x13] = 0;
          pbVar7[0x14] = 0;
          pbVar7[0x15] = 0;
          pbVar7[0x16] = 0;
          pbVar7[0x17] = 0;
          pbVar8 = pbVar7 + 0x28;
          pbVar7[0] = 0;
          pbVar7[1] = 0;
          pbVar7[2] = 0;
          pbVar7[3] = 0;
          pbVar7[4] = 0;
          pbVar7[5] = 0;
          pbVar7[6] = 0;
          pbVar7[7] = 0;
          *(byte *)(puVar10 + 4) = pbVar7[0x20];
          puVar10[3] = uVar14;
          puVar10 = puVar10 + 5;
          pbVar7 = pbVar8;
        } while (pbVar8 != pbVar3);
        do {
          if ((*__ptr & 1) != 0) {
            free(*(void **)(__ptr + 0x10));
          }
          __ptr = __ptr + 0x28;
        } while (__ptr != pbVar3);
        __ptr = (byte *)*param_1;
      }
      *param_1 = (long)puVar2;
      param_1[1] = (long)(puVar1 + 5);
      param_1[2] = lVar11 + uVar13 * 0x28;
      if (__ptr != (byte *)0x0) {
        free(__ptr);
      }
      return puVar1 + 5;
    }
  }
  else {
    FUN_0055aa3c(param_1);
  }
  auVar21 = FUN_00266a44();
  plVar6 = auVar21._0_8_;
  pcStack_98 = FUN_0055b774;
  lVar11 = tpidr_el0;
  lStack_a8 = *(long *)(lVar11 + 0x28);
  lVar15 = plVar6[1] - *plVar6;
  uVar9 = (lVar15 >> 3) * -0x5075075075075075 + 1;
  if (uVar9 < 0xea0ea0ea0ea0eb) {
    plStack_b0 = plVar6 + 2;
    lVar12 = *plStack_b0 - *plVar6 >> 3;
    uVar13 = lVar12 * 0x5f15f15f15f15f16;
    if (uVar13 <= uVar9) {
      uVar13 = uVar9;
    }
    if (0x75075075075074 < (ulong)(lVar12 * -0x5075075075075075)) {
      uVar13 = 0xea0ea0ea0ea0ea;
    }
    if (uVar13 == 0) {
      lStack_d0 = 0;
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
    }
    else {
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
      if (0xea0ea0ea0ea0ea < uVar13) goto LAB_0055b924;
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
      lStack_d0 = FUN_00860984(uVar13 * 0x118);
    }
    lVar15 = lStack_d0 + lVar15;
    lVar12 = lStack_d0 + uVar13 * 0x118;
    lStack_c8 = lVar15;
    puStack_c0 = (undefined8 *)lVar15;
    lStack_b8 = lVar12;
    FUN_00544278(lVar15,auVar21._8_8_);
    __ptr_00 = (void *)*plVar6;
    pvVar4 = (void *)plVar6[1];
    puVar1 = (undefined8 *)(lVar15 + 0x118);
    lVar15 = lVar15 + ((long)__ptr_00 - (long)pvVar4);
    puStack_c0 = puVar1;
    if ((long)__ptr_00 - (long)pvVar4 != 0) {
      lVar16 = lVar15;
      pvVar17 = __ptr_00;
      do {
        FUN_00544278(lVar16,pvVar17);
        pvVar17 = (void *)((long)pvVar17 + 0x118);
        lVar16 = lVar16 + 0x118;
      } while (pvVar17 != pvVar4);
      do {
        FUN_00526c98(__ptr_00);
        __ptr_00 = (void *)((long)__ptr_00 + 0x118);
      } while (__ptr_00 != pvVar4);
      __ptr_00 = (void *)*plVar6;
    }
    *plVar6 = lVar15;
    plVar6[1] = (long)puVar1;
    plVar6[2] = lVar12;
    if (__ptr_00 != (void *)0x0) {
      free(__ptr_00);
    }
    if (*(long *)(lVar11 + 0x28) == lStack_a8) {
      return puVar1;
    }
  }
  else {
    puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
    if (*(long *)(lVar11 + 0x28) != lStack_a8) goto LAB_0055b980;
    puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
    FUN_00543644(plVar6);
LAB_0055b924:
    if (*(long *)(lVar11 + 0x28) == lStack_a8) {
      uVar14 = FUN_00266a44();
      FUN_0054421c(&lStack_d0);
      if (*(long *)(lVar11 + 0x28) == lStack_a8) {
        FUN_0085cbfc(uVar14);
      }
    }
  }
LAB_0055b980:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


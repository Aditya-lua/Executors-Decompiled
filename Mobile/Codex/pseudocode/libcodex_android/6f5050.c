// function: FUN_006f5050
// address: 0x6f5050
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006f5050(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  void *__ptr;
  undefined4 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined4 auStack_160 [2];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined2 uStack_124;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined2 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined6 uStack_a0;
  undefined2 uStack_9a;
  undefined6 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  
  puVar12 = (undefined8 *)param_1[1];
  if (puVar12 < (undefined8 *)param_1[2]) {
    uVar3 = *(undefined1 *)(param_2 + 1);
    uVar8 = *param_2;
    puVar13 = puVar12 + 5;
    puVar12[3] = 0;
    puVar12[4] = 0;
    *(undefined1 *)(puVar12 + 1) = uVar3;
    *puVar12 = uVar8;
    puVar12[2] = 0;
    uVar8 = param_2[2];
    puVar12[3] = param_2[3];
    puVar12[2] = uVar8;
    puVar12[4] = param_2[4];
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
LAB_006f50ac:
    param_1[1] = (long)puVar13;
    return;
  }
  lVar14 = (long)puVar12 - *param_1;
  uVar9 = (lVar14 >> 3) * -0x3333333333333333 + 1;
  if (uVar9 < 0x666666666666667) {
    lVar6 = param_1[2] - *param_1 >> 3;
    uVar10 = lVar6 * -0x6666666666666666;
    if (uVar10 <= uVar9) {
      uVar10 = uVar9;
    }
    if (0x333333333333332 < (ulong)(lVar6 * -0x3333333333333333)) {
      uVar10 = 0x666666666666666;
    }
    if (uVar10 < 0x666666666666667) {
      lVar6 = FUN_00860984(uVar10 * 0x28);
      uVar16 = param_2[3];
      uVar15 = param_2[2];
      param_2[2] = 0;
      param_2[3] = 0;
      puVar1 = (undefined8 *)(lVar6 + lVar14);
      uVar11 = param_2[4];
      param_2[4] = 0;
      uVar8 = *param_2;
      uVar3 = *(undefined1 *)(param_2 + 1);
      puVar13 = puVar1 + 5;
      puVar12 = (undefined8 *)*param_1;
      puVar2 = (undefined8 *)param_1[1];
      puVar1[4] = uVar11;
      *puVar1 = uVar8;
      *(undefined1 *)(puVar1 + 1) = uVar3;
      puVar1[3] = uVar16;
      puVar1[2] = uVar15;
      puVar1 = (undefined8 *)((long)puVar1 + ((long)puVar12 - (long)puVar2));
      if ((long)puVar12 - (long)puVar2 != 0) {
        puVar5 = puVar12;
        puVar7 = puVar1;
        do {
          uVar3 = *(undefined1 *)(puVar5 + 1);
          uVar8 = *puVar5;
          puVar7[3] = 0;
          puVar7[4] = 0;
          *(undefined1 *)(puVar7 + 1) = uVar3;
          *puVar7 = uVar8;
          uVar8 = puVar5[2];
          puVar7[3] = puVar5[3];
          puVar7[2] = uVar8;
          puVar7[4] = puVar5[4];
          puVar7 = puVar7 + 5;
          puVar5[2] = 0;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5 = puVar5 + 5;
        } while (puVar5 != puVar2);
        do {
          __ptr = (void *)puVar12[2];
          if (__ptr != (void *)0x0) {
            puVar12[3] = __ptr;
            free(__ptr);
          }
          puVar12 = puVar12 + 5;
        } while (puVar12 != puVar2);
        puVar12 = (undefined8 *)*param_1;
      }
      *param_1 = (long)puVar1;
      param_1[1] = (long)puVar13;
      param_1[2] = lVar6 + uVar10 * 0x28;
      if (puVar12 != (undefined8 *)0x0) {
        free(puVar12);
        param_1[1] = (long)puVar13;
        return;
      }
      goto LAB_006f50ac;
    }
  }
  else {
    FUN_006f6454();
  }
  auVar17 = FUN_00266a44();
  puVar4 = auVar17._0_8_;
  pcStack_68 = FUN_006f5224;
  lVar14 = tpidr_el0;
  lStack_78 = *(long *)(lVar14 + 0x28);
  auStack_160[0] = *puVar4;
  uStack_150 = *(undefined8 *)(puVar4 + 4);
  uStack_158 = *(undefined8 *)(puVar4 + 2);
  uStack_148 = *(undefined8 *)(puVar4 + 6);
  *(undefined8 *)(puVar4 + 2) = 0;
  *(undefined8 *)(puVar4 + 4) = 0;
  uStack_130 = *(undefined8 *)(puVar4 + 0xc);
  uStack_138 = *(undefined8 *)(puVar4 + 10);
  uStack_140 = *(undefined8 *)(puVar4 + 8);
  uStack_128 = puVar4[0xe];
  uStack_118 = *(undefined8 *)(puVar4 + 0x12);
  uStack_120 = *(undefined8 *)(puVar4 + 0x10);
  uStack_110 = *(undefined8 *)(puVar4 + 0x14);
  uStack_100 = *(undefined8 *)(puVar4 + 0x18);
  uStack_108 = *(undefined8 *)(puVar4 + 0x16);
  uStack_f8 = *(undefined8 *)(puVar4 + 0x1a);
  uStack_e0 = *(undefined8 *)(puVar4 + 0x20);
  uStack_e8 = *(undefined8 *)(puVar4 + 0x1e);
  uStack_f0 = *(undefined2 *)(puVar4 + 0x1c);
  uStack_d0 = *(undefined8 *)(puVar4 + 0x24);
  uStack_d8 = *(undefined8 *)(puVar4 + 0x22);
  uStack_c0 = *(undefined8 *)(puVar4 + 0x28);
  uStack_c8 = *(undefined8 *)(puVar4 + 0x26);
  uStack_124 = *(undefined2 *)(puVar4 + 0xf);
  uStack_b0 = *(undefined8 *)(puVar4 + 0x2c);
  uStack_b8 = *(undefined8 *)(puVar4 + 0x2a);
  uStack_a8 = *(undefined8 *)(puVar4 + 0x2e);
  uStack_98 = (undefined6)((ulong)*(undefined8 *)((long)puVar4 + 0xc6) >> 0x10);
  uStack_a0 = (undefined6)*(undefined8 *)(puVar4 + 0x30);
  uStack_9a = (undefined2)((ulong)*(undefined8 *)(puVar4 + 0x30) >> 0x30);
  uStack_88 = *(undefined8 *)(puVar4 + 0x36);
  uStack_90 = *(undefined8 *)(puVar4 + 0x34);
  uStack_80 = *(undefined8 *)(puVar4 + 0x38);
  *(undefined8 *)(puVar4 + 6) = 0;
  *(undefined8 *)(puVar4 + 8) = 0;
  *(undefined8 *)(puVar4 + 10) = 0;
  *(undefined8 *)(puVar4 + 0xc) = 0;
  *(undefined8 *)(puVar4 + 0x10) = 0;
  *(undefined8 *)(puVar4 + 0x12) = 0;
  *(undefined8 *)(puVar4 + 0x14) = 0;
  *(undefined8 *)(puVar4 + 0x16) = 0;
  *(undefined8 *)(puVar4 + 0x18) = 0;
  *(undefined8 *)(puVar4 + 0x1a) = 0;
  *(undefined8 *)(puVar4 + 0x1e) = 0;
  *(undefined8 *)(puVar4 + 0x20) = 0;
  *(undefined8 *)(puVar4 + 0x22) = 0;
  *(undefined8 *)(puVar4 + 0x24) = 0;
  *(undefined8 *)(puVar4 + 0x26) = 0;
  *(undefined8 *)(puVar4 + 0x28) = 0;
  *(undefined8 *)(puVar4 + 0x2a) = 0;
  *(undefined8 *)(puVar4 + 0x2c) = 0;
  *(undefined8 *)(puVar4 + 0x34) = 0;
  *(undefined8 *)(puVar4 + 0x36) = 0;
  *(undefined8 *)(puVar4 + 0x38) = 0;
  puStack_70 = (undefined1 *)((long)register0x00000008 + -0x40);
  FUN_005db5b4();
  FUN_005db5b4(auVar17._8_8_,auStack_160);
  FUN_00526810(auStack_160);
  if (*(long *)(lVar14 + 0x28) != lStack_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


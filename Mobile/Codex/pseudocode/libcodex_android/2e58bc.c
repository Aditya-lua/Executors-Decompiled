// function: FUN_002e58bc
// address: 0x2e58bc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e58bc(long *param_1,ulong param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 *puVar16;
  uint uVar17;
  undefined8 *puVar18;
  long lVar19;
  uint uVar20;
  long lVar21;
  ulong uVar22;
  undefined8 uVar23;
  ulong uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  ulong uVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  undefined8 *puVar32;
  uint uVar33;
  undefined8 uVar34;
  byte bStack_a0;
  byte bStack_9f;
  byte bStack_9e;
  byte bStack_9d;
  byte bStack_9c;
  byte bStack_9b;
  undefined1 uStack_9a;
  long lStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  lVar21 = param_1[2];
  puVar18 = (undefined8 *)*param_1;
  if ((ulong)((lVar21 - (long)puVar18 >> 3) * -0x5555555555555555) < param_2) {
    if (puVar18 != (undefined8 *)0x0) {
      param_1[1] = (long)puVar18;
      free(puVar18);
      lVar21 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (param_2 < 0xaaaaaaaaaaaaaab) {
      uVar22 = (lVar21 >> 3) * 0x5555555555555556;
      if (uVar22 <= param_2) {
        uVar22 = param_2;
      }
      if (0x555555555555554 < (ulong)((lVar21 >> 3) * -0x5555555555555555)) {
        uVar22 = 0xaaaaaaaaaaaaaaa;
      }
      if (uVar22 < 0xaaaaaaaaaaaaaab) {
        puVar18 = (undefined8 *)FUN_00860984(uVar22 * 0x18);
        *param_1 = (long)puVar18;
        param_1[1] = (long)puVar18;
        param_1[2] = (long)(puVar18 + uVar22 * 3);
        lVar21 = param_2 * 0x18;
        puVar16 = puVar18 + param_2 * 3;
        do {
          uVar34 = *param_3;
          uVar23 = param_3[2];
          lVar21 = lVar21 + -0x18;
          puVar18[1] = param_3[1];
          *puVar18 = uVar34;
          puVar18[2] = uVar23;
          puVar18 = puVar18 + 3;
        } while (lVar21 != 0);
        param_1[1] = (long)puVar16;
        return;
      }
    }
    FUN_002e5a9c(param_1);
    pcStack_88 = FUN_002e5a9c;
    lVar21 = tpidr_el0;
    lStack_98 = *(long *)(lVar21 + 0x28);
    uVar20 = 0xbbe22926;
    uVar25 = 0x4bee3988;
    uVar17 = 0;
    uVar6 = 0x1238e50e;
    uVar26 = 0x93ad20e9;
    uVar29 = 0x7b03ee4a;
    uVar31 = 0xc25665ba;
    uVar8 = 0x754a8186;
    uVar10 = 0xf4dac623;
    uStack_9a = 0;
    uVar11 = 0x6d;
    uVar12 = 0x6b206574;
    uVar13 = 0xd679aaee;
    uVar33 = 0x79622d32;
    uVar14 = 0x4b4ccc87;
    iVar30 = 10;
    uVar27 = 0x61707865;
    uVar15 = 0x3320646e;
    do {
      uVar17 = uVar17 ^ uVar27 + uVar20;
      uVar14 = uVar14 ^ uVar15 + uVar25;
      uVar13 = uVar13 ^ uVar33 + uVar6;
      uVar2 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar11 = uVar11 ^ uVar12 + uVar26;
      uVar3 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar4 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
      uVar31 = uVar2 + uVar31;
      iVar30 = iVar30 + -1;
      uVar29 = uVar3 + uVar29;
      uVar8 = uVar4 + uVar8;
      uVar17 = uVar31 ^ uVar20;
      uVar14 = uVar29 ^ uVar25;
      uVar13 = uVar8 ^ uVar6;
      uVar10 = uVar11 + uVar10;
      uVar5 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
      uVar17 = uVar10 ^ uVar26;
      uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar27 = uVar5 + uVar27 + uVar20;
      uVar15 = uVar14 + uVar15 + uVar25;
      uVar33 = uVar13 + uVar33 + uVar6;
      uVar12 = uVar17 + uVar12 + uVar26;
      uVar2 = uVar27 ^ uVar2;
      uVar3 = uVar15 ^ uVar3;
      uVar4 = uVar33 ^ uVar4;
      uVar26 = uVar2 >> 0x18 | uVar2 << 8;
      uVar11 = uVar12 ^ uVar11;
      uVar25 = uVar3 >> 0x18 | uVar3 << 8;
      uVar6 = uVar4 >> 0x18 | uVar4 << 8;
      uVar11 = uVar11 >> 0x18 | uVar11 << 8;
      uVar31 = uVar26 + uVar31;
      uVar29 = uVar25 + uVar29;
      uVar8 = uVar6 + uVar8;
      uVar5 = uVar31 ^ uVar5;
      uVar14 = uVar29 ^ uVar14;
      uVar13 = uVar8 ^ uVar13;
      uVar10 = uVar11 + uVar10;
      uVar14 = uVar14 >> 0x19 | uVar14 << 7;
      uVar13 = uVar13 >> 0x19 | uVar13 << 7;
      uVar17 = uVar10 ^ uVar17;
      uVar20 = uVar5 >> 0x19 | uVar5 << 7;
      uVar17 = uVar17 >> 0x19 | uVar17 << 7;
      uVar27 = uVar14 + uVar27;
      uVar15 = uVar13 + uVar15;
      uVar33 = uVar17 + uVar33;
      uVar12 = uVar12 + uVar20;
      uVar11 = uVar11 ^ uVar27;
      uVar26 = uVar15 ^ uVar26;
      uVar25 = uVar33 ^ uVar25;
      uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
      uVar6 = uVar12 ^ uVar6;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
      uVar8 = uVar11 + uVar8;
      uVar10 = uVar26 + uVar10;
      uVar31 = uVar25 + uVar31;
      uVar14 = uVar8 ^ uVar14;
      uVar29 = uVar6 + uVar29;
      uVar13 = uVar10 ^ uVar13;
      uVar17 = uVar31 ^ uVar17;
      uVar2 = uVar14 >> 0x14 | uVar14 << 0xc;
      uVar20 = uVar29 ^ uVar20;
      uVar3 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar4 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar27 = uVar2 + uVar27;
      uVar15 = uVar3 + uVar15;
      uVar33 = uVar4 + uVar33;
      uVar12 = uVar20 + uVar12;
      uVar11 = uVar27 ^ uVar11;
      uVar26 = uVar15 ^ uVar26;
      uVar25 = uVar33 ^ uVar25;
      uVar11 = uVar11 >> 0x18 | uVar11 << 8;
      uVar6 = uVar12 ^ uVar6;
      uVar17 = uVar26 >> 0x18 | uVar26 << 8;
      uVar14 = uVar25 >> 0x18 | uVar25 << 8;
      uVar13 = uVar6 >> 0x18 | uVar6 << 8;
      uVar8 = uVar11 + uVar8;
      uVar10 = uVar17 + uVar10;
      uVar31 = uVar14 + uVar31;
      uVar2 = uVar8 ^ uVar2;
      uVar29 = uVar13 + uVar29;
      uVar3 = uVar10 ^ uVar3;
      uVar4 = uVar31 ^ uVar4;
      uVar25 = uVar2 >> 0x19 | uVar2 << 7;
      uVar20 = uVar29 ^ uVar20;
      uVar6 = uVar3 >> 0x19 | uVar3 << 7;
      uVar26 = uVar4 >> 0x19 | uVar4 << 7;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
    } while (iVar30 != 0);
    iVar30 = uVar27 + 0x61707865;
    bStack_9f = (byte)((uint)iVar30 >> 8) ^ 0x31;
    bStack_a0 = (byte)iVar30 ^ 0x48;
    bStack_9e = (byte)((uint)iVar30 >> 0x10) ^ 0x25;
    bStack_9d = (byte)((uint)iVar30 >> 0x18) ^ 0x87;
    bStack_9c = (byte)(uVar15 + 0x646e) ^ 0xfa;
    bStack_9b = (byte)(uVar15 + 0x646e >> 8) ^ 0x21;
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
    if (*(long *)(lVar21 + 0x28) == lStack_98) {
      puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
      FUN_001f47d0(&bStack_a0);
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar16 = (undefined8 *)param_1[1];
  lVar21 = (long)puVar16 - (long)puVar18 >> 3;
  uVar24 = lVar21 * -0x5555555555555555;
  uVar22 = uVar24;
  if (param_2 <= uVar24) {
    uVar22 = param_2;
  }
  if (uVar22 != 0) {
    uVar23 = *param_3;
    uVar34 = param_3[1];
    uVar1 = *(undefined1 *)(param_3 + 2);
    uVar28 = 1;
    puVar7 = puVar18;
    if (uVar22 != 1) {
      puVar32 = puVar18 + 3;
      puVar7 = puVar18 + (uVar22 & 0xfffffffffffffffe) * 3;
      uVar28 = uVar22 & 1;
      uVar9 = uVar22 & 0xfffffffffffffffe;
      do {
        puVar32[-3] = uVar23;
        puVar32[-2] = uVar34;
        uVar9 = uVar9 - 2;
        *puVar32 = uVar23;
        puVar32[1] = uVar34;
        *(undefined1 *)(puVar32 + -1) = uVar1;
        *(undefined1 *)(puVar32 + 2) = uVar1;
        puVar32 = puVar32 + 6;
      } while (uVar9 != 0);
      if (uVar22 == (uVar22 & 0xfffffffffffffffe)) goto LAB_002e5a38;
    }
    do {
      *puVar7 = uVar23;
      puVar7[1] = uVar34;
      uVar28 = uVar28 - 1;
      *(undefined1 *)(puVar7 + 2) = uVar1;
      puVar7 = puVar7 + 3;
    } while (uVar28 != 0);
  }
LAB_002e5a38:
  lVar21 = param_2 + lVar21 * 0x5555555555555555;
  if (param_2 < uVar24 || lVar21 == 0) {
    param_1[1] = (long)(puVar18 + param_2 * 3);
    return;
  }
  lVar19 = lVar21 * 0x18;
  puVar18 = puVar16;
  do {
    uVar34 = param_3[1];
    uVar23 = *param_3;
    lVar19 = lVar19 + -0x18;
    puVar18[2] = param_3[2];
    puVar18[1] = uVar34;
    *puVar18 = uVar23;
    puVar18 = puVar18 + 3;
  } while (lVar19 != 0);
  param_1[1] = (long)(puVar16 + lVar21 * 3);
  return;
}


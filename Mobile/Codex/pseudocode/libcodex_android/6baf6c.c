// function: FUN_006baf6c
// address: 0x6baf6c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006baf6c(undefined8 *param_1,long *param_2,long *param_3,ulong param_4)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 *puVar16;
  ulong uVar17;
  long *plVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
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
  
  uVar17 = param_1[2];
  puVar8 = (undefined1 *)*param_1;
  if (uVar17 - (long)puVar8 < param_4) {
    if (puVar8 != (undefined1 *)0x0) {
      param_1[1] = puVar8;
      free(puVar8);
      uVar17 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if ((long)param_4 < 0) {
      FUN_0024ab84(param_1);
      pcStack_88 = FUN_006bb0e0;
      lVar6 = tpidr_el0;
      lStack_98 = *(long *)(lVar6 + 0x28);
      uVar22 = 0xbbe22926;
      uVar20 = 0x4bee3988;
      uVar21 = 0x1238e50e;
      uVar23 = 0x93ad20e9;
      uVar24 = 0x7b03ee4a;
      uVar7 = 0x754a8186;
      uVar9 = 0xc25665ba;
      uVar10 = 0xf4dac623;
      uStack_9a = 0;
      uVar19 = 0;
      uVar11 = 9;
      uVar12 = 0x6b206574;
      uVar13 = 0x2ff2d14e;
      uVar26 = 0x79622d32;
      uVar14 = 0x4ff20ebb;
      iVar25 = 10;
      uVar27 = 0x61707865;
      uVar15 = 0x3320646e;
      do {
        uVar19 = uVar19 ^ uVar27 + uVar22;
        uVar14 = uVar14 ^ uVar15 + uVar20;
        uVar13 = uVar13 ^ uVar26 + uVar21;
        uVar2 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar11 = uVar11 ^ uVar12 + uVar23;
        uVar3 = uVar14 >> 0x10 | uVar14 << 0x10;
        uVar4 = uVar13 >> 0x10 | uVar13 << 0x10;
        uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
        uVar9 = uVar2 + uVar9;
        iVar25 = iVar25 + -1;
        uVar24 = uVar3 + uVar24;
        uVar7 = uVar4 + uVar7;
        uVar19 = uVar9 ^ uVar22;
        uVar14 = uVar24 ^ uVar20;
        uVar10 = uVar11 + uVar10;
        uVar13 = uVar7 ^ uVar21;
        uVar5 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
        uVar19 = uVar10 ^ uVar23;
        uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
        uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar27 = uVar5 + uVar27 + uVar22;
        uVar15 = uVar14 + uVar15 + uVar20;
        uVar26 = uVar13 + uVar26 + uVar21;
        uVar12 = uVar19 + uVar12 + uVar23;
        uVar2 = uVar27 ^ uVar2;
        uVar3 = uVar15 ^ uVar3;
        uVar4 = uVar26 ^ uVar4;
        uVar20 = uVar2 >> 0x18 | uVar2 << 8;
        uVar11 = uVar12 ^ uVar11;
        uVar21 = uVar3 >> 0x18 | uVar3 << 8;
        uVar23 = uVar4 >> 0x18 | uVar4 << 8;
        uVar22 = uVar11 >> 0x18 | uVar11 << 8;
        uVar9 = uVar20 + uVar9;
        uVar24 = uVar21 + uVar24;
        uVar7 = uVar23 + uVar7;
        uVar5 = uVar9 ^ uVar5;
        uVar10 = uVar22 + uVar10;
        uVar14 = uVar24 ^ uVar14;
        uVar13 = uVar7 ^ uVar13;
        uVar19 = uVar10 ^ uVar19;
        uVar14 = uVar14 >> 0x19 | uVar14 << 7;
        uVar13 = uVar13 >> 0x19 | uVar13 << 7;
        uVar11 = uVar5 >> 0x19 | uVar5 << 7;
        uVar19 = uVar19 >> 0x19 | uVar19 << 7;
        uVar27 = uVar14 + uVar27;
        uVar15 = uVar13 + uVar15;
        uVar26 = uVar19 + uVar26;
        uVar12 = uVar12 + uVar11;
        uVar22 = uVar22 ^ uVar27;
        uVar20 = uVar15 ^ uVar20;
        uVar21 = uVar26 ^ uVar21;
        uVar23 = uVar12 ^ uVar23;
        uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar7 = uVar22 + uVar7;
        uVar10 = uVar20 + uVar10;
        uVar9 = uVar21 + uVar9;
        uVar24 = uVar23 + uVar24;
        uVar14 = uVar7 ^ uVar14;
        uVar13 = uVar10 ^ uVar13;
        uVar19 = uVar9 ^ uVar19;
        uVar11 = uVar24 ^ uVar11;
        uVar2 = uVar14 >> 0x14 | uVar14 << 0xc;
        uVar3 = uVar13 >> 0x14 | uVar13 << 0xc;
        uVar4 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar5 = uVar11 >> 0x14 | uVar11 << 0xc;
        uVar27 = uVar2 + uVar27;
        uVar15 = uVar3 + uVar15;
        uVar26 = uVar4 + uVar26;
        uVar12 = uVar5 + uVar12;
        uVar22 = uVar27 ^ uVar22;
        uVar20 = uVar15 ^ uVar20;
        uVar21 = uVar26 ^ uVar21;
        uVar23 = uVar12 ^ uVar23;
        uVar11 = uVar22 >> 0x18 | uVar22 << 8;
        uVar19 = uVar20 >> 0x18 | uVar20 << 8;
        uVar14 = uVar21 >> 0x18 | uVar21 << 8;
        uVar13 = uVar23 >> 0x18 | uVar23 << 8;
        uVar7 = uVar11 + uVar7;
        uVar10 = uVar19 + uVar10;
        uVar9 = uVar14 + uVar9;
        uVar24 = uVar13 + uVar24;
        uVar2 = uVar7 ^ uVar2;
        uVar3 = uVar10 ^ uVar3;
        uVar4 = uVar9 ^ uVar4;
        uVar5 = uVar24 ^ uVar5;
        uVar20 = uVar2 >> 0x19 | uVar2 << 7;
        uVar21 = uVar3 >> 0x19 | uVar3 << 7;
        uVar23 = uVar4 >> 0x19 | uVar4 << 7;
        uVar22 = uVar5 >> 0x19 | uVar5 << 7;
      } while (iVar25 != 0);
      iVar25 = uVar27 + 0x61707865;
      bStack_9f = (byte)((uint)iVar25 >> 8) ^ 0x59;
      bStack_a0 = (byte)iVar25 ^ 0xac;
      bStack_9e = (byte)((uint)iVar25 >> 0x10) ^ 0x75;
      bStack_9d = (byte)((uint)iVar25 >> 0x18) ^ 0x20;
      bStack_9c = (byte)(uVar15 + 0x646e) ^ 0xc3;
      bStack_9b = (byte)(uVar15 + 0x646e >> 8) ^ 0x37;
      puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
      if (*(long *)(lVar6 + 0x28) == lStack_98) {
        puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
        FUN_001f47d0(&bStack_a0);
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar1 = uVar17 * 2;
    if (uVar17 * 2 <= param_4) {
      uVar1 = param_4;
    }
    if (0x3ffffffffffffffe < uVar17) {
      uVar1 = 0x7fffffffffffffff;
    }
    puVar8 = (undefined1 *)FUN_00860984(uVar1);
    *param_1 = puVar8;
    param_1[1] = puVar8;
    param_1[2] = puVar8 + uVar1;
    for (; param_2 != param_3; param_2 = (long *)*param_2) {
      *puVar8 = *(undefined1 *)(param_2 + 2);
      puVar8 = puVar8 + 1;
    }
  }
  else {
    puVar16 = (undefined1 *)param_1[1];
    uVar17 = (long)puVar16 - (long)puVar8;
    if (uVar17 < param_4) {
      plVar18 = param_2;
      if (0 < (long)uVar17) {
        uVar17 = uVar17 + 1;
        do {
          uVar17 = uVar17 - 1;
          plVar18 = (long *)*plVar18;
        } while (1 < uVar17);
        if (param_2 != plVar18) {
          do {
            *puVar8 = (char)param_2[2];
            param_2 = (long *)*param_2;
            puVar8 = puVar8 + 1;
          } while (param_2 != plVar18);
          puVar16 = (undefined1 *)param_1[1];
        }
      }
      if (plVar18 != param_3) {
        puVar8 = puVar16;
        do {
          puVar16 = puVar16 + 1;
          *puVar8 = (char)plVar18[2];
          plVar18 = (long *)*plVar18;
          puVar8 = puVar8 + 1;
        } while (plVar18 != param_3);
      }
      param_1[1] = puVar16;
      return;
    }
    for (; param_2 != param_3; param_2 = (long *)*param_2) {
      *puVar8 = (char)param_2[2];
      puVar8 = puVar8 + 1;
    }
  }
  param_1[1] = puVar8;
  return;
}


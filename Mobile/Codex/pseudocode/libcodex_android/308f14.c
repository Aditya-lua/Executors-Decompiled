// function: FUN_00308f14
// address: 0x308f14
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00308f14(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  void *__ptr;
  long *plVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  long *plVar20;
  ulong uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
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
  
  if (param_2 == 0) {
    pvVar7 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar7 != (void *)0x0) {
      free(pvVar7);
    }
    param_1[1] = 0;
    return;
  }
  if (param_2 >> 0x3d != 0) {
    FUN_00266a44();
    pcStack_88 = FUN_003090bc;
    lVar5 = tpidr_el0;
    lStack_98 = *(long *)(lVar5 + 0x28);
    uVar16 = 0;
    uVar18 = 0xbbe22926;
    uVar22 = 0x4bee3988;
    uVar23 = 0x1238e50e;
    uVar24 = 0x93ad20e9;
    uVar26 = 0x7b03ee4a;
    uVar25 = 0xc25665ba;
    uVar8 = 0x754a8186;
    uVar9 = 0xf4dac623;
    uStack_9a = 0;
    uVar10 = 0x6d;
    uVar11 = 0x6b206574;
    uVar12 = 0xd679aaee;
    uVar27 = 0x79622d32;
    uVar13 = 0x4b4ccc87;
    iVar6 = 10;
    uVar28 = 0x61707865;
    uVar14 = 0x3320646e;
    do {
      uVar16 = uVar16 ^ uVar28 + uVar18;
      uVar13 = uVar13 ^ uVar14 + uVar22;
      uVar12 = uVar12 ^ uVar27 + uVar23;
      uVar1 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar10 = uVar10 ^ uVar11 + uVar24;
      uVar2 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar3 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
      uVar25 = uVar1 + uVar25;
      iVar6 = iVar6 + -1;
      uVar26 = uVar2 + uVar26;
      uVar8 = uVar3 + uVar8;
      uVar16 = uVar25 ^ uVar18;
      uVar13 = uVar26 ^ uVar22;
      uVar12 = uVar8 ^ uVar23;
      uVar9 = uVar10 + uVar9;
      uVar4 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar16 = uVar9 ^ uVar24;
      uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar28 = uVar4 + uVar28 + uVar18;
      uVar14 = uVar13 + uVar14 + uVar22;
      uVar27 = uVar12 + uVar27 + uVar23;
      uVar11 = uVar16 + uVar11 + uVar24;
      uVar1 = uVar28 ^ uVar1;
      uVar2 = uVar14 ^ uVar2;
      uVar3 = uVar27 ^ uVar3;
      uVar22 = uVar1 >> 0x18 | uVar1 << 8;
      uVar10 = uVar11 ^ uVar10;
      uVar23 = uVar2 >> 0x18 | uVar2 << 8;
      uVar18 = uVar3 >> 0x18 | uVar3 << 8;
      uVar24 = uVar10 >> 0x18 | uVar10 << 8;
      uVar25 = uVar22 + uVar25;
      uVar26 = uVar23 + uVar26;
      uVar8 = uVar18 + uVar8;
      uVar4 = uVar25 ^ uVar4;
      uVar13 = uVar26 ^ uVar13;
      uVar12 = uVar8 ^ uVar12;
      uVar9 = uVar24 + uVar9;
      uVar13 = uVar13 >> 0x19 | uVar13 << 7;
      uVar12 = uVar12 >> 0x19 | uVar12 << 7;
      uVar16 = uVar9 ^ uVar16;
      uVar10 = uVar4 >> 0x19 | uVar4 << 7;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar28 = uVar13 + uVar28;
      uVar14 = uVar12 + uVar14;
      uVar27 = uVar16 + uVar27;
      uVar11 = uVar11 + uVar10;
      uVar24 = uVar24 ^ uVar28;
      uVar22 = uVar14 ^ uVar22;
      uVar23 = uVar27 ^ uVar23;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar18 = uVar11 ^ uVar18;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar8 = uVar24 + uVar8;
      uVar9 = uVar22 + uVar9;
      uVar25 = uVar23 + uVar25;
      uVar13 = uVar8 ^ uVar13;
      uVar26 = uVar18 + uVar26;
      uVar12 = uVar9 ^ uVar12;
      uVar16 = uVar25 ^ uVar16;
      uVar1 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar10 = uVar26 ^ uVar10;
      uVar2 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar3 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar4 = uVar10 >> 0x14 | uVar10 << 0xc;
      uVar28 = uVar1 + uVar28;
      uVar14 = uVar2 + uVar14;
      uVar27 = uVar3 + uVar27;
      uVar11 = uVar4 + uVar11;
      uVar24 = uVar28 ^ uVar24;
      uVar22 = uVar14 ^ uVar22;
      uVar23 = uVar27 ^ uVar23;
      uVar10 = uVar24 >> 0x18 | uVar24 << 8;
      uVar18 = uVar11 ^ uVar18;
      uVar16 = uVar22 >> 0x18 | uVar22 << 8;
      uVar13 = uVar23 >> 0x18 | uVar23 << 8;
      uVar12 = uVar18 >> 0x18 | uVar18 << 8;
      uVar8 = uVar10 + uVar8;
      uVar9 = uVar16 + uVar9;
      uVar25 = uVar13 + uVar25;
      uVar1 = uVar8 ^ uVar1;
      uVar26 = uVar12 + uVar26;
      uVar2 = uVar9 ^ uVar2;
      uVar3 = uVar25 ^ uVar3;
      uVar22 = uVar1 >> 0x19 | uVar1 << 7;
      uVar4 = uVar26 ^ uVar4;
      uVar23 = uVar2 >> 0x19 | uVar2 << 7;
      uVar24 = uVar3 >> 0x19 | uVar3 << 7;
      uVar18 = uVar4 >> 0x19 | uVar4 << 7;
    } while (iVar6 != 0);
    iVar6 = uVar28 + 0x61707865;
    bStack_9f = (byte)((uint)iVar6 >> 8) ^ 0x31;
    bStack_a0 = (byte)iVar6 ^ 0x48;
    bStack_9e = (byte)((uint)iVar6 >> 0x10) ^ 0x25;
    bStack_9d = (byte)((uint)iVar6 >> 0x18) ^ 0x87;
    bStack_9c = (byte)(uVar14 + 0x646e) ^ 0xfa;
    bStack_9b = (byte)(uVar14 + 0x646e >> 8) ^ 0x21;
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
    if (*(long *)(lVar5 + 0x28) == lStack_98) {
      puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
      FUN_001f47d0(&bStack_a0);
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  pvVar7 = (void *)FUN_00860984(param_2 << 3);
  __ptr = (void *)*param_1;
  *param_1 = pvVar7;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    pvVar7 = (void *)*param_1;
  }
  param_1[1] = param_2;
  memset(pvVar7,0,param_2 << 3);
  param_1 = param_1 + 2;
  plVar15 = (long *)*param_1;
  if (plVar15 != (long *)0x0) {
    uVar19 = param_2 - 1;
    uVar17 = plVar15[1];
    if ((param_2 & uVar19) == 0) {
      *(undefined8 **)((long)pvVar7 + (uVar17 & uVar19) * 8) = param_1;
      uVar17 = uVar17 & uVar19;
      while (plVar20 = (long *)*plVar15, plVar20 != (long *)0x0) {
        uVar21 = plVar20[1] & uVar19;
        if (uVar21 == uVar17) {
          plVar15 = plVar20;
        }
        else if (*(long *)((long)pvVar7 + uVar21 * 8) == 0) {
          *(long **)((long)pvVar7 + uVar21 * 8) = plVar15;
          plVar15 = plVar20;
          uVar17 = uVar21;
        }
        else {
          *plVar15 = *plVar20;
          *plVar20 = **(long **)((long)pvVar7 + uVar21 * 8);
          **(undefined8 **)((long)pvVar7 + uVar21 * 8) = plVar20;
        }
      }
    }
    else {
      if (param_2 <= uVar17) {
        uVar19 = 0;
        if (param_2 != 0) {
          uVar19 = uVar17 / param_2;
        }
        uVar17 = uVar17 - uVar19 * param_2;
      }
      *(undefined8 **)((long)pvVar7 + uVar17 * 8) = param_1;
      for (plVar20 = (long *)*plVar15; plVar20 != (long *)0x0; plVar20 = (long *)*plVar20) {
        uVar19 = plVar20[1];
        if (param_2 <= uVar19) {
          uVar21 = 0;
          if (param_2 != 0) {
            uVar21 = uVar19 / param_2;
          }
          uVar19 = uVar19 - uVar21 * param_2;
        }
        if (uVar19 != uVar17) {
          if (*(long *)((long)pvVar7 + uVar19 * 8) == 0) {
            *(long **)((long)pvVar7 + uVar19 * 8) = plVar15;
            uVar17 = uVar19;
          }
          else {
            *plVar15 = *plVar20;
            *plVar20 = **(undefined8 **)((long)pvVar7 + uVar19 * 8);
            **(long **)((long)pvVar7 + uVar19 * 8) = (long)plVar20;
            plVar20 = plVar15;
          }
        }
        plVar15 = plVar20;
      }
    }
  }
  return;
}


// function: FUN_006529a8
// address: 0x6529a8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006529a8(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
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
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  long *plVar19;
  uint uVar20;
  ulong uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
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
    pcStack_88 = FUN_00652b50;
    lVar5 = tpidr_el0;
    lStack_98 = *(long *)(lVar5 + 0x28);
    uVar23 = 0xbbe22926;
    uVar20 = 0x4bee3988;
    uVar22 = 0x1238e50e;
    uVar24 = 0x93ad20e9;
    uVar25 = 0x7b03ee4a;
    uVar6 = 0x754a8186;
    uVar8 = 0xc25665ba;
    uVar9 = 0xf4dac623;
    uStack_9a = 0;
    uVar18 = 0;
    uVar10 = 6;
    uVar11 = 0x6b206574;
    uVar12 = 0xcfceedac;
    uVar27 = 0x79622d32;
    uVar13 = 0xddccb8e0;
    iVar26 = 10;
    uVar28 = 0x61707865;
    uVar14 = 0x3320646e;
    do {
      uVar18 = uVar18 ^ uVar28 + uVar23;
      uVar13 = uVar13 ^ uVar14 + uVar20;
      uVar12 = uVar12 ^ uVar27 + uVar22;
      uVar1 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar10 = uVar10 ^ uVar11 + uVar24;
      uVar2 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar3 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
      uVar8 = uVar1 + uVar8;
      iVar26 = iVar26 + -1;
      uVar25 = uVar2 + uVar25;
      uVar6 = uVar3 + uVar6;
      uVar18 = uVar8 ^ uVar23;
      uVar13 = uVar25 ^ uVar20;
      uVar9 = uVar10 + uVar9;
      uVar12 = uVar6 ^ uVar22;
      uVar4 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar18 = uVar9 ^ uVar24;
      uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar28 = uVar4 + uVar28 + uVar23;
      uVar14 = uVar13 + uVar14 + uVar20;
      uVar27 = uVar12 + uVar27 + uVar22;
      uVar11 = uVar18 + uVar11 + uVar24;
      uVar1 = uVar28 ^ uVar1;
      uVar2 = uVar14 ^ uVar2;
      uVar3 = uVar27 ^ uVar3;
      uVar20 = uVar1 >> 0x18 | uVar1 << 8;
      uVar10 = uVar11 ^ uVar10;
      uVar22 = uVar2 >> 0x18 | uVar2 << 8;
      uVar24 = uVar3 >> 0x18 | uVar3 << 8;
      uVar23 = uVar10 >> 0x18 | uVar10 << 8;
      uVar8 = uVar20 + uVar8;
      uVar25 = uVar22 + uVar25;
      uVar6 = uVar24 + uVar6;
      uVar4 = uVar8 ^ uVar4;
      uVar9 = uVar23 + uVar9;
      uVar13 = uVar25 ^ uVar13;
      uVar12 = uVar6 ^ uVar12;
      uVar18 = uVar9 ^ uVar18;
      uVar13 = uVar13 >> 0x19 | uVar13 << 7;
      uVar12 = uVar12 >> 0x19 | uVar12 << 7;
      uVar10 = uVar4 >> 0x19 | uVar4 << 7;
      uVar18 = uVar18 >> 0x19 | uVar18 << 7;
      uVar28 = uVar13 + uVar28;
      uVar14 = uVar12 + uVar14;
      uVar27 = uVar18 + uVar27;
      uVar11 = uVar11 + uVar10;
      uVar23 = uVar23 ^ uVar28;
      uVar20 = uVar14 ^ uVar20;
      uVar22 = uVar27 ^ uVar22;
      uVar24 = uVar11 ^ uVar24;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar6 = uVar23 + uVar6;
      uVar9 = uVar20 + uVar9;
      uVar8 = uVar22 + uVar8;
      uVar25 = uVar24 + uVar25;
      uVar13 = uVar6 ^ uVar13;
      uVar12 = uVar9 ^ uVar12;
      uVar18 = uVar8 ^ uVar18;
      uVar10 = uVar25 ^ uVar10;
      uVar1 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar2 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar3 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar4 = uVar10 >> 0x14 | uVar10 << 0xc;
      uVar28 = uVar1 + uVar28;
      uVar14 = uVar2 + uVar14;
      uVar27 = uVar3 + uVar27;
      uVar11 = uVar4 + uVar11;
      uVar23 = uVar28 ^ uVar23;
      uVar20 = uVar14 ^ uVar20;
      uVar22 = uVar27 ^ uVar22;
      uVar24 = uVar11 ^ uVar24;
      uVar10 = uVar23 >> 0x18 | uVar23 << 8;
      uVar18 = uVar20 >> 0x18 | uVar20 << 8;
      uVar13 = uVar22 >> 0x18 | uVar22 << 8;
      uVar12 = uVar24 >> 0x18 | uVar24 << 8;
      uVar6 = uVar10 + uVar6;
      uVar9 = uVar18 + uVar9;
      uVar8 = uVar13 + uVar8;
      uVar25 = uVar12 + uVar25;
      uVar1 = uVar6 ^ uVar1;
      uVar2 = uVar9 ^ uVar2;
      uVar3 = uVar8 ^ uVar3;
      uVar4 = uVar25 ^ uVar4;
      uVar20 = uVar1 >> 0x19 | uVar1 << 7;
      uVar22 = uVar2 >> 0x19 | uVar2 << 7;
      uVar24 = uVar3 >> 0x19 | uVar3 << 7;
      uVar23 = uVar4 >> 0x19 | uVar4 << 7;
    } while (iVar26 != 0);
    iVar26 = uVar28 + 0x61707865;
    bStack_9f = (byte)((uint)iVar26 >> 8) ^ 0x80;
    bStack_a0 = (byte)iVar26 ^ 0x62;
    bStack_9e = (byte)((uint)iVar26 >> 0x10) ^ 0x5d;
    bStack_9d = (byte)((uint)iVar26 >> 0x18) ^ 0x6f;
    bStack_9c = (byte)(uVar14 + 0x646e) ^ 0xd;
    bStack_9b = (byte)(uVar14 + 0x646e >> 8) ^ 0xce;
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
    uVar17 = param_2 - 1;
    uVar16 = plVar15[1];
    if ((param_2 & uVar17) == 0) {
      *(undefined8 **)((long)pvVar7 + (uVar16 & uVar17) * 8) = param_1;
      uVar16 = uVar16 & uVar17;
      while (plVar19 = (long *)*plVar15, plVar19 != (long *)0x0) {
        uVar21 = plVar19[1] & uVar17;
        if (uVar21 == uVar16) {
          plVar15 = plVar19;
        }
        else if (*(long *)((long)pvVar7 + uVar21 * 8) == 0) {
          *(long **)((long)pvVar7 + uVar21 * 8) = plVar15;
          plVar15 = plVar19;
          uVar16 = uVar21;
        }
        else {
          *plVar15 = *plVar19;
          *plVar19 = **(long **)((long)pvVar7 + uVar21 * 8);
          **(undefined8 **)((long)pvVar7 + uVar21 * 8) = plVar19;
        }
      }
    }
    else {
      if (param_2 <= uVar16) {
        uVar17 = 0;
        if (param_2 != 0) {
          uVar17 = uVar16 / param_2;
        }
        uVar16 = uVar16 - uVar17 * param_2;
      }
      *(undefined8 **)((long)pvVar7 + uVar16 * 8) = param_1;
      for (plVar19 = (long *)*plVar15; plVar19 != (long *)0x0; plVar19 = (long *)*plVar19) {
        uVar17 = plVar19[1];
        if (param_2 <= uVar17) {
          uVar21 = 0;
          if (param_2 != 0) {
            uVar21 = uVar17 / param_2;
          }
          uVar17 = uVar17 - uVar21 * param_2;
        }
        if (uVar17 != uVar16) {
          if (*(long *)((long)pvVar7 + uVar17 * 8) == 0) {
            *(long **)((long)pvVar7 + uVar17 * 8) = plVar15;
            uVar16 = uVar17;
          }
          else {
            *plVar15 = *plVar19;
            *plVar19 = **(undefined8 **)((long)pvVar7 + uVar17 * 8);
            **(long **)((long)pvVar7 + uVar17 * 8) = (long)plVar19;
            plVar19 = plVar15;
          }
        }
        plVar15 = plVar19;
      }
    }
  }
  return;
}


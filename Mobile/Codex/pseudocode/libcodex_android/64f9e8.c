// function: FUN_0064f9e8
// address: 0x64f9e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0064f9e8(undefined8 *param_1,uint param_2,long param_3)

{
  ulong uVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  void *__src;
  uint uVar26;
  ulong uVar27;
  size_t __n;
  undefined8 *puVar28;
  ulong *puVar29;
  byte bStack_c0;
  byte bStack_bf;
  byte bStack_be;
  byte bStack_bd;
  byte bStack_bc;
  byte bStack_bb;
  undefined1 uStack_ba;
  long lStack_b8;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  if ((-1 < (int)param_2) && ((int)param_2 < *(int *)*param_1)) {
    lVar16 = param_1[1];
    uVar15 = (ulong)param_2;
    if ((uVar15 < (ulong)(*(long *)(lVar16 + 0xb0) - *(long *)(lVar16 + 0xa8) >> 2)) &&
       ((*(int *)(*(long *)(lVar16 + 0xa8) + uVar15 * 4) != -1 && (*(long *)(lVar16 + 0x90) != 0))))
    {
      puVar28 = (undefined8 *)param_1[2];
      uVar15 = uVar15 | param_3 << 0x20;
      puVar2 = (ulong *)puVar28[1];
      if (puVar2 < (ulong *)puVar28[2]) {
        puVar29 = puVar2 + 1;
        *puVar2 = uVar15;
      }
      else {
        __src = (void *)*puVar28;
        __n = (long)puVar2 - (long)__src;
        uVar1 = ((long)__n >> 3) + 1;
        if (uVar1 >> 0x3d != 0) {
          FUN_0064fb04();
LAB_0064fb00:
          FUN_00266a44();
          pcStack_a8 = FUN_0064fb04;
          lVar16 = tpidr_el0;
          lStack_b8 = *(long *)(lVar16 + 0x28);
          uVar20 = 0xbbe22926;
          uVar19 = 0x4bee3988;
          uVar18 = 0;
          uVar21 = 0x1238e50e;
          uVar22 = 0x93ad20e9;
          uVar23 = 0xc25665ba;
          uVar24 = 0x7b03ee4a;
          uVar8 = 0x754a8186;
          uVar9 = 0xf4dac623;
          uStack_ba = 0;
          uVar10 = 6;
          uVar11 = 0x6b206574;
          uVar12 = 0xcfceedac;
          uVar25 = 0x79622d32;
          uVar13 = 0xddccb8e0;
          iVar7 = 10;
          uVar26 = 0x61707865;
          uVar14 = 0x3320646e;
          do {
            uVar18 = uVar18 ^ uVar26 + uVar20;
            uVar13 = uVar13 ^ uVar14 + uVar19;
            uVar12 = uVar12 ^ uVar25 + uVar21;
            uVar3 = uVar18 >> 0x10 | uVar18 << 0x10;
            uVar10 = uVar10 ^ uVar11 + uVar22;
            uVar4 = uVar13 >> 0x10 | uVar13 << 0x10;
            uVar5 = uVar12 >> 0x10 | uVar12 << 0x10;
            uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
            uVar23 = uVar3 + uVar23;
            iVar7 = iVar7 + -1;
            uVar24 = uVar4 + uVar24;
            uVar8 = uVar5 + uVar8;
            uVar18 = uVar23 ^ uVar20;
            uVar13 = uVar24 ^ uVar19;
            uVar12 = uVar8 ^ uVar21;
            uVar9 = uVar10 + uVar9;
            uVar6 = uVar18 >> 0x14 | uVar18 << 0xc;
            uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
            uVar18 = uVar9 ^ uVar22;
            uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
            uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
            uVar26 = uVar6 + uVar26 + uVar20;
            uVar14 = uVar13 + uVar14 + uVar19;
            uVar25 = uVar12 + uVar25 + uVar21;
            uVar11 = uVar18 + uVar11 + uVar22;
            uVar3 = uVar26 ^ uVar3;
            uVar4 = uVar14 ^ uVar4;
            uVar5 = uVar25 ^ uVar5;
            uVar21 = uVar3 >> 0x18 | uVar3 << 8;
            uVar10 = uVar11 ^ uVar10;
            uVar22 = uVar4 >> 0x18 | uVar4 << 8;
            uVar20 = uVar5 >> 0x18 | uVar5 << 8;
            uVar19 = uVar10 >> 0x18 | uVar10 << 8;
            uVar23 = uVar21 + uVar23;
            uVar24 = uVar22 + uVar24;
            uVar8 = uVar20 + uVar8;
            uVar6 = uVar23 ^ uVar6;
            uVar13 = uVar24 ^ uVar13;
            uVar12 = uVar8 ^ uVar12;
            uVar9 = uVar19 + uVar9;
            uVar13 = uVar13 >> 0x19 | uVar13 << 7;
            uVar12 = uVar12 >> 0x19 | uVar12 << 7;
            uVar18 = uVar9 ^ uVar18;
            uVar10 = uVar6 >> 0x19 | uVar6 << 7;
            uVar18 = uVar18 >> 0x19 | uVar18 << 7;
            uVar26 = uVar13 + uVar26;
            uVar14 = uVar12 + uVar14;
            uVar25 = uVar18 + uVar25;
            uVar11 = uVar11 + uVar10;
            uVar19 = uVar19 ^ uVar26;
            uVar21 = uVar14 ^ uVar21;
            uVar22 = uVar25 ^ uVar22;
            uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar20 = uVar11 ^ uVar20;
            uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
            uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
            uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
            uVar8 = uVar19 + uVar8;
            uVar9 = uVar21 + uVar9;
            uVar23 = uVar22 + uVar23;
            uVar13 = uVar8 ^ uVar13;
            uVar12 = uVar9 ^ uVar12;
            uVar24 = uVar20 + uVar24;
            uVar18 = uVar23 ^ uVar18;
            uVar3 = uVar13 >> 0x14 | uVar13 << 0xc;
            uVar4 = uVar12 >> 0x14 | uVar12 << 0xc;
            uVar10 = uVar24 ^ uVar10;
            uVar5 = uVar18 >> 0x14 | uVar18 << 0xc;
            uVar6 = uVar10 >> 0x14 | uVar10 << 0xc;
            uVar26 = uVar3 + uVar26;
            uVar14 = uVar4 + uVar14;
            uVar25 = uVar5 + uVar25;
            uVar11 = uVar6 + uVar11;
            uVar19 = uVar26 ^ uVar19;
            uVar21 = uVar14 ^ uVar21;
            uVar22 = uVar25 ^ uVar22;
            uVar10 = uVar19 >> 0x18 | uVar19 << 8;
            uVar20 = uVar11 ^ uVar20;
            uVar18 = uVar21 >> 0x18 | uVar21 << 8;
            uVar13 = uVar22 >> 0x18 | uVar22 << 8;
            uVar12 = uVar20 >> 0x18 | uVar20 << 8;
            uVar8 = uVar10 + uVar8;
            uVar9 = uVar18 + uVar9;
            uVar23 = uVar13 + uVar23;
            uVar3 = uVar8 ^ uVar3;
            uVar4 = uVar9 ^ uVar4;
            uVar24 = uVar12 + uVar24;
            uVar5 = uVar23 ^ uVar5;
            uVar21 = uVar4 >> 0x19 | uVar4 << 7;
            uVar6 = uVar24 ^ uVar6;
            uVar19 = uVar3 >> 0x19 | uVar3 << 7;
            uVar22 = uVar5 >> 0x19 | uVar5 << 7;
            uVar20 = uVar6 >> 0x19 | uVar6 << 7;
          } while (iVar7 != 0);
          iVar7 = uVar26 + 0x61707865;
          bStack_bf = (byte)((uint)iVar7 >> 8) ^ 0x80;
          bStack_c0 = (byte)iVar7 ^ 0x62;
          bStack_be = (byte)((uint)iVar7 >> 0x10) ^ 0x5d;
          bStack_bd = (byte)((uint)iVar7 >> 0x18) ^ 0x6f;
          bStack_bc = (byte)(uVar14 + 0x646e) ^ 0xd;
          bStack_bb = (byte)(uVar14 + 0x646e >> 8) ^ 0xce;
          puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
          if (*(long *)(lVar16 + 0x28) == lStack_b8) {
            puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
            FUN_001f47d0(&bStack_c0);
          }
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar27 = (long)puVar28[2] - (long)__src;
        uVar17 = (long)uVar27 >> 2;
        if (uVar17 <= uVar1) {
          uVar17 = uVar1;
        }
        if (0x7ffffffffffffff7 < uVar27) {
          uVar17 = 0x1fffffffffffffff;
        }
        if (uVar17 >> 0x3d != 0) goto LAB_0064fb00;
        lVar16 = FUN_00860984(uVar17 * 8);
        puVar2 = (ulong *)(lVar16 + __n);
        puVar29 = puVar2 + 1;
        *puVar2 = uVar15;
        memcpy(puVar2 + -((long)__n >> 3),__src,__n);
        *puVar28 = puVar2 + -((long)__n >> 3);
        puVar28[1] = puVar29;
        puVar28[2] = lVar16 + uVar17 * 8;
        if (__src != (void *)0x0) {
          free(__src);
        }
      }
      puVar28[1] = puVar29;
    }
  }
  return;
}


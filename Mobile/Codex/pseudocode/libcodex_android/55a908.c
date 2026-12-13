// function: FUN_0055a908
// address: 0x55a908
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0055a908(long *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  undefined8 *puVar18;
  uint uVar19;
  uint uVar20;
  undefined8 uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  byte *__ptr;
  byte *pbVar28;
  undefined8 uVar29;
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
  
  __ptr = (byte *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr >> 3) * -0x3333333333333333) < param_2) {
    if (0x666666666666666 < param_2) {
      FUN_0055aa3c(param_1);
      pcStack_a8 = FUN_0055aa3c;
      lVar5 = tpidr_el0;
      lStack_b8 = *(long *)(lVar5 + 0x28);
      uVar19 = 0xbbe22926;
      uVar20 = 0x4bee3988;
      uVar22 = 0x1238e50e;
      uVar23 = 0x93ad20e9;
      uVar17 = 0;
      uVar24 = 0xc25665ba;
      uVar9 = 0x7b03ee4a;
      uVar6 = 0x754a8186;
      uVar8 = 0xf4dac623;
      uStack_ba = 0;
      uVar10 = 0x25;
      uVar11 = 0x6b206574;
      uVar12 = 0x2922df2f;
      uVar26 = 0x79622d32;
      uVar13 = 0x9a4a96af;
      iVar25 = 10;
      uVar27 = 0x61707865;
      uVar14 = 0x3320646e;
      do {
        uVar17 = uVar17 ^ uVar27 + uVar19;
        uVar13 = uVar13 ^ uVar14 + uVar20;
        uVar12 = uVar12 ^ uVar26 + uVar22;
        uVar1 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar10 = uVar10 ^ uVar11 + uVar23;
        uVar2 = uVar13 >> 0x10 | uVar13 << 0x10;
        uVar3 = uVar12 >> 0x10 | uVar12 << 0x10;
        uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
        uVar24 = uVar1 + uVar24;
        iVar25 = iVar25 + -1;
        uVar9 = uVar2 + uVar9;
        uVar6 = uVar3 + uVar6;
        uVar17 = uVar24 ^ uVar19;
        uVar13 = uVar9 ^ uVar20;
        uVar12 = uVar6 ^ uVar22;
        uVar8 = uVar10 + uVar8;
        uVar4 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
        uVar17 = uVar8 ^ uVar23;
        uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
        uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar27 = uVar4 + uVar27 + uVar19;
        uVar14 = uVar13 + uVar14 + uVar20;
        uVar26 = uVar12 + uVar26 + uVar22;
        uVar11 = uVar17 + uVar11 + uVar23;
        uVar1 = uVar27 ^ uVar1;
        uVar2 = uVar14 ^ uVar2;
        uVar3 = uVar26 ^ uVar3;
        uVar22 = uVar1 >> 0x18 | uVar1 << 8;
        uVar10 = uVar11 ^ uVar10;
        uVar23 = uVar2 >> 0x18 | uVar2 << 8;
        uVar20 = uVar3 >> 0x18 | uVar3 << 8;
        uVar10 = uVar10 >> 0x18 | uVar10 << 8;
        uVar24 = uVar22 + uVar24;
        uVar9 = uVar23 + uVar9;
        uVar6 = uVar20 + uVar6;
        uVar4 = uVar24 ^ uVar4;
        uVar13 = uVar9 ^ uVar13;
        uVar12 = uVar6 ^ uVar12;
        uVar8 = uVar10 + uVar8;
        uVar13 = uVar13 >> 0x19 | uVar13 << 7;
        uVar12 = uVar12 >> 0x19 | uVar12 << 7;
        uVar17 = uVar8 ^ uVar17;
        uVar19 = uVar4 >> 0x19 | uVar4 << 7;
        uVar17 = uVar17 >> 0x19 | uVar17 << 7;
        uVar27 = uVar13 + uVar27;
        uVar14 = uVar12 + uVar14;
        uVar26 = uVar17 + uVar26;
        uVar11 = uVar11 + uVar19;
        uVar10 = uVar10 ^ uVar27;
        uVar22 = uVar14 ^ uVar22;
        uVar23 = uVar26 ^ uVar23;
        uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
        uVar20 = uVar11 ^ uVar20;
        uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar6 = uVar10 + uVar6;
        uVar8 = uVar22 + uVar8;
        uVar24 = uVar23 + uVar24;
        uVar13 = uVar6 ^ uVar13;
        uVar9 = uVar20 + uVar9;
        uVar12 = uVar8 ^ uVar12;
        uVar17 = uVar24 ^ uVar17;
        uVar1 = uVar13 >> 0x14 | uVar13 << 0xc;
        uVar19 = uVar9 ^ uVar19;
        uVar2 = uVar12 >> 0x14 | uVar12 << 0xc;
        uVar3 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar27 = uVar1 + uVar27;
        uVar14 = uVar2 + uVar14;
        uVar26 = uVar3 + uVar26;
        uVar11 = uVar19 + uVar11;
        uVar10 = uVar27 ^ uVar10;
        uVar22 = uVar14 ^ uVar22;
        uVar23 = uVar26 ^ uVar23;
        uVar10 = uVar10 >> 0x18 | uVar10 << 8;
        uVar20 = uVar11 ^ uVar20;
        uVar17 = uVar22 >> 0x18 | uVar22 << 8;
        uVar13 = uVar23 >> 0x18 | uVar23 << 8;
        uVar12 = uVar20 >> 0x18 | uVar20 << 8;
        uVar6 = uVar10 + uVar6;
        uVar8 = uVar17 + uVar8;
        uVar24 = uVar13 + uVar24;
        uVar1 = uVar6 ^ uVar1;
        uVar9 = uVar12 + uVar9;
        uVar2 = uVar8 ^ uVar2;
        uVar3 = uVar24 ^ uVar3;
        uVar20 = uVar1 >> 0x19 | uVar1 << 7;
        uVar19 = uVar9 ^ uVar19;
        uVar22 = uVar2 >> 0x19 | uVar2 << 7;
        uVar23 = uVar3 >> 0x19 | uVar3 << 7;
        uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      } while (iVar25 != 0);
      iVar25 = uVar27 + 0x61707865;
      bStack_bf = (byte)((uint)iVar25 >> 8) ^ 0x46;
      bStack_c0 = (byte)iVar25 ^ 0xfb;
      bStack_be = (byte)((uint)iVar25 >> 0x10) ^ 0x7e;
      bStack_bd = (byte)((uint)iVar25 >> 0x18) ^ 0xdf;
      bStack_bb = (byte)(uVar14 + 0x646e >> 8) ^ 0xcf;
      bStack_bc = (byte)(uVar14 + 0x646e) ^ 0xfd;
      puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
      if (*(long *)(lVar5 + 0x28) == lStack_b8) {
        puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
        FUN_001f47d0(&bStack_c0);
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    pbVar28 = (byte *)param_1[1];
    puVar7 = (undefined8 *)FUN_00860984(param_2 * 0x28);
    lVar5 = (long)pbVar28 - (long)__ptr;
    if (lVar5 != 0) {
      pbVar15 = __ptr;
      puVar18 = puVar7;
      do {
        uVar29 = *(undefined8 *)(pbVar15 + 8);
        uVar21 = *(undefined8 *)pbVar15;
        puVar18[2] = *(undefined8 *)(pbVar15 + 0x10);
        puVar18[1] = uVar29;
        *puVar18 = uVar21;
        uVar21 = *(undefined8 *)(pbVar15 + 0x18);
        pbVar15[8] = 0;
        pbVar15[9] = 0;
        pbVar15[10] = 0;
        pbVar15[0xb] = 0;
        pbVar15[0xc] = 0;
        pbVar15[0xd] = 0;
        pbVar15[0xe] = 0;
        pbVar15[0xf] = 0;
        pbVar15[0x10] = 0;
        pbVar15[0x11] = 0;
        pbVar15[0x12] = 0;
        pbVar15[0x13] = 0;
        pbVar15[0x14] = 0;
        pbVar15[0x15] = 0;
        pbVar15[0x16] = 0;
        pbVar15[0x17] = 0;
        pbVar16 = pbVar15 + 0x28;
        pbVar15[0] = 0;
        pbVar15[1] = 0;
        pbVar15[2] = 0;
        pbVar15[3] = 0;
        pbVar15[4] = 0;
        pbVar15[5] = 0;
        pbVar15[6] = 0;
        pbVar15[7] = 0;
        *(byte *)(puVar18 + 4) = pbVar15[0x20];
        puVar18[3] = uVar21;
        puVar18 = puVar18 + 5;
        pbVar15 = pbVar16;
      } while (pbVar16 != pbVar28);
      do {
        if ((*__ptr & 1) != 0) {
          free(*(void **)(__ptr + 0x10));
        }
        __ptr = __ptr + 0x28;
      } while (__ptr != pbVar28);
      __ptr = (byte *)*param_1;
    }
    *param_1 = (long)puVar7;
    param_1[1] = (long)puVar7 + lVar5;
    param_1[2] = (long)(puVar7 + param_2 * 5);
    if (__ptr != (byte *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


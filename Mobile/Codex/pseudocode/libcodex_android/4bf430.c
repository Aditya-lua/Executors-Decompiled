// function: FUN_004bf430
// address: 0x4bf430
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004bf430(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  long lVar25;
  uint uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 auVar31 [16];
  uint uStack_70;
  byte bStack_6c;
  byte bStack_6b;
  undefined1 uStack_6a;
  long local_68;
  
  lVar6 = DAT_008833b0;
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar16 = 0;
  uVar18 = 0xbbe22926;
  uVar19 = 0x4bee3988;
  uVar20 = 0x1238e50e;
  uVar21 = 0x93ad20e9;
  uVar22 = 0xc25665ba;
  uVar23 = 0x7b03ee4a;
  uVar8 = 0x754a8186;
  uVar10 = 0xf4dac623;
  uStack_6a = 0;
  uVar11 = 0x88;
  uVar12 = 0x6b206574;
  uVar14 = 0xdafd59eb;
  uVar26 = 0x79622d32;
  uVar15 = 0xfe5024f8;
  iVar24 = 10;
  uVar7 = 0x61707865;
  uVar13 = 0x3320646e;
  do {
    uVar16 = uVar16 ^ uVar7 + uVar18;
    uVar15 = uVar15 ^ uVar13 + uVar19;
    uVar14 = uVar14 ^ uVar26 + uVar20;
    uVar1 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar11 = uVar11 ^ uVar12 + uVar21;
    uVar2 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar3 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar22 = uVar1 + uVar22;
    iVar24 = iVar24 + -1;
    uVar23 = uVar2 + uVar23;
    uVar8 = uVar3 + uVar8;
    uVar16 = uVar22 ^ uVar18;
    uVar15 = uVar23 ^ uVar19;
    uVar14 = uVar8 ^ uVar20;
    uVar10 = uVar11 + uVar10;
    uVar4 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar16 = uVar10 ^ uVar21;
    uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar7 = uVar4 + uVar7 + uVar18;
    uVar13 = uVar15 + uVar13 + uVar19;
    uVar26 = uVar14 + uVar26 + uVar20;
    uVar12 = uVar16 + uVar12 + uVar21;
    uVar1 = uVar7 ^ uVar1;
    uVar2 = uVar13 ^ uVar2;
    uVar3 = uVar26 ^ uVar3;
    uVar19 = uVar1 >> 0x18 | uVar1 << 8;
    uVar11 = uVar12 ^ uVar11;
    uVar20 = uVar2 >> 0x18 | uVar2 << 8;
    uVar21 = uVar3 >> 0x18 | uVar3 << 8;
    uVar11 = uVar11 >> 0x18 | uVar11 << 8;
    uVar22 = uVar19 + uVar22;
    uVar23 = uVar20 + uVar23;
    uVar8 = uVar21 + uVar8;
    uVar4 = uVar22 ^ uVar4;
    uVar15 = uVar23 ^ uVar15;
    uVar14 = uVar8 ^ uVar14;
    uVar10 = uVar11 + uVar10;
    uVar15 = uVar15 >> 0x19 | uVar15 << 7;
    uVar14 = uVar14 >> 0x19 | uVar14 << 7;
    uVar16 = uVar10 ^ uVar16;
    uVar18 = uVar4 >> 0x19 | uVar4 << 7;
    uVar16 = uVar16 >> 0x19 | uVar16 << 7;
    uVar7 = uVar15 + uVar7;
    uVar13 = uVar14 + uVar13;
    uVar26 = uVar16 + uVar26;
    uVar12 = uVar12 + uVar18;
    uVar11 = uVar11 ^ uVar7;
    uVar19 = uVar13 ^ uVar19;
    uVar20 = uVar26 ^ uVar20;
    uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar21 = uVar12 ^ uVar21;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar8 = uVar11 + uVar8;
    uVar10 = uVar19 + uVar10;
    uVar22 = uVar20 + uVar22;
    uVar15 = uVar8 ^ uVar15;
    uVar23 = uVar21 + uVar23;
    uVar14 = uVar10 ^ uVar14;
    uVar16 = uVar22 ^ uVar16;
    uVar1 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar18 = uVar23 ^ uVar18;
    uVar2 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar3 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar7 = uVar1 + uVar7;
    uVar13 = uVar2 + uVar13;
    uVar26 = uVar3 + uVar26;
    uVar12 = uVar18 + uVar12;
    uVar11 = uVar7 ^ uVar11;
    uVar19 = uVar13 ^ uVar19;
    uVar20 = uVar26 ^ uVar20;
    uVar11 = uVar11 >> 0x18 | uVar11 << 8;
    uVar21 = uVar12 ^ uVar21;
    uVar16 = uVar19 >> 0x18 | uVar19 << 8;
    uVar15 = uVar20 >> 0x18 | uVar20 << 8;
    uVar14 = uVar21 >> 0x18 | uVar21 << 8;
    uVar8 = uVar11 + uVar8;
    uVar10 = uVar16 + uVar10;
    uVar22 = uVar15 + uVar22;
    uVar1 = uVar8 ^ uVar1;
    uVar23 = uVar14 + uVar23;
    uVar2 = uVar10 ^ uVar2;
    uVar3 = uVar22 ^ uVar3;
    uVar19 = uVar1 >> 0x19 | uVar1 << 7;
    uVar18 = uVar23 ^ uVar18;
    uVar20 = uVar2 >> 0x19 | uVar2 << 7;
    uVar21 = uVar3 >> 0x19 | uVar3 << 7;
    uVar18 = uVar18 >> 0x19 | uVar18 << 7;
  } while (iVar24 != 0);
  iVar24 = uVar7 + 0x61707865;
  uVar27 = (undefined1)iVar24;
  uVar28 = (undefined1)((uint)iVar24 >> 8);
  uVar29 = (undefined1)((uint)iVar24 >> 0x10);
  uVar30 = (undefined1)((uint)iVar24 >> 0x18);
  auVar31[4] = uVar27;
  auVar31._0_4_ = iVar24;
  auVar31[5] = uVar28;
  auVar31[6] = uVar29;
  auVar31[7] = uVar30;
  auVar31[8] = uVar27;
  auVar31[9] = uVar28;
  auVar31[10] = uVar29;
  auVar31[0xb] = uVar30;
  auVar31[0xc] = uVar27;
  auVar31[0xd] = uVar28;
  auVar31[0xe] = uVar29;
  auVar31[0xf] = uVar30;
  auVar31 = NEON_ushl(auVar31,ZEXT816(0xffffffe8fffffff0),4);
  bStack_6c = (byte)(uVar13 + 0x646e) ^ 0x53;
  bStack_6b = (byte)(uVar13 + 0x646e >> 8) ^ 0xdf;
  uStack_70 = CONCAT13(auVar31[4],CONCAT12(auVar31[0],(short)iVar24)) ^ 0x2fc53090;
  lVar25 = DAT_008833b0;
  if (*(long *)(DAT_008833b0 + 0x2020) != param_1) {
    if ((*(byte *)(DAT_008833b0 + 0x28a4) >> 2 & 1) != 0) {
      if (param_1 == 0) {
        puVar9 = &uStack_70;
      }
      else {
        puVar9 = *(uint **)(param_1 + 8);
      }
      FUN_0049b298("[focus] SetNavWindow(\"%s\")\n",puVar9);
    }
    lVar25 = DAT_008833b0;
    *(long *)(lVar6 + 0x2020) = param_1;
    *(undefined8 *)(lVar6 + 0x2078) = 0xffffffffffffffff;
  }
  *(undefined2 *)(lVar6 + 0x20c0) = 0;
  bVar17 = *(byte *)(lVar25 + 0x20c1);
  *(undefined1 *)(lVar6 + 0x2082) = 0;
  if ((bVar17 & 1) == 0) {
    bVar17 = *(byte *)(lVar25 + 0x2082);
  }
  else {
    bVar17 = 1;
  }
  *(byte *)(lVar25 + 0x2081) = bVar17 & 1;
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


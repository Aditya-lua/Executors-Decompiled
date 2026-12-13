// function: FUN_0029b91c
// address: 0x29b91c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0029b91c(byte *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  byte *pbVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  byte *pbVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  long lVar30;
  undefined1 auVar31 [16];
  long local_a0 [2];
  ulong local_90;
  uint7 uStack_88;
  byte bStack_81;
  uint7 local_80;
  byte bStack_79;
  uint local_78;
  byte local_74;
  byte local_73;
  undefined1 uStack_72;
  long local_70;
  
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  local_a0[0] = 0;
  pbVar11 = (byte *)FUN_00416694(param_2,2,local_a0);
  lVar30 = local_a0[0];
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
                    /* try { // try from 0029bd88 to 0029bd8f has its CatchHandler @ 0029cacc */
  FUN_0081c07c(param_1,(ulong)(local_a0[0] * 3) >> 2);
  if (lVar30 != 0) {
    iVar26 = 0;
    uVar13 = 0xfffffff8;
    pbVar24 = pbVar11;
    do {
      if ((ulong)*pbVar24 == 0x3d) break;
      if (-1 < *(int *)(&DAT_00168318 + (ulong)*pbVar24 * 4)) {
        iVar26 = *(int *)(&DAT_00168318 + (ulong)*pbVar24 * 4) + iVar26 * 0x40;
        if ((int)uVar13 < -6) {
          uVar13 = uVar13 + 6;
        }
        else {
                    /* try { // try from 0029bde0 to 0029bde7 has its CatchHandler @ 0029cad0 */
          FUN_0081c344(param_1,iVar26 >> (uVar13 + 6 & 0x1f));
          uVar13 = uVar13 - 2;
        }
      }
      lVar30 = lVar30 + -1;
      pbVar24 = pbVar24 + 1;
    } while (lVar30 != 0);
  }
  uVar4 = (ulong)(*param_1 >> 1);
  if ((*param_1 & 1) != 0) {
    uVar4 = *(ulong *)(param_1 + 8);
  }
  if (0x20 < uVar4 || (1L << (uVar4 & 0x3f) & 0x101010000U) == 0) {
                    /* try { // try from 0029be28 to 0029cabb has its CatchHandler @ 0029cabc */
    FUN_002446d0(param_1,pbVar11,local_a0[0]);
    uVar4 = (ulong)(*param_1 >> 1);
    if ((*param_1 & 1) != 0) {
      uVar4 = *(ulong *)(param_1 + 8);
    }
    if ((0x20 < uVar4) || ((1L << (uVar4 & 0x3f) & 0x101010000U) == 0)) {
      uVar20 = 0;
      uVar15 = 0x4bee3988;
      uVar29 = 0x9d077d;
      uVar25 = 0x4f;
      uVar16 = 0xbbe22926;
      uVar23 = 0x1238e50e;
      uVar27 = 0x61707865;
      uVar28 = 0x52a2bfb3;
      uVar14 = 0x93ad20e9;
      uVar21 = 0xc25665ba;
      uVar22 = 0x3320646e;
      uVar10 = 0x7b03ee4a;
      uVar13 = 0x754a8186;
      uVar18 = 0x79622d32;
      uVar17 = 0x6b206574;
      uVar19 = 0xf4dac623;
      iVar26 = 10;
      uStack_72 = 0;
      do {
        uVar20 = uVar20 ^ uVar27 + uVar16;
        uVar29 = uVar29 ^ uVar22 + uVar15;
        uVar28 = uVar28 ^ uVar18 + uVar23;
        uVar5 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar25 = uVar25 ^ uVar17 + uVar14;
        uVar6 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar7 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar21 = uVar5 + uVar21;
        iVar26 = iVar26 + -1;
        uVar10 = uVar6 + uVar10;
        uVar13 = uVar7 + uVar13;
        uVar20 = uVar21 ^ uVar16;
        uVar29 = uVar10 ^ uVar15;
        uVar19 = uVar25 + uVar19;
        uVar28 = uVar13 ^ uVar23;
        uVar8 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar20 = uVar19 ^ uVar14;
        uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar27 = uVar8 + uVar27 + uVar16;
        uVar22 = uVar29 + uVar22 + uVar15;
        uVar18 = uVar28 + uVar18 + uVar23;
        uVar17 = uVar20 + uVar17 + uVar14;
        uVar5 = uVar27 ^ uVar5;
        uVar6 = uVar22 ^ uVar6;
        uVar7 = uVar18 ^ uVar7;
        uVar15 = uVar5 >> 0x18 | uVar5 << 8;
        uVar25 = uVar17 ^ uVar25;
        uVar23 = uVar6 >> 0x18 | uVar6 << 8;
        uVar14 = uVar7 >> 0x18 | uVar7 << 8;
        uVar25 = uVar25 >> 0x18 | uVar25 << 8;
        uVar21 = uVar15 + uVar21;
        uVar10 = uVar23 + uVar10;
        uVar13 = uVar14 + uVar13;
        uVar8 = uVar21 ^ uVar8;
        uVar29 = uVar10 ^ uVar29;
        uVar19 = uVar25 + uVar19;
        uVar28 = uVar13 ^ uVar28;
        uVar29 = uVar29 >> 0x19 | uVar29 << 7;
        uVar20 = uVar19 ^ uVar20;
        uVar28 = uVar28 >> 0x19 | uVar28 << 7;
        uVar16 = uVar8 >> 0x19 | uVar8 << 7;
        uVar20 = uVar20 >> 0x19 | uVar20 << 7;
        uVar27 = uVar29 + uVar27;
        uVar22 = uVar28 + uVar22;
        uVar18 = uVar20 + uVar18;
        uVar17 = uVar17 + uVar16;
        uVar25 = uVar25 ^ uVar27;
        uVar15 = uVar22 ^ uVar15;
        uVar23 = uVar18 ^ uVar23;
        uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar14 = uVar17 ^ uVar14;
        uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
        uVar13 = uVar25 + uVar13;
        uVar19 = uVar15 + uVar19;
        uVar21 = uVar23 + uVar21;
        uVar29 = uVar13 ^ uVar29;
        uVar10 = uVar14 + uVar10;
        uVar28 = uVar19 ^ uVar28;
        uVar20 = uVar21 ^ uVar20;
        uVar5 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar16 = uVar10 ^ uVar16;
        uVar6 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar7 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
        uVar27 = uVar5 + uVar27;
        uVar22 = uVar6 + uVar22;
        uVar18 = uVar7 + uVar18;
        uVar17 = uVar16 + uVar17;
        uVar25 = uVar27 ^ uVar25;
        uVar15 = uVar22 ^ uVar15;
        uVar23 = uVar18 ^ uVar23;
        uVar25 = uVar25 >> 0x18 | uVar25 << 8;
        uVar14 = uVar17 ^ uVar14;
        uVar20 = uVar15 >> 0x18 | uVar15 << 8;
        uVar29 = uVar23 >> 0x18 | uVar23 << 8;
        uVar28 = uVar14 >> 0x18 | uVar14 << 8;
        uVar13 = uVar25 + uVar13;
        uVar19 = uVar20 + uVar19;
        uVar21 = uVar29 + uVar21;
        uVar5 = uVar13 ^ uVar5;
        uVar10 = uVar28 + uVar10;
        uVar6 = uVar19 ^ uVar6;
        uVar7 = uVar21 ^ uVar7;
        uVar15 = uVar5 >> 0x19 | uVar5 << 7;
        uVar16 = uVar10 ^ uVar16;
        uVar23 = uVar6 >> 0x19 | uVar6 << 7;
        uVar14 = uVar7 >> 0x19 | uVar7 << 7;
        uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      } while (iVar26 != 0);
      iVar26 = uVar23 + 0x1238e50e;
      auVar31[4] = (char)iVar26;
      auVar31._0_4_ = iVar26;
      auVar31[5] = (char)((uint)iVar26 >> 8);
      auVar31[6] = (char)((uint)iVar26 >> 0x10);
      auVar31[7] = (char)((uint)iVar26 >> 0x18);
      auVar31._8_4_ = iVar26;
      auVar31._12_4_ = iVar26;
      auVar31 = NEON_ushl(auVar31,ZEXT816(0xffffffe8fffffff0),4);
      iVar1 = uVar22 + 0x3320646e;
      iVar2 = uVar17 + 0x6b206574;
      iVar3 = uVar15 + 0x4bee3988;
      local_74 = (byte)(uVar14 + 0x93ad20e9) ^ 0x73;
      uStack_88 = CONCAT16((char)((uint)iVar2 >> 0x10),
                           CONCAT15((char)((uint)iVar2 >> 8),
                                    CONCAT14((char)iVar2,uVar18 + 0x79622d32))) ^ 0x23c1f915deadb7;
      bStack_81 = (byte)((uint)iVar2 >> 0x18) ^ 0x90;
      local_80 = CONCAT16((char)((uint)iVar3 >> 0x10),
                          CONCAT15((char)((uint)iVar3 >> 8),
                                   CONCAT14((char)iVar3,uVar16 + 0xbbe22926))) ^ 0x1ed026463101dc;
      bStack_79 = (byte)((uint)iVar3 >> 0x18) ^ 0x25;
      local_73 = (byte)(uVar14 + 0x93ad20e9 >> 8) ^ 0xf5;
      local_90 = CONCAT17((char)((uint)iVar1 >> 0x18),
                          CONCAT16((char)((uint)iVar1 >> 0x10),
                                   CONCAT15((char)((uint)iVar1 >> 8),
                                            CONCAT14((char)iVar1,uVar27 + 0x61707865)))) ^
                 0x4bfd81ef161db72f;
      local_78 = CONCAT13(auVar31[4],CONCAT12(auVar31[0],(short)iVar26)) ^ 0xae684d31;
      if (*(long *)(lVar9 + 0x28) == local_70) {
        uVar12 = FUN_004162e4(param_2,2,&local_90);
                    /* catch() { ... } // from try @ 0029be28 with catch @ 0029cabc */
        if ((*param_1 & 1) != 0) {
          free(*(void **)(param_1 + 0x10));
        }
        if (*(long *)(lVar9 + 0x28) == local_70) {
          FUN_0085cbfc(uVar12);
        }
      }
      goto LAB_0029cb08;
    }
  }
  if (*(long *)(lVar9 + 0x28) == local_70) {
    return;
  }
LAB_0029cb08:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


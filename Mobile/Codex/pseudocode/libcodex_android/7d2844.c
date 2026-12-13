// function: FUN_007d2844
// address: 0x7d2844
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007d2844(undefined8 *param_1,long param_2,uint param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  size_t sVar9;
  undefined8 *puVar10;
  int iVar11;
  byte *pbVar12;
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
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined1 auVar29 [16];
  byte local_a0 [16];
  void *local_90;
  ulong local_80 [2];
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  lVar1 = **(long **)(param_2 + 0x48);
  if ((ulong)param_3 < (ulong)(((*(long **)(param_2 + 0x48))[1] - lVar1 >> 3) * -0x5555555555555555)
     ) {
    pbVar12 = (byte *)(lVar1 + (ulong)param_3 * 0x18);
    if ((*pbVar12 & 1) == 0) {
      uVar8 = *(undefined8 *)(pbVar12 + 8);
      uVar7 = *(undefined8 *)pbVar12;
      param_1[2] = *(undefined8 *)(pbVar12 + 0x10);
      param_1[1] = uVar8;
      *param_1 = uVar7;
    }
    else {
      FUN_0024a7cc(param_1,*(undefined8 *)(pbVar12 + 0x10),*(undefined8 *)(pbVar12 + 8));
    }
  }
  else {
    uVar22 = 0xc25665ba;
    uVar24 = 0xf4dac623;
    uVar21 = 0x7b03ee4a;
    uVar23 = 0x754a8186;
    uVar25 = 0xbbe22926;
    uVar28 = 0x93ad20e9;
    uVar26 = 0x4bee3988;
    uVar27 = 0x1238e50e;
    FUN_0081d2f4(local_a0,param_3 + 1);
    uVar15 = 0;
    uVar13 = 0x2b;
    uVar14 = 0x6b206574;
    uVar16 = 0xff1bcc25;
    uVar19 = 0x79622d32;
    uVar18 = 0xc22e5040;
    iVar11 = 10;
    uVar20 = 0x61707865;
    uVar17 = 0x3320646e;
    do {
      uVar15 = uVar15 ^ uVar20 + uVar25;
      uVar18 = uVar18 ^ uVar17 + uVar26;
      uVar16 = uVar16 ^ uVar19 + uVar27;
      uVar2 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar13 = uVar13 ^ uVar14 + uVar28;
      uVar3 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar4 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar22 = uVar2 + uVar22;
      iVar11 = iVar11 + -1;
      uVar21 = uVar3 + uVar21;
      uVar23 = uVar4 + uVar23;
      uVar15 = uVar22 ^ uVar25;
      uVar18 = uVar21 ^ uVar26;
      uVar24 = uVar13 + uVar24;
      uVar16 = uVar23 ^ uVar27;
      uVar5 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar15 = uVar24 ^ uVar28;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar17 = uVar18 + uVar17 + uVar26;
      uVar20 = uVar5 + uVar20 + uVar25;
      uVar19 = uVar16 + uVar19 + uVar27;
      uVar14 = uVar15 + uVar14 + uVar28;
      uVar3 = uVar17 ^ uVar3;
      uVar2 = uVar20 ^ uVar2;
      uVar4 = uVar19 ^ uVar4;
      uVar13 = uVar14 ^ uVar13;
      uVar28 = uVar3 >> 0x18 | uVar3 << 8;
      uVar27 = uVar2 >> 0x18 | uVar2 << 8;
      uVar25 = uVar4 >> 0x18 | uVar4 << 8;
      uVar26 = uVar13 >> 0x18 | uVar13 << 8;
      uVar21 = uVar28 + uVar21;
      uVar22 = uVar27 + uVar22;
      uVar23 = uVar25 + uVar23;
      uVar18 = uVar21 ^ uVar18;
      uVar24 = uVar26 + uVar24;
      uVar5 = uVar22 ^ uVar5;
      uVar16 = uVar23 ^ uVar16;
      uVar18 = uVar18 >> 0x19 | uVar18 << 7;
      uVar15 = uVar24 ^ uVar15;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar13 = uVar5 >> 0x19 | uVar5 << 7;
      uVar15 = uVar15 >> 0x19 | uVar15 << 7;
      uVar20 = uVar18 + uVar20;
      uVar17 = uVar16 + uVar17;
      uVar19 = uVar15 + uVar19;
      uVar14 = uVar14 + uVar13;
      uVar26 = uVar26 ^ uVar20;
      uVar27 = uVar17 ^ uVar27;
      uVar28 = uVar19 ^ uVar28;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar25 = uVar14 ^ uVar25;
      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar23 = uVar26 + uVar23;
      uVar24 = uVar27 + uVar24;
      uVar22 = uVar28 + uVar22;
      uVar18 = uVar23 ^ uVar18;
      uVar21 = uVar25 + uVar21;
      uVar16 = uVar24 ^ uVar16;
      uVar15 = uVar22 ^ uVar15;
      uVar3 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar13 = uVar21 ^ uVar13;
      uVar2 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar4 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar5 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar20 = uVar3 + uVar20;
      uVar17 = uVar2 + uVar17;
      uVar19 = uVar4 + uVar19;
      uVar26 = uVar20 ^ uVar26;
      uVar14 = uVar5 + uVar14;
      uVar27 = uVar17 ^ uVar27;
      uVar28 = uVar19 ^ uVar28;
      uVar13 = uVar26 >> 0x18 | uVar26 << 8;
      uVar25 = uVar14 ^ uVar25;
      uVar15 = uVar27 >> 0x18 | uVar27 << 8;
      uVar18 = uVar28 >> 0x18 | uVar28 << 8;
      uVar16 = uVar25 >> 0x18 | uVar25 << 8;
      uVar23 = uVar13 + uVar23;
      uVar24 = uVar15 + uVar24;
      uVar22 = uVar18 + uVar22;
      uVar3 = uVar23 ^ uVar3;
      uVar21 = uVar16 + uVar21;
      uVar2 = uVar24 ^ uVar2;
      uVar4 = uVar22 ^ uVar4;
      uVar26 = uVar3 >> 0x19 | uVar3 << 7;
      uVar5 = uVar21 ^ uVar5;
      uVar27 = uVar2 >> 0x19 | uVar2 << 7;
      uVar28 = uVar4 >> 0x19 | uVar4 << 7;
      uVar25 = uVar5 >> 0x19 | uVar5 << 7;
    } while (iVar11 != 0);
    iVar11 = uVar20 + 0x61707865;
    auVar29[4] = (char)iVar11;
    auVar29._0_4_ = iVar11;
    auVar29[5] = (char)((uint)iVar11 >> 8);
    auVar29[6] = (char)((uint)iVar11 >> 0x10);
    auVar29[7] = (char)((uint)iVar11 >> 0x18);
    auVar29._8_4_ = iVar11;
    auVar29._12_4_ = iVar11;
    auVar29 = NEON_ushl(auVar29,ZEXT816(0xffffffe8fffffff0),4);
    local_80[0] = (ulong)(CONCAT34((int3)uVar17 + 0x20646e,
                                   CONCAT13(auVar29[4],CONCAT12(auVar29[0],(short)iVar11))) ^
                         0x7100000000) ^ 0xe59400d1a7e6f5;
    sVar9 = strlen((char *)local_80);
                    /* try { // try from 007d3844 to 007d3853 has its CatchHandler @ 007d38c8 */
    puVar10 = (undefined8 *)FUN_0081bf60(local_a0,0,local_80,sVar9);
    uVar8 = puVar10[1];
    uVar7 = *puVar10;
    param_1[2] = puVar10[2];
    param_1[1] = uVar8;
    *param_1 = uVar7;
    puVar10[1] = 0;
    puVar10[2] = 0;
    *puVar10 = 0;
    if ((local_a0[0] & 1) != 0) {
      free(local_90);
    }
  }
  if (*(long *)(lVar6 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


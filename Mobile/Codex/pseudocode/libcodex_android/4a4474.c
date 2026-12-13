// function: FUN_004a4474
// address: 0x4a4474
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004a4474(long *param_1,long param_2,byte *param_3)

{
  int *piVar1;
  byte *pbVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  size_t sVar12;
  void *__dest;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  uint uVar23;
  int *piVar24;
  int iVar25;
  uint uVar26;
  uint *puVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  long lVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  uint local_80;
  byte local_7c;
  undefined1 uStack_7b;
  long local_70;
  
  lVar10 = tpidr_el0;
  local_70 = *(long *)(lVar10 + 0x28);
  *(undefined8 *)((long)param_1 + 0x17c) = 0;
  *(undefined4 *)((long)param_1 + 0x16c) = 0;
  *(undefined8 *)((long)param_1 + 0x164) = 0;
  *(undefined8 *)((long)param_1 + 0x15c) = 0;
  *(undefined8 *)((long)param_1 + 0x18c) = 0;
  *(undefined8 *)((long)param_1 + 0x184) = 0;
  *(undefined8 *)((long)param_1 + 0x194) = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x44] = 0;
  param_1[0x43] = 0;
  param_1[0x46] = 0;
  param_1[0x45] = 0;
  param_1[0x48] = 0;
  param_1[0x47] = 0;
  param_1[0x4a] = 0;
  param_1[0x49] = 0;
  param_1[0x4c] = 0;
  param_1[0x4b] = 0;
  param_1[0x4e] = 0;
  param_1[0x4d] = 0;
  param_1[0x50] = 0;
  param_1[0x4f] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x54] = 0;
  param_1[0x53] = 0;
  param_1[0x56] = 0;
  param_1[0x55] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  *(undefined8 *)((long)param_1 + 0xfc) = 0;
  *(undefined8 *)((long)param_1 + 0xf4) = 0;
  param_1[0x29] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  *(undefined4 *)((long)param_1 + 0x19c) = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x51] = 0;
                    /* try { // try from 004a48c4 to 004a48cf has its CatchHandler @ 004a56b4 */
  FUN_004cbe14(param_1 + 0x5a,0);
  memset(param_1,0,0x438);
  *param_1 = param_2;
  sVar12 = strlen((char *)param_3);
                    /* try { // try from 004a4900 to 004a4907 has its CatchHandler @ 004a56c0 */
  __dest = (void *)(*(code *)PTR_malloc_0087cbb0)(sVar12 + 1,DAT_008833c0);
  lVar22 = DAT_008833b0;
  if (DAT_008833b0 != 0) {
    piVar1 = (int *)(DAT_008833b0 + 4);
    lVar32 = DAT_008833b0 + 0x2970;
    piVar24 = (int *)(lVar32 + (long)*(short *)(DAT_008833b0 + 0x296c) * 8);
    if (*piVar24 != *piVar1) {
      iVar25 = (*(short *)(DAT_008833b0 + 0x296c) + 1) % 6;
      *(short *)(DAT_008833b0 + 0x296c) = (short)iVar25;
      piVar24 = (int *)(lVar32 + (long)iVar25 * 8);
      *piVar24 = *piVar1;
      piVar24[1] = 0;
    }
    if (sVar12 == 0xfffffffffffffffe) {
      iVar25 = *(int *)(lVar22 + 0x2968);
      *(short *)((long)piVar24 + 6) = *(short *)((long)piVar24 + 6) + 1;
      *(int *)(lVar22 + 0x2968) = iVar25 + 1;
    }
    else {
      iVar25 = *(int *)(lVar22 + 0x2964);
      *(short *)(piVar24 + 1) = (short)piVar24[1] + 1;
      *(int *)(lVar22 + 0x2964) = iVar25 + 1;
    }
  }
  memcpy(__dest,param_3,sVar12 + 1);
  param_1[1] = (long)__dest;
  sVar12 = strlen((char *)param_3);
  *(int *)(param_1 + 0x11) = (int)sVar12 + 1;
  uVar23 = (uint)*param_3;
  if (*param_3 == 0) {
    iVar25 = (int)param_1[0x21];
    *(undefined4 *)(param_1 + 2) = 0;
    if (iVar25 != *(int *)((long)param_1 + 0x10c)) goto LAB_004a4a98;
  }
  else {
    uVar20 = 0xffffffff;
    do {
      while (((pbVar2 = param_3 + 1, uVar23 != 0x23 || (*pbVar2 != 0x23)) || (param_3[2] != 0x23)))
      {
        uVar20 = *(uint *)(&DAT_00171908 + (ulong)(uVar20 & 0xff ^ uVar23) * 4) ^ uVar20 >> 8;
        uVar23 = (uint)*pbVar2;
        param_3 = pbVar2;
        if (*pbVar2 == 0) goto LAB_004a4a38;
      }
      uVar20 = 0xffffffff;
      uVar23 = (uint)param_3[3];
      param_3 = param_3 + 3;
    } while (uVar23 != 0);
LAB_004a4a38:
    iVar25 = (int)param_1[0x21];
    *(uint *)(param_1 + 2) = ~uVar20;
    if (iVar25 != *(int *)((long)param_1 + 0x10c)) goto LAB_004a4a98;
  }
  iVar4 = 8;
  if (iVar25 != 0) {
    iVar4 = iVar25 + iVar25 / 2;
  }
  if (iVar4 <= iVar25 + 1) {
    iVar4 = iVar25 + 1;
  }
                    /* try { // try from 004a4a88 to 004a5673 has its CatchHandler @ 004a56c0 */
  FUN_004ca7f0(param_1 + 0x21,iVar4);
  iVar25 = (int)param_1[0x21];
LAB_004a4a98:
  uVar21 = 0;
  uVar13 = 0x7b03ee4a;
  uVar23 = 0xbbe22926;
  uVar29 = 0x754a8186;
  uVar26 = 0x93ad20e9;
  uVar18 = 0x303f8562;
  uVar20 = 0x1238e50e;
  uVar11 = 0xc25665ba;
  *(int *)(param_1[0x22] + (long)iVar25 * 4) = (int)param_1[2];
  uVar30 = 0xf4dac623;
  uVar28 = 0x4bee3988;
  lVar22 = (long)(int)param_1[0x21] + 1;
  uStack_7b = 0;
  uVar14 = 0x49;
  uVar15 = 0x6b206574;
  uVar17 = 0x79622d32;
  uVar19 = 0x9f87d88c;
  uVar16 = 0x3320646e;
  iVar25 = 10;
  uVar31 = 0x61707865;
  *(int *)(param_1 + 0x21) = (int)lVar22;
  do {
    uVar21 = uVar21 ^ uVar31 + uVar23;
    uVar18 = uVar18 ^ uVar17 + uVar20;
    uVar14 = uVar14 ^ uVar15 + uVar26;
    uVar19 = uVar19 ^ uVar16 + uVar28;
    uVar5 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar6 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar7 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar8 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar11 = uVar5 + uVar11;
    iVar25 = iVar25 + -1;
    uVar30 = uVar7 + uVar30;
    uVar29 = uVar6 + uVar29;
    uVar13 = uVar8 + uVar13;
    uVar21 = uVar11 ^ uVar23;
    uVar18 = uVar29 ^ uVar20;
    uVar14 = uVar30 ^ uVar26;
    uVar19 = uVar13 ^ uVar28;
    uVar9 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar21 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar18 = uVar19 >> 0x14 | uVar19 << 0xc;
    uVar31 = uVar9 + uVar31 + uVar23;
    uVar17 = uVar21 + uVar17 + uVar20;
    uVar15 = uVar14 + uVar15 + uVar26;
    uVar16 = uVar18 + uVar16 + uVar28;
    uVar5 = uVar31 ^ uVar5;
    uVar6 = uVar17 ^ uVar6;
    uVar7 = uVar15 ^ uVar7;
    uVar8 = uVar16 ^ uVar8;
    uVar23 = uVar5 >> 0x18 | uVar5 << 8;
    uVar20 = uVar7 >> 0x18 | uVar7 << 8;
    uVar26 = uVar6 >> 0x18 | uVar6 << 8;
    uVar19 = uVar8 >> 0x18 | uVar8 << 8;
    uVar11 = uVar23 + uVar11;
    uVar29 = uVar26 + uVar29;
    uVar30 = uVar20 + uVar30;
    uVar13 = uVar19 + uVar13;
    uVar21 = uVar29 ^ uVar21;
    uVar9 = uVar11 ^ uVar9;
    uVar18 = uVar13 ^ uVar18;
    uVar21 = uVar21 >> 0x19 | uVar21 << 7;
    uVar14 = uVar30 ^ uVar14;
    uVar18 = uVar18 >> 0x19 | uVar18 << 7;
    uVar28 = uVar9 >> 0x19 | uVar9 << 7;
    uVar14 = uVar14 >> 0x19 | uVar14 << 7;
    uVar16 = uVar21 + uVar16;
    uVar31 = uVar18 + uVar31;
    uVar17 = uVar14 + uVar17;
    uVar15 = uVar15 + uVar28;
    uVar23 = uVar16 ^ uVar23;
    uVar20 = uVar20 ^ uVar31;
    uVar19 = uVar17 ^ uVar19;
    uVar26 = uVar15 ^ uVar26;
    uVar5 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar23 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar20 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar30 = uVar5 + uVar30;
    uVar29 = uVar23 + uVar29;
    uVar11 = uVar20 + uVar11;
    uVar13 = uVar26 + uVar13;
    uVar21 = uVar30 ^ uVar21;
    uVar18 = uVar29 ^ uVar18;
    uVar14 = uVar11 ^ uVar14;
    uVar28 = uVar13 ^ uVar28;
    uVar7 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar6 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar8 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar9 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar16 = uVar7 + uVar16;
    uVar31 = uVar6 + uVar31;
    uVar17 = uVar8 + uVar17;
    uVar15 = uVar9 + uVar15;
    uVar23 = uVar31 ^ uVar23;
    uVar5 = uVar16 ^ uVar5;
    uVar20 = uVar17 ^ uVar20;
    uVar26 = uVar15 ^ uVar26;
    uVar14 = uVar23 >> 0x18 | uVar23 << 8;
    uVar21 = uVar5 >> 0x18 | uVar5 << 8;
    uVar19 = uVar20 >> 0x18 | uVar20 << 8;
    uVar18 = uVar26 >> 0x18 | uVar26 << 8;
    uVar29 = uVar14 + uVar29;
    uVar30 = uVar21 + uVar30;
    uVar11 = uVar19 + uVar11;
    uVar13 = uVar18 + uVar13;
    uVar6 = uVar29 ^ uVar6;
    uVar7 = uVar30 ^ uVar7;
    uVar8 = uVar11 ^ uVar8;
    uVar9 = uVar13 ^ uVar9;
    uVar28 = uVar6 >> 0x19 | uVar6 << 7;
    uVar20 = uVar7 >> 0x19 | uVar7 << 7;
    uVar26 = uVar8 >> 0x19 | uVar8 << 7;
    uVar23 = uVar9 >> 0x19 | uVar9 << 7;
  } while (iVar25 != 0);
  uVar31 = uVar31 + 0x61707865;
  auVar33._4_4_ = uVar31;
  auVar33._0_4_ = uVar31;
  auVar33._8_4_ = uVar31;
  auVar33._12_4_ = uVar16;
  uVar23 = uVar31 & 0xff ^ 0xb9;
  auVar34._8_8_ = 0xffffffe8;
  auVar34._0_8_ = 0xfffffff0fffffff8;
  auVar34 = NEON_ushl(auVar33,auVar34,4);
  local_7c = (byte)(auVar34._12_2_ + 0x6e) ^ 0x5e;
  local_80 = CONCAT31(CONCAT12(auVar34[8],CONCAT11(auVar34[4],auVar34[0])),(char)uVar23) ^
             0xd3b94300;
  uVar20 = *(uint *)(param_1[0x22] + lVar22 * 4 + -4);
  if ((uVar31 & 0xff) != 0xb9) {
    uVar20 = ~uVar20;
    puVar27 = &local_80;
    uVar30 = uVar20;
    do {
      while (((puVar3 = (uint *)((long)puVar27 + 1), uVar23 != 0x23 || (*(byte *)puVar3 != 0x23)) ||
             (*(byte *)((long)puVar27 + 2) != 0x23))) {
        uVar30 = *(uint *)(&DAT_00171908 + (ulong)(uVar30 & 0xff ^ uVar23) * 4) ^ uVar30 >> 8;
        uVar23 = (uint)*(byte *)puVar3;
        puVar27 = puVar3;
        if (uVar23 == 0) goto LAB_004a55d8;
      }
      uVar23 = (uint)*(byte *)((long)puVar27 + 3);
      puVar27 = (uint *)((long)puVar27 + 3);
      uVar30 = uVar20;
    } while (uVar23 != 0);
LAB_004a55d8:
    uVar20 = ~uVar30;
  }
  lVar22 = *param_1;
  if (*(uint *)(lVar22 + 0x1518) == uVar20) {
    FUN_004c12d0(uVar20,0xb,&local_80,0);
    lVar22 = *param_1;
  }
  *(undefined4 *)((long)param_1 + 0xe4) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x1d) = 0xffff;
  lVar32 = NEON_fmov(0x3f800000,4);
  *(uint *)((long)param_1 + 0xef) = (uint)*(byte *)((long)param_1 + 0xef);
  param_1[0x52] = -0x407fffff00000001;
  *(uint *)((long)param_1 + 0x8c) = uVar20;
  param_1[0x16] = 0x3f0000003f000000;
  param_1[0x15] = 0x7f7fffff7f7fffff;
  param_1[0x58] = -0x100000000;
  *(undefined8 *)((long)param_1 + 0xfc) = 0x7f7fffff7f7fffff;
  *(undefined8 *)((long)param_1 + 0xf4) = 0x7f7fffff7f7fffff;
  param_1[0x57] = lVar32;
  param_1[0x59] = (long)(param_1 + 0x5a);
  param_1[0x75] = param_1[1];
  FUN_004cbea8(param_1 + 0x5a,lVar22 + 0x11f0);
  param_1[0x84] = 0x7f7fffff7f7fffff;
  param_1[0x83] = 0x7f7fffff7f7fffff;
  if (*(long *)(lVar10 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


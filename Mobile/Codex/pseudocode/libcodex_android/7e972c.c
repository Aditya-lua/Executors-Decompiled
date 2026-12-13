// function: FUN_007e972c
// address: 0x7e972c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007e972c(ulong *param_1,ulong *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  bool bVar8;
  uint uVar9;
  size_t sVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  undefined1 *__dest;
  uint uVar30;
  ulong uVar31;
  void *__dest_00;
  byte *pbVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  undefined1 auVar38 [16];
  ulong local_e8;
  size_t local_e0;
  void *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  uint local_90;
  ushort local_8c;
  uint local_80;
  ushort local_7c;
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  uVar15 = 0xbbe22926;
  uVar17 = 0x4bee3988;
  uVar30 = 0x1238e50e;
  uVar33 = 0x93ad20e9;
  uVar35 = 0xc25665ba;
  uVar37 = 0x7b03ee4a;
  uVar36 = 0x754a8186;
  uVar34 = 0xf4dac623;
  local_c0 = (void *)param_2[2];
  uStack_c8 = param_2[1];
  local_d0 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  uVar20 = 0;
  uVar23 = 0x1d;
  uVar24 = 0x33d6e682;
  uVar25 = 0x1c4ad229;
  iVar21 = 10;
  uVar19 = 0x61707865;
  uVar26 = 0x3320646e;
  uVar18 = 0x79622d32;
  uVar13 = 0x6b206574;
  uVar29 = uVar15;
  uVar27 = uVar35;
  uVar28 = uVar17;
  uVar14 = uVar37;
  uVar12 = uVar30;
  uVar22 = uVar36;
  uVar16 = uVar33;
  uVar9 = uVar34;
  do {
    uVar20 = uVar20 ^ uVar19 + uVar29;
    uVar25 = uVar25 ^ uVar26 + uVar28;
    uVar24 = uVar24 ^ uVar18 + uVar12;
    uVar2 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar23 = uVar23 ^ uVar13 + uVar16;
    uVar3 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar4 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar27 = uVar2 + uVar27;
    iVar21 = iVar21 + -1;
    uVar14 = uVar3 + uVar14;
    uVar22 = uVar4 + uVar22;
    uVar20 = uVar27 ^ uVar29;
    uVar9 = uVar23 + uVar9;
    uVar25 = uVar14 ^ uVar28;
    uVar24 = uVar22 ^ uVar12;
    uVar5 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar20 = uVar9 ^ uVar16;
    uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar19 = uVar5 + uVar19 + uVar29;
    uVar26 = uVar25 + uVar26 + uVar28;
    uVar18 = uVar24 + uVar18 + uVar12;
    uVar13 = uVar20 + uVar13 + uVar16;
    uVar2 = uVar19 ^ uVar2;
    uVar3 = uVar26 ^ uVar3;
    uVar4 = uVar18 ^ uVar4;
    uVar12 = uVar2 >> 0x18 | uVar2 << 8;
    uVar23 = uVar13 ^ uVar23;
    uVar28 = uVar3 >> 0x18 | uVar3 << 8;
    uVar16 = uVar4 >> 0x18 | uVar4 << 8;
    uVar23 = uVar23 >> 0x18 | uVar23 << 8;
    uVar27 = uVar12 + uVar27;
    uVar14 = uVar28 + uVar14;
    uVar22 = uVar16 + uVar22;
    uVar5 = uVar27 ^ uVar5;
    uVar9 = uVar23 + uVar9;
    uVar25 = uVar14 ^ uVar25;
    uVar24 = uVar22 ^ uVar24;
    uVar20 = uVar9 ^ uVar20;
    uVar25 = uVar25 >> 0x19 | uVar25 << 7;
    uVar24 = uVar24 >> 0x19 | uVar24 << 7;
    uVar20 = uVar20 >> 0x19 | uVar20 << 7;
    uVar29 = uVar5 >> 0x19 | uVar5 << 7;
    uVar19 = uVar25 + uVar19;
    uVar26 = uVar24 + uVar26;
    uVar18 = uVar20 + uVar18;
    uVar13 = uVar13 + uVar29;
    uVar23 = uVar23 ^ uVar19;
    uVar12 = uVar26 ^ uVar12;
    uVar28 = uVar18 ^ uVar28;
    uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar16 = uVar13 ^ uVar16;
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar22 = uVar23 + uVar22;
    uVar9 = uVar12 + uVar9;
    uVar27 = uVar28 + uVar27;
    uVar25 = uVar22 ^ uVar25;
    uVar24 = uVar9 ^ uVar24;
    uVar20 = uVar27 ^ uVar20;
    uVar14 = uVar16 + uVar14;
    uVar2 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar3 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar29 = uVar14 ^ uVar29;
    uVar4 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar19 = uVar2 + uVar19;
    uVar26 = uVar3 + uVar26;
    uVar18 = uVar4 + uVar18;
    uVar13 = uVar29 + uVar13;
    uVar23 = uVar19 ^ uVar23;
    uVar12 = uVar26 ^ uVar12;
    uVar28 = uVar18 ^ uVar28;
    uVar23 = uVar23 >> 0x18 | uVar23 << 8;
    uVar16 = uVar13 ^ uVar16;
    uVar20 = uVar12 >> 0x18 | uVar12 << 8;
    uVar25 = uVar28 >> 0x18 | uVar28 << 8;
    uVar24 = uVar16 >> 0x18 | uVar16 << 8;
    uVar22 = uVar23 + uVar22;
    uVar9 = uVar20 + uVar9;
    uVar27 = uVar25 + uVar27;
    uVar2 = uVar22 ^ uVar2;
    uVar3 = uVar9 ^ uVar3;
    uVar14 = uVar24 + uVar14;
    uVar4 = uVar27 ^ uVar4;
    uVar12 = uVar3 >> 0x19 | uVar3 << 7;
    uVar29 = uVar14 ^ uVar29;
    uVar28 = uVar2 >> 0x19 | uVar2 << 7;
    uVar16 = uVar4 >> 0x19 | uVar4 << 7;
    uVar29 = uVar29 >> 0x19 | uVar29 << 7;
  } while (iVar21 != 0);
  iVar21 = uVar19 + 0x61707865;
  auVar38[4] = (char)iVar21;
  auVar38._0_4_ = iVar21;
  auVar38[5] = (char)((uint)iVar21 >> 8);
  auVar38[6] = (char)((uint)iVar21 >> 0x10);
  auVar38[7] = (char)((uint)iVar21 >> 0x18);
  auVar38._8_4_ = iVar21;
  auVar38._12_4_ = iVar21;
  auVar38 = NEON_ushl(auVar38,ZEXT816(0xffffffe8fffffff0),4);
  local_7c = (ushort)(byte)((char)uVar26 + 0x6eU ^ 0x53);
  local_80 = CONCAT13(auVar38[4],CONCAT12(auVar38[0],(short)iVar21)) ^ 0x80312861;
  sVar10 = strlen((char *)&local_80);
  if (0xfffffffffffffff7 < sVar10) {
    if (*(long *)(lVar6 + 0x28) != local_70) goto LAB_007ea834;
                    /* try { // try from 007ea798 to 007ea79f has its CatchHandler @ 007ea7e4 */
    FUN_001f3b50(&local_e8);
LAB_007ea7a0:
    if (*(long *)(lVar6 + 0x28) == local_70) {
                    /* try { // try from 007ea7b4 to 007ea7bb has its CatchHandler @ 007ea7bc */
      uVar11 = FUN_001f3b50(param_1);
                    /* catch() { ... } // from try @ 007ea6e8 with catch @ 007ea7bc
                       catch() { ... } // from try @ 007ea7b4 with catch @ 007ea7bc */
                    /* catch() { ... } // from try @ 007ea404 with catch @ 007ea7fc */
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
      if (*(long *)(lVar6 + 0x28) == local_70) {
        FUN_0085cbfc(uVar11);
      }
    }
    goto LAB_007ea834;
  }
  if (sVar10 < 0x17) {
    __dest_00 = (void *)((ulong)&local_e8 | 1);
    local_e8 = CONCAT71(local_e8._1_7_,(char)((int)sVar10 << 1));
    if (sVar10 != 0) goto LAB_007ea324;
  }
  else {
    uVar31 = 0x19;
    if ((sVar10 | 7) != 0x17) {
      uVar31 = (sVar10 | 7) + 1;
    }
                    /* try { // try from 007ea30c to 007ea313 has its CatchHandler @ 007ea7e4 */
    __dest_00 = (void *)FUN_00860984(uVar31);
    local_e8 = uVar31 | 1;
    local_e0 = sVar10;
    local_d8 = __dest_00;
LAB_007ea324:
    memcpy(__dest_00,&local_80,sVar10);
  }
  *(undefined1 *)((long)__dest_00 + sVar10) = 0;
                    /* try { // try from 007ea338 to 007ea347 has its CatchHandler @ 007ea7c4 */
  FUN_007ea838(&local_b0,&local_d0,&local_e8);
  if ((*param_2 & 1) == 0) {
    param_2[1] = uStack_a8;
    *param_2 = local_b0;
    param_2[2] = (ulong)local_a0;
  }
  else {
    free((void *)param_2[2]);
    param_2[1] = uStack_a8;
    *param_2 = local_b0;
    param_2[2] = (ulong)local_a0;
  }
  if ((local_e8 & 1) != 0) {
    free(local_d8);
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = (void *)0x0;
  uVar31 = (ulong)(byte)((byte)*param_2 >> 1);
  if (((byte)*param_2 & 1) != 0) {
    uVar31 = param_2[1];
  }
                    /* try { // try from 007ea3a0 to 007ea3a7 has its CatchHandler @ 007ea7c0 */
  FUN_0081c07c(&local_b0,uVar31);
  uVar31 = param_2[1];
  pbVar32 = (byte *)param_2[2];
  if (((byte)*param_2 & 1) == 0) {
    pbVar32 = (byte *)((long)param_2 + 1);
    uVar31 = (ulong)(byte)((byte)*param_2 >> 1);
  }
  if (uVar31 != 0) {
    bVar8 = true;
    do {
      bVar1 = *pbVar32;
      uVar22 = (uint)bVar1;
      if (uVar22 != 0x5f) {
        uVar9 = bVar1 - 0x20;
        if (!(bool)(bVar8 & uVar22 - 0x61 < 0x1a)) {
          uVar9 = (uint)bVar1;
        }
                    /* try { // try from 007ea404 to 007ea40b has its CatchHandler @ 007ea7fc */
        FUN_0081c344(&local_b0,uVar9);
      }
      uVar31 = uVar31 - 1;
      pbVar32 = pbVar32 + 1;
      bVar8 = uVar22 == 0x5f;
    } while (uVar31 != 0);
  }
  uVar31 = local_b0 >> 1 & 0x7f;
  if ((local_b0 & 1) != 0) {
    uVar31 = uStack_a8;
  }
  if (uVar31 == 0) {
    uVar19 = 0;
    uVar13 = 0x1e;
    uVar18 = 0x9a22c5a;
    uVar26 = 0xef0c2118;
    iVar21 = 10;
    uVar14 = 0x6b206574;
    uVar27 = 0x79622d32;
    uVar9 = 0x3320646e;
    uVar22 = 0x61707865;
    do {
      uVar19 = uVar19 ^ uVar22 + uVar15;
      uVar26 = uVar26 ^ uVar9 + uVar17;
      uVar18 = uVar18 ^ uVar27 + uVar30;
      uVar24 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar13 = uVar13 ^ uVar14 + uVar33;
      uVar20 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar25 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar35 = uVar24 + uVar35;
      iVar21 = iVar21 + -1;
      uVar37 = uVar20 + uVar37;
      uVar36 = uVar25 + uVar36;
      uVar19 = uVar35 ^ uVar15;
      uVar34 = uVar13 + uVar34;
      uVar26 = uVar37 ^ uVar17;
      uVar18 = uVar36 ^ uVar30;
      uVar23 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar19 = uVar34 ^ uVar33;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar9 = uVar26 + uVar9 + uVar17;
      uVar22 = uVar23 + uVar22 + uVar15;
      uVar27 = uVar18 + uVar27 + uVar30;
      uVar14 = uVar19 + uVar14 + uVar33;
      uVar20 = uVar9 ^ uVar20;
      uVar25 = uVar27 ^ uVar25;
      uVar13 = uVar14 ^ uVar13;
      uVar24 = uVar22 ^ uVar24;
      uVar12 = uVar20 >> 0x18 | uVar20 << 8;
      uVar25 = uVar25 >> 0x18 | uVar25 << 8;
      uVar13 = uVar13 >> 0x18 | uVar13 << 8;
      uVar20 = uVar24 >> 0x18 | uVar24 << 8;
      uVar37 = uVar12 + uVar37;
      uVar36 = uVar25 + uVar36;
      uVar34 = uVar13 + uVar34;
      uVar35 = uVar20 + uVar35;
      uVar26 = uVar37 ^ uVar26;
      uVar18 = uVar36 ^ uVar18;
      uVar19 = uVar34 ^ uVar19;
      uVar23 = uVar35 ^ uVar23;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar18 = uVar18 >> 0x19 | uVar18 << 7;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      uVar24 = uVar23 >> 0x19 | uVar23 << 7;
      uVar22 = uVar26 + uVar22;
      uVar9 = uVar18 + uVar9;
      uVar27 = uVar19 + uVar27;
      uVar14 = uVar14 + uVar24;
      uVar13 = uVar13 ^ uVar22;
      uVar20 = uVar9 ^ uVar20;
      uVar12 = uVar27 ^ uVar12;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar25 = uVar14 ^ uVar25;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar23 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar36 = uVar13 + uVar36;
      uVar34 = uVar20 + uVar34;
      uVar35 = uVar23 + uVar35;
      uVar26 = uVar36 ^ uVar26;
      uVar18 = uVar34 ^ uVar18;
      uVar19 = uVar35 ^ uVar19;
      uVar37 = uVar25 + uVar37;
      uVar12 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar24 = uVar37 ^ uVar24;
      uVar28 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar16 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar22 = uVar12 + uVar22;
      uVar9 = uVar28 + uVar9;
      uVar27 = uVar16 + uVar27;
      uVar13 = uVar22 ^ uVar13;
      uVar14 = uVar24 + uVar14;
      uVar20 = uVar9 ^ uVar20;
      uVar23 = uVar27 ^ uVar23;
      uVar13 = uVar13 >> 0x18 | uVar13 << 8;
      uVar25 = uVar14 ^ uVar25;
      uVar19 = uVar20 >> 0x18 | uVar20 << 8;
      uVar26 = uVar23 >> 0x18 | uVar23 << 8;
      uVar18 = uVar25 >> 0x18 | uVar25 << 8;
      uVar36 = uVar13 + uVar36;
      uVar34 = uVar19 + uVar34;
      uVar35 = uVar26 + uVar35;
      uVar12 = uVar36 ^ uVar12;
      uVar37 = uVar18 + uVar37;
      uVar28 = uVar34 ^ uVar28;
      uVar16 = uVar35 ^ uVar16;
      uVar17 = uVar12 >> 0x19 | uVar12 << 7;
      uVar24 = uVar37 ^ uVar24;
      uVar30 = uVar28 >> 0x19 | uVar28 << 7;
      uVar33 = uVar16 >> 0x19 | uVar16 << 7;
      uVar15 = uVar24 >> 0x19 | uVar24 << 7;
    } while (iVar21 != 0);
    iVar21 = uVar22 + 0x61707865;
    auVar7[4] = (char)iVar21;
    auVar7._0_4_ = iVar21;
    auVar7[5] = (char)((uint)iVar21 >> 8);
    auVar7[6] = (char)((uint)iVar21 >> 0x10);
    auVar7[7] = (char)((uint)iVar21 >> 0x18);
    auVar7._8_4_ = iVar21;
    auVar7._12_4_ = iVar21;
    auVar38 = NEON_ushl(auVar7,ZEXT816(0xffffffe8fffffff0),4);
    local_8c = (ushort)(byte)((char)uVar9 + 0x6eU ^ 0x8d);
    local_90 = CONCAT13(auVar38[4],CONCAT12(auVar38[0],(short)iVar21)) ^ 0x2d3c3fcc;
    sVar10 = strlen((char *)&local_90);
    if (0xfffffffffffffff7 < sVar10) goto LAB_007ea7a0;
    if (sVar10 < 0x17) {
      __dest = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)sVar10 << 1);
      if (sVar10 != 0) goto LAB_007ea764;
    }
    else {
      uVar31 = 0x19;
      if ((sVar10 | 7) != 0x17) {
        uVar31 = (sVar10 | 7) + 1;
      }
      __dest = (undefined1 *)FUN_00860984(uVar31);
      param_1[1] = sVar10;
      param_1[2] = (ulong)__dest;
      *param_1 = uVar31 | 1;
LAB_007ea764:
      memcpy(__dest,&local_90,sVar10);
    }
    __dest[sVar10] = 0;
  }
  else if ((local_b0 & 1) == 0) {
    param_1[1] = uStack_a8;
    *param_1 = local_b0;
    param_1[2] = (ulong)local_a0;
  }
  else {
                    /* try { // try from 007ea6e8 to 007ea74f has its CatchHandler @ 007ea7bc */
    FUN_0024a7cc(param_1,local_a0);
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if (*(long *)(lVar6 + 0x28) == local_70) {
    return;
  }
LAB_007ea834:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


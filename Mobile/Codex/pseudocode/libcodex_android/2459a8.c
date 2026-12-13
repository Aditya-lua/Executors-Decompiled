// function: FUN_002459a8
// address: 0x2459a8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002459a8(ulong *param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  byte bVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  void *__s;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  byte *pbVar25;
  undefined8 uVar26;
  long lVar27;
  ulong *puVar28;
  byte *pbVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  void *local_358;
  void *local_350;
  ulong local_340 [79];
  undefined1 auStack_c7 [7];
  ulong local_c0 [9];
  long local_78;
  
  lVar13 = tpidr_el0;
  local_78 = *(long *)(lVar13 + 0x28);
  if ((param_4 & 1) == 0) {
    local_c0[1] = 0xbb67ae8584caa73b;
    local_c0[0] = 0x6a09e667f3bcc908;
    local_c0[3] = 0xa54ff53a5f1d36f1;
    local_c0[2] = 0x3c6ef372fe94f82b;
    uVar33 = 0x6a09e667f3bcc908;
    uVar34 = 0xbb67ae8584caa73b;
    uVar35 = 0x3c6ef372fe94f82b;
    uVar36 = 0xa54ff53a5f1d36f1;
    uVar37 = 0x510e527fade682d1;
    uVar38 = 0x9b05688c2b3e6c1f;
    uVar32 = 0x1f83d9abfb41bd6b;
    uVar31 = 0x5be0cd19137e2179;
    local_c0[5] = 0x9b05688c2b3e6c1f;
    local_c0[4] = 0x510e527fade682d1;
    local_c0[7] = 0x5be0cd19137e2179;
    local_c0[6] = 0x1f83d9abfb41bd6b;
  }
  else {
    local_c0[1] = 0x629a292a367cd507;
    local_c0[0] = 0xcbbb9d5dc1059ed8;
    local_c0[3] = 0x152fecd8f70e5939;
    local_c0[2] = 0x9159015a3070dd17;
    local_c0[5] = 0x8eb44a8768581511;
    local_c0[4] = 0x67332667ffc00b31;
    local_c0[7] = 0x47b5481dbefa4fa4;
    local_c0[6] = 0xdb0c2e0d64f98fa7;
    uVar33 = 0xcbbb9d5dc1059ed8;
    uVar34 = 0x629a292a367cd507;
    uVar35 = 0x9159015a3070dd17;
    uVar36 = 0x152fecd8f70e5939;
    uVar37 = 0x67332667ffc00b31;
    uVar38 = 0x8eb44a8768581511;
    uVar32 = 0xdb0c2e0d64f98fa7;
    uVar31 = 0x47b5481dbefa4fa4;
  }
  FUN_0024a858(&local_358,param_2,param_3,0x80,0x10,1);
  if (local_350 != local_358) {
    uVar24 = 0;
    pbVar25 = (byte *)((long)local_358 + 3);
    do {
      lVar27 = 0;
      pbVar29 = pbVar25;
      do {
        pbVar5 = pbVar29 + -2;
        pbVar6 = pbVar29 + -3;
        pbVar1 = pbVar29 + 2;
        pbVar7 = pbVar29 + -1;
        bVar12 = *pbVar29;
        pbVar2 = pbVar29 + 1;
        pbVar3 = pbVar29 + 3;
        pbVar4 = pbVar29 + 4;
        pbVar29 = pbVar29 + 8;
        local_340[lVar27] =
             (ulong)*pbVar4 |
             ((ulong)*pbVar1 << 8 |
              ((ulong)((uint)*pbVar5 << 8 | (uint)*pbVar6 << 0x10 | (uint)*pbVar7) << 0x10 |
               (ulong)bVar12 << 8 | (ulong)*pbVar2) << 0x10 | (ulong)*pbVar3) << 8;
        lVar27 = lVar27 + 1;
      } while (lVar27 != 0x10);
      lVar27 = 0x40;
      puVar28 = local_340 + 0x10;
      do {
        uVar11 = puVar28[-0xf];
        lVar27 = lVar27 + -1;
        uVar30 = puVar28[-2];
        *puVar28 = ((uVar11 >> 1 | uVar11 << 0x3f) ^ (uVar11 >> 8 | uVar11 << 0x38) ^ uVar11 >> 7) +
                   puVar28[-0x10] + puVar28[-7] +
                   ((uVar30 >> 0x13 | uVar30 << 0x2d) ^ (uVar30 >> 0x3d | uVar30 << 3) ^ uVar30 >> 6
                   );
        puVar28 = puVar28 + 1;
      } while (lVar27 != 0);
      lVar27 = 0;
      uVar14 = uVar34;
      uVar18 = uVar36;
      uVar19 = uVar31;
      uVar11 = uVar37;
      uVar30 = uVar33;
      uVar15 = uVar32;
      uVar20 = uVar38;
      uVar17 = uVar35;
      do {
        uVar39 = uVar17;
        uVar23 = uVar20;
        uVar22 = uVar15;
        uVar21 = uVar30;
        uVar20 = uVar11;
        uVar17 = uVar14;
        plVar8 = (long *)((long)&DAT_0015a360 + lVar27);
        plVar9 = (long *)((long)local_340 + lVar27);
        lVar27 = lVar27 + 8;
        lVar10 = uVar19 + (uVar22 & (uVar20 ^ 0xffffffffffffffff) | uVar23 & uVar20) + *plVar8 +
                 *plVar9 + ((uVar20 >> 0xe | uVar20 << 0x32) ^ (uVar20 >> 0x12 | uVar20 << 0x2e) ^
                           (uVar20 >> 0x29 | uVar20 << 0x17));
        uVar11 = lVar10 + uVar18;
        uVar30 = ((uVar21 >> 0x1c | uVar21 << 0x24) ^ (uVar21 >> 0x22 | uVar21 << 0x1e) ^
                 (uVar21 >> 0x27 | uVar21 << 0x19)) + (uVar21 & (uVar39 ^ uVar17) ^ uVar39 & uVar17)
                 + lVar10;
        uVar14 = uVar21;
        uVar18 = uVar39;
        uVar19 = uVar22;
        uVar15 = uVar23;
      } while (lVar27 != 0x280);
      uVar24 = uVar24 + 0x80;
      uVar33 = uVar30 + uVar33;
      uVar34 = uVar21 + uVar34;
      uVar35 = uVar17 + uVar35;
      uVar36 = uVar39 + uVar36;
      uVar37 = uVar11 + uVar37;
      uVar38 = uVar20 + uVar38;
      uVar32 = uVar23 + uVar32;
      uVar31 = uVar22 + uVar31;
      pbVar25 = pbVar25 + 0x80;
    } while (uVar24 < (ulong)((long)local_350 - (long)local_358));
    local_c0[1] = uVar34;
    local_c0[2] = uVar35;
    local_c0[3] = uVar36;
    local_c0[4] = uVar37;
    local_c0[5] = uVar38;
    local_c0[6] = uVar32;
    local_c0[7] = uVar31;
  }
  uVar16 = 6;
  if ((param_4 & 1) == 0) {
    uVar16 = 8;
  }
  uVar34 = (ulong)uVar16;
  local_c0[0] = uVar33;
                    /* try { // try from 00245d0c to 00245d0f has its CatchHandler @ 00245e7c */
  __s = (void *)FUN_00860984((ulong)(uVar16 >> 1) << 4 | 8);
  uVar33 = uVar34 * 8;
  param_1[1] = uVar33;
  param_1[2] = (ulong)__s;
  *param_1 = uVar33 | 9;
  memset(__s,0,uVar33);
  pbVar25 = (byte *)((long)param_1 + 1);
  lVar27 = 7;
  *(undefined1 *)((long)__s + uVar33) = 0;
  do {
    uVar26 = *(undefined8 *)(auStack_c7 + lVar27);
    pbVar29 = pbVar25;
    if ((*param_1 & 1) != 0) {
      pbVar29 = (byte *)param_1[2];
    }
    pbVar29[lVar27 + -7] = (byte)((ulong)uVar26 >> 0x38);
    pbVar29 = pbVar25;
    if ((*param_1 & 1) != 0) {
      pbVar29 = (byte *)param_1[2];
    }
    pbVar29[lVar27 + -6] = (byte)((ulong)uVar26 >> 0x30);
    pbVar29 = pbVar25;
    if ((*param_1 & 1) != 0) {
      pbVar29 = (byte *)param_1[2];
    }
    pbVar29[lVar27 + -5] = (byte)((ulong)uVar26 >> 0x28);
    pbVar29 = pbVar25;
    if ((*param_1 & 1) != 0) {
      pbVar29 = (byte *)param_1[2];
    }
    pbVar29[lVar27 + -4] = (byte)((ulong)uVar26 >> 0x20);
    pbVar29 = pbVar25;
    if ((*param_1 & 1) != 0) {
      pbVar29 = (byte *)param_1[2];
    }
    pbVar29[lVar27 + -3] = (byte)((ulong)uVar26 >> 0x18);
    pbVar29 = pbVar25;
    if ((*param_1 & 1) != 0) {
      pbVar29 = (byte *)param_1[2];
    }
    pbVar29[lVar27 + -2] = (byte)((ulong)uVar26 >> 0x10);
    pbVar29 = pbVar25;
    if ((*param_1 & 1) != 0) {
      pbVar29 = (byte *)param_1[2];
    }
    pbVar29[lVar27 + -1] = (byte)((ulong)uVar26 >> 8);
    pbVar29 = pbVar25;
    if ((*param_1 & 1) != 0) {
      pbVar29 = (byte *)param_1[2];
    }
    uVar34 = uVar34 - 1;
    pbVar29[lVar27] = (byte)uVar26;
    lVar27 = lVar27 + 8;
  } while (uVar34 != 0);
  if (local_358 != (void *)0x0) {
    local_350 = local_358;
    free(local_358);
  }
  if (*(long *)(lVar13 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


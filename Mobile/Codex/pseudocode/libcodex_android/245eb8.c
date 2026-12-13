// function: FUN_00245eb8
// address: 0x245eb8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00245eb8(ulong *param_1,void *param_2,size_t param_3,ulong param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulong *puVar8;
  byte bVar9;
  long lVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  void *__s;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  byte *pbVar27;
  byte *pbVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  undefined1 *puVar35;
  ulong uVar36;
  ulong uVar37;
  size_t __n;
  ulong uVar38;
  ulong uVar39;
  ulong unaff_x24;
  ulong uVar40;
  ulong uVar41;
  ulong *local_208;
  ulong local_180;
  ulong local_178;
  ulong local_170;
  ulong local_168;
  ulong local_160;
  undefined1 *local_158;
  undefined1 *local_150;
  undefined1 *local_148;
  ulong local_140 [28];
  
  lVar10 = tpidr_el0;
  local_140[0x19] = *(long *)(lVar10 + 0x28);
  local_140[0x18] = 0;
  local_140[0x11] = 0;
  local_140[0x10] = 0;
  local_140[0x13] = 0;
  local_140[0x12] = 0;
  local_140[0x15] = 0;
  local_140[0x14] = 0;
  local_140[0x17] = 0;
  local_140[0x16] = 0;
  local_140[0xf] = 0;
  local_140[0xe] = 0;
  local_140[3] = 0;
  local_140[2] = 0;
  local_140[5] = 0;
  local_140[4] = 0;
  local_140[7] = 0;
  local_140[6] = 0;
  local_140[9] = 0;
  local_140[8] = 0;
  local_140[0xb] = 0;
  local_140[10] = 0;
  local_140[0xd] = 0;
  local_140[0xc] = 0;
  local_140[1] = 0;
  local_140[0] = 0;
  local_158 = (undefined1 *)0x0;
  local_150 = (undefined1 *)0x0;
  local_148 = (undefined1 *)0x0;
  if (param_3 == 0) {
    puVar11 = (undefined1 *)0x0;
    __n = 0;
    uVar21 = 1;
LAB_00245f64:
    unaff_x24 = __n * 2;
    if (__n * 2 <= uVar21) {
      unaff_x24 = uVar21;
    }
    if (0x3ffffffffffffffe < __n) {
      unaff_x24 = 0x7fffffffffffffff;
    }
    local_208 = param_1;
    if (unaff_x24 == 0) goto LAB_00245fc0;
                    /* try { // try from 00245f88 to 00245fbf has its CatchHandler @ 002465e0 */
    puVar12 = (undefined1 *)FUN_00860984(unaff_x24);
  }
  else {
    if ((long)param_3 < 0) {
LAB_002465a4:
      if (*(long *)(lVar10 + 0x28) == local_140[0x19]) {
                    /* try { // try from 002465b4 to 002465bb has its CatchHandler @ 002465c0 */
        uVar13 = FUN_0024ab84(&local_158);
                    /* catch() { ... } // from try @ 002464a8 with catch @ 002465bc */
                    /* catch() { ... } // from try @ 0024659c with catch @ 002465e8 */
        if (local_158 != (undefined1 *)0x0) {
          local_150 = local_158;
          free(local_158);
        }
        if (*(long *)(lVar10 + 0x28) == local_140[0x19]) {
          FUN_0085cbfc(uVar13);
        }
      }
      goto LAB_00246620;
    }
                    /* try { // try from 00245f2c to 00245f37 has its CatchHandler @ 002465c0 */
    puVar11 = (undefined1 *)FUN_00860984(param_3);
    puVar12 = puVar11 + param_3;
    local_158 = puVar11;
    local_148 = puVar12;
    memcpy(puVar11,param_2,param_3);
    __n = (long)puVar12 - (long)puVar11;
    uVar21 = __n + 1;
    local_150 = puVar12;
    if (-1 < (long)uVar21) goto LAB_00245f64;
    if (*(long *)(lVar10 + 0x28) != local_140[0x19]) goto LAB_00246620;
    FUN_0024ab84(&local_158);
LAB_00245fc0:
    puVar12 = (undefined1 *)0x0;
  }
  puVar35 = puVar12 + __n;
  uVar21 = param_4 * -2 + 200;
  *puVar35 = 6;
  memcpy(puVar12,puVar11,__n);
  local_158 = puVar12;
  local_148 = puVar12 + unaff_x24;
  if (puVar11 != (undefined1 *)0x0) {
    free(puVar11);
  }
  uVar38 = __n + 1;
  uVar23 = 0;
  if (uVar21 != 0) {
    uVar23 = uVar38 / uVar21;
  }
  local_150 = puVar35 + 1;
  if (uVar38 != uVar23 * uVar21) {
    do {
      if (local_150 < local_148) {
        puVar35 = local_150 + 1;
        *local_150 = 0;
        puVar11 = local_158;
      }
      else {
        uVar23 = uVar38 + 1;
        if ((long)uVar23 < 0) {
          if (*(long *)(lVar10 + 0x28) != local_140[0x19]) goto LAB_00246620;
                    /* try { // try from 0024659c to 002465a3 has its CatchHandler @ 002465e8 */
          FUN_0024ab84(&local_158);
          goto LAB_002465a4;
        }
        uVar22 = ((long)local_148 - (long)puVar12) * 2;
        if (uVar22 <= uVar23) {
          uVar22 = uVar23;
        }
        if (0x3ffffffffffffffe < (ulong)((long)local_148 - (long)puVar12)) {
          uVar22 = 0x7fffffffffffffff;
        }
        if (uVar22 == 0) {
          puVar11 = (undefined1 *)0x0;
        }
        else {
                    /* try { // try from 00246084 to 0024608b has its CatchHandler @ 002465e4 */
          puVar11 = (undefined1 *)FUN_00860984(uVar22);
        }
        puVar35 = puVar11 + uVar38 + 1;
        puVar11[uVar38] = 0;
        memcpy(puVar11,puVar12,uVar38);
        local_158 = puVar11;
        local_148 = puVar11 + uVar22;
        if (puVar12 != (undefined1 *)0x0) {
          free(puVar12);
        }
      }
      uVar38 = (long)puVar35 - (long)puVar11;
      uVar23 = 0;
      if (uVar21 != 0) {
        uVar23 = uVar38 / uVar21;
      }
      puVar12 = puVar11;
      local_150 = puVar35;
    } while (uVar38 != uVar23 * uVar21);
  }
  local_150[-1] = local_150[-1] | 0x80;
  if (local_150 != local_158) {
    uVar38 = 0;
    pbVar27 = local_158 + 3;
    do {
      uVar23 = 0;
      pbVar28 = pbVar27;
      do {
        pbVar1 = pbVar28 + 3;
        pbVar2 = pbVar28 + 4;
        pbVar5 = pbVar28 + -1;
        pbVar3 = pbVar28 + 2;
        pbVar4 = pbVar28 + 1;
        bVar9 = *pbVar28;
        pbVar6 = pbVar28 + -2;
        pbVar7 = pbVar28 + -3;
        pbVar28 = pbVar28 + 8;
        local_140[uVar23] =
             local_140[uVar23] ^
             ((ulong)*pbVar7 |
             ((ulong)*pbVar5 << 8 |
              ((ulong)((uint)*pbVar1 << 8 | (uint)*pbVar2 << 0x10 | (uint)*pbVar3) << 0x10 |
               (ulong)*pbVar4 << 8 | (ulong)bVar9) << 0x10 | (ulong)*pbVar6) << 8);
        uVar23 = uVar23 + 1;
      } while (uVar21 >> 3 != uVar23);
      lVar19 = 0;
      local_178 = local_140[0xe];
      local_170 = local_140[1];
      local_180 = local_140[0xd];
      local_168 = local_140[2];
      local_160 = local_140[3];
      do {
        uVar29 = local_140[6] ^ local_140[0xb] ^ local_170 ^ local_140[0x15] ^ local_140[0x10];
        uVar22 = local_140[0x13] ^ local_140[0x18] ^ local_178 ^ local_140[9] ^ local_140[4];
        uVar23 = uVar22 ^ (uVar29 >> 0x3f | uVar29 << 1);
        uVar34 = local_140[10] ^ local_140[5] ^ local_140[0x14] ^ local_140[0xf] ^ local_140[0];
        uVar32 = local_140[0x11] ^ local_140[0x16] ^ local_140[0xc] ^ local_140[7] ^ local_168;
        uVar14 = local_140[0x12] ^ local_140[0x17] ^ local_180 ^ local_140[8] ^ local_160;
        local_140[0] = uVar23 ^ local_140[0];
        uVar15 = uVar34 ^ (uVar32 >> 0x3f | uVar32 << 1);
        uVar29 = uVar29 ^ (uVar14 >> 0x3f | uVar14 << 1);
        uVar32 = uVar32 ^ (uVar22 >> 0x3f | uVar22 << 1);
        uVar14 = uVar14 ^ (uVar34 >> 0x3f | uVar34 << 1);
        uVar30 = uVar23 ^ local_140[5];
        uVar24 = uVar29 ^ local_168;
        uVar25 = uVar32 ^ local_140[8];
        uVar31 = uVar23 ^ local_140[0xf];
        uVar41 = uVar14 ^ local_140[4];
        uVar26 = uVar14 ^ local_178;
        uVar22 = uVar15 ^ local_170;
        uVar34 = uVar32 ^ local_160;
        uVar37 = (uVar29 ^ local_140[7]) >> 0x3a | (uVar29 ^ local_140[7]) << 6;
        local_160 = (uVar32 ^ local_140[0x12]) >> 0x2b | (uVar32 ^ local_140[0x12]) << 0x15;
        uVar36 = (uVar32 ^ local_140[0x17]) >> 8 | (uVar32 ^ local_140[0x17]) << 0x38;
        uVar16 = (uVar29 ^ local_140[0xc]) >> 0x15 | (uVar29 ^ local_140[0xc]) << 0x2b;
        local_140[4] = (uVar14 ^ local_140[0x18]) >> 0x32 | (uVar14 ^ local_140[0x18]) << 0xe;
        uVar17 = (uVar15 ^ local_140[6]) >> 0x14 | (uVar15 ^ local_140[6]) << 0x2c;
        uVar39 = (uVar15 ^ local_140[0xb]) >> 0x36 | (uVar15 ^ local_140[0xb]) << 10;
        local_170 = uVar17 ^ local_160 & (uVar16 ^ 0xffffffffffffffff);
        local_168 = local_140[4] & (local_160 ^ 0xffffffffffffffff) ^ uVar16;
        uVar33 = uVar22 >> 0x3f | uVar22 << 1;
        uVar22 = (uVar23 ^ local_140[10]) >> 0x3d | (uVar23 ^ local_140[10]) << 3;
        local_140[8] = (uVar15 ^ local_140[0x10]) >> 0x13 | (uVar15 ^ local_140[0x10]) << 0x2d;
        uVar20 = (uVar29 ^ local_140[0x16]) >> 3 | (uVar29 ^ local_140[0x16]) << 0x3d;
        local_160 = local_140[0] & (local_140[4] ^ 0xffffffffffffffff) ^ local_160;
        uVar40 = (uVar23 ^ local_140[0x14]) >> 0x2e | (uVar23 ^ local_140[0x14]) << 0x12;
        uVar18 = (uVar14 ^ local_140[9]) >> 0x2c | (uVar14 ^ local_140[9]) << 0x14;
        uVar34 = uVar34 >> 0x24 | uVar34 << 0x1c;
        uVar14 = (uVar14 ^ local_140[0x13]) >> 0x38 | (uVar14 ^ local_140[0x13]) << 8;
        local_140[4] = local_140[4] ^ uVar17 & (local_140[0] ^ 0xffffffffffffffff);
        local_140[7] = uVar20 & (local_140[8] ^ 0xffffffffffffffff) ^ uVar22;
        uVar23 = (uVar32 ^ local_180) >> 0x27 | (uVar32 ^ local_180) << 0x19;
        local_140[6] = uVar18 ^ local_140[8] & (uVar22 ^ 0xffffffffffffffff);
        local_140[5] = uVar22 & (uVar18 ^ 0xffffffffffffffff) ^ uVar34;
        local_180 = uVar14 ^ uVar33 & (uVar40 ^ 0xffffffffffffffff);
        uVar29 = (uVar29 ^ local_140[0x11]) >> 0x31 | (uVar29 ^ local_140[0x11]) << 0xf;
        local_140[9] = uVar18 & (uVar34 ^ 0xffffffffffffffff) ^ uVar20;
        uVar22 = uVar41 >> 0x25 | uVar41 << 0x1b;
        local_140[0xb] = uVar14 & (uVar23 ^ 0xffffffffffffffff) ^ uVar37;
        uVar18 = uVar30 >> 0x1c | uVar30 << 0x24;
        local_178 = uVar37 & (uVar33 ^ 0xffffffffffffffff) ^ uVar40;
        local_140[0xc] = uVar40 & (uVar14 ^ 0xffffffffffffffff) ^ uVar23;
        local_140[0x11] = uVar39 ^ uVar36 & (uVar29 ^ 0xffffffffffffffff);
        local_140[8] = local_140[8] ^ uVar34 & (uVar20 ^ 0xffffffffffffffff);
        local_140[10] = uVar33 ^ uVar23 & (uVar37 ^ 0xffffffffffffffff);
        local_140[0xf] = uVar22 ^ uVar39 & (uVar18 ^ 0xffffffffffffffff);
        local_140[0x12] = uVar22 & (uVar36 ^ 0xffffffffffffffff) ^ uVar29;
        local_140[0x10] = uVar29 & (uVar39 ^ 0xffffffffffffffff) ^ uVar18;
        uVar14 = uVar25 >> 9 | uVar25 << 0x37;
        uVar34 = (uVar15 ^ local_140[0x15]) >> 0x3e | (uVar15 ^ local_140[0x15]) << 2;
        uVar23 = uVar24 >> 2 | uVar24 << 0x3e;
        local_140[0x17] = uVar31 >> 0x17 | uVar31 << 0x29;
        puVar8 = (ulong *)(&DAT_0015a660 + lVar19);
        local_140[0x13] = uVar18 & (uVar22 ^ 0xffffffffffffffff) ^ uVar36;
        uVar22 = uVar26 >> 0x19 | uVar26 << 0x27;
        lVar19 = lVar19 + 8;
        local_140[0x16] = uVar22 ^ uVar34 & (local_140[0x17] ^ 0xffffffffffffffff);
        local_140[0x14] = uVar22 & (uVar14 ^ 0xffffffffffffffff) ^ uVar23;
        local_140[0x15] = local_140[0x17] & (uVar22 ^ 0xffffffffffffffff) ^ uVar14;
        local_140[0x18] = uVar34 ^ uVar14 & (uVar23 ^ 0xffffffffffffffff);
        local_140[0] = uVar16 & (uVar17 ^ 0xffffffffffffffff) ^ *puVar8 ^ local_140[0];
        local_140[0x17] = uVar23 & (uVar34 ^ 0xffffffffffffffff) ^ local_140[0x17];
      } while (lVar19 != 0xc0);
      local_140[1] = local_170;
      local_140[2] = local_168;
      local_140[3] = local_160;
      local_140[0xd] = local_180;
      uVar38 = uVar38 + uVar21;
      pbVar27 = pbVar27 + uVar21;
      local_140[0xe] = local_178;
    } while (uVar38 < (ulong)((long)local_150 - (long)local_158));
  }
  uVar21 = (param_4 | 7) + 1;
                    /* try { // try from 002464a8 to 002464af has its CatchHandler @ 002465bc */
  __s = (void *)FUN_00860984(uVar21);
  local_208[1] = param_4;
  local_208[2] = (ulong)__s;
  *local_208 = uVar21 | 1;
  memset(__s,0,param_4);
  uVar21 = 0;
  uVar38 = 0;
  *(undefined1 *)((long)__s + param_4) = 0;
  do {
    uVar23 = uVar21 & 0x38;
    uVar21 = uVar21 + 8;
    pbVar27 = (byte *)((long)local_208 + 1);
    if ((*local_208 & 1) != 0) {
      pbVar27 = (byte *)local_208[2];
    }
    pbVar27[uVar38] = (byte)(*(ulong *)((long)local_140 + (uVar38 & 0xfffffffffffffff8)) >> uVar23);
    uVar38 = uVar38 + 1;
  } while (param_4 != uVar38);
  if (local_158 == (undefined1 *)0x0) {
    if (*(long *)(lVar10 + 0x28) == local_140[0x19]) {
      return;
    }
  }
  else if (*(long *)(lVar10 + 0x28) == local_140[0x19]) {
    free(local_158);
    return;
  }
LAB_00246620:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


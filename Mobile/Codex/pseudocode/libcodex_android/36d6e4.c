// function: FUN_0036d6e4
// address: 0x36d6e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0036eb74) */

byte * FUN_0036d6e4(byte *param_1,char *param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  size_t sVar13;
  void *pvVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  uint uVar24;
  size_t sVar25;
  ulong uVar26;
  undefined4 uVar27;
  size_t sVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  byte *pbVar34;
  uint uVar35;
  uint uVar36;
  byte *pbVar37;
  byte *pbVar38;
  byte bVar39;
  uint uVar40;
  uint uVar41;
  byte *pbVar42;
  char *pcVar43;
  byte *pbVar44;
  byte *pbVar45;
  char *pcVar46;
  uint uVar47;
  byte *pbVar48;
  char *pcVar49;
  long lVar50;
  uint uVar51;
  ulong uVar52;
  undefined8 uVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  byte local_e8;
  byte bStack_e7;
  undefined1 uStack_e6;
  undefined5 uStack_e5;
  byte *pbStack_e0;
  byte *local_d8;
  byte local_d0;
  undefined7 uStack_cf;
  byte *pbStack_c8;
  byte *local_c0;
  undefined8 local_b0;
  byte *pbStack_a8;
  byte *local_a0;
  uint local_90;
  byte local_8c;
  undefined1 uStack_8b;
  char local_80;
  byte local_7f;
  undefined1 uStack_7e;
  undefined1 local_7d;
  ushort uStack_7c;
  undefined1 uStack_7a;
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  uVar11 = 0xbbe22926;
  uVar16 = 0x4bee3988;
  uVar20 = 0x1238e50e;
  uVar51 = 0x93ad20e9;
  uVar40 = 0xc25665ba;
  uVar47 = 0x7b03ee4a;
  uVar41 = 0x754a8186;
  uStack_7a = 0;
  pbVar48 = (byte *)0xf4dac623;
  uVar24 = 0;
  uVar29 = 0xa631527d;
  uVar30 = 0x29d96b9a;
  iVar12 = 10;
  uVar22 = 0x61707865;
  uVar31 = 0x3320646e;
  uVar21 = 0x79622d32;
  uVar15 = 0x6b206574;
  uVar17 = 10;
  local_b0 = 0;
  pbStack_a8 = (byte *)0x0;
  local_a0 = (byte *)0x0;
  pbVar38 = pbVar48;
  uVar36 = uVar11;
  uVar32 = uVar40;
  uVar33 = uVar16;
  uVar18 = uVar47;
  uVar10 = uVar20;
  uVar35 = uVar41;
  uVar19 = uVar51;
  do {
    uVar24 = uVar24 ^ uVar22 + uVar36;
    uVar29 = uVar29 ^ uVar21 + uVar10;
    uVar30 = uVar30 ^ uVar31 + uVar33;
    uVar4 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar17 = uVar17 ^ uVar15 + uVar19;
    uVar5 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar6 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar32 = uVar4 + uVar32;
    iVar12 = iVar12 + -1;
    uVar35 = uVar5 + uVar35;
    uVar18 = uVar6 + uVar18;
    uVar24 = uVar32 ^ uVar36;
    uVar29 = uVar35 ^ uVar10;
    uVar1 = uVar17 + (int)pbVar38;
    uVar30 = uVar18 ^ uVar33;
    uVar7 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar24 = uVar1 ^ uVar19;
    uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar22 = uVar7 + uVar22 + uVar36;
    uVar31 = uVar30 + uVar31 + uVar33;
    uVar21 = uVar29 + uVar21 + uVar10;
    uVar15 = uVar24 + uVar15 + uVar19;
    uVar4 = uVar22 ^ uVar4;
    uVar6 = uVar31 ^ uVar6;
    uVar5 = uVar21 ^ uVar5;
    uVar10 = uVar4 >> 0x18 | uVar4 << 8;
    uVar17 = uVar15 ^ uVar17;
    uVar33 = uVar6 >> 0x18 | uVar6 << 8;
    uVar19 = uVar5 >> 0x18 | uVar5 << 8;
    uVar17 = uVar17 >> 0x18 | uVar17 << 8;
    uVar32 = uVar10 + uVar32;
    uVar18 = uVar33 + uVar18;
    uVar35 = uVar19 + uVar35;
    uVar7 = uVar32 ^ uVar7;
    uVar1 = uVar17 + uVar1;
    uVar30 = uVar18 ^ uVar30;
    uVar29 = uVar35 ^ uVar29;
    uVar24 = uVar1 ^ uVar24;
    uVar30 = uVar30 >> 0x19 | uVar30 << 7;
    uVar29 = uVar29 >> 0x19 | uVar29 << 7;
    uVar24 = uVar24 >> 0x19 | uVar24 << 7;
    uVar36 = uVar7 >> 0x19 | uVar7 << 7;
    uVar22 = uVar30 + uVar22;
    uVar31 = uVar29 + uVar31;
    uVar21 = uVar24 + uVar21;
    uVar15 = uVar15 + uVar36;
    uVar17 = uVar17 ^ uVar22;
    uVar10 = uVar31 ^ uVar10;
    uVar33 = uVar21 ^ uVar33;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar19 = uVar15 ^ uVar19;
    uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar35 = uVar17 + uVar35;
    uVar1 = uVar10 + uVar1;
    uVar32 = uVar33 + uVar32;
    uVar30 = uVar35 ^ uVar30;
    uVar29 = uVar1 ^ uVar29;
    uVar24 = uVar32 ^ uVar24;
    uVar18 = uVar19 + uVar18;
    uVar4 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar5 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar36 = uVar18 ^ uVar36;
    uVar6 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar22 = uVar4 + uVar22;
    uVar31 = uVar5 + uVar31;
    uVar21 = uVar6 + uVar21;
    uVar15 = uVar36 + uVar15;
    uVar17 = uVar22 ^ uVar17;
    uVar10 = uVar31 ^ uVar10;
    uVar33 = uVar21 ^ uVar33;
    uVar17 = uVar17 >> 0x18 | uVar17 << 8;
    uVar19 = uVar15 ^ uVar19;
    uVar24 = uVar10 >> 0x18 | uVar10 << 8;
    uVar30 = uVar33 >> 0x18 | uVar33 << 8;
    uVar29 = uVar19 >> 0x18 | uVar19 << 8;
    uVar35 = uVar17 + uVar35;
    uVar1 = uVar24 + uVar1;
    pbVar38 = (byte *)(ulong)uVar1;
    uVar32 = uVar30 + uVar32;
    uVar4 = uVar35 ^ uVar4;
    uVar1 = uVar1 ^ uVar5;
    uVar18 = uVar29 + uVar18;
    uVar6 = uVar32 ^ uVar6;
    uVar10 = uVar1 >> 0x19 | uVar1 << 7;
    uVar36 = uVar18 ^ uVar36;
    uVar33 = uVar4 >> 0x19 | uVar4 << 7;
    uVar19 = uVar6 >> 0x19 | uVar6 << 7;
    uVar36 = uVar36 >> 0x19 | uVar36 << 7;
  } while (iVar12 != 0);
  uVar35 = 0x3320646e;
  uVar22 = uVar22 + 0x61707865;
  uVar53 = NEON_ushl(CONCAT44(uVar22,uVar22),0xffffffe8fffffff0,4);
  local_80 = (char)(uVar22 ^ 0xd7);
  local_7f = (byte)(uVar22 >> 8) ^ 0xbd;
  uVar26 = *(ulong *)(param_1 + 8);
  pbVar38 = *(byte **)(param_1 + 0x10);
  uVar18 = CONCAT13((char)(uVar31 + 0x3320646e >> 8),
                    CONCAT12((char)(uVar31 + 0x3320646e),
                             CONCAT11((char)((ulong)uVar53 >> 0x20),(char)uVar53)));
  uVar32 = uVar18 ^ 0x5c001dc9;
  uStack_7c = (ushort)(uVar18 >> 0x10) ^ 0x5c9f;
  if ((*param_1 & 1) == 0) {
    pbVar38 = param_1 + 1;
    uVar26 = (ulong)(*param_1 >> 1);
  }
  uStack_7e = (undefined1)uVar32;
  local_7d = (undefined1)(uVar32 >> 8);
  sVar13 = strlen(&local_80);
  uVar52 = sVar13;
  if (uVar26 <= sVar13) {
    uVar52 = uVar26;
  }
  pbVar42 = pbVar38 + uVar52;
  pbVar44 = pbVar42;
  if (uVar52 != 0) {
    uVar32 = (uVar22 ^ 0xd7) & 0xff;
    pbVar45 = pbVar38;
    while( true ) {
      lVar50 = uVar52 - (long)pbVar45;
      for (uVar2 = (ulong)(pbVar38 + lVar50) & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        if (*pbVar45 == uVar32) goto LAB_0036e488;
        pbVar45 = pbVar45 + 1;
      }
      if (pbVar38 + lVar50 + -1 < (byte *)0x3) break;
      pbVar45 = pbVar45 + 3;
      while (pbVar45[-3] != uVar32) {
        if (pbVar45[-2] == uVar32) {
          pbVar45 = pbVar45 + -2;
          goto LAB_0036e488;
        }
        if (pbVar45[-1] == uVar32) {
          pbVar45 = pbVar45 + -1;
          goto LAB_0036e488;
        }
        if (*pbVar45 == uVar32) goto LAB_0036e488;
        pbVar34 = pbVar45 + 1;
        pbVar45 = pbVar45 + 4;
        if (pbVar34 == pbVar42) goto LAB_0036e4f4;
      }
      pbVar45 = pbVar45 + -3;
LAB_0036e488:
      pbVar37 = (byte *)((ulong)&local_80 | 1);
      pbVar34 = pbVar45;
      sVar28 = sVar13;
      do {
        sVar28 = sVar28 - 1;
        pbVar34 = pbVar34 + 1;
        pbVar9 = pbVar45;
        if (sVar28 == 0) break;
        if (pbVar34 == pbVar42) goto LAB_0036e4f4;
        bVar39 = *pbVar37;
        pbVar37 = pbVar37 + 1;
        pbVar9 = pbVar44;
      } while (*pbVar34 == bVar39);
      pbVar44 = pbVar9;
      pbVar45 = pbVar45 + 1;
      if (pbVar45 == pbVar42) break;
    }
  }
LAB_0036e4f4:
  uVar18 = 0x6b206574;
  uVar31 = 0x61707865;
  uVar32 = 0x79622d32;
  if ((pbVar44 == pbVar42 && sVar13 != 0) || (pbVar44 != pbVar38)) {
    uVar21 = 0;
    uStack_8b = 0;
    uVar24 = 0xc;
    uVar22 = 0xb058101c;
    uVar15 = 0x31ff21b1;
    iVar12 = 10;
    do {
      uVar21 = uVar21 ^ uVar31 + uVar11;
      uVar15 = uVar15 ^ uVar35 + uVar16;
      uVar22 = uVar22 ^ uVar32 + uVar20;
      uVar10 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar24 = uVar24 ^ uVar18 + uVar51;
      uVar17 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar30 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar40 = uVar10 + uVar40;
      iVar12 = iVar12 + -1;
      uVar47 = uVar17 + uVar47;
      uVar29 = uVar24 + (int)pbVar48;
      uVar41 = uVar30 + uVar41;
      uVar21 = uVar40 ^ uVar11;
      uVar15 = uVar47 ^ uVar16;
      uVar22 = uVar41 ^ uVar20;
      uVar33 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar21 = uVar29 ^ uVar51;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar32 = uVar22 + uVar32 + uVar20;
      uVar31 = uVar33 + uVar31 + uVar11;
      uVar35 = uVar15 + uVar35 + uVar16;
      uVar18 = uVar21 + uVar18 + uVar51;
      uVar30 = uVar32 ^ uVar30;
      uVar17 = uVar35 ^ uVar17;
      uVar24 = uVar18 ^ uVar24;
      uVar10 = uVar31 ^ uVar10;
      uVar17 = uVar17 >> 0x18 | uVar17 << 8;
      uVar24 = uVar24 >> 0x18 | uVar24 << 8;
      uVar30 = uVar30 >> 0x18 | uVar30 << 8;
      uVar16 = uVar10 >> 0x18 | uVar10 << 8;
      uVar47 = uVar17 + uVar47;
      uVar29 = uVar24 + uVar29;
      uVar41 = uVar30 + uVar41;
      uVar40 = uVar16 + uVar40;
      uVar22 = uVar41 ^ uVar22;
      uVar15 = uVar47 ^ uVar15;
      uVar21 = uVar29 ^ uVar21;
      uVar33 = uVar40 ^ uVar33;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
      uVar15 = uVar15 >> 0x19 | uVar15 << 7;
      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
      uVar10 = uVar33 >> 0x19 | uVar33 << 7;
      uVar35 = uVar22 + uVar35;
      uVar31 = uVar15 + uVar31;
      uVar32 = uVar21 + uVar32;
      uVar18 = uVar18 + uVar10;
      uVar16 = uVar35 ^ uVar16;
      uVar24 = uVar24 ^ uVar31;
      uVar17 = uVar32 ^ uVar17;
      uVar33 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar30 = uVar18 ^ uVar30;
      uVar16 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar29 = uVar33 + uVar29;
      uVar41 = uVar16 + uVar41;
      uVar40 = uVar17 + uVar40;
      uVar22 = uVar29 ^ uVar22;
      uVar15 = uVar41 ^ uVar15;
      uVar21 = uVar40 ^ uVar21;
      uVar47 = uVar30 + uVar47;
      uVar19 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar10 = uVar47 ^ uVar10;
      uVar20 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar36 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar10 = uVar10 >> 0x14 | uVar10 << 0xc;
      uVar31 = uVar19 + uVar31;
      uVar35 = uVar20 + uVar35;
      uVar32 = uVar36 + uVar32;
      uVar16 = uVar31 ^ uVar16;
      uVar18 = uVar10 + uVar18;
      uVar33 = uVar35 ^ uVar33;
      uVar17 = uVar32 ^ uVar17;
      uVar24 = uVar16 >> 0x18 | uVar16 << 8;
      uVar30 = uVar18 ^ uVar30;
      uVar21 = uVar33 >> 0x18 | uVar33 << 8;
      uVar15 = uVar17 >> 0x18 | uVar17 << 8;
      uVar22 = uVar30 >> 0x18 | uVar30 << 8;
      uVar41 = uVar24 + uVar41;
      uVar29 = uVar21 + uVar29;
      pbVar48 = (byte *)(ulong)uVar29;
      uVar40 = uVar15 + uVar40;
      uVar19 = uVar41 ^ uVar19;
      uVar47 = uVar22 + uVar47;
      uVar29 = uVar29 ^ uVar20;
      uVar36 = uVar40 ^ uVar36;
      uVar16 = uVar19 >> 0x19 | uVar19 << 7;
      uVar10 = uVar47 ^ uVar10;
      uVar20 = uVar29 >> 0x19 | uVar29 << 7;
      uVar51 = uVar36 >> 0x19 | uVar36 << 7;
      uVar11 = uVar10 >> 0x19 | uVar10 << 7;
    } while (iVar12 != 0);
    uVar31 = uVar31 + 0x61707865;
    auVar54._4_4_ = uVar31;
    auVar54._0_4_ = uVar31;
    auVar54._8_4_ = uVar31;
    auVar54._12_4_ = uVar35;
    auVar55._8_8_ = 0xffffffe8;
    auVar55._0_8_ = 0xfffffff0fffffff8;
    auVar55 = NEON_ushl(auVar54,auVar55,4);
    local_8c = (byte)(auVar55._12_2_ + 0x6e) ^ 0x82;
    local_90 = CONCAT31(CONCAT12(auVar55[8],CONCAT11(auVar55[4],auVar55[0])),(char)(uVar31 ^ 0xde))
               ^ 0xbdd8c800;
    sVar13 = strlen((char *)&local_90);
    uVar52 = sVar13;
    if (uVar26 <= sVar13) {
      uVar52 = uVar26;
    }
    pbVar42 = pbVar38 + uVar52;
    pbVar44 = pbVar42;
    if (uVar52 != 0) {
      uVar16 = (uVar31 ^ 0xde) & 0xff;
      pbVar48 = pbVar38;
      while( true ) {
        lVar50 = uVar52 - (long)pbVar48;
        for (uVar2 = (ulong)(pbVar38 + lVar50) & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          if (*pbVar48 == uVar16) goto LAB_0036e84c;
          pbVar48 = pbVar48 + 1;
        }
        if (pbVar38 + lVar50 + -1 < (byte *)0x3) break;
        pbVar48 = pbVar48 + 3;
        while (pbVar48[-3] != uVar16) {
          if (pbVar48[-2] == uVar16) {
            pbVar48 = pbVar48 + -2;
            goto LAB_0036e84c;
          }
          if (pbVar48[-1] == uVar16) {
            pbVar48 = pbVar48 + -1;
            goto LAB_0036e84c;
          }
          if (*pbVar48 == uVar16) goto LAB_0036e84c;
          pbVar45 = pbVar48 + 1;
          pbVar48 = pbVar48 + 4;
          if (pbVar45 == pbVar42) goto LAB_0036e8d0;
        }
        pbVar48 = pbVar48 + -3;
LAB_0036e84c:
        pbVar34 = (byte *)((ulong)&local_90 | 1);
        pbVar45 = pbVar48;
        sVar28 = sVar13;
        do {
          sVar28 = sVar28 - 1;
          pbVar45 = pbVar45 + 1;
          pbVar37 = pbVar48;
          if (sVar28 == 0) break;
          if (pbVar45 == pbVar42) goto LAB_0036e8d0;
          bVar39 = *pbVar34;
          pbVar34 = pbVar34 + 1;
          pbVar37 = pbVar44;
        } while (*pbVar45 == bVar39);
        pbVar44 = pbVar37;
        pbVar48 = pbVar48 + 1;
        if (pbVar48 == pbVar42) break;
      }
    }
LAB_0036e8d0:
    pbVar48 = (byte *)0x0;
    if ((pbVar44 == pbVar42 && sVar13 != 0) || (pbVar44 != pbVar38)) {
LAB_0036f0ac:
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
      if (*(long *)(lVar8 + 0x28) == local_70) {
        return pbVar48;
      }
      goto LAB_0036f2dc;
    }
    if (uVar26 < 5) goto LAB_0036f17c;
    pbVar42 = (byte *)(uVar26 - 5);
    if (pbVar42 < (byte *)0xfffffffffffffff8) {
      if (&DAT_00000016 < pbVar42) {
        lVar50 = 0x19;
        if (((ulong)pbVar42 | 7) != 0x17) {
          lVar50 = ((ulong)pbVar42 | 7) + 1;
        }
                    /* try { // try from 0036e92c to 0036e933 has its CatchHandler @ 0036f258 */
        pbVar44 = (byte *)FUN_00860984(lVar50);
        local_d0 = (byte)lVar50 | 1;
        uStack_cf = (undefined7)((ulong)lVar50 >> 8);
        pbStack_c8 = pbVar42;
        local_c0 = pbVar44;
      }
      else {
        pbVar44 = (byte *)((ulong)&local_d0 | 1);
        local_d0 = (byte)((int)pbVar42 << 1);
        if (pbVar42 == (byte *)0x0) goto LAB_0036e958;
      }
      pbVar38 = pbVar38 + 5;
      goto LAB_0036e94c;
    }
LAB_0036f198:
    if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_0036f2dc;
    FUN_001f3b50(&local_d0);
LAB_0036f1b4:
    if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_0036f2dc;
                    /* try { // try from 0036f1c8 to 0036f1cf has its CatchHandler @ 0036f254 */
    FUN_001f3b50(&local_e8);
LAB_0036f1d0:
    if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_0036f2dc;
                    /* try { // try from 0036f1e4 to 0036f1eb has its CatchHandler @ 0036f248 */
    FUN_001f3b50(&local_e8);
LAB_0036f1ec:
    if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_0036f2dc;
                    /* try { // try from 0036f200 to 0036f223 has its CatchHandler @ 0036f250 */
    FUN_00267f60(&local_e8);
LAB_0036f208:
    if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_0036f2dc;
    FUN_001f3b50(&local_e8);
  }
  else {
    *param_2 = '\x01';
    bVar39 = *param_1;
    uVar26 = (ulong)(bVar39 >> 1);
    if ((bVar39 & 1) != 0) {
      uVar26 = *(ulong *)(param_1 + 8);
    }
    if (uVar26 < 6) {
      if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_0036f2dc;
                    /* try { // try from 0036f120 to 0036f143 has its CatchHandler @ 0036f2ac */
      FUN_00267f60(&local_d0);
LAB_0036f128:
      if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_0036f2dc;
      FUN_001f3b50(&local_d0);
LAB_0036f144:
      if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_0036f2dc;
                    /* try { // try from 0036f158 to 0036f17b has its CatchHandler @ 0036f260 */
      FUN_00267f60(&local_e8);
LAB_0036f160:
      if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_0036f2dc;
      FUN_001f3b50(&local_e8);
LAB_0036f17c:
      if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_0036f2dc;
                    /* try { // try from 0036f190 to 0036f1b3 has its CatchHandler @ 0036f258 */
      FUN_00267f60(&local_d0);
      goto LAB_0036f198;
    }
    pbVar42 = (byte *)(uVar26 - 6);
    pbVar38 = param_1 + 1;
    if ((bVar39 & 1) != 0) {
      pbVar38 = *(byte **)(param_1 + 0x10);
    }
    if ((byte *)0xfffffffffffffff7 < pbVar42) goto LAB_0036f128;
    if (&DAT_00000016 < pbVar42) {
      lVar50 = 0x19;
      if (((ulong)pbVar42 | 7) != 0x17) {
        lVar50 = ((ulong)pbVar42 | 7) + 1;
      }
                    /* try { // try from 0036e8ac to 0036e8b3 has its CatchHandler @ 0036f2ac */
      pbVar44 = (byte *)FUN_00860984(lVar50);
      local_d0 = (byte)lVar50 | 1;
      uStack_cf = (undefined7)((ulong)lVar50 >> 8);
      pbStack_c8 = pbVar42;
      local_c0 = pbVar44;
LAB_0036e8c4:
      pbVar38 = pbVar38 + 6;
LAB_0036e94c:
      memmove(pbVar44,pbVar38,(size_t)pbVar42);
    }
    else {
      pbVar44 = (byte *)((ulong)&local_d0 | 1);
      local_d0 = (byte)((int)pbVar42 << 1);
      if (pbVar42 != (byte *)0x0) goto LAB_0036e8c4;
    }
LAB_0036e958:
    pbVar44[(long)pbVar42] = 0;
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    pbStack_a8 = pbStack_c8;
    local_b0 = CONCAT71(uStack_cf,local_d0);
    local_a0 = local_c0;
    pbVar38 = (byte *)(ulong)(local_d0 >> 1);
    if ((local_d0 & 1) == 0) {
      pbVar42 = (byte *)((long)&local_b0 + 1);
    }
    else {
      pbVar42 = local_c0;
      pbVar38 = pbStack_c8;
    }
    if (pbVar38 == (byte *)0x0) {
      pbVar44 = (byte *)0xffffffffffffffff;
LAB_0036ea00:
      if (&DAT_00000016 < pbVar38) {
        lVar50 = 0x19;
        if (((ulong)pbVar38 | 7) != 0x17) {
          lVar50 = ((ulong)pbVar38 | 7) + 1;
        }
                    /* try { // try from 0036eb1c to 0036eb23 has its CatchHandler @ 0036f25c */
        pbVar48 = (byte *)FUN_00860984(lVar50);
        local_d0 = (byte)lVar50 | 1;
        uStack_cf = (undefined7)((ulong)lVar50 >> 8);
        pbStack_c8 = pbVar38;
        local_c0 = pbVar48;
LAB_0036eb34:
        memmove(pbVar48,pbVar42,(size_t)pbVar38);
        pbVar48[(long)pbVar38] = 0;
        if (pbVar44 != (byte *)0xffffffffffffffff) goto LAB_0036ea28;
LAB_0036eb50:
        uStack_e6 = 0;
        local_e8 = 2;
        bStack_e7 = 0x2f;
        bVar39 = param_2[0x28];
        goto joined_r0x0036eb64;
      }
      pbVar48 = (byte *)((ulong)&local_d0 | 1);
      local_d0 = (byte)((int)pbVar38 << 1);
      if (pbVar38 != (byte *)0x0) goto LAB_0036eb34;
      *pbVar48 = 0;
      if (pbVar44 == (byte *)0xffffffffffffffff) goto LAB_0036eb50;
LAB_0036ea28:
      pbVar38 = (byte *)(local_b0 >> 1 & 0x7f);
      if ((local_b0 & 1) != 0) {
        pbVar38 = pbStack_a8;
      }
      pbVar42 = pbVar38 + -(long)pbVar44;
      if (pbVar38 < pbVar44) goto LAB_0036f144;
      pbVar48 = (byte *)((ulong)&local_b0 | 1);
      if ((local_b0 & 1) != 0) {
        pbVar48 = local_a0;
      }
      if (pbVar42 < (byte *)0xfffffffffffffff8) {
        if (&DAT_00000016 < pbVar42) goto LAB_0036eb9c;
        pbVar45 = (byte *)((ulong)&local_e8 | 1);
        local_e8 = (byte)((int)pbVar42 << 1);
        if (pbVar38 == pbVar44) {
          pbVar45[(long)pbVar42] = 0;
          bVar39 = param_2[0x28];
          goto joined_r0x0036eb64;
        }
        goto LAB_0036ebc4;
      }
      goto LAB_0036f160;
    }
    pbVar45 = pbVar42;
    pbVar44 = pbVar38;
    do {
      if (*pbVar45 < 0x40 && (1L << ((ulong)*pbVar45 & 0x3f) & 0x8000800800000000U) != 0)
      goto LAB_0036e9e4;
      pbVar44 = pbVar44 + -1;
      pbVar45 = pbVar45 + 1;
    } while (pbVar44 != (byte *)0x0);
    pbVar45 = pbVar42 + (long)pbVar38;
LAB_0036e9e4:
    pbVar44 = pbVar45 + -(long)pbVar42;
    if (pbVar45 == pbVar42 + (long)pbVar38) {
      pbVar44 = (byte *)0xffffffffffffffff;
    }
    if (pbVar44 <= pbVar38) {
      pbVar38 = pbVar44;
    }
    if (pbVar38 < (byte *)0xfffffffffffffff8) goto LAB_0036ea00;
    if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_0036f2dc;
                    /* try { // try from 0036eb94 to 0036eb9b has its CatchHandler @ 0036f25c */
    FUN_001f3b50(&local_d0);
LAB_0036eb9c:
    lVar50 = 0x19;
    if (((ulong)pbVar42 | 7) != 0x17) {
      lVar50 = ((ulong)pbVar42 | 7) + 1;
    }
                    /* try { // try from 0036ebac to 0036ebb3 has its CatchHandler @ 0036f260 */
    pbVar45 = (byte *)FUN_00860984(lVar50);
    local_e8 = (byte)lVar50 | 1;
    bStack_e7 = (byte)((ulong)lVar50 >> 8);
    uStack_e6 = (undefined1)((ulong)lVar50 >> 0x10);
    uStack_e5 = (undefined5)((ulong)lVar50 >> 0x18);
    pbStack_e0 = pbVar42;
    local_d8 = pbVar45;
LAB_0036ebc4:
    memmove(pbVar45,pbVar48 + (long)pbVar44,(size_t)pbVar42);
    pbVar45[(long)pbVar42] = 0;
    bVar39 = param_2[0x28];
joined_r0x0036eb64:
    if ((bVar39 & 1) != 0) {
      free(*(void **)(param_2 + 0x38));
    }
    pcVar43 = param_2 + 0x28;
    *(byte **)(param_2 + 0x30) = pbStack_e0;
    *(ulong *)pcVar43 = CONCAT53(uStack_e5,CONCAT12(uStack_e6,CONCAT11(bStack_e7,local_e8)));
    *(byte **)(param_2 + 0x38) = local_d8;
    bVar39 = param_2[0x28];
    sVar25 = *(size_t *)(param_2 + 0x30);
    sVar28 = (size_t)(bVar39 >> 1);
    sVar13 = sVar28;
    if ((bVar39 & 1) != 0) {
      sVar13 = sVar25;
    }
    if (sVar13 != 0) {
      pcVar46 = *(char **)(param_2 + 0x38);
      pcVar49 = param_2 + 0x29;
      if ((bVar39 & 1) != 0) {
        pcVar49 = pcVar46;
      }
      if (*pcVar49 == '/') goto LAB_0036ec70;
      pbVar48 = (byte *)(sVar13 + 1);
      if (pbVar48 < (byte *)0xfffffffffffffff8) {
        if (&DAT_00000016 < pbVar48) {
          lVar50 = 0x19;
          if (((ulong)pbVar48 | 7) != 0x17) {
            lVar50 = ((ulong)pbVar48 | 7) + 1;
          }
                    /* try { // try from 0036ebf8 to 0036ebff has its CatchHandler @ 0036f254 */
          local_d8 = (byte *)FUN_00860984(lVar50);
          local_e8 = 1;
          bStack_e7 = (byte)((ulong)lVar50 >> 8);
          uStack_e6 = (undefined1)((ulong)lVar50 >> 0x10);
          uStack_e5 = (undefined5)((ulong)lVar50 >> 0x18);
          bVar23 = true;
          pbStack_e0 = pbVar48;
        }
        else {
          bVar23 = false;
          bStack_e7 = 0;
          uStack_e6 = 0;
          uStack_e5 = 0;
          pbStack_e0 = (byte *)0x0;
          local_d8 = (byte *)0x0;
          local_e8 = 0;
        }
        pbVar48 = local_d8;
        if (!bVar23) {
          pbVar48 = &bStack_e7;
        }
        pbVar38 = (byte *)((ulong)&local_e8 | 2);
        if (bVar23) {
          pbVar38 = local_d8 + 1;
        }
        *pbVar48 = 0x2f;
        memmove(pbVar38,pcVar49,sVar13);
        pbVar38[sVar13] = 0;
        if ((bVar39 & 1) != 0) {
          free(pcVar46);
        }
        *(byte **)(param_2 + 0x30) = pbStack_e0;
        *(ulong *)pcVar43 = CONCAT53(uStack_e5,CONCAT12(uStack_e6,CONCAT11(bStack_e7,local_e8)));
        *(byte **)(param_2 + 0x38) = local_d8;
        bVar39 = param_2[0x28];
        sVar25 = *(size_t *)(param_2 + 0x30);
        sVar28 = (size_t)(bVar39 >> 1);
        goto LAB_0036ec70;
      }
      goto LAB_0036f1b4;
    }
LAB_0036ec70:
    if ((bVar39 & 1) != 0) {
      sVar28 = sVar25;
    }
    if (sVar28 != 0) {
      pcVar49 = *(char **)(param_2 + 0x38);
      pcVar46 = param_2 + 0x29;
      if ((bVar39 & 1) != 0) {
        pcVar46 = pcVar49;
      }
      pvVar14 = memchr(pcVar46,0x23,sVar28);
      if ((pvVar14 != (void *)0x0) &&
         (uVar26 = (long)pvVar14 - (long)pcVar46, uVar26 != 0xffffffffffffffff)) {
        if (uVar26 < sVar28 || uVar26 - sVar28 == 0) {
          if ((bVar39 & 1) == 0) {
            pcVar49 = param_2 + 0x29;
            *pcVar43 = (char)((int)uVar26 << 1);
          }
          else {
            *(ulong *)(param_2 + 0x30) = uVar26;
          }
          pcVar49[uVar26] = '\0';
        }
        else {
                    /* try { // try from 0036ecb4 to 0036ecbf has its CatchHandler @ 0036f244 */
          FUN_0081c478(pcVar43,uVar26 - sVar28,0);
        }
      }
    }
    pbVar38 = (byte *)(ulong)(local_d0 >> 1);
    if ((local_d0 & 1) == 0) {
      pbVar48 = pbVar38;
      pbVar42 = (byte *)&uStack_cf;
    }
    else {
      pbVar48 = pbStack_c8;
      pbVar42 = local_c0;
    }
    if (pbVar48 != (byte *)0x0) {
      lVar50 = -1;
      uVar26 = 0;
      do {
        uVar52 = uVar26;
        if (pbVar48 + uVar52 == (byte *)0x0) goto LAB_0036ede4;
        uVar26 = uVar52 - 1;
        lVar50 = lVar50 + 1;
      } while ((pbVar42 + (long)pbVar48)[uVar52 - 1] != 0x40);
      if ((byte *)0xfffffffffffffffe < pbVar48 + uVar26) goto LAB_0036ede4;
      if (pbVar48 <= pbVar48 + uVar26) goto LAB_0036f1ec;
      if (7 < uVar26) {
        pbVar38 = (byte *)~uVar26;
        if (&DAT_00000016 < pbVar38) {
          lVar3 = 0x19;
          if (((ulong)pbVar38 | 7) != 0x17) {
            lVar3 = ((ulong)pbVar38 | 7) + 1;
          }
                    /* try { // try from 0036ed80 to 0036ed87 has its CatchHandler @ 0036f250 */
          pbVar44 = (byte *)FUN_00860984(lVar3);
          local_e8 = (byte)lVar3 | 1;
          bStack_e7 = (byte)((ulong)lVar3 >> 8);
          uStack_e6 = (undefined1)((ulong)lVar3 >> 0x10);
          uStack_e5 = (undefined5)((ulong)lVar3 >> 0x18);
          pbStack_e0 = pbVar38;
          local_d8 = pbVar44;
LAB_0036ed98:
          memmove(pbVar44,pbVar42 + (long)pbVar48 + uVar52,(size_t)pbVar38);
        }
        else {
          pbVar44 = (byte *)((ulong)&local_e8 | 1);
          local_e8 = (byte)((int)pbVar38 << 1);
          if (uVar52 != 0) goto LAB_0036ed98;
        }
        pbVar44[lVar50] = 0;
        if ((local_d0 & 1) != 0) {
          free(local_c0);
        }
        pbStack_c8 = pbStack_e0;
        local_d0 = local_e8;
        uStack_cf = (undefined7)
                    (CONCAT53(uStack_e5,CONCAT12(uStack_e6,CONCAT11(bStack_e7,local_e8))) >> 8);
        local_c0 = local_d8;
        pbVar38 = (byte *)(ulong)(local_e8 >> 1);
        goto LAB_0036ede4;
      }
      goto LAB_0036f208;
    }
LAB_0036ede4:
    pbVar44 = local_c0;
    bVar39 = local_d0;
    pbVar42 = (byte *)((ulong)&local_d0 | 1);
    uVar27 = 0x1bb;
    if (*param_2 == '\0') {
      uVar27 = 0x50;
    }
    pbVar45 = pbVar42;
    if ((local_d0 & 1) != 0) {
      pbVar45 = local_c0;
      pbVar38 = pbStack_c8;
    }
    *(undefined4 *)(param_2 + 0x20) = uVar27;
    if (pbVar38 == (byte *)0x0) {
LAB_0036eee0:
      pbVar48 = (byte *)(param_2 + 8);
      if (pbVar48 != &local_d0) {
        if ((*pbVar48 & 1) == 0) {
          if ((local_d0 & 1) == 0) {
            *(byte **)(param_2 + 0x10) = pbStack_c8;
            *(ulong *)pbVar48 = CONCAT71(uStack_cf,local_d0);
            *(byte **)(param_2 + 0x18) = local_c0;
          }
          else {
            FUN_0026a954(param_2 + 8,local_c0);
          }
        }
        else {
                    /* try { // try from 0036ef10 to 0036ef2f has its CatchHandler @ 0036f24c */
          FUN_0026a9fc(param_2 + 8,pbVar45,pbVar38);
        }
      }
      goto LAB_0036f068;
    }
    if (*pbVar45 == 0x5b) {
      pvVar14 = memchr(pbVar45,0x5d,(size_t)pbVar38);
      pbVar48 = (byte *)0x0;
      if ((pvVar14 == (void *)0x0) || (lVar50 = (long)pvVar14 - (long)pbVar45, lVar50 == -1)) {
joined_r0x0036f098:
        if ((local_d0 & 1) != 0) {
          free(local_c0);
        }
        goto LAB_0036f0ac;
      }
      pbVar48 = (byte *)((ulong)&local_d0 | 2);
      if ((bVar39 & 1) != 0) {
        pbVar48 = pbVar44 + 1;
      }
      pbVar44 = pbVar38 + -1;
      if ((byte *)(lVar50 + -1) <= pbVar38 + -1) {
        pbVar44 = (byte *)(lVar50 + -1);
      }
      if (pbVar44 < (byte *)0xfffffffffffffff8) {
        if (&DAT_00000016 < pbVar44) {
          lVar3 = 0x19;
          if (((ulong)pbVar44 | 7) != 0x17) {
            lVar3 = ((ulong)pbVar44 | 7) + 1;
          }
                    /* try { // try from 0036ef44 to 0036ef4b has its CatchHandler @ 0036f248 */
          pbVar38 = (byte *)FUN_00860984(lVar3);
          local_e8 = (byte)lVar3 | 1;
          bStack_e7 = (byte)((ulong)lVar3 >> 8);
          uStack_e6 = (undefined1)((ulong)lVar3 >> 0x10);
          uStack_e5 = (undefined5)((ulong)lVar3 >> 0x18);
          pbStack_e0 = pbVar44;
          local_d8 = pbVar38;
LAB_0036ef5c:
          memmove(pbVar38,pbVar48,(size_t)pbVar44);
        }
        else {
          pbVar38 = (byte *)((ulong)&local_e8 | 1);
          local_e8 = (byte)((int)pbVar44 << 1);
          if (pbVar44 != (byte *)0x0) goto LAB_0036ef5c;
        }
        pbVar38[(long)pbVar44] = 0;
        if ((param_2[8] & 1U) != 0) {
          free(*(void **)(param_2 + 0x18));
        }
        *(byte **)(param_2 + 0x10) = pbStack_e0;
        *(ulong *)(param_2 + 8) =
             CONCAT53(uStack_e5,CONCAT12(uStack_e6,CONCAT11(bStack_e7,local_e8)));
        pbVar48 = (byte *)(ulong)(local_d0 >> 1);
        if ((local_d0 & 1) != 0) {
          pbVar48 = pbStack_c8;
        }
        *(byte **)(param_2 + 0x18) = local_d8;
        if ((byte *)(lVar50 + 1) < pbVar48) {
          if ((local_d0 & 1) != 0) {
            pbVar42 = local_c0;
          }
          if (pbVar42[lVar50 + 1] == 0x3a) {
            pbVar42 = pbVar42 + lVar50 + 2;
            goto LAB_0036f060;
          }
        }
        goto LAB_0036f068;
      }
      goto LAB_0036f1d0;
    }
    pbVar48 = pbVar38;
    do {
      pbVar44 = pbVar48;
      if (pbVar44 == (byte *)0x0) goto LAB_0036eee0;
      pbVar48 = pbVar44 + -1;
    } while ((pbVar45 + -1)[(long)pbVar44] != 0x3a);
    if (pbVar44 == (byte *)0x0) goto LAB_0036eee0;
    if (pbVar48 <= pbVar38) {
      pbVar38 = pbVar48;
    }
    if (pbVar38 < (byte *)0xfffffffffffffff8) {
      if (&DAT_00000016 < pbVar38) {
        lVar50 = 0x19;
        if (((ulong)pbVar38 | 7) != 0x17) {
          lVar50 = ((ulong)pbVar38 | 7) + 1;
        }
                    /* try { // try from 0036eff0 to 0036eff7 has its CatchHandler @ 0036f240 */
        pbVar44 = (byte *)FUN_00860984(lVar50);
        local_e8 = (byte)lVar50 | 1;
        bStack_e7 = (byte)((ulong)lVar50 >> 8);
        uStack_e6 = (undefined1)((ulong)lVar50 >> 0x10);
        uStack_e5 = (undefined5)((ulong)lVar50 >> 0x18);
        pbStack_e0 = pbVar38;
        local_d8 = pbVar44;
LAB_0036f008:
        memmove(pbVar44,pbVar45,(size_t)pbVar38);
      }
      else {
        pbVar44 = (byte *)((ulong)&local_e8 | 1);
        local_e8 = (byte)((int)pbVar38 << 1);
        if (pbVar48 != (byte *)0x0) goto LAB_0036f008;
      }
      pbVar44[(long)pbVar38] = 0;
      if ((param_2[8] & 1U) != 0) {
        free(*(void **)(param_2 + 0x18));
      }
      *(byte **)(param_2 + 0x10) = pbStack_e0;
      *(ulong *)(param_2 + 8) = CONCAT53(uStack_e5,CONCAT12(uStack_e6,CONCAT11(bStack_e7,local_e8)))
      ;
      if ((local_d0 & 1) != 0) {
        pbVar42 = local_c0;
      }
      *(byte **)(param_2 + 0x18) = local_d8;
      pbVar42 = pbVar42 + (long)pbVar48 + 1;
LAB_0036f060:
      iVar12 = atoi((char *)pbVar42);
      *(int *)(param_2 + 0x20) = iVar12;
LAB_0036f068:
      uVar26 = (ulong)((byte)param_2[8] >> 1);
      if ((param_2[8] & 1U) != 0) {
        uVar26 = *(ulong *)(param_2 + 0x10);
      }
      if (uVar26 == 0) {
        pbVar48 = (byte *)0x0;
      }
      else {
        pbVar48 = (byte *)(ulong)(*(int *)(param_2 + 0x20) - 1U < 0xffff);
      }
      goto joined_r0x0036f098;
    }
  }
  if (*(long *)(lVar8 + 0x28) == local_70) {
                    /* try { // try from 0036f238 to 0036f23f has its CatchHandler @ 0036f240 */
    uVar53 = FUN_001f3b50(&local_e8);
                    /* catch() { ... } // from try @ 0036eff0 with catch @ 0036f240
                       catch() { ... } // from try @ 0036f238 with catch @ 0036f240 */
                    /* catch() { ... } // from try @ 0036ebac with catch @ 0036f260
                       catch() { ... } // from try @ 0036f158 with catch @ 0036f260 */
    if ((local_d0 & 1) != 0) goto LAB_0036f290;
    if ((local_b0 & 1) != 0) goto LAB_0036f2b8;
    while (*(long *)(lVar8 + 0x28) == local_70) {
      while( true ) {
        FUN_0085cbfc(uVar53);
LAB_0036f290:
        free(local_c0);
        if ((local_b0 & 1) == 0) break;
LAB_0036f2b8:
        free(local_a0);
        if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_0036f2dc;
      }
    }
  }
LAB_0036f2dc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


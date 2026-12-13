// function: FUN_00244c48
// address: 0x244c48
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00244c48(undefined8 *param_1,byte *param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  size_t __n;
  byte *pbVar4;
  byte bVar5;
  uint uVar6;
  long lVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  int iVar40;
  size_t sVar41;
  ulong uVar42;
  uint uVar43;
  undefined8 uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  ulong uVar48;
  ulong uVar49;
  ulong *puVar50;
  uint uVar51;
  byte *pbVar52;
  byte *pbVar53;
  ulong uVar54;
  long lVar55;
  uint uVar56;
  uint *puVar57;
  ulong uVar58;
  uint uVar59;
  ulong uVar60;
  double dVar61;
  double dVar62;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  long lVar70;
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 uVar75;
  undefined1 uVar76;
  undefined1 uVar77;
  undefined1 uVar78;
  byte local_200;
  undefined7 uStack_1ff;
  size_t sStack_1f8;
  byte *local_1f0;
  undefined8 local_1e0;
  size_t sStack_1d8;
  byte *local_1d0;
  void *local_1c8;
  void *local_1c0;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 local_178;
  uint auStack_170 [66];
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  if ((*param_2 & 1) == 0) {
    sStack_1f8 = *(size_t *)(param_2 + 8);
    local_200 = (byte)*(undefined8 *)param_2;
    uStack_1ff = (undefined7)((ulong)*(undefined8 *)param_2 >> 8);
    local_1f0 = *(byte **)(param_2 + 0x10);
  }
  else {
    FUN_0024a7cc(&local_200,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  }
  bVar39 = local_200;
  uVar48 = (ulong)(local_200 >> 1);
  if ((local_200 & 1) == 0) {
    pbVar4 = (byte *)&uStack_1ff;
  }
  else {
    pbVar4 = local_1f0;
    uVar48 = sStack_1f8;
  }
  if (uVar48 != 0) {
    pbVar52 = pbVar4;
    if (7 < uVar48) {
      if (uVar48 < 0x20) {
        uVar49 = 0;
      }
      else {
        uVar49 = uVar48 & 0xffffffffffffffe0;
        pbVar52 = pbVar4 + 0x10;
        uVar54 = uVar48 & 0xffffffffffffffe0;
        do {
          bVar5 = pbVar52[-0x10];
          bVar8 = pbVar52[-0xf];
          bVar9 = pbVar52[-0xe];
          bVar10 = pbVar52[-0xd];
          bVar11 = pbVar52[-0xc];
          bVar12 = pbVar52[-0xb];
          bVar13 = pbVar52[-10];
          bVar14 = pbVar52[-9];
          bVar15 = pbVar52[-8];
          bVar16 = pbVar52[-7];
          bVar17 = pbVar52[-6];
          bVar18 = pbVar52[-5];
          bVar19 = pbVar52[-4];
          bVar20 = pbVar52[-3];
          bVar21 = pbVar52[-2];
          bVar22 = pbVar52[-1];
          bVar23 = *pbVar52;
          bVar24 = pbVar52[1];
          bVar25 = pbVar52[2];
          bVar26 = pbVar52[3];
          bVar27 = pbVar52[4];
          bVar28 = pbVar52[5];
          bVar29 = pbVar52[6];
          bVar30 = pbVar52[7];
          bVar31 = pbVar52[8];
          bVar32 = pbVar52[9];
          bVar33 = pbVar52[10];
          bVar34 = pbVar52[0xb];
          bVar35 = pbVar52[0xc];
          bVar36 = pbVar52[0xd];
          bVar37 = pbVar52[0xe];
          bVar38 = pbVar52[0xf];
          uVar54 = uVar54 - 0x20;
          pbVar52[-8] = bVar15 ^ (bVar15 ^ (bVar15 | 0x20)) & ~-((byte)(bVar15 + 0xa5) < 0xe6);
          pbVar52[-7] = bVar16 ^ (bVar16 ^ (bVar16 | 0x20)) & ~-((byte)(bVar16 + 0xa5) < 0xe6);
          pbVar52[-6] = bVar17 ^ (bVar17 ^ (bVar17 | 0x20)) & ~-((byte)(bVar17 + 0xa5) < 0xe6);
          pbVar52[-5] = bVar18 ^ (bVar18 ^ (bVar18 | 0x20)) & ~-((byte)(bVar18 + 0xa5) < 0xe6);
          pbVar52[-4] = bVar19 ^ (bVar19 ^ (bVar19 | 0x20)) & ~-((byte)(bVar19 + 0xa5) < 0xe6);
          pbVar52[-3] = bVar20 ^ (bVar20 ^ (bVar20 | 0x20)) & ~-((byte)(bVar20 + 0xa5) < 0xe6);
          pbVar52[-2] = bVar21 ^ (bVar21 ^ (bVar21 | 0x20)) & ~-((byte)(bVar21 + 0xa5) < 0xe6);
          pbVar52[-1] = bVar22 ^ (bVar22 ^ (bVar22 | 0x20)) & ~-((byte)(bVar22 + 0xa5) < 0xe6);
          pbVar52[-0x10] = bVar5 ^ (bVar5 ^ (bVar5 | 0x20)) & ~-((byte)(bVar5 + 0xa5) < 0xe6);
          pbVar52[-0xf] = bVar8 ^ (bVar8 ^ (bVar8 | 0x20)) & ~-((byte)(bVar8 + 0xa5) < 0xe6);
          pbVar52[-0xe] = bVar9 ^ (bVar9 ^ (bVar9 | 0x20)) & ~-((byte)(bVar9 + 0xa5) < 0xe6);
          pbVar52[-0xd] = bVar10 ^ (bVar10 ^ (bVar10 | 0x20)) & ~-((byte)(bVar10 + 0xa5) < 0xe6);
          pbVar52[-0xc] = bVar11 ^ (bVar11 ^ (bVar11 | 0x20)) & ~-((byte)(bVar11 + 0xa5) < 0xe6);
          pbVar52[-0xb] = bVar12 ^ (bVar12 ^ (bVar12 | 0x20)) & ~-((byte)(bVar12 + 0xa5) < 0xe6);
          pbVar52[-10] = bVar13 ^ (bVar13 ^ (bVar13 | 0x20)) & ~-((byte)(bVar13 + 0xa5) < 0xe6);
          pbVar52[-9] = bVar14 ^ (bVar14 ^ (bVar14 | 0x20)) & ~-((byte)(bVar14 + 0xa5) < 0xe6);
          pbVar52[8] = bVar31 ^ (bVar31 ^ (bVar31 | 0x20)) & ~-((byte)(bVar31 + 0xa5) < 0xe6);
          pbVar52[9] = bVar32 ^ (bVar32 ^ (bVar32 | 0x20)) & ~-((byte)(bVar32 + 0xa5) < 0xe6);
          pbVar52[10] = bVar33 ^ (bVar33 ^ (bVar33 | 0x20)) & ~-((byte)(bVar33 + 0xa5) < 0xe6);
          pbVar52[0xb] = bVar34 ^ (bVar34 ^ (bVar34 | 0x20)) & ~-((byte)(bVar34 + 0xa5) < 0xe6);
          pbVar52[0xc] = bVar35 ^ (bVar35 ^ (bVar35 | 0x20)) & ~-((byte)(bVar35 + 0xa5) < 0xe6);
          pbVar52[0xd] = bVar36 ^ (bVar36 ^ (bVar36 | 0x20)) & ~-((byte)(bVar36 + 0xa5) < 0xe6);
          pbVar52[0xe] = bVar37 ^ (bVar37 ^ (bVar37 | 0x20)) & ~-((byte)(bVar37 + 0xa5) < 0xe6);
          pbVar52[0xf] = bVar38 ^ (bVar38 ^ (bVar38 | 0x20)) & ~-((byte)(bVar38 + 0xa5) < 0xe6);
          *pbVar52 = bVar23 ^ (bVar23 ^ (bVar23 | 0x20)) & ~-((byte)(bVar23 + 0xa5) < 0xe6);
          pbVar52[1] = bVar24 ^ (bVar24 ^ (bVar24 | 0x20)) & ~-((byte)(bVar24 + 0xa5) < 0xe6);
          pbVar52[2] = bVar25 ^ (bVar25 ^ (bVar25 | 0x20)) & ~-((byte)(bVar25 + 0xa5) < 0xe6);
          pbVar52[3] = bVar26 ^ (bVar26 ^ (bVar26 | 0x20)) & ~-((byte)(bVar26 + 0xa5) < 0xe6);
          pbVar52[4] = bVar27 ^ (bVar27 ^ (bVar27 | 0x20)) & ~-((byte)(bVar27 + 0xa5) < 0xe6);
          pbVar52[5] = bVar28 ^ (bVar28 ^ (bVar28 | 0x20)) & ~-((byte)(bVar28 + 0xa5) < 0xe6);
          pbVar52[6] = bVar29 ^ (bVar29 ^ (bVar29 | 0x20)) & ~-((byte)(bVar29 + 0xa5) < 0xe6);
          pbVar52[7] = bVar30 ^ (bVar30 ^ (bVar30 | 0x20)) & ~-((byte)(bVar30 + 0xa5) < 0xe6);
          pbVar52 = pbVar52 + 0x20;
        } while (uVar54 != 0);
        if (uVar48 == uVar49) goto LAB_00244da8;
        if ((uVar48 & 0x18) == 0) {
          pbVar52 = pbVar4 + uVar49;
          goto LAB_00244d84;
        }
      }
      uVar54 = uVar48 & 0xfffffffffffffff8;
      pbVar52 = pbVar4 + uVar54;
      lVar55 = uVar49 - uVar54;
      puVar50 = (ulong *)(pbVar4 + uVar49);
      do {
        uVar49 = *puVar50;
        lVar55 = lVar55 + 8;
        *puVar50 = uVar49 ^ (uVar49 ^ (uVar49 | 0x2020202020202020)) &
                            ~CONCAT17(-((byte)((char)(uVar49 >> 0x38) + 0xa5U) < 0xe6),
                                      CONCAT16(-((byte)((char)(uVar49 >> 0x30) + 0xa5U) < 0xe6),
                                               CONCAT15(-((byte)((char)(uVar49 >> 0x28) + 0xa5U) <
                                                         0xe6),CONCAT14(-((byte)((char)(uVar49 >>
                                                                                       0x20) + 0xa5U
                                                                                ) < 0xe6),
                                                                        CONCAT13(-((byte)((char)(
                                                  uVar49 >> 0x18) + 0xa5U) < 0xe6),
                                                  CONCAT12(-((byte)((char)(uVar49 >> 0x10) + 0xa5U)
                                                            < 0xe6),CONCAT11(-((byte)((char)(uVar49 
                                                  >> 8) + 0xa5U) < 0xe6),
                                                  -((byte)((char)uVar49 + 0xa5U) < 0xe6))))))));
        puVar50 = puVar50 + 1;
      } while (lVar55 != 0);
      if (uVar48 == uVar54) goto LAB_00244da8;
    }
LAB_00244d84:
    do {
      bVar5 = *pbVar52;
      if (0xffffffe5 < bVar5 - 0x5b) {
        bVar5 = bVar5 | 0x20;
      }
      pbVar53 = pbVar52 + 1;
      *pbVar52 = bVar5;
      pbVar52 = pbVar53;
    } while (pbVar53 != pbVar4 + uVar48);
  }
LAB_00244da8:
  pbVar4 = local_1f0;
  sStack_1d8 = sStack_1f8;
  local_1e0 = CONCAT71(uStack_1ff,local_200);
  sStack_1f8 = 0;
  local_1f0 = (byte *)0x0;
  local_200 = 0;
  uStack_1ff = 0;
  local_1d0 = pbVar4;
  __n = (ulong)(bVar39 >> 1);
  if ((bVar39 & 1) != 0) {
    __n = sStack_1d8;
  }
  if (__n == 3) {
    if ((bVar39 & 1) == 0) {
      pbVar4 = (byte *)((long)&local_1e0 + 1);
    }
    if (*(short *)pbVar4 != 0x646d || pbVar4[2] != 0x35) goto LAB_00244e08;
    if (((DAT_008809c8 & 1) == 0) && (iVar40 = FUN_00840f6c(&DAT_008809c8), iVar40 != 0)) {
      uRam00000000008809e0 = 0;
      DAT_008809d8 = 0;
      uRam00000000008809f0 = 0;
      _DAT_008809e8 = 0;
      auVar69 = ZEXT816(1) << 0x40;
      uRam0000000000880a00 = 0;
      _DAT_008809f8 = 0;
      uRam0000000000880a10 = 0;
      _DAT_00880a08 = 0;
      uRam0000000000880a20 = 0;
      _DAT_00880a18 = 0;
      uRam0000000000880a30 = 0;
      _DAT_00880a28 = 0;
      uRam0000000000880a40 = 0;
      _DAT_00880a38 = 0;
      uRam0000000000880a50 = 0;
      _DAT_00880a48 = 0;
      uRam0000000000880a60 = 0;
      _DAT_00880a58 = 0;
      uRam0000000000880a70 = 0;
      _DAT_00880a68 = 0;
      uRam0000000000880a80 = 0;
      _DAT_00880a78 = 0;
      uRam0000000000880a90 = 0;
      _DAT_00880a88 = 0;
      uRam0000000000880aa0 = 0;
      _DAT_00880a98 = 0;
      uRam0000000000880ab0 = 0;
      _DAT_00880aa8 = 0;
      uRam0000000000880ac0 = 0;
      _DAT_00880ab8 = 0;
      uRam0000000000880ad0 = 0;
      _DAT_00880ac8 = 0;
      lVar55 = 0;
      do {
        lVar70 = auVar69._8_8_;
        auVar64._0_4_ = auVar69._0_4_ + 1;
        auVar64._4_4_ = 0;
        auVar64._8_4_ = auVar69._8_4_ + 1;
        auVar64._12_4_ = 0;
        auVar63 = NEON_ucvtf(auVar64,8);
        dVar61 = sin(auVar63._8_8_);
        dVar62 = sin(auVar63._0_8_);
        lVar2 = lVar55 + 8;
        auVar69._0_8_ = auVar69._0_8_ + 2;
        auVar69._8_8_ = lVar70 + 2;
        *(ulong *)((long)&DAT_008809d8 + lVar55) =
             CONCAT44((int)(long)(double)(long)(ABS(dVar61) * 4294967296.0),
                      (int)(long)(double)(long)(ABS(dVar62) * 4294967296.0));
        lVar55 = lVar2;
      } while (lVar2 != 0x100);
      FUN_008410b0(&DAT_008809c8);
    }
                    /* try { // try from 00244f4c to 00245417 has its CatchHandler @ 00245554 */
    FUN_0024a858(&local_1c8,param_3,param_4,0x40,8,0);
    auVar63._0_4_ = 0xefcdab89;
    uVar51 = 0x67452301;
    uVar66 = 0x10325476;
    uVar65 = 0x98badcfe;
    if (local_1c0 != local_1c8) {
      uVar48 = 0;
      do {
        puVar3 = (undefined8 *)((long)local_1c8 + uVar48);
        uVar54 = 0;
        uVar49 = 5;
        uStack_1a8 = puVar3[1];
        local_1b0 = *puVar3;
        local_198 = puVar3[3];
        local_1a0 = puVar3[2];
        uVar42 = 1;
        uStack_188 = puVar3[5];
        local_190 = puVar3[4];
        local_178 = puVar3[7];
        local_180 = puVar3[6];
        uVar58 = 0;
        uVar6 = uVar66;
        uVar67 = auVar63._0_4_;
        uVar43 = uVar51;
        uVar47 = uVar65;
        do {
          uVar56 = uVar47;
          uVar47 = uVar67;
          uVar59 = uVar6;
          if (uVar58 < 0x10) {
            uVar67 = uVar59 & (uVar47 ^ 0xffffffff) | uVar47 & uVar56;
            uVar60 = uVar58;
          }
          else {
            uVar60 = uVar54;
            if (uVar58 < 0x30) {
              uVar60 = uVar49;
            }
            uVar67 = (uVar47 | uVar59 ^ 0xffffffff) ^ uVar56;
            if (uVar58 < 0x30) {
              uVar67 = uVar56 ^ uVar59 ^ uVar47;
            }
            if (uVar58 < 0x20) {
              uVar60 = uVar42;
              uVar67 = uVar47 & uVar59 | uVar56 & (uVar59 ^ 0xffffffff);
            }
            uVar60 = uVar60 & 0xf;
          }
          uVar1 = uVar58 + 1;
          uVar54 = uVar54 + 7;
          uVar49 = uVar49 + 3;
          uVar42 = uVar42 + 5;
          uVar67 = uVar67 + uVar43 + auStack_170[uVar60 - 0x10] +
                   *(int *)((long)&DAT_008809d8 + uVar58 * 4);
          uVar67 = (uVar67 << (ulong)((&DAT_00159f94)[uVar58] & 0x1f)) + uVar47 +
                   (uVar67 >> (ulong)(-(&DAT_00159f94)[uVar58] & 0x1f));
          uVar58 = uVar1;
          uVar6 = uVar56;
          uVar43 = uVar59;
        } while (uVar1 != 0x40);
        uVar48 = uVar48 + 0x40;
        uVar51 = uVar59 + uVar51;
        auVar63._0_4_ = uVar67 + auVar63._0_4_;
        uVar65 = uVar47 + uVar65;
        uVar66 = uVar56 + uVar66;
      } while (uVar48 < (ulong)((long)local_1c0 - (long)local_1c8));
    }
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(undefined1 *)param_1 = 0x20;
    *(uint *)((long)param_1 + 1) = uVar51;
    *(uint *)((long)param_1 + 5) = auVar63._0_4_;
    *(uint *)((long)param_1 + 9) = uVar65;
    *(uint *)((long)param_1 + 0xd) = uVar66;
joined_r0x002453d0:
    if (local_1c8 != (void *)0x0) {
      free(local_1c8);
    }
    goto joined_r0x00245474;
  }
LAB_00244e08:
  sVar41 = strlen(&DAT_0087bbd8);
  if (__n == sVar41) {
    pbVar4 = local_1d0;
    if ((bVar39 & 1) == 0) {
      pbVar4 = (byte *)((long)&local_1e0 + 1);
    }
    iVar40 = memcmp(pbVar4,&DAT_0087bbd8,__n);
    if (iVar40 == 0) {
      FUN_0024a858(&local_1c8,param_3,param_4,0x40,8,1);
      uVar51 = 0xc3d2e1f0;
      if (local_1c0 == local_1c8) {
        auVar68._8_4_ = 0x10325476;
        auVar68._0_8_ = 0x1032547610325476;
        auVar68._12_4_ = 0x10325476;
        auVar72._8_4_ = 0x98badcfe;
        auVar72._0_8_ = 0x98badcfe98badcfe;
        auVar72._12_4_ = 0x98badcfe;
        auVar71._8_4_ = 0xefcdab89;
        auVar71._0_8_ = 0xefcdab89efcdab89;
        auVar71._12_4_ = 0xefcdab89;
        auVar63._8_4_ = 0x67452301;
        auVar63._0_8_ = 0x6745230167452301;
        auVar63._12_4_ = 0x67452301;
      }
      else {
        uVar66 = 0x98badcfe;
        uVar67 = 0x10325476;
        auVar63._0_4_ = 0x67452301;
        uVar65 = 0xefcdab89;
        uVar48 = 0;
        do {
          puVar57 = (uint *)((long)local_1c8 + uVar48);
          uVar43 = (*puVar57 & 0xff00ff00) >> 8 | (*puVar57 & 0xff00ff) << 8;
          uVar6 = (puVar57[1] & 0xff00ff00) >> 8 | (puVar57[1] & 0xff00ff) << 8;
          local_1b0 = CONCAT44(uVar6 >> 0x10 | uVar6 << 0x10,uVar43 >> 0x10 | uVar43 << 0x10);
          uVar43 = (puVar57[2] & 0xff00ff00) >> 8 | (puVar57[2] & 0xff00ff) << 8;
          uVar6 = (puVar57[3] & 0xff00ff00) >> 8 | (puVar57[3] & 0xff00ff) << 8;
          uStack_1a8 = CONCAT44(uVar6 >> 0x10 | uVar6 << 0x10,uVar43 >> 0x10 | uVar43 << 0x10);
          uVar43 = (puVar57[4] & 0xff00ff00) >> 8 | (puVar57[4] & 0xff00ff) << 8;
          uVar6 = (puVar57[5] & 0xff00ff00) >> 8 | (puVar57[5] & 0xff00ff) << 8;
          local_1a0 = CONCAT44(uVar6 >> 0x10 | uVar6 << 0x10,uVar43 >> 0x10 | uVar43 << 0x10);
          uVar43 = (puVar57[6] & 0xff00ff00) >> 8 | (puVar57[6] & 0xff00ff) << 8;
          uVar6 = (puVar57[7] & 0xff00ff00) >> 8 | (puVar57[7] & 0xff00ff) << 8;
          local_198 = CONCAT44(uVar6 >> 0x10 | uVar6 << 0x10,uVar43 >> 0x10 | uVar43 << 0x10);
          uVar43 = (puVar57[8] & 0xff00ff00) >> 8 | (puVar57[8] & 0xff00ff) << 8;
          uVar6 = (puVar57[9] & 0xff00ff00) >> 8 | (puVar57[9] & 0xff00ff) << 8;
          local_190 = CONCAT44(uVar6 >> 0x10 | uVar6 << 0x10,uVar43 >> 0x10 | uVar43 << 0x10);
          uVar43 = (puVar57[10] & 0xff00ff00) >> 8 | (puVar57[10] & 0xff00ff) << 8;
          uVar6 = (puVar57[0xb] & 0xff00ff00) >> 8 | (puVar57[0xb] & 0xff00ff) << 8;
          uStack_188 = CONCAT44(uVar6 >> 0x10 | uVar6 << 0x10,uVar43 >> 0x10 | uVar43 << 0x10);
          uVar43 = (puVar57[0xc] & 0xff00ff00) >> 8 | (puVar57[0xc] & 0xff00ff) << 8;
          uVar6 = (puVar57[0xd] & 0xff00ff00) >> 8 | (puVar57[0xd] & 0xff00ff) << 8;
          local_180 = CONCAT44(uVar6 >> 0x10 | uVar6 << 0x10,uVar43 >> 0x10 | uVar43 << 0x10);
          uVar43 = (puVar57[0xe] & 0xff00ff00) >> 8 | (puVar57[0xe] & 0xff00ff) << 8;
          uVar6 = (puVar57[0xf] & 0xff00ff00) >> 8 | (puVar57[0xf] & 0xff00ff) << 8;
          local_178 = CONCAT44(uVar6 >> 0x10 | uVar6 << 0x10,uVar43 >> 0x10 | uVar43 << 0x10);
          lVar55 = 0x40;
          puVar57 = auStack_170;
          do {
            lVar55 = lVar55 + -1;
            uVar43 = puVar57[-8] ^ puVar57[-3] ^ puVar57[-0xe] ^ puVar57[-0x10];
            *puVar57 = uVar43 >> 0x1f | uVar43 << 1;
            puVar57 = puVar57 + 1;
          } while (lVar55 != 0);
          uVar54 = 0;
          uVar56 = uVar65;
          uVar6 = uVar66;
          uVar43 = auVar63._0_4_;
          uVar59 = uVar67;
          uVar47 = uVar51;
          do {
            uVar45 = uVar59;
            uVar46 = uVar43;
            uVar59 = uVar6;
            if (uVar54 < 0x14) {
              uVar43 = uVar45 & (uVar56 ^ 0xffffffff) | uVar56 & uVar59;
              iVar40 = 0x5a827999;
            }
            else if (uVar54 < 0x28) {
              uVar43 = uVar59 ^ uVar45 ^ uVar56;
              iVar40 = 0x6ed9eba1;
            }
            else {
              iVar40 = -0x359d3e2a;
              uVar43 = uVar59 ^ uVar45 ^ uVar56;
              if (uVar54 < 0x3c) {
                iVar40 = -0x70e44324;
                uVar43 = (uVar59 | uVar45) & uVar56 | uVar59 & uVar45;
              }
            }
            lVar55 = uVar54 - 0x10;
            uVar54 = uVar54 + 1;
            uVar6 = uVar56 >> 2 | uVar56 << 0x1e;
            uVar43 = (uVar46 >> 0x1b | uVar46 << 5) + uVar47 + uVar43 + iVar40 + auStack_170[lVar55]
            ;
            uVar56 = uVar46;
            uVar47 = uVar45;
          } while (uVar54 != 0x50);
          uVar48 = uVar48 + 0x40;
          uVar51 = uVar45 + uVar51;
          auVar63._0_4_ = uVar43 + auVar63._0_4_;
          uVar65 = uVar46 + uVar65;
          uVar66 = uVar6 + uVar66;
          uVar67 = uVar59 + uVar67;
        } while (uVar48 < (ulong)((long)local_1c0 - (long)local_1c8));
        auVar68._4_4_ = uVar67;
        auVar68._0_4_ = uVar67;
        auVar68._8_4_ = uVar67;
        auVar68._12_4_ = uVar67;
        auVar72._4_4_ = uVar66;
        auVar72._0_4_ = uVar66;
        auVar72._8_4_ = uVar66;
        auVar72._12_4_ = uVar66;
        auVar71._4_4_ = uVar65;
        auVar71._0_4_ = uVar65;
        auVar71._8_4_ = uVar65;
        auVar71._12_4_ = uVar65;
        auVar63._4_4_ = auVar63._0_4_;
        auVar63._8_4_ = auVar63._0_4_;
        auVar63._12_4_ = auVar63._0_4_;
      }
      uVar75 = (undefined1)uVar51;
      uVar76 = (undefined1)(uVar51 >> 8);
      uVar77 = (undefined1)(uVar51 >> 0x10);
      uVar78 = (undefined1)(uVar51 >> 0x18);
      auVar73._8_8_ = 0xfffffff8;
      auVar73._0_8_ = 0xfffffff0ffffffe8;
      *(undefined1 *)((long)param_1 + 0x15) = 0;
      *(undefined1 *)param_1 = 0x28;
      auVar72 = NEON_ushl(auVar72,auVar73,4);
      auVar68 = NEON_ushl(auVar68,auVar73,4);
      auVar71 = NEON_ushl(auVar71,auVar73,4);
      auVar63 = NEON_ushl(auVar63,auVar73,4);
      auVar74[4] = uVar75;
      auVar74._0_4_ = uVar51;
      auVar74[5] = uVar76;
      auVar74[6] = uVar77;
      auVar74[7] = uVar78;
      auVar74[8] = uVar75;
      auVar74[9] = uVar76;
      auVar74[10] = uVar77;
      auVar74[0xb] = uVar78;
      auVar74[0xc] = uVar75;
      auVar74[0xd] = uVar76;
      auVar74[0xe] = uVar77;
      auVar74[0xf] = uVar78;
      auVar74 = NEON_ushl(auVar74,auVar73,4);
      *(char *)((long)param_1 + 9) = auVar72[0];
      *(char *)((long)param_1 + 10) = auVar72[4];
      *(char *)((long)param_1 + 0xb) = auVar72[8];
      *(char *)((long)param_1 + 0xc) = auVar72[0xc];
      *(char *)((long)param_1 + 0xd) = auVar68[0];
      *(char *)((long)param_1 + 0xe) = auVar68[4];
      *(char *)((long)param_1 + 0xf) = auVar68[8];
      *(char *)(param_1 + 2) = auVar68[0xc];
      *(char *)((long)param_1 + 1) = auVar63[0];
      *(char *)((long)param_1 + 2) = auVar63[4];
      *(char *)((long)param_1 + 3) = auVar63[8];
      *(char *)((long)param_1 + 4) = auVar63[0xc];
      *(char *)((long)param_1 + 5) = auVar71[0];
      *(char *)((long)param_1 + 6) = auVar71[4];
      *(char *)((long)param_1 + 7) = auVar71[8];
      *(char *)(param_1 + 1) = auVar71[0xc];
      *(uint *)((long)param_1 + 0x11) =
           CONCAT13(auVar74[0xc],CONCAT12(auVar74[8],CONCAT11(auVar74[4],auVar74[0])));
      goto joined_r0x002453d0;
    }
  }
  sVar41 = strlen(&DAT_0087bbdd);
  if (__n == sVar41) {
    pbVar4 = local_1d0;
    if ((bVar39 & 1) == 0) {
      pbVar4 = (byte *)((long)&local_1e0 + 1);
    }
    iVar40 = memcmp(pbVar4,&DAT_0087bbdd,__n);
    if (iVar40 != 0) goto LAB_00244e78;
    uVar44 = 1;
LAB_002452f4:
    FUN_0024558c(param_1,param_3,param_4,uVar44);
    goto joined_r0x00245474;
  }
LAB_00244e78:
  sVar41 = strlen(&DAT_0087bbe4);
  if (__n == sVar41) {
    pbVar4 = local_1d0;
    if ((bVar39 & 1) == 0) {
      pbVar4 = (byte *)((long)&local_1e0 + 1);
    }
    iVar40 = memcmp(pbVar4,&DAT_0087bbe4,__n);
    if (iVar40 == 0) {
      uVar44 = 0;
      goto LAB_002452f4;
    }
  }
  sVar41 = strlen(&DAT_0087bbeb);
  if (__n == sVar41) {
    pbVar4 = local_1d0;
    if ((bVar39 & 1) == 0) {
      pbVar4 = (byte *)((long)&local_1e0 + 1);
    }
    iVar40 = memcmp(pbVar4,&DAT_0087bbeb,__n);
    if (iVar40 != 0) goto LAB_00244ee8;
    uVar44 = 1;
LAB_00245344:
    FUN_002459a8(param_1,param_3,param_4,uVar44);
  }
  else {
LAB_00244ee8:
    sVar41 = strlen(&DAT_0087bbf2);
    if (__n == sVar41) {
      pbVar4 = local_1d0;
      if ((bVar39 & 1) == 0) {
        pbVar4 = (byte *)((long)&local_1e0 + 1);
      }
      iVar40 = memcmp(pbVar4,&DAT_0087bbf2,__n);
      if (iVar40 == 0) {
        uVar44 = 0;
        goto LAB_00245344;
      }
    }
    uVar48 = FUN_00244bc8(&local_1e0,&DAT_0087bbf9);
    if ((uVar48 & 1) == 0) {
      uVar48 = FUN_00244bc8(&local_1e0,&DAT_0087bc02);
      if ((uVar48 & 1) == 0) {
        uVar48 = FUN_00244bc8(&local_1e0,&DAT_0087bc0b);
        if ((uVar48 & 1) == 0) {
          uVar48 = FUN_00244bc8(&local_1e0,&DAT_0087bc14);
          if ((uVar48 & 1) == 0) {
            *param_1 = 0;
            param_1[1] = 0;
            param_1[2] = 0;
            goto joined_r0x00245474;
          }
          uVar44 = 0x40;
        }
        else {
          uVar44 = 0x30;
        }
      }
      else {
        uVar44 = 0x20;
      }
    }
    else {
      uVar44 = 0x1c;
    }
    FUN_00245eb8(param_1,param_3,param_4,uVar44);
  }
joined_r0x00245474:
  if ((local_1e0 & 1) != 0) {
    free(local_1d0);
  }
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


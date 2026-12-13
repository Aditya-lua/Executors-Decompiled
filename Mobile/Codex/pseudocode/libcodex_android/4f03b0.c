// function: FUN_004f03b0
// address: 0x4f03b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f03b0(byte *param_1)

{
  void *pvVar1;
  size_t sVar2;
  ushort *puVar3;
  undefined2 *puVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined4 *puVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  undefined8 *puVar21;
  uint uVar22;
  long lVar23;
  size_t __n;
  ulong uVar24;
  uint uVar25;
  float fVar26;
  float fVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  int iVar49;
  int iVar54;
  int iVar55;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  int iVar56;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  float fVar57;
  int iVar58;
  int iVar62;
  int iVar63;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  int iVar64;
  undefined1 auVar61 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  float fVar70;
  float fVar75;
  float fVar76;
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  float fVar77;
  undefined1 auVar74 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  int iVar83;
  int iVar88;
  int iVar89;
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  int iVar90;
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  
  if ((*param_1 >> 2 & 1) != 0) {
    return;
  }
  lVar23 = *(long *)(param_1 + 0x2b0);
  lVar18 = *(long *)(param_1 + 0x38);
  uVar9 = *(uint *)(lVar23 + 0xf0);
  if ((uVar9 != 0xffffffff) && ((int)((ulong)uVar9 & 0x7ffff) < *(int *)(lVar23 + 0x70))) {
    uVar25 = *(uint *)(*(long *)(lVar23 + 0x78) + ((ulong)uVar9 & 0x7ffff) * 4);
    if (((uVar25 >> 0x1e & 1) != 0) &&
       ((((uVar25 ^ uVar9) & 0x3ff00000) == 0 && (*(long *)(lVar23 + 0x68) != 0)))) {
      puVar3 = (ushort *)(*(long *)(lVar23 + 0x68) + ((long)((ulong)uVar25 << 0x2c) >> 0x2c) * 8);
      uVar6 = puVar3[2];
      uVar7 = puVar3[1];
      uVar8 = *puVar3;
      fVar26 = *(float *)(param_1 + 0x54);
      fVar27 = *(float *)(param_1 + 0x58);
      uVar9 = CONCAT22(0,uVar6);
      uVar25 = CONCAT22(0,uVar7);
      uVar10 = (uint)uVar8;
      uVar22 = (uint)uVar6;
      auVar50._4_4_ = uVar22 - 1;
      auVar50._0_4_ = uVar9;
      uVar28 = (uint)uVar6;
      auVar50._8_4_ = uVar28 - 2;
      uVar29 = (uint)uVar6;
      auVar50._12_4_ = uVar29 - 3;
      uVar30 = (uint)uVar7;
      auVar71._4_4_ = uVar30 + 1;
      auVar71._0_4_ = uVar25;
      uVar31 = (uint)uVar7;
      auVar71._8_4_ = uVar31 + 2;
      uVar32 = (uint)uVar7;
      auVar71._12_4_ = uVar32 + 3;
      auVar78._0_4_ = uVar25 + 1;
      auVar78._4_4_ = uVar30 + 2;
      auVar78._8_4_ = uVar31 + 3;
      auVar78._12_4_ = uVar32 + 4;
      auVar84._0_4_ = uVar9 - 4;
      auVar84._4_4_ = uVar22 - 5;
      auVar84._8_4_ = uVar28 - 6;
      auVar84._12_4_ = uVar29 - 7;
      auVar59._0_4_ = uVar9 - 8;
      auVar59._4_4_ = uVar22 - 9;
      auVar59._8_4_ = uVar28 - 10;
      auVar59._12_4_ = uVar29 - 0xb;
      auVar42._4_4_ = auVar50._8_4_ >> 0x1f;
      auVar42._0_4_ = auVar50._4_4_ >> 0x1f;
      auVar42._8_4_ = auVar50._12_4_ >> 0x1f;
      auVar42._12_4_ = 0;
      auVar72 = NEON_ucvtf(auVar71,4);
      auVar79 = NEON_ucvtf(auVar78,4);
      auVar91._0_4_ = auVar84._0_4_ >> 0x1f;
      auVar91._4_4_ = auVar84._4_4_ >> 0x1f;
      auVar91._8_4_ = auVar84._8_4_ >> 0x1f;
      auVar91._12_4_ = auVar84._12_4_ >> 0x1f;
      auVar41._0_4_ = uVar25 + 4;
      auVar41._4_4_ = uVar30 + 5;
      auVar41._8_4_ = uVar31 + 6;
      auVar41._12_4_ = uVar32 + 7;
      auVar96._0_4_ = uVar25 + 5;
      auVar96._4_4_ = uVar30 + 6;
      auVar96._8_4_ = uVar31 + 7;
      auVar96._12_4_ = uVar32 + 8;
      auVar47._0_4_ = uVar25 + 8;
      auVar47._4_4_ = uVar30 + 9;
      auVar47._8_4_ = uVar31 + 10;
      auVar47._12_4_ = uVar32 + 0xb;
      auVar101._0_4_ = uVar25 + 9;
      auVar101._4_4_ = uVar30 + 10;
      auVar101._8_4_ = uVar31 + 0xb;
      auVar101._12_4_ = uVar32 + 0xc;
      auVar51 = NEON_shadd(auVar50,auVar42 << 0x20,4);
      auVar67._0_4_ = uVar9 - 0xc;
      auVar67._4_4_ = uVar22 - 0xd;
      auVar67._8_4_ = uVar28 - 0xe;
      auVar67._12_4_ = uVar29 - 0xf;
      auVar85 = NEON_shadd(auVar84,auVar91,4);
      auVar60._4_4_ = auVar59._4_4_ >> 0x1f;
      auVar60._0_4_ = auVar59._0_4_ >> 0x1f;
      auVar60._8_4_ = auVar59._8_4_ >> 0x1f;
      auVar60._12_4_ = auVar59._12_4_ >> 0x1f;
      auVar60 = NEON_shadd(auVar59,auVar60,4);
      auVar42 = NEON_ucvtf(auVar41,4);
      auVar48 = NEON_ucvtf(auVar47,4);
      iVar49 = auVar51._0_4_ + uVar10;
      uVar33 = (uint)uVar8;
      iVar54 = auVar51._4_4_ + uVar33;
      uVar34 = (uint)uVar8;
      iVar55 = auVar51._8_4_ + uVar34;
      uVar35 = (uint)uVar8;
      iVar56 = auVar51._12_4_ + uVar35;
      auVar102 = NEON_ucvtf(auVar101,4);
      iVar83 = auVar85._0_4_ + uVar10;
      iVar88 = auVar85._4_4_ + uVar33;
      iVar89 = auVar85._8_4_ + uVar34;
      iVar90 = auVar85._12_4_ + uVar35;
      iVar58 = auVar60._0_4_ + uVar10;
      iVar62 = auVar60._4_4_ + uVar33;
      iVar63 = auVar60._8_4_ + uVar34;
      iVar64 = auVar60._12_4_ + uVar35;
      auVar92._0_4_ = iVar49 + -1;
      auVar92._4_4_ = iVar54 + -1;
      auVar92._8_4_ = iVar55 + -1;
      auVar92._12_4_ = iVar56 + -1;
      auVar66._0_4_ = iVar49 + 1;
      auVar66._4_4_ = iVar54 + 2;
      auVar66._8_4_ = iVar55 + 3;
      auVar66._12_4_ = iVar56 + 4;
      auVar52 = NEON_ucvtf(auVar96,4);
      auVar97._0_4_ = auVar67._0_4_ >> 0x1f;
      auVar97._4_4_ = auVar67._4_4_ >> 0x1f;
      auVar97._8_4_ = auVar67._8_4_ >> 0x1f;
      auVar97._12_4_ = auVar67._12_4_ >> 0x1f;
      auVar80._0_4_ = iVar83 + -1;
      auVar80._4_4_ = iVar88 + -1;
      auVar80._8_4_ = iVar89 + -1;
      auVar80._12_4_ = iVar90 + -1;
      auVar74._0_4_ = iVar83 + 5;
      auVar74._4_4_ = iVar88 + 6;
      auVar74._8_4_ = iVar89 + 7;
      auVar74._12_4_ = iVar90 + 8;
      auVar93 = NEON_scvtf(auVar92,4);
      auVar51 = NEON_scvtf(auVar66,4);
      auVar44._0_4_ = iVar58 + 9;
      auVar44._4_4_ = iVar62 + 10;
      auVar44._8_4_ = iVar63 + 0xb;
      auVar44._12_4_ = iVar64 + 0xc;
      auVar65._0_4_ = uVar25 + 0xc;
      auVar65._4_4_ = uVar30 + 0xd;
      auVar65._8_4_ = uVar31 + 0xe;
      auVar65._12_4_ = uVar32 + 0xf;
      auVar60 = NEON_shadd(auVar67,auVar97,4);
      auVar81 = NEON_scvtf(auVar80,4);
      auVar85 = NEON_scvtf(auVar74,4);
      auVar45 = NEON_scvtf(auVar44,4);
      iVar49 = auVar60._0_4_ + uVar10;
      iVar54 = auVar60._4_4_ + uVar33;
      iVar55 = auVar60._8_4_ + uVar34;
      iVar56 = auVar60._12_4_ + uVar35;
      auVar66 = NEON_ucvtf(auVar65,4);
      auVar98._0_4_ = iVar58 + -1;
      auVar98._4_4_ = iVar62 + -1;
      auVar98._8_4_ = iVar63 + -1;
      auVar98._12_4_ = iVar64 + -1;
      fVar36 = (auVar72._0_4_ * fVar27 + auVar79._0_4_ * fVar27) * 0.5;
      fVar37 = (auVar72._4_4_ * fVar27 + auVar79._4_4_ * fVar27) * 0.5;
      fVar38 = (auVar72._8_4_ * fVar27 + auVar79._8_4_ * fVar27) * 0.5;
      fVar39 = (auVar72._12_4_ * fVar27 + auVar79._12_4_ * fVar27) * 0.5;
      auVar73._0_4_ = uVar25 + 0xd;
      auVar73._4_4_ = uVar30 + 0xe;
      auVar73._8_4_ = uVar31 + 0xf;
      auVar73._12_4_ = uVar32 + 0x10;
      auVar61._0_4_ = uVar9 - 0x10;
      auVar61._4_4_ = uVar22 - 0x11;
      auVar61._8_4_ = uVar28 - 0x12;
      auVar61._12_4_ = uVar29 - 0x13;
      auVar53._0_4_ = iVar49 + -1;
      auVar53._4_4_ = iVar54 + -1;
      auVar53._8_4_ = iVar55 + -1;
      auVar53._12_4_ = iVar56 + -1;
      auVar40._0_4_ = iVar49 + 0xd;
      auVar40._4_4_ = iVar54 + 0xe;
      auVar40._8_4_ = iVar55 + 0xf;
      auVar40._12_4_ = iVar56 + 0x10;
      auVar60 = NEON_scvtf(auVar98,4);
      auVar98 = NEON_ucvtf(auVar73,4);
      auVar72 = NEON_scvtf(auVar40,4);
      iVar49 = (uint)uVar8 + (int)(uVar6 - 0x20) / 2;
      *(float *)(param_1 + 0x88) = auVar93._0_4_ * fVar26;
      *(float *)(param_1 + 0x8c) = fVar36;
      *(float *)(param_1 + 0x90) = auVar51._0_4_ * fVar26;
      *(float *)(param_1 + 0x94) = fVar36;
      *(float *)(param_1 + 0x98) = auVar93._4_4_ * fVar26;
      *(float *)(param_1 + 0x9c) = fVar37;
      *(float *)(param_1 + 0xa0) = auVar51._4_4_ * fVar26;
      *(float *)(param_1 + 0xa4) = fVar37;
      *(float *)(param_1 + 0xa8) = auVar93._8_4_ * fVar26;
      *(float *)(param_1 + 0xac) = fVar38;
      *(float *)(param_1 + 0xb0) = auVar51._8_4_ * fVar26;
      *(float *)(param_1 + 0xb4) = fVar38;
      *(float *)(param_1 + 0xb8) = auVar93._12_4_ * fVar26;
      *(float *)(param_1 + 0xbc) = fVar39;
      *(float *)(param_1 + 0xc0) = auVar51._12_4_ * fVar26;
      *(float *)(param_1 + 0xc4) = fVar39;
      auVar79._0_4_ = auVar61._0_4_ >> 0x1f;
      auVar79._4_4_ = auVar61._4_4_ >> 0x1f;
      auVar79._8_4_ = auVar61._8_4_ >> 0x1f;
      auVar79._12_4_ = auVar61._12_4_ >> 0x1f;
      fVar36 = (auVar42._0_4_ * fVar27 + auVar52._0_4_ * fVar27) * 0.5;
      fVar37 = (auVar42._4_4_ * fVar27 + auVar52._4_4_ * fVar27) * 0.5;
      fVar38 = (auVar42._8_4_ * fVar27 + auVar52._8_4_ * fVar27) * 0.5;
      fVar39 = (auVar42._12_4_ * fVar27 + auVar52._12_4_ * fVar27) * 0.5;
      fVar70 = (auVar48._0_4_ * fVar27 + auVar102._0_4_ * fVar27) * 0.5;
      fVar75 = (auVar48._4_4_ * fVar27 + auVar102._4_4_ * fVar27) * 0.5;
      fVar76 = (auVar48._8_4_ * fVar27 + auVar102._8_4_ * fVar27) * 0.5;
      fVar77 = (auVar48._12_4_ * fVar27 + auVar102._12_4_ * fVar27) * 0.5;
      auVar46._0_4_ = uVar9 - 0x14;
      auVar46._4_4_ = uVar22 - 0x15;
      auVar46._8_4_ = uVar28 - 0x16;
      auVar46._12_4_ = uVar29 - 0x17;
      auVar42 = NEON_scvtf(auVar53,4);
      auVar51 = NEON_shadd(auVar61,auVar79,4);
      auVar99._0_4_ = uVar25 + 0x10;
      auVar99._4_4_ = uVar30 + 0x11;
      auVar99._8_4_ = uVar31 + 0x12;
      auVar99._12_4_ = uVar32 + 0x13;
      iVar54 = auVar51._0_4_ + uVar10;
      iVar55 = auVar51._4_4_ + uVar33;
      iVar56 = auVar51._8_4_ + uVar34;
      iVar58 = auVar51._12_4_ + uVar35;
      auVar103._0_4_ = uVar25 + 0x11;
      auVar103._4_4_ = uVar30 + 0x12;
      auVar103._8_4_ = uVar31 + 0x13;
      auVar103._12_4_ = uVar32 + 0x14;
      *(float *)(param_1 + 200) = auVar81._0_4_ * fVar26;
      *(float *)(param_1 + 0xcc) = fVar36;
      *(float *)(param_1 + 0xd0) = auVar85._0_4_ * fVar26;
      *(float *)(param_1 + 0xd4) = fVar36;
      *(float *)(param_1 + 0xd8) = auVar81._4_4_ * fVar26;
      *(float *)(param_1 + 0xdc) = fVar37;
      *(float *)(param_1 + 0xe0) = auVar85._4_4_ * fVar26;
      *(float *)(param_1 + 0xe4) = fVar37;
      *(float *)(param_1 + 0xe8) = auVar81._8_4_ * fVar26;
      *(float *)(param_1 + 0xec) = fVar38;
      *(float *)(param_1 + 0xf0) = auVar85._8_4_ * fVar26;
      *(float *)(param_1 + 0xf4) = fVar38;
      *(float *)(param_1 + 0xf8) = auVar81._12_4_ * fVar26;
      *(float *)(param_1 + 0xfc) = fVar39;
      *(float *)(param_1 + 0x100) = auVar85._12_4_ * fVar26;
      *(float *)(param_1 + 0x104) = fVar39;
      auVar85._4_4_ = auVar46._4_4_ >> 0x1f;
      auVar85._0_4_ = auVar46._0_4_ >> 0x1f;
      auVar85._8_4_ = auVar46._8_4_ >> 0x1f;
      auVar85._12_4_ = auVar46._12_4_ >> 0x1f;
      auVar51 = NEON_shadd(auVar46,auVar85,4);
      auVar85 = NEON_ucvtf(auVar99,4);
      fVar36 = (auVar66._0_4_ * fVar27 + auVar98._0_4_ * fVar27) * 0.5;
      fVar37 = (auVar66._4_4_ * fVar27 + auVar98._4_4_ * fVar27) * 0.5;
      fVar38 = (auVar66._8_4_ * fVar27 + auVar98._8_4_ * fVar27) * 0.5;
      fVar39 = (auVar66._12_4_ * fVar27 + auVar98._12_4_ * fVar27) * 0.5;
      auVar102._0_4_ = iVar54 + -1;
      auVar102._4_4_ = iVar55 + -1;
      auVar102._8_4_ = iVar56 + -1;
      auVar102._12_4_ = iVar58 + -1;
      auVar52 = NEON_ucvtf(auVar103,4);
      auVar81._0_4_ = iVar54 + 0x11;
      auVar81._4_4_ = iVar55 + 0x12;
      auVar81._8_4_ = iVar56 + 0x13;
      auVar81._12_4_ = iVar58 + 0x14;
      iVar54 = auVar51._0_4_ + uVar10;
      iVar55 = auVar51._4_4_ + uVar33;
      iVar56 = auVar51._8_4_ + uVar34;
      iVar58 = auVar51._12_4_ + uVar35;
      auVar43._0_4_ = uVar25 + 0x14;
      auVar43._4_4_ = uVar30 + 0x15;
      auVar43._8_4_ = uVar31 + 0x16;
      auVar43._12_4_ = uVar32 + 0x17;
      auVar98 = NEON_scvtf(auVar102,4);
      *(float *)(param_1 + 0x108) = auVar60._0_4_ * fVar26;
      *(float *)(param_1 + 0x10c) = fVar70;
      *(float *)(param_1 + 0x110) = auVar45._0_4_ * fVar26;
      *(float *)(param_1 + 0x114) = fVar70;
      *(float *)(param_1 + 0x118) = auVar60._4_4_ * fVar26;
      *(float *)(param_1 + 0x11c) = fVar75;
      *(float *)(param_1 + 0x120) = auVar45._4_4_ * fVar26;
      *(float *)(param_1 + 0x124) = fVar75;
      *(float *)(param_1 + 0x128) = auVar60._8_4_ * fVar26;
      *(float *)(param_1 + 300) = fVar76;
      *(float *)(param_1 + 0x130) = auVar45._8_4_ * fVar26;
      *(float *)(param_1 + 0x134) = fVar76;
      *(float *)(param_1 + 0x138) = auVar60._12_4_ * fVar26;
      *(float *)(param_1 + 0x13c) = fVar77;
      *(float *)(param_1 + 0x140) = auVar45._12_4_ * fVar26;
      *(float *)(param_1 + 0x144) = fVar77;
      auVar66 = NEON_scvtf(auVar81,4);
      auVar68._0_4_ = iVar54 + -1;
      auVar68._4_4_ = iVar55 + -1;
      auVar68._8_4_ = iVar56 + -1;
      auVar68._12_4_ = iVar58 + -1;
      auVar60 = NEON_ucvtf(auVar43,4);
      auVar94._0_4_ = iVar54 + 0x15;
      auVar94._4_4_ = iVar55 + 0x16;
      auVar94._8_4_ = iVar56 + 0x17;
      auVar94._12_4_ = iVar58 + 0x18;
      auVar51._4_4_ = uVar30 + 0x16;
      auVar51._0_4_ = uVar25 + 0x15;
      auVar51._8_4_ = uVar31 + 0x17;
      auVar51._12_4_ = uVar32 + 0x18;
      auVar48 = NEON_ucvtf(auVar51,4);
      auVar86._0_4_ = uVar9 - 0x18;
      auVar86._4_4_ = uVar22 - 0x19;
      auVar86._8_4_ = uVar28 - 0x1a;
      auVar86._12_4_ = uVar29 - 0x1b;
      auVar79 = NEON_scvtf(auVar68,4);
      auVar74 = NEON_scvtf(auVar94,4);
      auVar45._0_4_ = uVar9 - 0x1c;
      auVar45._4_4_ = uVar6 - 0x1d;
      auVar45._8_4_ = uVar6 - 0x1e;
      auVar45._12_4_ = uVar6 - 0x1f;
      auVar95._0_4_ = auVar86._0_4_ >> 0x1f;
      auVar95._4_4_ = auVar86._4_4_ >> 0x1f;
      auVar95._8_4_ = auVar86._8_4_ >> 0x1f;
      auVar95._12_4_ = auVar86._12_4_ >> 0x1f;
      *(float *)(param_1 + 0x148) = auVar42._0_4_ * fVar26;
      *(float *)(param_1 + 0x14c) = fVar36;
      *(float *)(param_1 + 0x150) = auVar72._0_4_ * fVar26;
      *(float *)(param_1 + 0x154) = fVar36;
      *(float *)(param_1 + 0x158) = auVar42._4_4_ * fVar26;
      *(float *)(param_1 + 0x15c) = fVar37;
      *(float *)(param_1 + 0x160) = auVar72._4_4_ * fVar26;
      *(float *)(param_1 + 0x164) = fVar37;
      *(float *)(param_1 + 0x168) = auVar42._8_4_ * fVar26;
      *(float *)(param_1 + 0x16c) = fVar38;
      *(float *)(param_1 + 0x170) = auVar72._8_4_ * fVar26;
      *(float *)(param_1 + 0x174) = fVar38;
      *(float *)(param_1 + 0x178) = auVar42._12_4_ * fVar26;
      *(float *)(param_1 + 0x17c) = fVar39;
      *(float *)(param_1 + 0x180) = auVar72._12_4_ * fVar26;
      *(float *)(param_1 + 0x184) = fVar39;
      auVar104._0_4_ = auVar45._0_4_ >> 0x1f;
      auVar104._4_4_ = auVar45._4_4_ >> 0x1f;
      auVar104._8_4_ = auVar45._8_4_ >> 0x1f;
      auVar104._12_4_ = auVar45._12_4_ >> 0x1f;
      auVar42 = NEON_shadd(auVar86,auVar95,4);
      fVar37 = (auVar85._0_4_ * fVar27 + auVar52._0_4_ * fVar27) * 0.5;
      fVar38 = (auVar85._4_4_ * fVar27 + auVar52._4_4_ * fVar27) * 0.5;
      fVar39 = (auVar85._8_4_ * fVar27 + auVar52._8_4_ * fVar27) * 0.5;
      fVar70 = (auVar85._12_4_ * fVar27 + auVar52._12_4_ * fVar27) * 0.5;
      auVar51 = NEON_shadd(auVar45,auVar104,4);
      auVar69._0_4_ = uVar25 + 0x18;
      auVar69._4_4_ = uVar30 + 0x19;
      auVar69._8_4_ = uVar31 + 0x1a;
      auVar69._12_4_ = uVar32 + 0x1b;
      auVar82._0_4_ = uVar25 + 0x19;
      auVar82._4_4_ = uVar30 + 0x1a;
      auVar82._8_4_ = uVar31 + 0x1b;
      auVar82._12_4_ = uVar32 + 0x1c;
      auVar87._0_4_ = uVar25 + 0x1c;
      auVar87._4_4_ = uVar30 + 0x1d;
      auVar87._8_4_ = uVar31 + 0x1e;
      auVar87._12_4_ = uVar32 + 0x1f;
      auVar52._0_4_ = uVar25 + 0x1d;
      auVar52._4_4_ = uVar7 + 0x1e;
      auVar52._8_4_ = uVar7 + 0x1f;
      auVar52._12_4_ = uVar7 + 0x20;
      iVar54 = auVar51._0_4_ + uVar10;
      iVar55 = auVar51._4_4_ + uVar33;
      iVar56 = auVar51._8_4_ + uVar34;
      iVar58 = auVar51._12_4_ + uVar35;
      fVar75 = (auVar60._0_4_ * fVar27 + auVar48._0_4_ * fVar27) * 0.5;
      fVar76 = (auVar60._4_4_ * fVar27 + auVar48._4_4_ * fVar27) * 0.5;
      fVar77 = (auVar60._8_4_ * fVar27 + auVar48._8_4_ * fVar27) * 0.5;
      fVar57 = (auVar60._12_4_ * fVar27 + auVar48._12_4_ * fVar27) * 0.5;
      iVar62 = auVar42._0_4_ + uVar10;
      iVar63 = auVar42._4_4_ + uVar33;
      iVar64 = auVar42._8_4_ + uVar34;
      iVar83 = auVar42._12_4_ + uVar35;
      auVar42 = NEON_ucvtf(auVar69,4);
      auVar81 = NEON_ucvtf(auVar82,4);
      auVar102 = NEON_ucvtf(auVar87,4);
      auVar85 = NEON_ucvtf(auVar52,4);
      auVar100._0_4_ = iVar62 + 0x19;
      auVar100._4_4_ = iVar63 + 0x1a;
      auVar100._8_4_ = iVar64 + 0x1b;
      auVar100._12_4_ = iVar83 + 0x1c;
      auVar93._0_4_ = iVar62 + -1;
      auVar93._4_4_ = iVar63 + -1;
      auVar93._8_4_ = iVar64 + -1;
      auVar93._12_4_ = iVar83 + -1;
      auVar48._0_4_ = iVar54 + -1;
      auVar48._4_4_ = iVar55 + -1;
      auVar48._8_4_ = iVar56 + -1;
      auVar48._12_4_ = iVar58 + -1;
      auVar72._0_4_ = iVar54 + 0x1d;
      auVar72._4_4_ = iVar55 + 0x1e;
      auVar72._8_4_ = iVar56 + 0x1f;
      auVar72._12_4_ = iVar58 + 0x20;
      fVar36 = fVar27 * (float)(uVar7 + 0x20) + fVar27 * (float)(uVar7 + 0x21);
      auVar45 = NEON_scvtf(auVar93,4);
      auVar60 = NEON_scvtf(auVar48,4);
      *(float *)(param_1 + 0x188) = auVar98._0_4_ * fVar26;
      *(float *)(param_1 + 0x18c) = fVar37;
      *(float *)(param_1 + 400) = auVar66._0_4_ * fVar26;
      *(float *)(param_1 + 0x194) = fVar37;
      *(float *)(param_1 + 0x198) = auVar98._4_4_ * fVar26;
      *(float *)(param_1 + 0x19c) = fVar38;
      *(float *)(param_1 + 0x1a0) = auVar66._4_4_ * fVar26;
      *(float *)(param_1 + 0x1a4) = fVar38;
      *(float *)(param_1 + 0x1a8) = auVar98._8_4_ * fVar26;
      *(float *)(param_1 + 0x1ac) = fVar39;
      *(float *)(param_1 + 0x1b0) = auVar66._8_4_ * fVar26;
      *(float *)(param_1 + 0x1b4) = fVar39;
      *(float *)(param_1 + 0x1b8) = auVar98._12_4_ * fVar26;
      *(float *)(param_1 + 0x1bc) = fVar70;
      *(float *)(param_1 + 0x1c0) = auVar66._12_4_ * fVar26;
      *(float *)(param_1 + 0x1c4) = fVar70;
      auVar48 = NEON_scvtf(auVar100,4);
      auVar51 = NEON_scvtf(auVar72,4);
      *(float *)(param_1 + 0x1c8) = auVar79._0_4_ * fVar26;
      *(float *)(param_1 + 0x1cc) = fVar75;
      *(float *)(param_1 + 0x1d0) = auVar74._0_4_ * fVar26;
      *(float *)(param_1 + 0x1d4) = fVar75;
      *(float *)(param_1 + 0x1d8) = auVar79._4_4_ * fVar26;
      *(float *)(param_1 + 0x1dc) = fVar76;
      *(float *)(param_1 + 0x1e0) = auVar74._4_4_ * fVar26;
      *(float *)(param_1 + 0x1e4) = fVar76;
      *(float *)(param_1 + 0x1e8) = auVar79._8_4_ * fVar26;
      *(float *)(param_1 + 0x1ec) = fVar77;
      *(float *)(param_1 + 0x1f0) = auVar74._8_4_ * fVar26;
      *(float *)(param_1 + 500) = fVar77;
      *(float *)(param_1 + 0x1f8) = auVar79._12_4_ * fVar26;
      *(float *)(param_1 + 0x1fc) = fVar57;
      *(float *)(param_1 + 0x200) = auVar74._12_4_ * fVar26;
      *(float *)(param_1 + 0x204) = fVar57;
      fVar70 = (auVar42._0_4_ * fVar27 + auVar81._0_4_ * fVar27) * 0.5;
      fVar75 = (auVar42._4_4_ * fVar27 + auVar81._4_4_ * fVar27) * 0.5;
      fVar76 = (auVar42._8_4_ * fVar27 + auVar81._8_4_ * fVar27) * 0.5;
      fVar77 = (auVar42._12_4_ * fVar27 + auVar81._12_4_ * fVar27) * 0.5;
      fVar37 = (auVar102._0_4_ * fVar27 + auVar85._0_4_ * fVar27) * 0.5;
      fVar38 = (auVar102._4_4_ * fVar27 + auVar85._4_4_ * fVar27) * 0.5;
      fVar39 = (auVar102._8_4_ * fVar27 + auVar85._8_4_ * fVar27) * 0.5;
      fVar27 = (auVar102._12_4_ * fVar27 + auVar85._12_4_ * fVar27) * 0.5;
      *(float *)(param_1 + 0x208) = auVar45._0_4_ * fVar26;
      *(float *)(param_1 + 0x20c) = fVar70;
      *(float *)(param_1 + 0x210) = auVar48._0_4_ * fVar26;
      *(float *)(param_1 + 0x214) = fVar70;
      *(float *)(param_1 + 0x218) = auVar45._4_4_ * fVar26;
      *(float *)(param_1 + 0x21c) = fVar75;
      *(float *)(param_1 + 0x220) = auVar48._4_4_ * fVar26;
      *(float *)(param_1 + 0x224) = fVar75;
      *(float *)(param_1 + 0x228) = auVar45._8_4_ * fVar26;
      *(float *)(param_1 + 0x22c) = fVar76;
      *(float *)(param_1 + 0x230) = auVar48._8_4_ * fVar26;
      *(float *)(param_1 + 0x234) = fVar76;
      *(float *)(param_1 + 0x238) = auVar45._12_4_ * fVar26;
      *(float *)(param_1 + 0x23c) = fVar77;
      *(float *)(param_1 + 0x240) = auVar48._12_4_ * fVar26;
      *(float *)(param_1 + 0x244) = fVar77;
      *(float *)(param_1 + 0x248) = auVar60._0_4_ * fVar26;
      *(float *)(param_1 + 0x24c) = fVar37;
      *(float *)(param_1 + 0x250) = auVar51._0_4_ * fVar26;
      *(float *)(param_1 + 0x254) = fVar37;
      *(float *)(param_1 + 600) = auVar60._4_4_ * fVar26;
      *(float *)(param_1 + 0x25c) = fVar38;
      *(float *)(param_1 + 0x260) = auVar51._4_4_ * fVar26;
      *(float *)(param_1 + 0x264) = fVar38;
      *(float *)(param_1 + 0x268) = auVar60._8_4_ * fVar26;
      *(float *)(param_1 + 0x26c) = fVar39;
      *(float *)(param_1 + 0x270) = auVar51._8_4_ * fVar26;
      *(float *)(param_1 + 0x274) = fVar39;
      *(float *)(param_1 + 0x278) = auVar60._12_4_ * fVar26;
      *(float *)(param_1 + 0x27c) = fVar27;
      *(float *)(param_1 + 0x280) = auVar51._12_4_ * fVar26;
      *(float *)(param_1 + 0x284) = fVar27;
      *(ulong *)(param_1 + 0x290) = CONCAT44(fVar36 * 0.5,(float)(iVar49 + 0x21) * fVar26);
      *(ulong *)(param_1 + 0x288) = CONCAT44(fVar36 * 0.5,(float)(iVar49 + -1) * fVar26);
      return;
    }
  }
  uVar9 = FUN_004d42bc(param_1,0x22,0x21,0);
  if (uVar9 == 0xffffffff) {
    uVar22 = 0;
    uVar25 = 0;
    uVar10 = 0;
    goto LAB_004f0944;
  }
  lVar12 = *(long *)(param_1 + 0x2b0);
  uVar28 = uVar9 & 0x7ffff;
  if (lVar12 == 0) {
    FUN_004d3ff0(param_1);
    lVar12 = *(long *)(param_1 + 0x2b0);
    if ((int)uVar28 < *(int *)(lVar12 + 0x70)) goto LAB_004f089c;
LAB_004f08f8:
    uVar10 = 0;
    uVar25 = 0;
    uVar22 = 0;
    bVar5 = param_1[0x51];
  }
  else {
    if (*(int *)(lVar12 + 0x70) <= (int)uVar28) goto LAB_004f08f8;
LAB_004f089c:
    uVar22 = 0;
    uVar25 = *(uint *)(*(long *)(lVar12 + 0x78) + (ulong)uVar28 * 4);
    if ((uVar25 >> 0x1e & 1) == 0) {
      uVar25 = 0;
      uVar10 = 0;
      bVar5 = param_1[0x51];
    }
    else {
      if ((((uVar25 ^ uVar9) & 0x3ff00000) != 0) || (*(long *)(lVar12 + 0x68) == 0))
      goto LAB_004f08f8;
      puVar3 = (ushort *)(*(long *)(lVar12 + 0x68) + ((long)((ulong)uVar25 << 0x2c) >> 0x2c) * 8);
      uVar22 = (uint)*puVar3;
      uVar25 = (uint)puVar3[1];
      uVar10 = (uint)puVar3[2];
      bVar5 = param_1[0x51];
    }
  }
  if (bVar5 == 1) {
    puVar4 = (undefined2 *)
             (*(long *)(lVar12 + 0x68) +
             ((long)((ulong)*(uint *)(*(long *)(lVar12 + 0x78) + (ulong)uVar28 * 4) << 0x2c) >> 0x2c
             ) * 8);
    FUN_004d3e0c(*(undefined8 *)(param_1 + 0x38),*puVar4,puVar4[1],puVar4[2],puVar4[3]);
    param_1[0x52] = 0;
  }
LAB_004f0944:
  lVar12 = 0;
  *(uint *)(lVar23 + 0xf0) = uVar9;
  uVar13 = (ulong)uVar25;
  lVar23 = 0x10;
  __n = 0;
  uVar9 = uVar10;
  do {
    lVar14 = uVar10 - __n;
    uVar28 = (int)lVar14 / 2;
    uVar24 = (ulong)uVar28;
    uVar29 = (uVar10 - (int)__n) - uVar28;
    iVar49 = (int)(__n + uVar13);
    if (*(int *)(lVar18 + 0x20) == 0) {
      lVar11 = *(long *)(lVar18 + 0x30);
      iVar54 = *(int *)(lVar18 + 0x24);
      iVar55 = *(int *)(lVar18 + 0x2c);
      if (1 < lVar14) {
        if (uVar28 < 8) {
          uVar15 = 0;
        }
        else {
          uVar19 = uVar24 & 0xfffffff8;
          uVar15 = uVar24 & 0xfffffff8;
          puVar16 = (undefined8 *)(lVar11 + (int)(iVar55 * (uVar22 + iVar54 * uVar25)) + 0x10);
          do {
            uVar19 = uVar19 - 8;
            puVar16[-1] = 0xffffff00ffffff;
            puVar16[-2] = 0xffffff00ffffff;
            puVar16[1] = 0xffffff00ffffff;
            *puVar16 = 0xffffff00ffffff;
            puVar16 = puVar16 + 4;
          } while (uVar19 != 0);
          if (uVar15 == uVar24) goto LAB_004f0b30;
        }
        lVar14 = uVar24 - uVar15;
        puVar17 = (undefined4 *)
                  (lVar11 + uVar15 * 4 + (long)(int)(iVar55 * (uVar22 + iVar54 * uVar25)));
        do {
          lVar14 = lVar14 + -1;
          *puVar17 = 0xffffff;
          puVar17 = puVar17 + 1;
        } while (lVar14 != 0);
      }
LAB_004f0b30:
      if (__n != 0) {
        memset((void *)(lVar11 + (int)((uVar22 + iVar54 * iVar49) * iVar55) + (long)(int)uVar28 * 4)
               ,0xff,__n << 2);
      }
      if (0 < (int)uVar29) {
        iVar54 = uVar22 + iVar54 * uVar25;
        uVar24 = (ulong)(uVar9 - uVar28);
        if (uVar9 - uVar28 < 8) {
          uVar15 = 0;
        }
        else {
          lVar14 = (long)(int)uVar28 * 4;
          lVar20 = (long)(iVar55 * iVar54);
          uVar15 = uVar24 & 0xfffffff8;
          uVar19 = uVar24 & 0xfffffff8;
          puVar16 = (undefined8 *)(lVar11 + lVar23 + lVar14 + lVar20);
          puVar21 = (undefined8 *)(lVar11 + lVar12 + lVar14 + lVar20);
          do {
            uVar19 = uVar19 - 8;
            puVar21[1] = 0xffffff00ffffff;
            *puVar21 = 0xffffff00ffffff;
            puVar16[1] = 0xffffff00ffffff;
            *puVar16 = 0xffffff00ffffff;
            puVar16 = puVar16 + 4;
            puVar21 = puVar21 + 4;
          } while (uVar19 != 0);
          if (uVar15 == uVar24) goto LAB_004f0988;
        }
        lVar14 = uVar24 - uVar15;
        lVar11 = lVar11 + uVar15 * 4 + (long)(int)uVar28 * 4 + (long)(iVar55 * iVar54);
        do {
          lVar14 = lVar14 + -1;
          *(undefined4 *)(lVar11 + lVar12) = 0xffffff;
          lVar11 = lVar11 + 4;
        } while (lVar14 != 0);
      }
    }
    else if (*(int *)(lVar18 + 0x20) == 1) {
      pvVar1 = (void *)(*(long *)(lVar18 + 0x30) +
                       (long)(int)((uVar22 + *(int *)(lVar18 + 0x24) * iVar49) *
                                  *(int *)(lVar18 + 0x2c)));
      if (1 < lVar14) {
        memset(pvVar1,0,(ulong)(uVar28 - 1) + 1);
      }
      pvVar1 = (void *)((long)pvVar1 + (long)(int)uVar28);
      if (__n != 0) {
        memset(pvVar1,0xff,__n);
      }
      if (0 < (int)uVar29) {
        memset((void *)((long)pvVar1 + __n),0,(ulong)uVar29);
      }
    }
LAB_004f0988:
    uVar9 = uVar9 - 1;
    fVar27 = *(float *)(param_1 + 0x54);
    uVar25 = uVar25 + 1;
    lVar23 = lVar23 + 4;
    lVar12 = lVar12 + 4;
    sVar2 = __n + 1;
    fVar26 = *(float *)(param_1 + 0x58) * (float)(__n + uVar13 & 0xffffffff) +
             *(float *)(param_1 + 0x58) * (float)(iVar49 + 1);
    *(ulong *)(param_1 + __n * 0x10 + 0x88 + 8) =
         CONCAT44(fVar26 * 0.5,fVar27 * (float)(int)(uVar28 + uVar22 + (int)sVar2));
    *(ulong *)(param_1 + __n * 0x10 + 0x88) =
         CONCAT44(fVar26 * 0.5,fVar27 * (float)(int)(uVar28 + uVar22 + -1));
    __n = sVar2;
    if (sVar2 == 0x21) {
      return;
    }
  } while( true );
}


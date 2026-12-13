// function: FUN_007b9d24
// address: 0x7b9d24
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_007b9d24(undefined8 param_1,undefined8 param_2,long *param_3,long param_4)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined7 *puVar8;
  undefined2 *puVar9;
  undefined8 uVar10;
  short sVar11;
  uint uVar12;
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
  long lVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  bool bVar26;
  undefined3 uVar27;
  long *plVar28;
  byte bVar29;
  uint uVar30;
  long *plVar31;
  size_t sVar32;
  void *pvVar33;
  ulong *puVar34;
  undefined7 *puVar35;
  ulong *puVar36;
  ulong *__dest;
  byte *__dest_00;
  undefined8 *puVar37;
  ulong *puVar38;
  int iVar39;
  uint uVar40;
  ulong uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  long lVar46;
  ulong uVar47;
  undefined7 *puVar48;
  undefined2 *puVar49;
  undefined7 *puVar50;
  int *piVar51;
  ulong uVar52;
  int iVar53;
  int iVar54;
  undefined2 *puVar55;
  uint uVar56;
  ulong uVar57;
  ulong uVar58;
  uint uVar59;
  uint uVar60;
  ulong uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  ushort uVar68;
  uint uVar69;
  ulong uVar70;
  ulong uVar71;
  undefined8 uVar72;
  ushort uVar73;
  byte *pbVar74;
  byte *pbVar75;
  ulong uVar76;
  ulong uVar77;
  uint *puVar78;
  undefined1 uVar79;
  undefined1 uVar80;
  undefined1 uVar81;
  undefined1 uVar82;
  undefined1 auVar83 [16];
  undefined8 uVar84;
  undefined1 auVar85 [12];
  uint local_32c;
  ulong local_2a0;
  undefined8 uStack_298;
  void *local_290;
  ulong local_280;
  undefined8 uStack_278;
  void *local_270;
  void *local_268;
  void *local_260;
  undefined8 uStack_258;
  byte *local_250;
  byte *local_248;
  undefined8 local_240;
  ulong local_230;
  ulong uStack_228;
  undefined2 *local_220;
  ulong local_218;
  size_t local_210;
  void *local_208;
  ulong local_200;
  byte *pbStack_1f8;
  undefined2 *local_1f0;
  ulong local_1e8;
  size_t local_1e0;
  void *local_1d8;
  byte local_1d0;
  undefined7 uStack_1cf;
  byte *pbStack_1c8;
  undefined7 *local_1c0;
  byte *local_1b8;
  byte *local_1b0;
  byte *local_1a8;
  ulong *local_1a0;
  ulong *local_198;
  ulong *local_190;
  ulong *local_188;
  ulong *local_180;
  ulong *local_178;
  ulong local_170;
  size_t local_168;
  void *local_160;
  byte *local_150;
  byte *pbStack_148;
  undefined7 *local_140;
  undefined8 local_138;
  undefined1 local_130;
  undefined8 local_128;
  long *plStack_120;
  byte local_110 [16];
  void *local_100;
  char local_f8;
  uint local_f0;
  undefined1 local_ec;
  uint uStack_e0;
  byte bStack_dc;
  byte bStack_db;
  undefined1 uStack_da;
  ulong local_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  uint7 uStack_a8;
  byte bStack_a1;
  byte bStack_a0;
  byte bStack_9f;
  undefined1 uStack_9e;
  long local_98;
  
  auVar85 = FUN_001f47d0(&DAT_008805ae);
  iVar39 = auVar85._8_4_;
  plVar31 = auVar85._0_8_;
  lVar23 = tpidr_el0;
  local_98 = *(long *)(lVar23 + 0x28);
  uVar17 = 0xbbe22926;
  uVar18 = 0x4bee3988;
  uVar19 = 0x1238e50e;
  uVar12 = 0x93ad20e9;
  uVar2 = 0xc25665ba;
  uVar20 = 0x7b03ee4a;
  puVar78 = (uint *)(*(long *)plVar31[5] + *param_3 * 0x18);
  sVar11 = *(short *)((long)puVar78 + 0xe);
  uVar61 = (ulong)sVar11;
  uVar21 = 0x754a8186;
  uVar22 = 0xf4dac623;
  if (puVar78[2] == 0x13) {
    if ((sVar11 < 0) ||
       (lVar46 = *(long *)(plVar31[2] + 0x98),
       (ulong)(*(long *)(plVar31[2] + 0xa0) - lVar46 >> 2) <= uVar61)) goto LAB_007bb940;
    uVar77 = (ulong)*(uint *)(lVar46 + uVar61 * 4);
LAB_007ba690:
    lVar46 = *(long *)(plVar31[1] + 800);
    if ((ulong)((*(long *)(plVar31[1] + 0x328) - lVar46 >> 3) * -0x5075075075075075) <= uVar77)
    goto LAB_007bb940;
    uVar67 = puVar78[3];
    bVar29 = *(byte *)(lVar46 + uVar77 * 0x118 + 2);
    uVar76 = (ulong)bVar29;
    uVar70 = *(ulong *)(plVar31[0x23] + ((ulong)(long)iVar39 >> 6) * 8);
    local_188 = (ulong *)0x0;
    local_180 = (ulong *)0x0;
    local_178 = (ulong *)0x0;
                    /* try { // try from 007ba704 to 007ba70f has its CatchHandler @ 007bc988 */
    FUN_0075dc58(&local_188,uVar76);
    uVar47 = (ulong)(uVar67 >> 8) & 0xff;
    local_1a0 = (ulong *)0x0;
    local_198 = (ulong *)0x0;
    local_190 = (ulong *)0x0;
    local_1b8 = (byte *)0x0;
    local_1b0 = (byte *)0x0;
    local_1a8 = (byte *)0x0;
    if (bVar29 == 0) {
      local_32c = 0;
LAB_007bb99c:
      iVar39 = *(int *)(param_4 + 0x1c);
      bVar26 = false;
    }
    else {
      puVar55 = (undefined2 *)((ulong)&local_200 | 1);
      uVar61 = 0;
      local_32c = 0;
      uVar70 = uVar70 & 1L << ((long)iVar39 & 0x3fU);
      puVar48 = (undefined7 *)((ulong)&local_1d0 | 1);
      puVar49 = (undefined2 *)((ulong)&local_230 | 1);
      puVar50 = (undefined7 *)((ulong)&local_150 | 1);
      do {
        lVar46 = *(long *)plVar31[5] + *param_3 * 0x18 + uVar61 * 0x18;
        if (*(int *)(lVar46 + 0x20) != 0x46) {
LAB_007bb97c:
          bVar29 = 0;
          goto LAB_007bc348;
        }
        uVar67 = *(uint *)(lVar46 + 0x24);
        uVar66 = uVar67 >> 8 & 0xff;
        uVar41 = (ulong)(uVar67 >> 0x10) & 0xff;
        if (uVar66 == 1) {
          if (((ulong)((plVar31[0x27] - plVar31[0x26] >> 4) * -0x3333333333333333) <= uVar41) ||
             (lVar46 = plVar31[0x26] + uVar41 * 0x50, *(char *)(lVar46 + 3) != '\x01'))
          goto LAB_007bb97c;
          if ((*(byte *)(lVar46 + 8) & 1) == 0) {
            local_140 = *(undefined7 **)(lVar46 + 0x18);
            pbStack_148 = *(byte **)(lVar46 + 0x10);
            local_150 = *(byte **)(lVar46 + 8);
          }
          else {
                    /* try { // try from 007baec0 to 007baec7 has its CatchHandler @ 007bc990 */
            FUN_0024a7cc(&local_150,*(undefined8 *)(lVar46 + 0x18),*(undefined8 *)(lVar46 + 0x10));
          }
          local_138 = CONCAT62(local_138._2_6_,0x101);
          if (local_180 < local_178) goto LAB_007ba81c;
                    /* try { // try from 007baee0 to 007baeeb has its CatchHandler @ 007bc994 */
          local_180 = (ulong *)FUN_0067c804(&local_188,&local_150);
LAB_007bafbc:
          if (((ulong)local_150 & 1) != 0) {
            free(local_140);
          }
        }
        else {
          if (uVar66 != 2) {
            if ((ulong)((plVar31[0x27] - plVar31[0x26] >> 4) * -0x3333333333333333) <= uVar41)
            goto LAB_007bb97c;
            lVar46 = plVar31[0x26] + uVar41 * 0x50;
            if (*(char *)(lVar46 + 3) == '\x01') {
              uVar67 = *(uint *)(lVar46 + 0x3c);
              if (*(char *)(lVar46 + 1) == '\x01') {
                if (uVar67 != 0) goto LAB_007ba960;
                bVar29 = uVar70 != 0 | *(byte *)(lVar46 + 0x48);
              }
              else {
                bVar29 = 1;
                if (((uVar67 < 2) && (uVar70 == 0)) && ((*(byte *)(lVar46 + 0x48) & 1) == 0)) {
                  if (uVar67 == 1) {
                    if (*(int *)(lVar46 + 0x40) != iVar39) goto LAB_007ba960;
                    bVar29 = *puVar78 <= *(uint *)(lVar46 + 0x44);
                  }
                  else {
                    bVar29 = 0;
                  }
                }
              }
            }
            else {
LAB_007ba960:
              bVar29 = 1;
            }
            uStack_da = 0;
            uVar59 = 0;
            uVar56 = 0x13;
            uVar60 = 0x91e97643;
            uVar62 = 0x73291d47;
            iVar53 = 10;
            uVar69 = 0x61707865;
            uVar64 = 0x3320646e;
            uVar45 = 0x79622d32;
            uVar43 = 0x6b206574;
            uVar67 = uVar21;
            uVar40 = uVar20;
            uVar44 = uVar12;
            uVar66 = uVar22;
            uVar30 = uVar17;
            uVar63 = uVar2;
            uVar65 = uVar18;
            uVar42 = uVar19;
            do {
              uVar59 = uVar59 ^ uVar69 + uVar30;
              uVar62 = uVar62 ^ uVar64 + uVar65;
              uVar60 = uVar60 ^ uVar45 + uVar42;
              uVar13 = uVar59 >> 0x10 | uVar59 << 0x10;
              uVar56 = uVar56 ^ uVar43 + uVar44;
              uVar14 = uVar62 >> 0x10 | uVar62 << 0x10;
              uVar15 = uVar60 >> 0x10 | uVar60 << 0x10;
              uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
              uVar63 = uVar13 + uVar63;
              iVar53 = iVar53 + -1;
              uVar40 = uVar14 + uVar40;
              uVar67 = uVar15 + uVar67;
              uVar59 = uVar63 ^ uVar30;
              uVar62 = uVar40 ^ uVar65;
              uVar60 = uVar67 ^ uVar42;
              uVar66 = uVar56 + uVar66;
              uVar16 = uVar59 >> 0x14 | uVar59 << 0xc;
              uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
              uVar59 = uVar66 ^ uVar44;
              uVar60 = uVar60 >> 0x14 | uVar60 << 0xc;
              uVar59 = uVar59 >> 0x14 | uVar59 << 0xc;
              uVar69 = uVar16 + uVar69 + uVar30;
              uVar64 = uVar62 + uVar64 + uVar65;
              uVar45 = uVar60 + uVar45 + uVar42;
              uVar43 = uVar59 + uVar43 + uVar44;
              uVar13 = uVar69 ^ uVar13;
              uVar14 = uVar64 ^ uVar14;
              uVar15 = uVar45 ^ uVar15;
              uVar42 = uVar13 >> 0x18 | uVar13 << 8;
              uVar56 = uVar43 ^ uVar56;
              uVar65 = uVar14 >> 0x18 | uVar14 << 8;
              uVar44 = uVar15 >> 0x18 | uVar15 << 8;
              uVar56 = uVar56 >> 0x18 | uVar56 << 8;
              uVar63 = uVar42 + uVar63;
              uVar40 = uVar65 + uVar40;
              uVar67 = uVar44 + uVar67;
              uVar16 = uVar63 ^ uVar16;
              uVar62 = uVar40 ^ uVar62;
              uVar60 = uVar67 ^ uVar60;
              uVar66 = uVar56 + uVar66;
              uVar62 = uVar62 >> 0x19 | uVar62 << 7;
              uVar60 = uVar60 >> 0x19 | uVar60 << 7;
              uVar59 = uVar66 ^ uVar59;
              uVar30 = uVar16 >> 0x19 | uVar16 << 7;
              uVar59 = uVar59 >> 0x19 | uVar59 << 7;
              uVar69 = uVar62 + uVar69;
              uVar64 = uVar60 + uVar64;
              uVar45 = uVar59 + uVar45;
              uVar43 = uVar43 + uVar30;
              uVar56 = uVar56 ^ uVar69;
              uVar42 = uVar64 ^ uVar42;
              uVar65 = uVar45 ^ uVar65;
              uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
              uVar44 = uVar43 ^ uVar44;
              uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
              uVar65 = uVar65 >> 0x10 | uVar65 << 0x10;
              uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
              uVar67 = uVar56 + uVar67;
              uVar66 = uVar42 + uVar66;
              uVar63 = uVar65 + uVar63;
              uVar62 = uVar67 ^ uVar62;
              uVar60 = uVar66 ^ uVar60;
              uVar40 = uVar44 + uVar40;
              uVar59 = uVar63 ^ uVar59;
              uVar13 = uVar62 >> 0x14 | uVar62 << 0xc;
              uVar14 = uVar60 >> 0x14 | uVar60 << 0xc;
              uVar30 = uVar40 ^ uVar30;
              uVar15 = uVar59 >> 0x14 | uVar59 << 0xc;
              uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
              uVar69 = uVar13 + uVar69;
              uVar64 = uVar14 + uVar64;
              uVar45 = uVar15 + uVar45;
              uVar43 = uVar30 + uVar43;
              uVar56 = uVar69 ^ uVar56;
              uVar42 = uVar64 ^ uVar42;
              uVar65 = uVar45 ^ uVar65;
              uVar56 = uVar56 >> 0x18 | uVar56 << 8;
              uVar44 = uVar43 ^ uVar44;
              uVar59 = uVar42 >> 0x18 | uVar42 << 8;
              uVar62 = uVar65 >> 0x18 | uVar65 << 8;
              uVar60 = uVar44 >> 0x18 | uVar44 << 8;
              uVar67 = uVar56 + uVar67;
              uVar66 = uVar59 + uVar66;
              uVar63 = uVar62 + uVar63;
              uVar13 = uVar67 ^ uVar13;
              uVar14 = uVar66 ^ uVar14;
              uVar40 = uVar60 + uVar40;
              uVar15 = uVar63 ^ uVar15;
              uVar42 = uVar14 >> 0x19 | uVar14 << 7;
              uVar30 = uVar40 ^ uVar30;
              uVar65 = uVar13 >> 0x19 | uVar13 << 7;
              uVar44 = uVar15 >> 0x19 | uVar15 << 7;
              uVar30 = uVar30 >> 0x19 | uVar30 << 7;
            } while (iVar53 != 0);
            iVar53 = uVar69 + 0x61707865;
            uVar79 = (undefined1)iVar53;
            uVar80 = (undefined1)((uint)iVar53 >> 8);
            uVar81 = (undefined1)((uint)iVar53 >> 0x10);
            uVar82 = (undefined1)((uint)iVar53 >> 0x18);
            uVar59 = 0;
            uVar56 = 0x2a;
            auVar24[4] = uVar79;
            auVar24._0_4_ = iVar53;
            auVar24[5] = uVar80;
            auVar24[6] = uVar81;
            auVar24[7] = uVar82;
            auVar24[8] = uVar79;
            auVar24[9] = uVar80;
            auVar24[10] = uVar81;
            auVar24[0xb] = uVar82;
            auVar24[0xc] = uVar79;
            auVar24[0xd] = uVar80;
            auVar24[0xe] = uVar81;
            auVar24[0xf] = uVar82;
            auVar83 = NEON_ushl(auVar24,ZEXT816(0xffffffe8fffffff0),4);
            uVar60 = 0xd5721260;
            uVar62 = 0x500106f7;
            uVar69 = 0x61707865;
            bStack_db = (byte)(uVar64 + 0x646e >> 8) ^ 5;
            bStack_dc = (byte)(uVar64 + 0x646e) ^ 0x24;
            uVar45 = 0x3320646e;
            iVar54 = 10;
            uVar64 = 0x79622d32;
            uVar43 = 0x6b206574;
            local_ec = 0;
            uStack_e0 = CONCAT13(auVar83[4],CONCAT12(auVar83[0],(short)iVar53)) ^ 0x6f412592;
            uVar30 = uVar17;
            uVar63 = uVar2;
            uVar67 = uVar21;
            uVar65 = uVar19;
            uVar42 = uVar18;
            uVar66 = uVar22;
            uVar44 = uVar12;
            uVar40 = uVar20;
            do {
              uVar59 = uVar59 ^ uVar69 + uVar30;
              uVar62 = uVar62 ^ uVar45 + uVar42;
              uVar60 = uVar60 ^ uVar64 + uVar65;
              uVar13 = uVar59 >> 0x10 | uVar59 << 0x10;
              uVar56 = uVar56 ^ uVar43 + uVar44;
              uVar14 = uVar62 >> 0x10 | uVar62 << 0x10;
              uVar15 = uVar60 >> 0x10 | uVar60 << 0x10;
              uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
              uVar63 = uVar13 + uVar63;
              iVar54 = iVar54 + -1;
              uVar40 = uVar14 + uVar40;
              uVar67 = uVar15 + uVar67;
              uVar59 = uVar63 ^ uVar30;
              uVar66 = uVar56 + uVar66;
              uVar62 = uVar40 ^ uVar42;
              uVar60 = uVar67 ^ uVar65;
              uVar16 = uVar59 >> 0x14 | uVar59 << 0xc;
              uVar59 = uVar66 ^ uVar44;
              uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
              uVar60 = uVar60 >> 0x14 | uVar60 << 0xc;
              uVar59 = uVar59 >> 0x14 | uVar59 << 0xc;
              uVar69 = uVar16 + uVar69 + uVar30;
              uVar45 = uVar62 + uVar45 + uVar42;
              uVar64 = uVar60 + uVar64 + uVar65;
              uVar43 = uVar59 + uVar43 + uVar44;
              uVar13 = uVar69 ^ uVar13;
              uVar14 = uVar45 ^ uVar14;
              uVar15 = uVar64 ^ uVar15;
              uVar42 = uVar13 >> 0x18 | uVar13 << 8;
              uVar56 = uVar43 ^ uVar56;
              uVar65 = uVar14 >> 0x18 | uVar14 << 8;
              uVar44 = uVar15 >> 0x18 | uVar15 << 8;
              uVar56 = uVar56 >> 0x18 | uVar56 << 8;
              uVar63 = uVar42 + uVar63;
              uVar40 = uVar65 + uVar40;
              uVar67 = uVar44 + uVar67;
              uVar16 = uVar63 ^ uVar16;
              uVar66 = uVar56 + uVar66;
              uVar62 = uVar40 ^ uVar62;
              uVar60 = uVar67 ^ uVar60;
              uVar59 = uVar66 ^ uVar59;
              uVar62 = uVar62 >> 0x19 | uVar62 << 7;
              uVar60 = uVar60 >> 0x19 | uVar60 << 7;
              uVar59 = uVar59 >> 0x19 | uVar59 << 7;
              uVar30 = uVar16 >> 0x19 | uVar16 << 7;
              uVar69 = uVar62 + uVar69;
              uVar45 = uVar60 + uVar45;
              uVar64 = uVar59 + uVar64;
              uVar43 = uVar43 + uVar30;
              uVar56 = uVar56 ^ uVar69;
              uVar42 = uVar45 ^ uVar42;
              uVar65 = uVar64 ^ uVar65;
              uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
              uVar44 = uVar43 ^ uVar44;
              uVar13 = uVar42 >> 0x10 | uVar42 << 0x10;
              uVar42 = uVar65 >> 0x10 | uVar65 << 0x10;
              uVar65 = uVar44 >> 0x10 | uVar44 << 0x10;
              uVar67 = uVar56 + uVar67;
              uVar66 = uVar13 + uVar66;
              uVar63 = uVar42 + uVar63;
              uVar62 = uVar67 ^ uVar62;
              uVar60 = uVar66 ^ uVar60;
              uVar59 = uVar63 ^ uVar59;
              uVar40 = uVar65 + uVar40;
              uVar44 = uVar62 >> 0x14 | uVar62 << 0xc;
              uVar30 = uVar40 ^ uVar30;
              uVar14 = uVar59 >> 0x14 | uVar59 << 0xc;
              uVar15 = uVar60 >> 0x14 | uVar60 << 0xc;
              uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
              uVar69 = uVar44 + uVar69;
              uVar64 = uVar14 + uVar64;
              uVar45 = uVar15 + uVar45;
              uVar43 = uVar30 + uVar43;
              uVar56 = uVar69 ^ uVar56;
              uVar42 = uVar64 ^ uVar42;
              uVar13 = uVar45 ^ uVar13;
              uVar56 = uVar56 >> 0x18 | uVar56 << 8;
              uVar65 = uVar43 ^ uVar65;
              uVar62 = uVar42 >> 0x18 | uVar42 << 8;
              uVar59 = uVar13 >> 0x18 | uVar13 << 8;
              uVar60 = uVar65 >> 0x18 | uVar65 << 8;
              uVar67 = uVar56 + uVar67;
              uVar63 = uVar62 + uVar63;
              uVar66 = uVar59 + uVar66;
              uVar44 = uVar67 ^ uVar44;
              uVar14 = uVar63 ^ uVar14;
              uVar40 = uVar60 + uVar40;
              uVar15 = uVar66 ^ uVar15;
              uVar42 = uVar44 >> 0x19 | uVar44 << 7;
              uVar30 = uVar40 ^ uVar30;
              uVar65 = uVar15 >> 0x19 | uVar15 << 7;
              uVar44 = uVar14 >> 0x19 | uVar14 << 7;
              uVar30 = uVar30 >> 0x19 | uVar30 << 7;
            } while (iVar54 != 0);
            iVar53 = uVar69 + 0x61707865;
            uVar79 = (undefined1)iVar53;
            uVar80 = (undefined1)((uint)iVar53 >> 8);
            uVar81 = (undefined1)((uint)iVar53 >> 0x10);
            uVar82 = (undefined1)((uint)iVar53 >> 0x18);
            auVar25[4] = uVar79;
            auVar25._0_4_ = iVar53;
            auVar25[5] = uVar80;
            auVar25[6] = uVar81;
            auVar25[7] = uVar82;
            auVar25[8] = uVar79;
            auVar25[9] = uVar80;
            auVar25[10] = uVar81;
            auVar25[0xb] = uVar82;
            auVar25[0xc] = uVar79;
            auVar25[0xd] = uVar80;
            auVar25[0xe] = uVar81;
            auVar25[0xf] = uVar82;
            auVar83 = NEON_ushl(auVar25,ZEXT816(0xffffffe8fffffff0),4);
            local_f0 = CONCAT13(auVar83[4],CONCAT12(auVar83[0],(short)iVar53)) ^ 0x51a5585b;
            if ((int)uVar41 == (int)uVar47) {
              if (((bVar29 & 1) == 0) &&
                 (lVar46 = plVar31[0x26], (*(byte *)(lVar46 + uVar41 * 0x50 + 3) & 1) != 0))
              goto LAB_007baf40;
              lVar46 = plVar31[0xb];
              sVar32 = strlen((char *)&local_f0);
              if (0xfffffffffffffff7 < sVar32) {
LAB_007bc4d8:
                if (*(long *)(lVar23 + 0x28) == local_98) {
                    /* try { // try from 007bc4ec to 007bc4f3 has its CatchHandler @ 007bc8d0 */
                  FUN_001f3b50(&local_1e8);
                  goto LAB_007bc4f4;
                }
                goto LAB_007bca2c;
              }
              if (sVar32 < 0x17) {
                local_1e8 = CONCAT71(local_1e8._1_7_,(char)((int)sVar32 << 1));
                pvVar33 = (void *)((ulong)&local_1e8 | 1);
                if (sVar32 != 0) goto LAB_007bb004;
              }
              else {
                uVar41 = 0x19;
                if ((sVar32 | 7) != 0x17) {
                  uVar41 = (sVar32 | 7) + 1;
                }
                    /* try { // try from 007bafec to 007baff3 has its CatchHandler @ 007bc7e0 */
                pvVar33 = (void *)FUN_00860984(uVar41);
                local_1e8 = uVar41 | 1;
                local_1e0 = sVar32;
                local_1d8 = pvVar33;
LAB_007bb004:
                memcpy(pvVar33,&local_f0,sVar32);
              }
              *(undefined1 *)((long)pvVar33 + sVar32) = 0;
                    /* try { // try from 007bb018 to 007bb027 has its CatchHandler @ 007bc90c */
              FUN_005d451c(&local_1d0,lVar46,&local_1e8);
              if ((local_1e8 & 1) != 0) {
                free(local_1d8);
              }
              sVar32 = strlen((char *)&uStack_e0);
              bVar29 = local_1d0;
              pbVar1 = (byte *)(ulong)(local_1d0 >> 1);
              if ((local_1d0 & 1) != 0) {
                pbVar1 = pbStack_1c8;
              }
              pbVar75 = pbVar1 + sVar32;
              if ((byte *)0xfffffffffffffff7 < pbVar75) {
LAB_007bc4bc:
                if (*(long *)(lVar23 + 0x28) == local_98) {
                    /* try { // try from 007bc4d0 to 007bc4d7 has its CatchHandler @ 007bc8d4 */
                  FUN_001f3b50(&local_150);
                  goto LAB_007bc4d8;
                }
                goto LAB_007bca2c;
              }
              if (&DAT_00000016 < pbVar75) {
                uVar41 = 0x19;
                if (((ulong)pbVar75 | 7) != 0x17) {
                  uVar41 = ((ulong)pbVar75 | 7) + 1;
                }
                    /* try { // try from 007bb09c to 007bb0a3 has its CatchHandler @ 007bc7d8 */
                local_140 = (undefined7 *)FUN_00860984(uVar41);
                local_150 = (byte *)(uVar41 | 1);
                uVar67 = (uint)local_150 & 0xff;
                pbStack_148 = pbVar75;
              }
              else {
                uVar67 = (int)pbVar75 << 1;
                pbStack_148 = (byte *)0x0;
                local_140 = (undefined7 *)0x0;
                local_150 = (byte *)(ulong)(byte)uVar67;
              }
              puVar35 = puVar50;
              if ((uVar67 & 1) != 0) {
                puVar35 = local_140;
              }
              if (sVar32 != 0) {
                memcpy(puVar35,&uStack_e0,sVar32);
              }
              if (pbVar1 != (byte *)0x0) {
                puVar8 = puVar48;
                if ((bVar29 & 1) != 0) {
                  puVar8 = local_1c0;
                }
                memmove((void *)((long)puVar35 + sVar32),puVar8,(size_t)pbVar1);
              }
              puVar38 = local_1a0;
              *(byte *)((long)((long)puVar35 + sVar32) + (long)pbVar1) = 0;
              if (local_190 <= local_198) {
                sVar32 = (long)local_198 - (long)local_1a0;
                uVar41 = ((long)sVar32 >> 3) * -0x5555555555555555 + 1;
                if (uVar41 < 0xaaaaaaaaaaaaaab) {
                  lVar46 = (long)local_190 - (long)local_1a0 >> 3;
                  uVar58 = lVar46 * 0x5555555555555556;
                  if (uVar58 <= uVar41) {
                    uVar58 = uVar41;
                  }
                  if (0x555555555555554 < (ulong)(lVar46 * -0x5555555555555555)) {
                    uVar58 = 0xaaaaaaaaaaaaaaa;
                  }
                  if (uVar58 < 0xaaaaaaaaaaaaaab) {
                    /* try { // try from 007bb188 to 007bb18b has its CatchHandler @ 007bc7c8 */
                    puVar34 = (ulong *)FUN_00860984(uVar58 * 0x18);
                    pbVar1 = (byte *)((long)puVar34 + sVar32);
                    *(undefined7 **)(pbVar1 + 0x10) = local_140;
                    puVar36 = (ulong *)(pbVar1 + 0x18);
                    *(byte **)(pbVar1 + 8) = pbStack_148;
                    *(byte **)pbVar1 = local_150;
                    memcpy(puVar34,puVar38,sVar32);
                    local_1a0 = puVar34;
                    local_190 = puVar34 + uVar58 * 3;
                    if (puVar38 != (ulong *)0x0) {
                      local_198 = puVar36;
                      free(puVar38);
                    }
                    goto LAB_007bb1dc;
                  }
                  goto LAB_007bc52c;
                }
                goto LAB_007bc544;
              }
              puVar36 = local_198 + 3;
              local_198[2] = (ulong)local_140;
              local_198[1] = (ulong)pbStack_148;
              *local_198 = (ulong)local_150;
LAB_007bb1dc:
              bVar29 = local_1d0;
              pbVar1 = (byte *)(ulong)(local_1d0 >> 1);
              if ((local_1d0 & 1) != 0) {
                pbVar1 = pbStack_1c8;
              }
              pbVar75 = pbVar1 + 3;
              local_198 = puVar36;
              if ((byte *)0xfffffffffffffff7 < pbVar75) {
                if (*(long *)(lVar23 + 0x28) == local_98) {
                    /* try { // try from 007bc4b4 to 007bc4bb has its CatchHandler @ 007bc8dc */
                  FUN_001f3b50(&local_150);
                  goto LAB_007bc4bc;
                }
                goto LAB_007bca2c;
              }
              if (&DAT_00000016 < pbVar75) {
                uVar41 = 0x19;
                if (((ulong)pbVar75 | 7) != 0x17) {
                  uVar41 = ((ulong)pbVar75 | 7) + 1;
                }
                    /* try { // try from 007bb234 to 007bb23b has its CatchHandler @ 007bc7c0 */
                puVar35 = (undefined7 *)FUN_00860984(uVar41);
                local_150 = (byte *)(uVar41 | 1);
                pbStack_148 = pbVar75;
                local_140 = puVar35;
LAB_007bb24c:
                puVar8 = puVar48;
                if ((bVar29 & 1) != 0) {
                  puVar8 = local_1c0;
                }
                memmove(puVar35,puVar8,(size_t)pbVar1);
              }
              else {
                pbStack_148 = (byte *)0x0;
                local_140 = (undefined7 *)0x0;
                local_150 = (byte *)(ulong)(byte)((int)pbVar75 << 1);
                puVar35 = puVar50;
                if (pbVar1 != (byte *)0x0) goto LAB_007bb24c;
              }
              pbVar1 = (byte *)((long)puVar35 + (long)pbVar1);
              pbVar1[0] = 0x20;
              pbVar1[1] = 0x3d;
              pbVar1[2] = 0x20;
              pbVar1[3] = 0;
              uVar27 = local_200._5_3_;
              if (uVar47 < (ulong)((plVar31[0x27] - plVar31[0x26] >> 4) * -0x3333333333333333)) {
                lVar46 = plVar31[0x26] + uVar47 * 0x50;
                bVar29 = *(byte *)(lVar46 + 0x20);
                uVar41 = (ulong)(bVar29 >> 1);
                if ((bVar29 & 1) != 0) {
                  uVar41 = *(ulong *)(lVar46 + 0x28);
                }
                if (uVar41 == 0) {
                  local_200._0_5_ = (uint5)(uint)local_200;
                  local_200 = CONCAT71(local_200._1_7_,6);
                  *puVar55 = 0x696e;
                  *(undefined1 *)(puVar55 + 1) = 0x6c;
                }
                else if ((bVar29 & 1) == 0) {
                  local_1f0 = *(undefined2 **)(lVar46 + 0x30);
                  pbStack_1f8 = *(byte **)(lVar46 + 0x28);
                  local_200 = *(ulong *)(lVar46 + 0x20);
                }
                else {
                    /* try { // try from 007bb704 to 007bb70b has its CatchHandler @ 007bc5fc */
                  FUN_0024a7cc(&local_200,*(undefined8 *)(lVar46 + 0x30));
                }
              }
              else {
                local_200 = CONCAT71(local_200._1_7_,6);
                *puVar55 = 0x696e;
                *(undefined1 *)(puVar55 + 1) = 0x6c;
                local_200._0_5_ = (uint5)(uint)local_200;
                local_200 = CONCAT35(uVar27,(uint5)local_200);
              }
              pbVar1 = (byte *)(local_200 >> 1 & 0x7f);
              puVar9 = puVar55;
              if ((local_200 & 1) != 0) {
                pbVar1 = pbStack_1f8;
                puVar9 = local_1f0;
              }
                    /* try { // try from 007bb724 to 007bb72b has its CatchHandler @ 007bc8e4 */
              puVar37 = (undefined8 *)FUN_0081c200(&local_150,puVar9,pbVar1);
              pbVar1 = local_1b8;
              uVar84 = puVar37[1];
              uVar10 = puVar37[2];
              puVar37[1] = 0;
              puVar37[2] = 0;
              uVar72 = *puVar37;
              *puVar37 = 0;
              if (local_1b0 < local_1a8) {
                *(undefined8 *)(local_1b0 + 0x10) = uVar10;
                *(undefined8 *)local_1b0 = uVar72;
                *(undefined8 *)(local_1b0 + 8) = uVar84;
                local_1b0 = local_1b0 + 0x18;
joined_r0x007bb760:
                if ((local_200 & 1) != 0) {
                  free(local_1f0);
                }
                if (((ulong)local_150 & 1) == 0) {
                  if ((local_1d0 & 1) == 0) goto LAB_007bb784;
LAB_007bb880:
                    /* try { // try from 007bb884 to 007bb88b has its CatchHandler @ 007bc7b4 */
                  FUN_0024a7cc(&local_150,local_1c0,pbStack_1c8);
                }
                else {
                  free(local_140);
                  if ((local_1d0 & 1) != 0) goto LAB_007bb880;
LAB_007bb784:
                  local_150 = (byte *)CONCAT71(uStack_1cf,local_1d0);
                  local_140 = local_1c0;
                  pbStack_148 = pbStack_1c8;
                }
                local_138 = CONCAT62(local_138._2_6_,0x100);
                if (local_180 < local_178) goto LAB_007bb8a4;
                    /* try { // try from 007bb8d4 to 007bb8df has its CatchHandler @ 007bc7a4 */
                local_180 = (ulong *)FUN_0067c804(&local_188,&local_150);
                goto LAB_007bb8e0;
              }
              sVar32 = (long)local_1b0 - (long)local_1b8;
              uVar41 = ((long)sVar32 >> 3) * -0x5555555555555555 + 1;
              if (uVar41 < 0xaaaaaaaaaaaaaab) {
                lVar46 = (long)local_1a8 - (long)local_1b8 >> 3;
                uVar58 = lVar46 * 0x5555555555555556;
                if (uVar58 <= uVar41) {
                  uVar58 = uVar41;
                }
                if (0x555555555555554 < (ulong)(lVar46 * -0x5555555555555555)) {
                  uVar58 = 0xaaaaaaaaaaaaaaa;
                }
                if (uVar58 < 0xaaaaaaaaaaaaaab) {
                    /* try { // try from 007bb800 to 007bb803 has its CatchHandler @ 007bc7bc */
                  __dest_00 = (byte *)FUN_00860984(uVar58 * 0x18);
                  pbVar74 = __dest_00 + sVar32;
                  *(undefined8 *)pbVar74 = uVar72;
                  *(undefined8 *)(pbVar74 + 8) = uVar84;
                  pbVar75 = pbVar74 + 0x18;
                  *(undefined8 *)(pbVar74 + 0x10) = uVar10;
                  memcpy(__dest_00,pbVar1,sVar32);
                  local_1b0 = pbVar75;
                  local_1b8 = __dest_00;
                  local_1a8 = __dest_00 + uVar58 * 0x18;
                  if (pbVar1 != (byte *)0x0) {
                    free(pbVar1);
                    local_1b0 = pbVar75;
                  }
                  goto joined_r0x007bb760;
                }
                goto LAB_007bc560;
              }
            }
            else {
              if ((bVar29 & 1) == 0) {
                lVar46 = plVar31[0x26];
LAB_007baf40:
                lVar46 = lVar46 + uVar41 * 0x50;
                if ((*(byte *)(lVar46 + 8) & 1) == 0) {
                  local_140 = *(undefined7 **)(lVar46 + 0x18);
                  pbStack_148 = *(byte **)(lVar46 + 0x10);
                  local_150 = *(byte **)(lVar46 + 8);
                }
                else {
                    /* try { // try from 007baf84 to 007baf8b has its CatchHandler @ 007bc7e8 */
                  FUN_0024a7cc(&local_150,*(undefined8 *)(lVar46 + 0x18),
                               *(undefined8 *)(lVar46 + 0x10));
                }
                local_138 = CONCAT62(local_138._2_6_,0x100);
                if (local_178 <= local_180) {
                    /* try { // try from 007bafb0 to 007bafbb has its CatchHandler @ 007bc7e4 */
                  local_180 = (ulong *)FUN_0067c804(&local_188,&local_150);
                  goto LAB_007bafbc;
                }
                goto LAB_007ba81c;
              }
              lVar46 = plVar31[0xb];
              sVar32 = strlen((char *)&local_f0);
              if (sVar32 < 0xfffffffffffffff8) {
                if (sVar32 < 0x17) {
                  local_218 = CONCAT71(local_218._1_7_,(char)((int)sVar32 << 1));
                  pvVar33 = (void *)((ulong)&local_218 | 1);
                  if (sVar32 != 0) goto LAB_007bb33c;
                }
                else {
                  uVar58 = 0x19;
                  if ((sVar32 | 7) != 0x17) {
                    uVar58 = (sVar32 | 7) + 1;
                  }
                    /* try { // try from 007bb324 to 007bb32b has its CatchHandler @ 007bc624 */
                  pvVar33 = (void *)FUN_00860984(uVar58);
                  local_218 = uVar58 | 1;
                  local_210 = sVar32;
                  local_208 = pvVar33;
LAB_007bb33c:
                  memcpy(pvVar33,&local_f0,sVar32);
                }
                *(undefined1 *)((long)pvVar33 + sVar32) = 0;
                    /* try { // try from 007bb350 to 007bb35f has its CatchHandler @ 007bc848 */
                FUN_005d451c(&local_1d0,lVar46,&local_218);
                if ((local_218 & 1) != 0) {
                  free(local_208);
                }
                sVar32 = strlen((char *)&uStack_e0);
                bVar29 = local_1d0;
                pbVar1 = (byte *)(ulong)(local_1d0 >> 1);
                if ((local_1d0 & 1) != 0) {
                  pbVar1 = pbStack_1c8;
                }
                pbVar75 = pbVar1 + sVar32;
                if (pbVar75 < (byte *)0xfffffffffffffff8) {
                  if (&DAT_00000016 < pbVar75) {
                    uVar58 = 0x19;
                    if (((ulong)pbVar75 | 7) != 0x17) {
                      uVar58 = ((ulong)pbVar75 | 7) + 1;
                    }
                    /* try { // try from 007bb3d8 to 007bb3df has its CatchHandler @ 007bc61c */
                    local_1f0 = (undefined2 *)FUN_00860984(uVar58);
                    local_200 = uVar58 | 1;
                    uVar67 = (uint)local_200 & 0xff;
                    pbStack_1f8 = pbVar75;
                  }
                  else {
                    uVar67 = (int)pbVar75 << 1;
                    pbStack_1f8 = (byte *)0x0;
                    local_1f0 = (undefined2 *)0x0;
                    local_200 = (ulong)(byte)uVar67;
                  }
                  puVar9 = puVar55;
                  if ((uVar67 & 1) != 0) {
                    puVar9 = local_1f0;
                  }
                  if (sVar32 != 0) {
                    memcpy(puVar9,&uStack_e0,sVar32);
                  }
                  if (pbVar1 != (byte *)0x0) {
                    puVar35 = puVar48;
                    if ((bVar29 & 1) != 0) {
                      puVar35 = local_1c0;
                    }
                    memmove((void *)((long)puVar9 + sVar32),puVar35,(size_t)pbVar1);
                  }
                  *(byte *)((long)((long)puVar9 + sVar32) + (long)pbVar1) = 0;
                    /* try { // try from 007bb438 to 007bb44b has its CatchHandler @ 007bc838 */
                  puVar37 = (undefined8 *)FUN_0081c200(&local_200,&DAT_00151c98,3);
                  local_140 = (undefined7 *)puVar37[2];
                  pbStack_148 = (byte *)puVar37[1];
                  local_150 = (byte *)*puVar37;
                  puVar37[1] = 0;
                  puVar37[2] = 0;
                  *puVar37 = 0;
                  if (uVar41 < (ulong)((plVar31[0x27] - plVar31[0x26] >> 4) * -0x3333333333333333))
                  {
                    lVar46 = plVar31[0x26] + uVar41 * 0x50;
                    bVar29 = *(byte *)(lVar46 + 0x20);
                    uVar41 = (ulong)(bVar29 >> 1);
                    if ((bVar29 & 1) != 0) {
                      uVar41 = *(ulong *)(lVar46 + 0x28);
                    }
                    if (uVar41 == 0) goto LAB_007bb4d8;
                    if ((bVar29 & 1) == 0) {
                      local_220 = *(undefined2 **)(lVar46 + 0x30);
                      uStack_228 = *(ulong *)(lVar46 + 0x28);
                      local_230 = *(ulong *)(lVar46 + 0x20);
                    }
                    else {
                    /* try { // try from 007bb928 to 007bb92f has its CatchHandler @ 007bc5ec */
                      FUN_0024a7cc(&local_230,*(undefined8 *)(lVar46 + 0x30));
                    }
                  }
                  else {
LAB_007bb4d8:
                    local_230._0_5_ = (uint5)(uint)local_230;
                    local_230 = CONCAT71(local_230._1_7_,6);
                    *puVar49 = 0x696e;
                    *(undefined1 *)(puVar49 + 1) = 0x6c;
                  }
                  uVar41 = local_230 >> 1 & 0x7f;
                  puVar9 = puVar49;
                  if ((local_230 & 1) != 0) {
                    uVar41 = uStack_228;
                    puVar9 = local_220;
                  }
                    /* try { // try from 007bb510 to 007bb517 has its CatchHandler @ 007bc7f8 */
                  puVar36 = (ulong *)FUN_0081c200(&local_150,puVar9,uVar41);
                  puVar38 = local_1a0;
                  uVar41 = puVar36[1];
                  uVar58 = puVar36[2];
                  puVar36[1] = 0;
                  puVar36[2] = 0;
                  uVar71 = *puVar36;
                  *puVar36 = 0;
                  if (local_198 < local_190) {
                    *local_198 = uVar71;
                    local_198[1] = uVar41;
                    puVar38 = local_198 + 3;
                    local_198[2] = uVar58;
                    local_198 = puVar38;
                    if ((local_230 & 1) == 0) goto LAB_007bb54c;
LAB_007bb64c:
                    free(local_220);
                    if (((ulong)local_150 & 1) != 0) goto LAB_007bb664;
LAB_007bb554:
                    if ((local_200 & 1) == 0) goto LAB_007bb55c;
LAB_007bb67c:
                    free(local_1f0);
                    if ((local_1d0 & 1) != 0) goto LAB_007bb694;
LAB_007bb564:
                    local_150 = (byte *)CONCAT71(uStack_1cf,local_1d0);
                    local_140 = local_1c0;
                    pbStack_148 = pbStack_1c8;
                  }
                  else {
                    sVar32 = (long)local_198 - (long)local_1a0;
                    uVar52 = ((long)sVar32 >> 3) * -0x5555555555555555 + 1;
                    if (0xaaaaaaaaaaaaaaa < uVar52) goto LAB_007bc5c8;
                    lVar46 = (long)local_190 - (long)local_1a0 >> 3;
                    uVar57 = lVar46 * 0x5555555555555556;
                    if (uVar57 <= uVar52) {
                      uVar57 = uVar52;
                    }
                    if (0x555555555555554 < (ulong)(lVar46 * -0x5555555555555555)) {
                      uVar57 = 0xaaaaaaaaaaaaaaa;
                    }
                    if (0xaaaaaaaaaaaaaaa < uVar57) goto LAB_007bc5b0;
                    /* try { // try from 007bb5e4 to 007bb5e7 has its CatchHandler @ 007bc618 */
                    __dest = (ulong *)FUN_00860984(uVar57 * 0x18);
                    puVar34 = (ulong *)((long)__dest + sVar32);
                    *puVar34 = uVar71;
                    puVar34[1] = uVar41;
                    puVar36 = puVar34 + 3;
                    puVar34[2] = uVar58;
                    memcpy(__dest,puVar38,sVar32);
                    local_1a0 = __dest;
                    local_190 = __dest + uVar57 * 3;
                    if (puVar38 != (ulong *)0x0) {
                      local_198 = puVar36;
                      free(puVar38);
                    }
                    local_198 = puVar36;
                    if ((local_230 & 1) != 0) goto LAB_007bb64c;
LAB_007bb54c:
                    if (((ulong)local_150 & 1) == 0) goto LAB_007bb554;
LAB_007bb664:
                    free(local_140);
                    if ((local_200 & 1) != 0) goto LAB_007bb67c;
LAB_007bb55c:
                    if ((local_1d0 & 1) == 0) goto LAB_007bb564;
LAB_007bb694:
                    /* try { // try from 007bb698 to 007bb69f has its CatchHandler @ 007bc610 */
                    FUN_0024a7cc(&local_150,local_1c0,pbStack_1c8);
                  }
                  local_138 = CONCAT62(local_138._2_6_,0x100);
                  if (local_180 < local_178) {
LAB_007bb8a4:
                    local_180[2] = (ulong)local_140;
                    local_180[1] = (ulong)pbStack_148;
                    *local_180 = (ulong)local_150;
                    pbStack_148 = (byte *)0x0;
                    local_140 = (undefined7 *)0x0;
                    local_150 = (byte *)0x0;
                    *(undefined2 *)(local_180 + 3) = (undefined2)local_138;
                    local_180 = local_180 + 4;
                  }
                  else {
                    /* try { // try from 007bb6b8 to 007bb6c3 has its CatchHandler @ 007bc60c */
                    local_180 = (ulong *)FUN_0067c804(&local_188,&local_150);
LAB_007bb8e0:
                    if (((ulong)local_150 & 1) != 0) {
                      free(local_140);
                    }
                  }
                  if ((local_1d0 & 1) != 0) {
                    free(local_1c0);
                  }
                  local_32c = local_32c + 1;
                  goto LAB_007ba848;
                }
LAB_007bc4f4:
                if (*(long *)(lVar23 + 0x28) != local_98) goto LAB_007bca2c;
                    /* try { // try from 007bc508 to 007bc50f has its CatchHandler @ 007bc7f0 */
                FUN_001f3b50(&local_200);
              }
              if (*(long *)(lVar23 + 0x28) != local_98) goto LAB_007bca2c;
                    /* try { // try from 007bc524 to 007bc52b has its CatchHandler @ 007bc7ec */
              FUN_001f3b50(&local_218);
LAB_007bc52c:
              if (*(long *)(lVar23 + 0x28) != local_98) goto LAB_007bca2c;
                    /* try { // try from 007bc540 to 007bc55f has its CatchHandler @ 007bc978 */
              FUN_00266a44();
LAB_007bc544:
              if (*(long *)(lVar23 + 0x28) != local_98) goto LAB_007bca2c;
              FUN_002ede20(&local_1a0);
LAB_007bc560:
              if (*(long *)(lVar23 + 0x28) != local_98) goto LAB_007bca2c;
                    /* try { // try from 007bc574 to 007bc593 has its CatchHandler @ 007bc924 */
              FUN_00266a44();
            }
            if (*(long *)(lVar23 + 0x28) != local_98) goto LAB_007bca2c;
            FUN_002ede20(&local_1b8);
            goto LAB_007bc594;
          }
          lVar46 = *(long *)(plVar31[10] + 0x18);
          if (uVar41 < (ulong)(*(long *)(plVar31[10] + 0x20) - lVar46 >> 1)) {
            uVar68 = *(ushort *)(lVar46 + uVar41 * 2);
            uVar73 = uVar68 >> 8;
            uVar68 = uVar68 & 0xff;
          }
          else {
            uVar68 = 0;
            uVar73 = 0;
          }
                    /* try { // try from 007bae48 to 007bae53 has its CatchHandler @ 007bc9b0 */
          FUN_007d2844(&local_150,plVar31);
          local_138 = CONCAT62(local_138._2_6_,uVar68 | uVar73 << 8);
          if (local_178 <= local_180) {
                    /* try { // try from 007bae6c to 007bae77 has its CatchHandler @ 007bc998 */
            local_180 = (ulong *)FUN_0067c804(&local_188,&local_150);
            goto LAB_007bafbc;
          }
LAB_007ba81c:
          local_180[2] = (ulong)local_140;
          local_180[1] = (ulong)pbStack_148;
          *local_180 = (ulong)local_150;
          pbStack_148 = (byte *)0x0;
          local_140 = (undefined7 *)0x0;
          local_150 = (byte *)0x0;
          *(undefined2 *)(local_180 + 3) = (undefined2)local_138;
          local_180 = local_180 + 4;
        }
LAB_007ba848:
        uVar61 = uVar61 + 1;
      } while (uVar61 != uVar76);
      if ((local_32c == 0) ||
         (((local_32c < 8 && (uVar2 = *(int *)((long)plVar31 + 0x18c) + local_32c, uVar2 < 0x91)) &&
          ((int)plVar31[0x31] + uVar2 < 0xaf)))) goto LAB_007bb99c;
      bVar26 = true;
      iVar39 = *(int *)(param_4 + 0x1c) + 1;
    }
    local_110[0] = 0;
    local_f8 = '\0';
    local_240 = 0;
    uStack_278 = 0;
    local_280 = 0;
    local_268 = (void *)0x0;
    local_270 = (void *)0x0;
    uStack_258 = 0;
    local_260 = (void *)0x0;
    local_248 = (byte *)0x0;
    local_250 = (byte *)0x0;
                    /* try { // try from 007bb9c0 to 007bb9d3 has its CatchHandler @ 007bc8a4 */
    FUN_0060c020(&local_1d0,*plVar31,uVar77,&local_188,local_110,iVar39,&local_280);
    pbVar1 = local_250;
    if (local_250 != (byte *)0x0) {
      if (local_250 != local_248) {
        pbVar75 = local_248;
        do {
          pbVar74 = pbVar75 + -0x18;
          if ((*pbVar74 & 1) != 0) {
            free(*(void **)(pbVar75 + -8));
          }
          pbVar75 = pbVar74;
        } while (pbVar74 != pbVar1);
      }
      local_248 = pbVar1;
      free(local_250);
    }
    if (local_268 != (void *)0x0) {
      local_260 = local_268;
      free(local_268);
    }
    if ((local_280 & 1) != 0) {
      free(local_270);
    }
    if ((local_f8 == '\x01') && ((local_110[0] & 1) != 0)) {
      free(local_100);
    }
    puVar36 = local_198;
    puVar38 = local_1a0;
    if (bVar26) {
      uVar61 = (ulong)local_150 >> 0x18;
      local_150 = (byte *)CONCAT53((uint5)uVar61 & 0xffffffff00,0x6f6404);
                    /* try { // try from 007bbdc0 to 007bbdcb has its CatchHandler @ 007bc760 */
      FUN_005dafcc(param_4,&local_150);
      if (((ulong)local_150 & 1) != 0) {
        free(local_140);
      }
      uVar84 = *(undefined8 *)(param_4 + 0x18);
      auVar83 = *(undefined1 (*) [16])(param_4 + 0x28);
      if (*(long *)(param_4 + 0x30) != 0) {
        FUN_0085c940(1,*(long *)(param_4 + 0x30) + 8);
      }
      puVar36 = local_198;
      local_150 = (byte *)0x0;
      pbStack_148 = (byte *)0x0;
      local_140 = (undefined7 *)0x0;
      iVar39 = (int)((ulong)uVar84 >> 0x20) + 1;
      local_130 = 0;
      local_128 = auVar83._0_8_;
      local_138 = CONCAT17((char)((uint)iVar39 >> 0x18),
                           CONCAT16((char)((uint)iVar39 >> 0x10),
                                    CONCAT15((char)((uint)iVar39 >> 8),
                                             CONCAT14((char)iVar39,(int)uVar84))));
      plStack_120 = auVar83._8_8_;
      for (puVar38 = local_1a0; puVar38 != puVar36; puVar38 = puVar38 + 3) {
                    /* try { // try from 007bbe34 to 007bbe3f has its CatchHandler @ 007bc9c0 */
        FUN_005dafcc(&local_150,puVar38);
      }
      if (uVar47 < (ulong)((plVar31[0x27] - plVar31[0x26] >> 4) * -0x3333333333333333)) {
        lVar46 = plVar31[0x26] + uVar47 * 0x50;
        bVar29 = *(byte *)(lVar46 + 0x20);
        uVar61 = (ulong)(bVar29 >> 1);
        if ((bVar29 & 1) != 0) {
          uVar61 = *(ulong *)(lVar46 + 0x28);
        }
        if (uVar61 == 0) goto LAB_007bc064;
        if ((bVar29 & 1) == 0) {
          local_290 = *(void **)(lVar46 + 0x30);
          uStack_298 = *(undefined8 *)(lVar46 + 0x28);
          local_2a0 = *(ulong *)(lVar46 + 0x20);
        }
        else {
                    /* try { // try from 007bc494 to 007bc49b has its CatchHandler @ 007bc5e4 */
          FUN_0024a7cc(&local_2a0,*(undefined8 *)(lVar46 + 0x30));
        }
      }
      else {
LAB_007bc064:
        uVar61 = local_2a0 >> 0x10;
        local_2a0 = CONCAT62((uint6)uVar61 & 0xffffffffff00,0x5f02);
      }
                    /* try { // try from 007bc070 to 007bc083 has its CatchHandler @ 007bc6f4 */
      puVar38 = (ulong *)FUN_0081c200(&local_2a0,&DAT_00151c98,3);
      local_220 = (undefined2 *)puVar38[2];
      uStack_228 = puVar38[1];
      local_230 = *puVar38;
      puVar38[1] = 0;
      puVar38[2] = 0;
      *puVar38 = 0;
      if ((local_1d0 & 1) == 0) {
        pbStack_1c8 = (byte *)(ulong)(local_1d0 >> 1);
        puVar48 = &uStack_1cf;
      }
      else {
        puVar48 = local_1c0;
      }
                    /* try { // try from 007bc0b8 to 007bc0bf has its CatchHandler @ 007bc688 */
      puVar38 = (ulong *)FUN_0081c200(&local_230,puVar48,pbStack_1c8);
      local_1f0 = (undefined2 *)puVar38[2];
      pbStack_1f8 = (byte *)puVar38[1];
      local_200 = *puVar38;
      puVar38[1] = 0;
      puVar38[2] = 0;
      *puVar38 = 0;
                    /* try { // try from 007bc0d8 to 007bc0e3 has its CatchHandler @ 007bc648 */
      FUN_005dafcc(&local_150,&local_200);
      if ((local_200 & 1) != 0) {
        free(local_1f0);
      }
      if ((local_230 & 1) != 0) {
        free(local_220);
      }
      pbVar1 = local_1b8;
      pbVar75 = local_1b0;
      if ((local_2a0 & 1) != 0) {
        free(local_290);
        pbVar1 = local_1b8;
        pbVar75 = local_1b0;
      }
      for (; pbVar74 = local_1b0, pbVar1 != local_1b0; pbVar1 = pbVar1 + 0x18) {
                    /* try { // try from 007bc118 to 007bc123 has its CatchHandler @ 007bc9b8 */
        local_1b0 = pbVar75;
        FUN_005dafcc(&local_150,pbVar1);
        pbVar75 = local_1b0;
        local_1b0 = pbVar74;
      }
                    /* try { // try from 007bc130 to 007bc13b has its CatchHandler @ 007bc644 */
      local_1b0 = pbVar75;
      FUN_00662260(param_4,&local_150);
      local_200 = CONCAT35(local_200._5_3_,0x646e6506);
                    /* try { // try from 007bc150 to 007bc15b has its CatchHandler @ 007bc628 */
      FUN_005dafcc(param_4,&local_200);
      if ((local_200 & 1) != 0) {
        free(local_1f0);
      }
      plVar28 = plStack_120;
      if ((plStack_120 != (long *)0x0) &&
         (lVar46 = FUN_0085c9a0(0xffffffffffffffff,plStack_120 + 1), lVar46 == 0)) {
        (**(code **)(*plVar28 + 0x10))(plVar28);
        FUN_0081a3bc(plVar28);
      }
      pbVar1 = local_150;
      if (local_150 != (byte *)0x0) {
        if (local_150 != pbStack_148) {
          pbVar75 = pbStack_148;
          do {
            pbVar74 = pbVar75 + -0x18;
            if ((*pbVar74 & 1) != 0) {
              free(*(void **)(pbVar75 + -8));
            }
            pbVar75 = pbVar74;
          } while (pbVar74 != pbVar1);
        }
        pbStack_148 = pbVar1;
        free(local_150);
      }
    }
    else {
      for (; puVar38 != puVar36; puVar38 = puVar38 + 3) {
                    /* try { // try from 007bbebc to 007bbec7 has its CatchHandler @ 007bc9d4 */
        FUN_005dafcc(param_4,puVar38);
      }
      *(uint *)((long)plVar31 + 0x18c) = *(int *)((long)plVar31 + 0x18c) + local_32c;
      if (uVar47 < (ulong)((plVar31[0x27] - plVar31[0x26] >> 4) * -0x3333333333333333)) {
        lVar46 = plVar31[0x26] + uVar47 * 0x50;
        bVar29 = *(byte *)(lVar46 + 0x20);
        uVar61 = (ulong)(bVar29 >> 1);
        if ((bVar29 & 1) != 0) {
          uVar61 = *(ulong *)(lVar46 + 0x28);
        }
        if (uVar61 == 0) goto LAB_007bbf94;
        if ((bVar29 & 1) == 0) {
          local_220 = *(undefined2 **)(lVar46 + 0x30);
          uStack_228 = *(ulong *)(lVar46 + 0x28);
          local_230 = *(ulong *)(lVar46 + 0x20);
        }
        else {
                    /* try { // try from 007bc484 to 007bc48b has its CatchHandler @ 007bc5e8 */
          FUN_0024a7cc(&local_230,*(undefined8 *)(lVar46 + 0x30));
        }
      }
      else {
LAB_007bbf94:
        uVar61 = local_230 >> 0x10;
        local_230 = CONCAT62((uint6)uVar61 & 0xffffffffff00,0x5f02);
      }
                    /* try { // try from 007bbfa0 to 007bbfb3 has its CatchHandler @ 007bc744 */
      puVar38 = (ulong *)FUN_0081c200(&local_230,&DAT_00151c98,3);
      local_1f0 = (undefined2 *)puVar38[2];
      pbStack_1f8 = (byte *)puVar38[1];
      local_200 = *puVar38;
      puVar38[1] = 0;
      puVar38[2] = 0;
      *puVar38 = 0;
      if ((local_1d0 & 1) == 0) {
        pbStack_1c8 = (byte *)(ulong)(local_1d0 >> 1);
        puVar48 = &uStack_1cf;
      }
      else {
        puVar48 = local_1c0;
      }
                    /* try { // try from 007bbfe8 to 007bbfef has its CatchHandler @ 007bc718 */
      puVar37 = (undefined8 *)FUN_0081c200(&local_200,puVar48,pbStack_1c8);
      local_140 = (undefined7 *)puVar37[2];
      pbStack_148 = (byte *)puVar37[1];
      local_150 = (byte *)*puVar37;
      puVar37[1] = 0;
      puVar37[2] = 0;
      *puVar37 = 0;
                    /* try { // try from 007bc008 to 007bc013 has its CatchHandler @ 007bc6b4 */
      FUN_005dafcc(param_4,&local_150);
      if (((ulong)local_150 & 1) != 0) {
        free(local_140);
      }
      if ((local_200 & 1) != 0) {
        free(local_1f0);
      }
      pbVar1 = local_1b8;
      pbVar75 = local_1b0;
      if ((local_230 & 1) != 0) {
        free(local_220);
        pbVar1 = local_1b8;
        pbVar75 = local_1b0;
      }
      while( true ) {
        pbVar74 = local_1b0;
        bVar26 = pbVar1 == local_1b0;
        local_1b0 = pbVar75;
        if (bVar26) break;
                    /* try { // try from 007bc048 to 007bc053 has its CatchHandler @ 007bc9bc */
        FUN_005dafcc(param_4,pbVar1);
        pbVar1 = pbVar1 + 0x18;
        pbVar75 = local_1b0;
        local_1b0 = pbVar74;
      }
    }
    *param_3 = uVar76 + *param_3 + 1;
    if (((*(byte *)(*(long *)(param_4 + 0x28) + 0x10) & 1) == 0) &&
       ((*(byte *)(*plVar31 + 200) & 1) == 0)) {
      bVar29 = *(byte *)(*plVar31 + 0xd8) ^ 1;
    }
    else {
      bVar29 = 0;
    }
    if ((local_1d0 & 1) != 0) {
      free(local_1c0);
    }
LAB_007bc348:
    pbVar1 = local_1b8;
    if (local_1b8 != (byte *)0x0) {
      if (local_1b8 != local_1b0) {
        pbVar75 = local_1b0;
        do {
          pbVar74 = pbVar75 + -0x18;
          if ((*pbVar74 & 1) != 0) {
            free(*(void **)(pbVar75 + -8));
          }
          pbVar75 = pbVar74;
        } while (pbVar74 != pbVar1);
      }
      local_1b0 = pbVar1;
      free(local_1b8);
    }
    puVar38 = local_1a0;
    if (local_1a0 != (ulong *)0x0) {
      if (local_1a0 != local_198) {
        puVar36 = local_198;
        do {
          puVar34 = puVar36 + -3;
          if ((*puVar34 & 1) != 0) {
            free((void *)puVar36[-1]);
          }
          puVar36 = puVar34;
        } while (puVar34 != puVar38);
      }
      local_198 = puVar38;
      free(local_1a0);
    }
    puVar38 = local_188;
    if (local_188 != (ulong *)0x0) {
      if (local_188 != local_180) {
        puVar36 = local_180;
        do {
          puVar34 = puVar36 + -4;
          if ((*puVar34 & 1) != 0) {
            free((void *)puVar36[-2]);
          }
          puVar36 = puVar34;
        } while (puVar34 != puVar38);
      }
      local_180 = puVar38;
      free(local_188);
    }
  }
  else {
    if (((-1 < sVar11) &&
        (lVar46 = *(long *)(plVar31[2] + 0x80),
        uVar61 < (ulong)((*(long *)(plVar31[2] + 0x88) - lVar46 >> 4) * -0x71c71c71c71c71c7))) &&
       (piVar51 = (int *)(lVar46 + (ulong)(uint)(int)sVar11 * 0x90), *piVar51 == 6)) {
      lVar46 = *plVar31;
      uVar61 = (ulong)(uint)piVar51[0xe];
      uVar77 = uVar61;
      if ((*(byte *)(lVar46 + 0xca) & 1) != 0) goto LAB_007ba690;
      uStack_9e = 0;
      uVar59 = 0;
      uVar56 = 0x29;
      uVar60 = 0x9062afa7;
      uVar62 = 0x64d89a5d;
      iVar53 = 10;
      uVar69 = 0x61707865;
      uVar64 = 0x3320646e;
      uVar45 = 0x79622d32;
      uVar43 = 0x6b206574;
      uVar40 = uVar20;
      uVar67 = uVar21;
      uVar66 = uVar22;
      uVar30 = uVar17;
      uVar65 = uVar19;
      uVar44 = uVar12;
      uVar63 = uVar2;
      uVar42 = uVar18;
      do {
        uVar59 = uVar59 ^ uVar69 + uVar30;
        uVar62 = uVar62 ^ uVar64 + uVar42;
        uVar60 = uVar60 ^ uVar45 + uVar65;
        uVar13 = uVar59 >> 0x10 | uVar59 << 0x10;
        uVar56 = uVar56 ^ uVar43 + uVar44;
        uVar14 = uVar62 >> 0x10 | uVar62 << 0x10;
        uVar15 = uVar60 >> 0x10 | uVar60 << 0x10;
        uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
        uVar63 = uVar13 + uVar63;
        iVar53 = iVar53 + -1;
        uVar40 = uVar14 + uVar40;
        uVar67 = uVar15 + uVar67;
        uVar59 = uVar63 ^ uVar30;
        uVar62 = uVar40 ^ uVar42;
        uVar66 = uVar56 + uVar66;
        uVar60 = uVar67 ^ uVar65;
        uVar16 = uVar59 >> 0x14 | uVar59 << 0xc;
        uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
        uVar59 = uVar66 ^ uVar44;
        uVar60 = uVar60 >> 0x14 | uVar60 << 0xc;
        uVar59 = uVar59 >> 0x14 | uVar59 << 0xc;
        uVar69 = uVar16 + uVar69 + uVar30;
        uVar64 = uVar62 + uVar64 + uVar42;
        uVar45 = uVar60 + uVar45 + uVar65;
        uVar43 = uVar59 + uVar43 + uVar44;
        uVar13 = uVar69 ^ uVar13;
        uVar14 = uVar64 ^ uVar14;
        uVar15 = uVar45 ^ uVar15;
        uVar42 = uVar13 >> 0x18 | uVar13 << 8;
        uVar56 = uVar43 ^ uVar56;
        uVar65 = uVar14 >> 0x18 | uVar14 << 8;
        uVar44 = uVar15 >> 0x18 | uVar15 << 8;
        uVar56 = uVar56 >> 0x18 | uVar56 << 8;
        uVar63 = uVar42 + uVar63;
        uVar40 = uVar65 + uVar40;
        uVar67 = uVar44 + uVar67;
        uVar16 = uVar63 ^ uVar16;
        uVar62 = uVar40 ^ uVar62;
        uVar66 = uVar56 + uVar66;
        uVar60 = uVar67 ^ uVar60;
        uVar62 = uVar62 >> 0x19 | uVar62 << 7;
        uVar59 = uVar66 ^ uVar59;
        uVar60 = uVar60 >> 0x19 | uVar60 << 7;
        uVar30 = uVar16 >> 0x19 | uVar16 << 7;
        uVar59 = uVar59 >> 0x19 | uVar59 << 7;
        uVar69 = uVar62 + uVar69;
        uVar64 = uVar60 + uVar64;
        uVar45 = uVar59 + uVar45;
        uVar43 = uVar43 + uVar30;
        uVar56 = uVar56 ^ uVar69;
        uVar42 = uVar64 ^ uVar42;
        uVar65 = uVar45 ^ uVar65;
        uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
        uVar44 = uVar43 ^ uVar44;
        uVar13 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar42 = uVar65 >> 0x10 | uVar65 << 0x10;
        uVar65 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar67 = uVar56 + uVar67;
        uVar66 = uVar13 + uVar66;
        uVar63 = uVar42 + uVar63;
        uVar62 = uVar67 ^ uVar62;
        uVar40 = uVar65 + uVar40;
        uVar60 = uVar66 ^ uVar60;
        uVar59 = uVar63 ^ uVar59;
        uVar44 = uVar62 >> 0x14 | uVar62 << 0xc;
        uVar30 = uVar40 ^ uVar30;
        uVar14 = uVar60 >> 0x14 | uVar60 << 0xc;
        uVar15 = uVar59 >> 0x14 | uVar59 << 0xc;
        uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
        uVar69 = uVar44 + uVar69;
        uVar64 = uVar14 + uVar64;
        uVar45 = uVar15 + uVar45;
        uVar43 = uVar30 + uVar43;
        uVar56 = uVar69 ^ uVar56;
        uVar13 = uVar64 ^ uVar13;
        uVar42 = uVar45 ^ uVar42;
        uVar56 = uVar56 >> 0x18 | uVar56 << 8;
        uVar65 = uVar43 ^ uVar65;
        uVar59 = uVar13 >> 0x18 | uVar13 << 8;
        uVar62 = uVar42 >> 0x18 | uVar42 << 8;
        uVar60 = uVar65 >> 0x18 | uVar65 << 8;
        uVar67 = uVar56 + uVar67;
        uVar66 = uVar59 + uVar66;
        uVar63 = uVar62 + uVar63;
        uVar44 = uVar67 ^ uVar44;
        uVar40 = uVar60 + uVar40;
        uVar14 = uVar66 ^ uVar14;
        uVar15 = uVar63 ^ uVar15;
        uVar42 = uVar44 >> 0x19 | uVar44 << 7;
        uVar30 = uVar40 ^ uVar30;
        uVar65 = uVar14 >> 0x19 | uVar14 << 7;
        uVar44 = uVar15 >> 0x19 | uVar15 << 7;
        uVar30 = uVar30 >> 0x19 | uVar30 << 7;
      } while (iVar53 != 0);
      iVar53 = uVar64 + 0x3320646e;
      iVar54 = uVar42 + 0x4bee3988;
      iVar3 = uVar65 + 0x1238e50e;
      iVar4 = uVar40 + 0x7b03ee4a;
      iVar5 = uVar66 + 0xf4dac623;
      iVar6 = uVar44 + 0x93ad20e9;
      iVar7 = uVar43 + 0x6b206574;
      bStack_a0 = (byte)(uVar13 >> 0x18) ^ 0x75;
      bStack_a1 = (byte)((uint)iVar5 >> 0x18) ^ 0xca;
      auVar83._0_8_ =
           CONCAT17((char)((uint)iVar54 >> 0x18),
                    CONCAT16((char)((uint)iVar54 >> 0x10),
                             CONCAT15((char)((uint)iVar54 >> 8),
                                      CONCAT14((char)iVar54,uVar30 + 0xbbe22926)))) ^
           0x585963f3fbab3c4f;
      auVar83[8] = (byte)iVar3 ^ 0x56;
      auVar83[9] = (byte)((uint)iVar3 >> 8) ^ 0x22;
      auVar83[10] = (byte)((uint)iVar3 >> 0x10) ^ 0x8e;
      auVar83[0xb] = (byte)((uint)iVar3 >> 0x18) ^ 0x7f;
      auVar83[0xc] = (byte)iVar6 ^ 0xe1;
      auVar83[0xd] = (byte)((uint)iVar6 >> 8) ^ 0x7e;
      auVar83[0xe] = (byte)((uint)iVar6 >> 0x10) ^ 199;
      auVar83[0xf] = (byte)((uint)iVar6 >> 0x18) ^ 0x7d;
      bStack_9f = (byte)uVar13 ^ 0xfb;
      local_b0 = CONCAT17((char)((uint)iVar4 >> 0x18),
                          CONCAT16((char)((uint)iVar4 >> 0x10),
                                   CONCAT15((char)((uint)iVar4 >> 8),
                                            CONCAT14((char)iVar4,uVar63 + 0xc25665ba)))) ^
                 0xefd3d2b024dc1dc3;
      uStack_a8 = CONCAT16((char)((uint)iVar5 >> 0x10),
                           CONCAT15((char)((uint)iVar5 >> 8),
                                    CONCAT14((char)iVar5,uVar67 + 0x754a8186))) ^ 0x3d0017a0884520;
      uStack_c8 = CONCAT17((char)((uint)iVar7 >> 0x18),
                           CONCAT16((char)((uint)iVar7 >> 0x10),
                                    CONCAT15((char)((uint)iVar7 >> 8),
                                             CONCAT14((char)iVar7,uVar45 + 0x79622d32)))) ^
                  0x3c83d7fea97b2633;
      local_d0 = CONCAT17((char)((uint)iVar53 >> 0x18),
                          CONCAT16((char)((uint)iVar53 >> 0x10),
                                   CONCAT15((char)((uint)iVar53 >> 8),
                                            CONCAT14((char)iVar53,uVar69 + 0x61707865)))) ^
                 0xf91ab22373b011af;
      uStack_b8 = auVar83._8_8_;
      uStack_c0 = auVar83._0_8_;
      sVar32 = strlen((char *)&local_d0);
      if (0xfffffffffffffff7 < sVar32) {
LAB_007bc594:
        if (*(long *)(lVar23 + 0x28) == local_98) {
          FUN_001f3b50(&local_170);
LAB_007bc5b0:
          if (*(long *)(lVar23 + 0x28) == local_98) {
                    /* try { // try from 007bc5c4 to 007bc5e3 has its CatchHandler @ 007bc860 */
            FUN_00266a44();
LAB_007bc5c8:
            if (*(long *)(lVar23 + 0x28) == local_98) {
              uVar84 = FUN_002ede20(&local_1a0);
                    /* catch() { ... } // from try @ 007bc494 with catch @ 007bc5e4 */
                    /* catch() { ... } // from try @ 007bbe34 with catch @ 007bc9c0 */
              FUN_006624fc(&local_150);
              if ((local_1d0 & 1) != 0) {
                free(local_1c0);
              }
              FUN_002aa7cc(&local_1b8);
              FUN_002aa7cc(&local_1a0);
              FUN_0075e038(&local_188);
              if (*(long *)(uVar61 + 0x28) == local_98) {
                FUN_0085cbfc(uVar84);
              }
            }
          }
        }
        goto LAB_007bca2c;
      }
      if (sVar32 < 0x17) {
        pvVar33 = (void *)((ulong)&local_170 | 1);
        local_170 = CONCAT71(local_170._1_7_,(char)((int)sVar32 << 1));
        if (sVar32 != 0) goto LAB_007bc21c;
      }
      else {
        uVar61 = 0x19;
        if ((sVar32 | 7) != 0x17) {
          uVar61 = (sVar32 | 7) + 1;
        }
        pvVar33 = (void *)FUN_00860984(uVar61);
        local_170 = uVar61 | 1;
        local_168 = sVar32;
        local_160 = pvVar33;
LAB_007bc21c:
        memcpy(pvVar33,&local_d0,sVar32);
      }
      *(undefined1 *)((long)pvVar33 + sVar32) = 0;
                    /* try { // try from 007bc23c to 007bc24b has its CatchHandler @ 007bc784 */
      FUN_005231d8(lVar46,1,&local_170,(int)plVar31[4],*puVar78);
      if ((local_170 & 1) != 0) {
        free(local_160);
      }
      *(undefined1 *)(*plVar31 + 0xca) = 1;
      goto LAB_007ba690;
    }
LAB_007bb940:
    bVar29 = 0;
  }
  if (*(long *)(lVar23 + 0x28) == local_98) {
    return bVar29 & 1;
  }
LAB_007bca2c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


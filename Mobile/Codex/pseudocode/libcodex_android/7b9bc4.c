// function: FUN_007b9bc4
// address: 0x7b9bc4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_007b9bc4(undefined8 *param_1,int param_2,long *param_3,long param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined7 *puVar7;
  undefined2 *puVar8;
  undefined8 uVar9;
  short sVar10;
  uint uVar11;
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
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  bool bVar24;
  undefined3 uVar25;
  long *plVar26;
  byte bVar27;
  uint uVar28;
  long lVar29;
  undefined8 *extraout_x0;
  long *plVar30;
  ulong *puVar31;
  undefined7 *puVar32;
  ulong *puVar33;
  ulong *__dest;
  byte *__dest_00;
  ulong *puVar34;
  int iVar35;
  uint uVar36;
  ulong uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  ulong uVar42;
  ulong uVar43;
  long lVar44;
  undefined7 *puVar45;
  undefined2 *puVar46;
  undefined7 *puVar47;
  int *piVar48;
  ulong uVar49;
  int iVar50;
  int iVar51;
  undefined2 *puVar52;
  uint uVar53;
  ulong uVar54;
  ulong uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  undefined8 *puVar65;
  ushort uVar66;
  uint uVar67;
  void *pvVar68;
  ulong uVar69;
  ulong uVar70;
  undefined8 uVar71;
  ushort uVar72;
  ulong uVar73;
  byte *pbVar74;
  byte *pbVar75;
  size_t sVar76;
  ulong uVar77;
  int *piVar78;
  uint *puVar79;
  undefined1 uVar80;
  undefined1 uVar81;
  undefined1 uVar82;
  undefined1 uVar83;
  undefined1 auVar84 [16];
  undefined8 uVar85;
  undefined1 auVar86 [12];
  uint uStack_37c;
  ulong uStack_2f0;
  undefined8 uStack_2e8;
  void *pvStack_2e0;
  ulong uStack_2d0;
  undefined8 uStack_2c8;
  void *pvStack_2c0;
  void *pvStack_2b8;
  void *pvStack_2b0;
  undefined8 uStack_2a8;
  byte *pbStack_2a0;
  byte *pbStack_298;
  undefined8 uStack_290;
  ulong uStack_280;
  ulong uStack_278;
  undefined2 *puStack_270;
  ulong uStack_268;
  size_t sStack_260;
  void *pvStack_258;
  ulong uStack_250;
  byte *pbStack_248;
  undefined2 *puStack_240;
  ulong uStack_238;
  size_t sStack_230;
  void *pvStack_228;
  byte bStack_220;
  undefined7 uStack_21f;
  byte *pbStack_218;
  undefined7 *puStack_210;
  byte *pbStack_208;
  byte *pbStack_200;
  byte *pbStack_1f8;
  ulong *puStack_1f0;
  ulong *puStack_1e8;
  ulong *puStack_1e0;
  ulong *puStack_1d8;
  ulong *puStack_1d0;
  ulong *puStack_1c8;
  ulong uStack_1c0;
  size_t sStack_1b8;
  void *pvStack_1b0;
  byte *pbStack_1a0;
  byte *pbStack_198;
  undefined7 *puStack_190;
  undefined8 uStack_188;
  undefined1 uStack_180;
  undefined8 uStack_178;
  long *plStack_170;
  byte abStack_160 [16];
  void *pvStack_150;
  char cStack_148;
  uint uStack_140;
  undefined1 uStack_13c;
  uint uStack_130;
  byte bStack_12c;
  byte bStack_12b;
  undefined1 uStack_12a;
  ulong uStack_120;
  ulong uStack_118;
  ulong uStack_110;
  undefined8 uStack_108;
  ulong uStack_100;
  uint7 uStack_f8;
  byte bStack_f1;
  byte bStack_f0;
  byte bStack_ef;
  undefined1 uStack_ee;
  long lStack_e8;
  
  if (((param_2 == -1) || (param_2 == *(int *)*param_1)) ||
     (uVar42 = (ulong)param_2,
     (*(ulong *)(*(long *)param_1[1] + (uVar42 >> 6) * 8) >> (uVar42 & 0x3f) & 1) == 0)) {
    iVar35 = *(int *)(*(long *)param_1[3] + (long)*(int *)param_1[2] * 4);
  }
  else {
    iVar35 = *(int *)(*(long *)param_1[3] + uVar42 * 4);
  }
  if (iVar35 < 0) {
    return param_1;
  }
  puVar65 = (undefined8 *)(*(long *)param_1[4] + (long)*(int *)param_1[5] * 0x18);
  piVar48 = (int *)puVar65[1];
  if (piVar48 < (int *)puVar65[2]) {
    piVar78 = piVar48 + 1;
    *piVar48 = iVar35;
LAB_007b9cfc:
    puVar65[1] = piVar78;
    return param_1;
  }
  pvVar68 = (void *)*puVar65;
  sVar76 = (long)piVar48 - (long)pvVar68;
  uVar42 = ((long)sVar76 >> 2) + 1;
  if (uVar42 >> 0x3e == 0) {
    uVar73 = (long)puVar65[2] - (long)pvVar68;
    uVar43 = (long)uVar73 >> 1;
    if (uVar43 <= uVar42) {
      uVar43 = uVar42;
    }
    if (0x7ffffffffffffffb < uVar73) {
      uVar43 = 0x3fffffffffffffff;
    }
    if (uVar43 >> 0x3e == 0) {
      lVar29 = FUN_00860984(uVar43 * 4);
      piVar48 = (int *)(lVar29 + sVar76);
      piVar78 = piVar48 + 1;
      *piVar48 = iVar35;
      param_1 = memcpy(piVar48 + -((long)sVar76 >> 2),pvVar68,sVar76);
      *puVar65 = piVar48 + -((long)sVar76 >> 2);
      puVar65[1] = piVar78;
      puVar65[2] = lVar29 + uVar43 * 4;
      if (pvVar68 != (void *)0x0) {
        free(pvVar68);
        param_1 = extraout_x0;
      }
      goto LAB_007b9cfc;
    }
  }
  else {
    FUN_00466110(puVar65);
  }
  FUN_00266a44();
  auVar86 = FUN_001f47d0(&DAT_008805ae);
  iVar35 = auVar86._8_4_;
  plVar30 = auVar86._0_8_;
  lVar29 = tpidr_el0;
  lStack_e8 = *(long *)(lVar29 + 0x28);
  uVar16 = 0xbbe22926;
  uVar17 = 0x4bee3988;
  uVar18 = 0x1238e50e;
  uVar11 = 0x93ad20e9;
  uVar64 = 0xc25665ba;
  uVar19 = 0x7b03ee4a;
  puVar79 = (uint *)(*(long *)plVar30[5] + *param_3 * 0x18);
  sVar10 = *(short *)((long)puVar79 + 0xe);
  uVar42 = (ulong)sVar10;
  uVar20 = 0x754a8186;
  uVar21 = 0xf4dac623;
  if (puVar79[2] == 0x13) {
    if ((sVar10 < 0) ||
       (lVar44 = *(long *)(plVar30[2] + 0x98),
       (ulong)(*(long *)(plVar30[2] + 0xa0) - lVar44 >> 2) <= uVar42)) goto LAB_007bb940;
    uVar43 = (ulong)*(uint *)(lVar44 + uVar42 * 4);
LAB_007ba690:
    lVar44 = *(long *)(plVar30[1] + 800);
    if ((ulong)((*(long *)(plVar30[1] + 0x328) - lVar44 >> 3) * -0x5075075075075075) <= uVar43)
    goto LAB_007bb940;
    uVar63 = puVar79[3];
    bVar27 = *(byte *)(lVar44 + uVar43 * 0x118 + 2);
    uVar77 = (ulong)bVar27;
    uVar69 = *(ulong *)(plVar30[0x23] + ((ulong)(long)iVar35 >> 6) * 8);
    puStack_1d8 = (ulong *)0x0;
    puStack_1d0 = (ulong *)0x0;
    puStack_1c8 = (ulong *)0x0;
    FUN_0075dc58(&puStack_1d8,uVar77);
    uVar73 = (ulong)(uVar63 >> 8) & 0xff;
    puStack_1f0 = (ulong *)0x0;
    puStack_1e8 = (ulong *)0x0;
    puStack_1e0 = (ulong *)0x0;
    pbStack_208 = (byte *)0x0;
    pbStack_200 = (byte *)0x0;
    pbStack_1f8 = (byte *)0x0;
    if (bVar27 == 0) {
      uStack_37c = 0;
LAB_007bb99c:
      iVar35 = *(int *)(param_4 + 0x1c);
      bVar24 = false;
    }
    else {
      puVar52 = (undefined2 *)((ulong)&uStack_250 | 1);
      uVar42 = 0;
      uStack_37c = 0;
      uVar69 = uVar69 & 1L << ((long)iVar35 & 0x3fU);
      puVar45 = (undefined7 *)((ulong)&bStack_220 | 1);
      puVar46 = (undefined2 *)((ulong)&uStack_280 | 1);
      puVar47 = (undefined7 *)((ulong)&pbStack_1a0 | 1);
      do {
        lVar44 = *(long *)plVar30[5] + *param_3 * 0x18 + uVar42 * 0x18;
        if (*(int *)(lVar44 + 0x20) != 0x46) {
LAB_007bb97c:
          uVar64 = 0;
          goto LAB_007bc348;
        }
        uVar63 = *(uint *)(lVar44 + 0x24);
        uVar62 = uVar63 >> 8 & 0xff;
        uVar37 = (ulong)(uVar63 >> 0x10) & 0xff;
        if (uVar62 == 1) {
          if (((ulong)((plVar30[0x27] - plVar30[0x26] >> 4) * -0x3333333333333333) <= uVar37) ||
             (lVar44 = plVar30[0x26] + uVar37 * 0x50, *(char *)(lVar44 + 3) != '\x01'))
          goto LAB_007bb97c;
          if ((*(byte *)(lVar44 + 8) & 1) == 0) {
            puStack_190 = *(undefined7 **)(lVar44 + 0x18);
            pbStack_198 = *(byte **)(lVar44 + 0x10);
            pbStack_1a0 = *(byte **)(lVar44 + 8);
          }
          else {
            FUN_0024a7cc(&pbStack_1a0,*(undefined8 *)(lVar44 + 0x18),*(undefined8 *)(lVar44 + 0x10))
            ;
          }
          uStack_188 = CONCAT62(uStack_188._2_6_,0x101);
          if (puStack_1d0 < puStack_1c8) goto LAB_007ba81c;
          puStack_1d0 = (ulong *)FUN_0067c804(&puStack_1d8,&pbStack_1a0);
LAB_007bafbc:
          if (((ulong)pbStack_1a0 & 1) != 0) {
            free(puStack_190);
          }
        }
        else {
          if (uVar62 != 2) {
            if ((ulong)((plVar30[0x27] - plVar30[0x26] >> 4) * -0x3333333333333333) <= uVar37)
            goto LAB_007bb97c;
            lVar44 = plVar30[0x26] + uVar37 * 0x50;
            if (*(char *)(lVar44 + 3) == '\x01') {
              uVar63 = *(uint *)(lVar44 + 0x3c);
              if (*(char *)(lVar44 + 1) == '\x01') {
                if (uVar63 != 0) goto LAB_007ba960;
                bVar27 = uVar69 != 0 | *(byte *)(lVar44 + 0x48);
              }
              else {
                bVar27 = 1;
                if (((uVar63 < 2) && (uVar69 == 0)) && ((*(byte *)(lVar44 + 0x48) & 1) == 0)) {
                  if (uVar63 == 1) {
                    if (*(int *)(lVar44 + 0x40) != iVar35) goto LAB_007ba960;
                    bVar27 = *puVar79 <= *(uint *)(lVar44 + 0x44);
                  }
                  else {
                    bVar27 = 0;
                  }
                }
              }
            }
            else {
LAB_007ba960:
              bVar27 = 1;
            }
            uStack_12a = 0;
            uVar56 = 0;
            uVar53 = 0x13;
            uVar57 = 0x91e97643;
            uVar58 = 0x73291d47;
            iVar50 = 10;
            uVar67 = 0x61707865;
            uVar60 = 0x3320646e;
            uVar41 = 0x79622d32;
            uVar39 = 0x6b206574;
            uVar63 = uVar20;
            uVar36 = uVar19;
            uVar40 = uVar11;
            uVar62 = uVar21;
            uVar28 = uVar16;
            uVar59 = uVar64;
            uVar61 = uVar17;
            uVar38 = uVar18;
            do {
              uVar56 = uVar56 ^ uVar67 + uVar28;
              uVar58 = uVar58 ^ uVar60 + uVar61;
              uVar57 = uVar57 ^ uVar41 + uVar38;
              uVar12 = uVar56 >> 0x10 | uVar56 << 0x10;
              uVar53 = uVar53 ^ uVar39 + uVar40;
              uVar13 = uVar58 >> 0x10 | uVar58 << 0x10;
              uVar14 = uVar57 >> 0x10 | uVar57 << 0x10;
              uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
              uVar59 = uVar12 + uVar59;
              iVar50 = iVar50 + -1;
              uVar36 = uVar13 + uVar36;
              uVar63 = uVar14 + uVar63;
              uVar56 = uVar59 ^ uVar28;
              uVar58 = uVar36 ^ uVar61;
              uVar57 = uVar63 ^ uVar38;
              uVar62 = uVar53 + uVar62;
              uVar15 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar58 = uVar58 >> 0x14 | uVar58 << 0xc;
              uVar56 = uVar62 ^ uVar40;
              uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
              uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar67 = uVar15 + uVar67 + uVar28;
              uVar60 = uVar58 + uVar60 + uVar61;
              uVar41 = uVar57 + uVar41 + uVar38;
              uVar39 = uVar56 + uVar39 + uVar40;
              uVar12 = uVar67 ^ uVar12;
              uVar13 = uVar60 ^ uVar13;
              uVar14 = uVar41 ^ uVar14;
              uVar38 = uVar12 >> 0x18 | uVar12 << 8;
              uVar53 = uVar39 ^ uVar53;
              uVar61 = uVar13 >> 0x18 | uVar13 << 8;
              uVar40 = uVar14 >> 0x18 | uVar14 << 8;
              uVar53 = uVar53 >> 0x18 | uVar53 << 8;
              uVar59 = uVar38 + uVar59;
              uVar36 = uVar61 + uVar36;
              uVar63 = uVar40 + uVar63;
              uVar15 = uVar59 ^ uVar15;
              uVar58 = uVar36 ^ uVar58;
              uVar57 = uVar63 ^ uVar57;
              uVar62 = uVar53 + uVar62;
              uVar58 = uVar58 >> 0x19 | uVar58 << 7;
              uVar57 = uVar57 >> 0x19 | uVar57 << 7;
              uVar56 = uVar62 ^ uVar56;
              uVar28 = uVar15 >> 0x19 | uVar15 << 7;
              uVar56 = uVar56 >> 0x19 | uVar56 << 7;
              uVar67 = uVar58 + uVar67;
              uVar60 = uVar57 + uVar60;
              uVar41 = uVar56 + uVar41;
              uVar39 = uVar39 + uVar28;
              uVar53 = uVar53 ^ uVar67;
              uVar38 = uVar60 ^ uVar38;
              uVar61 = uVar41 ^ uVar61;
              uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
              uVar40 = uVar39 ^ uVar40;
              uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
              uVar61 = uVar61 >> 0x10 | uVar61 << 0x10;
              uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar63 = uVar53 + uVar63;
              uVar62 = uVar38 + uVar62;
              uVar59 = uVar61 + uVar59;
              uVar58 = uVar63 ^ uVar58;
              uVar57 = uVar62 ^ uVar57;
              uVar36 = uVar40 + uVar36;
              uVar56 = uVar59 ^ uVar56;
              uVar12 = uVar58 >> 0x14 | uVar58 << 0xc;
              uVar13 = uVar57 >> 0x14 | uVar57 << 0xc;
              uVar28 = uVar36 ^ uVar28;
              uVar14 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
              uVar67 = uVar12 + uVar67;
              uVar60 = uVar13 + uVar60;
              uVar41 = uVar14 + uVar41;
              uVar39 = uVar28 + uVar39;
              uVar53 = uVar67 ^ uVar53;
              uVar38 = uVar60 ^ uVar38;
              uVar61 = uVar41 ^ uVar61;
              uVar53 = uVar53 >> 0x18 | uVar53 << 8;
              uVar40 = uVar39 ^ uVar40;
              uVar56 = uVar38 >> 0x18 | uVar38 << 8;
              uVar58 = uVar61 >> 0x18 | uVar61 << 8;
              uVar57 = uVar40 >> 0x18 | uVar40 << 8;
              uVar63 = uVar53 + uVar63;
              uVar62 = uVar56 + uVar62;
              uVar59 = uVar58 + uVar59;
              uVar12 = uVar63 ^ uVar12;
              uVar13 = uVar62 ^ uVar13;
              uVar36 = uVar57 + uVar36;
              uVar14 = uVar59 ^ uVar14;
              uVar38 = uVar13 >> 0x19 | uVar13 << 7;
              uVar28 = uVar36 ^ uVar28;
              uVar61 = uVar12 >> 0x19 | uVar12 << 7;
              uVar40 = uVar14 >> 0x19 | uVar14 << 7;
              uVar28 = uVar28 >> 0x19 | uVar28 << 7;
            } while (iVar50 != 0);
            iVar50 = uVar67 + 0x61707865;
            uVar80 = (undefined1)iVar50;
            uVar81 = (undefined1)((uint)iVar50 >> 8);
            uVar82 = (undefined1)((uint)iVar50 >> 0x10);
            uVar83 = (undefined1)((uint)iVar50 >> 0x18);
            uVar56 = 0;
            uVar53 = 0x2a;
            auVar22[4] = uVar80;
            auVar22._0_4_ = iVar50;
            auVar22[5] = uVar81;
            auVar22[6] = uVar82;
            auVar22[7] = uVar83;
            auVar22[8] = uVar80;
            auVar22[9] = uVar81;
            auVar22[10] = uVar82;
            auVar22[0xb] = uVar83;
            auVar22[0xc] = uVar80;
            auVar22[0xd] = uVar81;
            auVar22[0xe] = uVar82;
            auVar22[0xf] = uVar83;
            auVar84 = NEON_ushl(auVar22,ZEXT816(0xffffffe8fffffff0),4);
            uVar57 = 0xd5721260;
            uVar58 = 0x500106f7;
            uVar67 = 0x61707865;
            bStack_12b = (byte)(uVar60 + 0x646e >> 8) ^ 5;
            bStack_12c = (byte)(uVar60 + 0x646e) ^ 0x24;
            uVar41 = 0x3320646e;
            iVar51 = 10;
            uVar60 = 0x79622d32;
            uVar39 = 0x6b206574;
            uStack_13c = 0;
            uStack_130 = CONCAT13(auVar84[4],CONCAT12(auVar84[0],(short)iVar50)) ^ 0x6f412592;
            uVar28 = uVar16;
            uVar59 = uVar64;
            uVar63 = uVar20;
            uVar61 = uVar18;
            uVar38 = uVar17;
            uVar62 = uVar21;
            uVar40 = uVar11;
            uVar36 = uVar19;
            do {
              uVar56 = uVar56 ^ uVar67 + uVar28;
              uVar58 = uVar58 ^ uVar41 + uVar38;
              uVar57 = uVar57 ^ uVar60 + uVar61;
              uVar12 = uVar56 >> 0x10 | uVar56 << 0x10;
              uVar53 = uVar53 ^ uVar39 + uVar40;
              uVar13 = uVar58 >> 0x10 | uVar58 << 0x10;
              uVar14 = uVar57 >> 0x10 | uVar57 << 0x10;
              uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
              uVar59 = uVar12 + uVar59;
              iVar51 = iVar51 + -1;
              uVar36 = uVar13 + uVar36;
              uVar63 = uVar14 + uVar63;
              uVar56 = uVar59 ^ uVar28;
              uVar62 = uVar53 + uVar62;
              uVar58 = uVar36 ^ uVar38;
              uVar57 = uVar63 ^ uVar61;
              uVar15 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar56 = uVar62 ^ uVar40;
              uVar58 = uVar58 >> 0x14 | uVar58 << 0xc;
              uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
              uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar67 = uVar15 + uVar67 + uVar28;
              uVar41 = uVar58 + uVar41 + uVar38;
              uVar60 = uVar57 + uVar60 + uVar61;
              uVar39 = uVar56 + uVar39 + uVar40;
              uVar12 = uVar67 ^ uVar12;
              uVar13 = uVar41 ^ uVar13;
              uVar14 = uVar60 ^ uVar14;
              uVar38 = uVar12 >> 0x18 | uVar12 << 8;
              uVar53 = uVar39 ^ uVar53;
              uVar61 = uVar13 >> 0x18 | uVar13 << 8;
              uVar40 = uVar14 >> 0x18 | uVar14 << 8;
              uVar53 = uVar53 >> 0x18 | uVar53 << 8;
              uVar59 = uVar38 + uVar59;
              uVar36 = uVar61 + uVar36;
              uVar63 = uVar40 + uVar63;
              uVar15 = uVar59 ^ uVar15;
              uVar62 = uVar53 + uVar62;
              uVar58 = uVar36 ^ uVar58;
              uVar57 = uVar63 ^ uVar57;
              uVar56 = uVar62 ^ uVar56;
              uVar58 = uVar58 >> 0x19 | uVar58 << 7;
              uVar57 = uVar57 >> 0x19 | uVar57 << 7;
              uVar56 = uVar56 >> 0x19 | uVar56 << 7;
              uVar28 = uVar15 >> 0x19 | uVar15 << 7;
              uVar67 = uVar58 + uVar67;
              uVar41 = uVar57 + uVar41;
              uVar60 = uVar56 + uVar60;
              uVar39 = uVar39 + uVar28;
              uVar53 = uVar53 ^ uVar67;
              uVar38 = uVar41 ^ uVar38;
              uVar61 = uVar60 ^ uVar61;
              uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
              uVar40 = uVar39 ^ uVar40;
              uVar12 = uVar38 >> 0x10 | uVar38 << 0x10;
              uVar38 = uVar61 >> 0x10 | uVar61 << 0x10;
              uVar61 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar63 = uVar53 + uVar63;
              uVar62 = uVar12 + uVar62;
              uVar59 = uVar38 + uVar59;
              uVar58 = uVar63 ^ uVar58;
              uVar57 = uVar62 ^ uVar57;
              uVar56 = uVar59 ^ uVar56;
              uVar36 = uVar61 + uVar36;
              uVar40 = uVar58 >> 0x14 | uVar58 << 0xc;
              uVar28 = uVar36 ^ uVar28;
              uVar13 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar14 = uVar57 >> 0x14 | uVar57 << 0xc;
              uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
              uVar67 = uVar40 + uVar67;
              uVar60 = uVar13 + uVar60;
              uVar41 = uVar14 + uVar41;
              uVar39 = uVar28 + uVar39;
              uVar53 = uVar67 ^ uVar53;
              uVar38 = uVar60 ^ uVar38;
              uVar12 = uVar41 ^ uVar12;
              uVar53 = uVar53 >> 0x18 | uVar53 << 8;
              uVar61 = uVar39 ^ uVar61;
              uVar58 = uVar38 >> 0x18 | uVar38 << 8;
              uVar56 = uVar12 >> 0x18 | uVar12 << 8;
              uVar57 = uVar61 >> 0x18 | uVar61 << 8;
              uVar63 = uVar53 + uVar63;
              uVar59 = uVar58 + uVar59;
              uVar62 = uVar56 + uVar62;
              uVar40 = uVar63 ^ uVar40;
              uVar13 = uVar59 ^ uVar13;
              uVar36 = uVar57 + uVar36;
              uVar14 = uVar62 ^ uVar14;
              uVar38 = uVar40 >> 0x19 | uVar40 << 7;
              uVar28 = uVar36 ^ uVar28;
              uVar61 = uVar14 >> 0x19 | uVar14 << 7;
              uVar40 = uVar13 >> 0x19 | uVar13 << 7;
              uVar28 = uVar28 >> 0x19 | uVar28 << 7;
            } while (iVar51 != 0);
            iVar50 = uVar67 + 0x61707865;
            uVar80 = (undefined1)iVar50;
            uVar81 = (undefined1)((uint)iVar50 >> 8);
            uVar82 = (undefined1)((uint)iVar50 >> 0x10);
            uVar83 = (undefined1)((uint)iVar50 >> 0x18);
            auVar23[4] = uVar80;
            auVar23._0_4_ = iVar50;
            auVar23[5] = uVar81;
            auVar23[6] = uVar82;
            auVar23[7] = uVar83;
            auVar23[8] = uVar80;
            auVar23[9] = uVar81;
            auVar23[10] = uVar82;
            auVar23[0xb] = uVar83;
            auVar23[0xc] = uVar80;
            auVar23[0xd] = uVar81;
            auVar23[0xe] = uVar82;
            auVar23[0xf] = uVar83;
            auVar84 = NEON_ushl(auVar23,ZEXT816(0xffffffe8fffffff0),4);
            uStack_140 = CONCAT13(auVar84[4],CONCAT12(auVar84[0],(short)iVar50)) ^ 0x51a5585b;
            if ((int)uVar37 == (int)uVar73) {
              if (((bVar27 & 1) == 0) &&
                 (lVar44 = plVar30[0x26], (*(byte *)(lVar44 + uVar37 * 0x50 + 3) & 1) != 0))
              goto LAB_007baf40;
              lVar44 = plVar30[0xb];
              sVar76 = strlen((char *)&uStack_140);
              if (0xfffffffffffffff7 < sVar76) {
LAB_007bc4d8:
                if (*(long *)(lVar29 + 0x28) == lStack_e8) {
                  FUN_001f3b50(&uStack_238);
                  goto LAB_007bc4f4;
                }
                goto LAB_007bca2c;
              }
              if (sVar76 < 0x17) {
                uStack_238 = CONCAT71(uStack_238._1_7_,(char)((int)sVar76 << 1));
                pvVar68 = (void *)((ulong)&uStack_238 | 1);
                if (sVar76 != 0) goto LAB_007bb004;
              }
              else {
                uVar37 = 0x19;
                if ((sVar76 | 7) != 0x17) {
                  uVar37 = (sVar76 | 7) + 1;
                }
                pvVar68 = (void *)FUN_00860984(uVar37);
                uStack_238 = uVar37 | 1;
                sStack_230 = sVar76;
                pvStack_228 = pvVar68;
LAB_007bb004:
                memcpy(pvVar68,&uStack_140,sVar76);
              }
              *(undefined1 *)((long)pvVar68 + sVar76) = 0;
              FUN_005d451c(&bStack_220,lVar44,&uStack_238);
              if ((uStack_238 & 1) != 0) {
                free(pvStack_228);
              }
              sVar76 = strlen((char *)&uStack_130);
              bVar27 = bStack_220;
              pbVar1 = (byte *)(ulong)(bStack_220 >> 1);
              if ((bStack_220 & 1) != 0) {
                pbVar1 = pbStack_218;
              }
              pbVar75 = pbVar1 + sVar76;
              if ((byte *)0xfffffffffffffff7 < pbVar75) {
LAB_007bc4bc:
                if (*(long *)(lVar29 + 0x28) == lStack_e8) {
                  FUN_001f3b50(&pbStack_1a0);
                  goto LAB_007bc4d8;
                }
                goto LAB_007bca2c;
              }
              if (&DAT_00000016 < pbVar75) {
                uVar37 = 0x19;
                if (((ulong)pbVar75 | 7) != 0x17) {
                  uVar37 = ((ulong)pbVar75 | 7) + 1;
                }
                puStack_190 = (undefined7 *)FUN_00860984(uVar37);
                pbStack_1a0 = (byte *)(uVar37 | 1);
                uVar63 = (uint)pbStack_1a0 & 0xff;
                pbStack_198 = pbVar75;
              }
              else {
                uVar63 = (int)pbVar75 << 1;
                pbStack_198 = (byte *)0x0;
                puStack_190 = (undefined7 *)0x0;
                pbStack_1a0 = (byte *)(ulong)(byte)uVar63;
              }
              puVar32 = puVar47;
              if ((uVar63 & 1) != 0) {
                puVar32 = puStack_190;
              }
              if (sVar76 != 0) {
                memcpy(puVar32,&uStack_130,sVar76);
              }
              if (pbVar1 != (byte *)0x0) {
                puVar7 = puVar45;
                if ((bVar27 & 1) != 0) {
                  puVar7 = puStack_210;
                }
                memmove((void *)((long)puVar32 + sVar76),puVar7,(size_t)pbVar1);
              }
              puVar34 = puStack_1f0;
              *(byte *)((long)((long)puVar32 + sVar76) + (long)pbVar1) = 0;
              if (puStack_1e0 <= puStack_1e8) {
                sVar76 = (long)puStack_1e8 - (long)puStack_1f0;
                uVar37 = ((long)sVar76 >> 3) * -0x5555555555555555 + 1;
                if (uVar37 < 0xaaaaaaaaaaaaaab) {
                  lVar44 = (long)puStack_1e0 - (long)puStack_1f0 >> 3;
                  uVar55 = lVar44 * 0x5555555555555556;
                  if (uVar55 <= uVar37) {
                    uVar55 = uVar37;
                  }
                  if (0x555555555555554 < (ulong)(lVar44 * -0x5555555555555555)) {
                    uVar55 = 0xaaaaaaaaaaaaaaa;
                  }
                  if (uVar55 < 0xaaaaaaaaaaaaaab) {
                    puVar31 = (ulong *)FUN_00860984(uVar55 * 0x18);
                    pbVar1 = (byte *)((long)puVar31 + sVar76);
                    *(undefined7 **)(pbVar1 + 0x10) = puStack_190;
                    puVar33 = (ulong *)(pbVar1 + 0x18);
                    *(byte **)(pbVar1 + 8) = pbStack_198;
                    *(byte **)pbVar1 = pbStack_1a0;
                    memcpy(puVar31,puVar34,sVar76);
                    puStack_1f0 = puVar31;
                    puStack_1e0 = puVar31 + uVar55 * 3;
                    if (puVar34 != (ulong *)0x0) {
                      puStack_1e8 = puVar33;
                      free(puVar34);
                    }
                    goto LAB_007bb1dc;
                  }
                  goto LAB_007bc52c;
                }
                goto LAB_007bc544;
              }
              puVar33 = puStack_1e8 + 3;
              puStack_1e8[2] = (ulong)puStack_190;
              puStack_1e8[1] = (ulong)pbStack_198;
              *puStack_1e8 = (ulong)pbStack_1a0;
LAB_007bb1dc:
              bVar27 = bStack_220;
              pbVar1 = (byte *)(ulong)(bStack_220 >> 1);
              if ((bStack_220 & 1) != 0) {
                pbVar1 = pbStack_218;
              }
              pbVar75 = pbVar1 + 3;
              puStack_1e8 = puVar33;
              if ((byte *)0xfffffffffffffff7 < pbVar75) {
                if (*(long *)(lVar29 + 0x28) == lStack_e8) {
                  FUN_001f3b50(&pbStack_1a0);
                  goto LAB_007bc4bc;
                }
                goto LAB_007bca2c;
              }
              if (&DAT_00000016 < pbVar75) {
                uVar37 = 0x19;
                if (((ulong)pbVar75 | 7) != 0x17) {
                  uVar37 = ((ulong)pbVar75 | 7) + 1;
                }
                puVar32 = (undefined7 *)FUN_00860984(uVar37);
                pbStack_1a0 = (byte *)(uVar37 | 1);
                pbStack_198 = pbVar75;
                puStack_190 = puVar32;
LAB_007bb24c:
                puVar7 = puVar45;
                if ((bVar27 & 1) != 0) {
                  puVar7 = puStack_210;
                }
                memmove(puVar32,puVar7,(size_t)pbVar1);
              }
              else {
                pbStack_198 = (byte *)0x0;
                puStack_190 = (undefined7 *)0x0;
                pbStack_1a0 = (byte *)(ulong)(byte)((int)pbVar75 << 1);
                puVar32 = puVar47;
                if (pbVar1 != (byte *)0x0) goto LAB_007bb24c;
              }
              pbVar1 = (byte *)((long)puVar32 + (long)pbVar1);
              pbVar1[0] = 0x20;
              pbVar1[1] = 0x3d;
              pbVar1[2] = 0x20;
              pbVar1[3] = 0;
              uVar25 = uStack_250._5_3_;
              if (uVar73 < (ulong)((plVar30[0x27] - plVar30[0x26] >> 4) * -0x3333333333333333)) {
                lVar44 = plVar30[0x26] + uVar73 * 0x50;
                bVar27 = *(byte *)(lVar44 + 0x20);
                uVar37 = (ulong)(bVar27 >> 1);
                if ((bVar27 & 1) != 0) {
                  uVar37 = *(ulong *)(lVar44 + 0x28);
                }
                if (uVar37 == 0) {
                  uStack_250._0_5_ = (uint5)(uint)uStack_250;
                  uStack_250 = CONCAT71(uStack_250._1_7_,6);
                  *puVar52 = 0x696e;
                  *(undefined1 *)(puVar52 + 1) = 0x6c;
                }
                else if ((bVar27 & 1) == 0) {
                  puStack_240 = *(undefined2 **)(lVar44 + 0x30);
                  pbStack_248 = *(byte **)(lVar44 + 0x28);
                  uStack_250 = *(ulong *)(lVar44 + 0x20);
                }
                else {
                  FUN_0024a7cc(&uStack_250,*(undefined8 *)(lVar44 + 0x30));
                }
              }
              else {
                uStack_250 = CONCAT71(uStack_250._1_7_,6);
                *puVar52 = 0x696e;
                *(undefined1 *)(puVar52 + 1) = 0x6c;
                uStack_250._0_5_ = (uint5)(uint)uStack_250;
                uStack_250 = CONCAT35(uVar25,(uint5)uStack_250);
              }
              pbVar1 = (byte *)(uStack_250 >> 1 & 0x7f);
              puVar8 = puVar52;
              if ((uStack_250 & 1) != 0) {
                pbVar1 = pbStack_248;
                puVar8 = puStack_240;
              }
              puVar65 = (undefined8 *)FUN_0081c200(&pbStack_1a0,puVar8,pbVar1);
              pbVar1 = pbStack_208;
              uVar85 = puVar65[1];
              uVar9 = puVar65[2];
              puVar65[1] = 0;
              puVar65[2] = 0;
              uVar71 = *puVar65;
              *puVar65 = 0;
              if (pbStack_200 < pbStack_1f8) {
                *(undefined8 *)(pbStack_200 + 0x10) = uVar9;
                *(undefined8 *)pbStack_200 = uVar71;
                *(undefined8 *)(pbStack_200 + 8) = uVar85;
                pbStack_200 = pbStack_200 + 0x18;
joined_r0x007bb760:
                if ((uStack_250 & 1) != 0) {
                  free(puStack_240);
                }
                if (((ulong)pbStack_1a0 & 1) == 0) {
                  if ((bStack_220 & 1) == 0) goto LAB_007bb784;
LAB_007bb880:
                  FUN_0024a7cc(&pbStack_1a0,puStack_210,pbStack_218);
                }
                else {
                  free(puStack_190);
                  if ((bStack_220 & 1) != 0) goto LAB_007bb880;
LAB_007bb784:
                  pbStack_1a0 = (byte *)CONCAT71(uStack_21f,bStack_220);
                  puStack_190 = puStack_210;
                  pbStack_198 = pbStack_218;
                }
                uStack_188 = CONCAT62(uStack_188._2_6_,0x100);
                if (puStack_1d0 < puStack_1c8) goto LAB_007bb8a4;
                puStack_1d0 = (ulong *)FUN_0067c804(&puStack_1d8,&pbStack_1a0);
                goto LAB_007bb8e0;
              }
              sVar76 = (long)pbStack_200 - (long)pbStack_208;
              uVar37 = ((long)sVar76 >> 3) * -0x5555555555555555 + 1;
              if (uVar37 < 0xaaaaaaaaaaaaaab) {
                lVar44 = (long)pbStack_1f8 - (long)pbStack_208 >> 3;
                uVar55 = lVar44 * 0x5555555555555556;
                if (uVar55 <= uVar37) {
                  uVar55 = uVar37;
                }
                if (0x555555555555554 < (ulong)(lVar44 * -0x5555555555555555)) {
                  uVar55 = 0xaaaaaaaaaaaaaaa;
                }
                if (uVar55 < 0xaaaaaaaaaaaaaab) {
                  __dest_00 = (byte *)FUN_00860984(uVar55 * 0x18);
                  pbVar74 = __dest_00 + sVar76;
                  *(undefined8 *)pbVar74 = uVar71;
                  *(undefined8 *)(pbVar74 + 8) = uVar85;
                  pbVar75 = pbVar74 + 0x18;
                  *(undefined8 *)(pbVar74 + 0x10) = uVar9;
                  memcpy(__dest_00,pbVar1,sVar76);
                  pbStack_200 = pbVar75;
                  pbStack_208 = __dest_00;
                  pbStack_1f8 = __dest_00 + uVar55 * 0x18;
                  if (pbVar1 != (byte *)0x0) {
                    free(pbVar1);
                    pbStack_200 = pbVar75;
                  }
                  goto joined_r0x007bb760;
                }
                goto LAB_007bc560;
              }
            }
            else {
              if ((bVar27 & 1) == 0) {
                lVar44 = plVar30[0x26];
LAB_007baf40:
                lVar44 = lVar44 + uVar37 * 0x50;
                if ((*(byte *)(lVar44 + 8) & 1) == 0) {
                  puStack_190 = *(undefined7 **)(lVar44 + 0x18);
                  pbStack_198 = *(byte **)(lVar44 + 0x10);
                  pbStack_1a0 = *(byte **)(lVar44 + 8);
                }
                else {
                  FUN_0024a7cc(&pbStack_1a0,*(undefined8 *)(lVar44 + 0x18),
                               *(undefined8 *)(lVar44 + 0x10));
                }
                uStack_188 = CONCAT62(uStack_188._2_6_,0x100);
                if (puStack_1c8 <= puStack_1d0) {
                  puStack_1d0 = (ulong *)FUN_0067c804(&puStack_1d8,&pbStack_1a0);
                  goto LAB_007bafbc;
                }
                goto LAB_007ba81c;
              }
              lVar44 = plVar30[0xb];
              sVar76 = strlen((char *)&uStack_140);
              if (sVar76 < 0xfffffffffffffff8) {
                if (sVar76 < 0x17) {
                  uStack_268 = CONCAT71(uStack_268._1_7_,(char)((int)sVar76 << 1));
                  pvVar68 = (void *)((ulong)&uStack_268 | 1);
                  if (sVar76 != 0) goto LAB_007bb33c;
                }
                else {
                  uVar55 = 0x19;
                  if ((sVar76 | 7) != 0x17) {
                    uVar55 = (sVar76 | 7) + 1;
                  }
                  pvVar68 = (void *)FUN_00860984(uVar55);
                  uStack_268 = uVar55 | 1;
                  sStack_260 = sVar76;
                  pvStack_258 = pvVar68;
LAB_007bb33c:
                  memcpy(pvVar68,&uStack_140,sVar76);
                }
                *(undefined1 *)((long)pvVar68 + sVar76) = 0;
                FUN_005d451c(&bStack_220,lVar44,&uStack_268);
                if ((uStack_268 & 1) != 0) {
                  free(pvStack_258);
                }
                sVar76 = strlen((char *)&uStack_130);
                bVar27 = bStack_220;
                pbVar1 = (byte *)(ulong)(bStack_220 >> 1);
                if ((bStack_220 & 1) != 0) {
                  pbVar1 = pbStack_218;
                }
                pbVar75 = pbVar1 + sVar76;
                if (pbVar75 < (byte *)0xfffffffffffffff8) {
                  if (&DAT_00000016 < pbVar75) {
                    uVar55 = 0x19;
                    if (((ulong)pbVar75 | 7) != 0x17) {
                      uVar55 = ((ulong)pbVar75 | 7) + 1;
                    }
                    puStack_240 = (undefined2 *)FUN_00860984(uVar55);
                    uStack_250 = uVar55 | 1;
                    uVar63 = (uint)uStack_250 & 0xff;
                    pbStack_248 = pbVar75;
                  }
                  else {
                    uVar63 = (int)pbVar75 << 1;
                    pbStack_248 = (byte *)0x0;
                    puStack_240 = (undefined2 *)0x0;
                    uStack_250 = (ulong)(byte)uVar63;
                  }
                  puVar8 = puVar52;
                  if ((uVar63 & 1) != 0) {
                    puVar8 = puStack_240;
                  }
                  if (sVar76 != 0) {
                    memcpy(puVar8,&uStack_130,sVar76);
                  }
                  if (pbVar1 != (byte *)0x0) {
                    puVar32 = puVar45;
                    if ((bVar27 & 1) != 0) {
                      puVar32 = puStack_210;
                    }
                    memmove((void *)((long)puVar8 + sVar76),puVar32,(size_t)pbVar1);
                  }
                  *(byte *)((long)((long)puVar8 + sVar76) + (long)pbVar1) = 0;
                  puVar65 = (undefined8 *)FUN_0081c200(&uStack_250,&DAT_00151c98,3);
                  puStack_190 = (undefined7 *)puVar65[2];
                  pbStack_198 = (byte *)puVar65[1];
                  pbStack_1a0 = (byte *)*puVar65;
                  puVar65[1] = 0;
                  puVar65[2] = 0;
                  *puVar65 = 0;
                  if (uVar37 < (ulong)((plVar30[0x27] - plVar30[0x26] >> 4) * -0x3333333333333333))
                  {
                    lVar44 = plVar30[0x26] + uVar37 * 0x50;
                    bVar27 = *(byte *)(lVar44 + 0x20);
                    uVar37 = (ulong)(bVar27 >> 1);
                    if ((bVar27 & 1) != 0) {
                      uVar37 = *(ulong *)(lVar44 + 0x28);
                    }
                    if (uVar37 == 0) goto LAB_007bb4d8;
                    if ((bVar27 & 1) == 0) {
                      puStack_270 = *(undefined2 **)(lVar44 + 0x30);
                      uStack_278 = *(ulong *)(lVar44 + 0x28);
                      uStack_280 = *(ulong *)(lVar44 + 0x20);
                    }
                    else {
                      FUN_0024a7cc(&uStack_280,*(undefined8 *)(lVar44 + 0x30));
                    }
                  }
                  else {
LAB_007bb4d8:
                    uStack_280._0_5_ = (uint5)(uint)uStack_280;
                    uStack_280 = CONCAT71(uStack_280._1_7_,6);
                    *puVar46 = 0x696e;
                    *(undefined1 *)(puVar46 + 1) = 0x6c;
                  }
                  uVar37 = uStack_280 >> 1 & 0x7f;
                  puVar8 = puVar46;
                  if ((uStack_280 & 1) != 0) {
                    uVar37 = uStack_278;
                    puVar8 = puStack_270;
                  }
                  puVar33 = (ulong *)FUN_0081c200(&pbStack_1a0,puVar8,uVar37);
                  puVar34 = puStack_1f0;
                  uVar37 = puVar33[1];
                  uVar55 = puVar33[2];
                  puVar33[1] = 0;
                  puVar33[2] = 0;
                  uVar70 = *puVar33;
                  *puVar33 = 0;
                  if (puStack_1e8 < puStack_1e0) {
                    *puStack_1e8 = uVar70;
                    puStack_1e8[1] = uVar37;
                    puVar34 = puStack_1e8 + 3;
                    puStack_1e8[2] = uVar55;
                    puStack_1e8 = puVar34;
                    if ((uStack_280 & 1) == 0) goto LAB_007bb54c;
LAB_007bb64c:
                    free(puStack_270);
                    if (((ulong)pbStack_1a0 & 1) != 0) goto LAB_007bb664;
LAB_007bb554:
                    if ((uStack_250 & 1) == 0) goto LAB_007bb55c;
LAB_007bb67c:
                    free(puStack_240);
                    if ((bStack_220 & 1) != 0) goto LAB_007bb694;
LAB_007bb564:
                    pbStack_1a0 = (byte *)CONCAT71(uStack_21f,bStack_220);
                    puStack_190 = puStack_210;
                    pbStack_198 = pbStack_218;
                  }
                  else {
                    sVar76 = (long)puStack_1e8 - (long)puStack_1f0;
                    uVar49 = ((long)sVar76 >> 3) * -0x5555555555555555 + 1;
                    if (0xaaaaaaaaaaaaaaa < uVar49) goto LAB_007bc5c8;
                    lVar44 = (long)puStack_1e0 - (long)puStack_1f0 >> 3;
                    uVar54 = lVar44 * 0x5555555555555556;
                    if (uVar54 <= uVar49) {
                      uVar54 = uVar49;
                    }
                    if (0x555555555555554 < (ulong)(lVar44 * -0x5555555555555555)) {
                      uVar54 = 0xaaaaaaaaaaaaaaa;
                    }
                    if (0xaaaaaaaaaaaaaaa < uVar54) goto LAB_007bc5b0;
                    __dest = (ulong *)FUN_00860984(uVar54 * 0x18);
                    puVar31 = (ulong *)((long)__dest + sVar76);
                    *puVar31 = uVar70;
                    puVar31[1] = uVar37;
                    puVar33 = puVar31 + 3;
                    puVar31[2] = uVar55;
                    memcpy(__dest,puVar34,sVar76);
                    puStack_1f0 = __dest;
                    puStack_1e0 = __dest + uVar54 * 3;
                    if (puVar34 != (ulong *)0x0) {
                      puStack_1e8 = puVar33;
                      free(puVar34);
                    }
                    puStack_1e8 = puVar33;
                    if ((uStack_280 & 1) != 0) goto LAB_007bb64c;
LAB_007bb54c:
                    if (((ulong)pbStack_1a0 & 1) == 0) goto LAB_007bb554;
LAB_007bb664:
                    free(puStack_190);
                    if ((uStack_250 & 1) != 0) goto LAB_007bb67c;
LAB_007bb55c:
                    if ((bStack_220 & 1) == 0) goto LAB_007bb564;
LAB_007bb694:
                    FUN_0024a7cc(&pbStack_1a0,puStack_210,pbStack_218);
                  }
                  uStack_188 = CONCAT62(uStack_188._2_6_,0x100);
                  if (puStack_1d0 < puStack_1c8) {
LAB_007bb8a4:
                    puStack_1d0[2] = (ulong)puStack_190;
                    puStack_1d0[1] = (ulong)pbStack_198;
                    *puStack_1d0 = (ulong)pbStack_1a0;
                    pbStack_198 = (byte *)0x0;
                    puStack_190 = (undefined7 *)0x0;
                    pbStack_1a0 = (byte *)0x0;
                    *(undefined2 *)(puStack_1d0 + 3) = (undefined2)uStack_188;
                    puStack_1d0 = puStack_1d0 + 4;
                  }
                  else {
                    puStack_1d0 = (ulong *)FUN_0067c804(&puStack_1d8,&pbStack_1a0);
LAB_007bb8e0:
                    if (((ulong)pbStack_1a0 & 1) != 0) {
                      free(puStack_190);
                    }
                  }
                  if ((bStack_220 & 1) != 0) {
                    free(puStack_210);
                  }
                  uStack_37c = uStack_37c + 1;
                  goto LAB_007ba848;
                }
LAB_007bc4f4:
                if (*(long *)(lVar29 + 0x28) != lStack_e8) goto LAB_007bca2c;
                FUN_001f3b50(&uStack_250);
              }
              if (*(long *)(lVar29 + 0x28) != lStack_e8) goto LAB_007bca2c;
              FUN_001f3b50(&uStack_268);
LAB_007bc52c:
              if (*(long *)(lVar29 + 0x28) != lStack_e8) goto LAB_007bca2c;
              FUN_00266a44();
LAB_007bc544:
              if (*(long *)(lVar29 + 0x28) != lStack_e8) goto LAB_007bca2c;
              FUN_002ede20(&puStack_1f0);
LAB_007bc560:
              if (*(long *)(lVar29 + 0x28) != lStack_e8) goto LAB_007bca2c;
              FUN_00266a44();
            }
            if (*(long *)(lVar29 + 0x28) != lStack_e8) goto LAB_007bca2c;
            FUN_002ede20(&pbStack_208);
            goto LAB_007bc594;
          }
          lVar44 = *(long *)(plVar30[10] + 0x18);
          if (uVar37 < (ulong)(*(long *)(plVar30[10] + 0x20) - lVar44 >> 1)) {
            uVar66 = *(ushort *)(lVar44 + uVar37 * 2);
            uVar72 = uVar66 >> 8;
            uVar66 = uVar66 & 0xff;
          }
          else {
            uVar66 = 0;
            uVar72 = 0;
          }
          FUN_007d2844(&pbStack_1a0,plVar30);
          uStack_188 = CONCAT62(uStack_188._2_6_,uVar66 | uVar72 << 8);
          if (puStack_1c8 <= puStack_1d0) {
            puStack_1d0 = (ulong *)FUN_0067c804(&puStack_1d8,&pbStack_1a0);
            goto LAB_007bafbc;
          }
LAB_007ba81c:
          puStack_1d0[2] = (ulong)puStack_190;
          puStack_1d0[1] = (ulong)pbStack_198;
          *puStack_1d0 = (ulong)pbStack_1a0;
          pbStack_198 = (byte *)0x0;
          puStack_190 = (undefined7 *)0x0;
          pbStack_1a0 = (byte *)0x0;
          *(undefined2 *)(puStack_1d0 + 3) = (undefined2)uStack_188;
          puStack_1d0 = puStack_1d0 + 4;
        }
LAB_007ba848:
        uVar42 = uVar42 + 1;
      } while (uVar42 != uVar77);
      if ((uStack_37c == 0) ||
         (((uStack_37c < 8 && (uVar64 = *(int *)((long)plVar30 + 0x18c) + uStack_37c, uVar64 < 0x91)
           ) && ((int)plVar30[0x31] + uVar64 < 0xaf)))) goto LAB_007bb99c;
      bVar24 = true;
      iVar35 = *(int *)(param_4 + 0x1c) + 1;
    }
    abStack_160[0] = 0;
    cStack_148 = '\0';
    uStack_290 = 0;
    uStack_2c8 = 0;
    uStack_2d0 = 0;
    pvStack_2b8 = (void *)0x0;
    pvStack_2c0 = (void *)0x0;
    uStack_2a8 = 0;
    pvStack_2b0 = (void *)0x0;
    pbStack_298 = (byte *)0x0;
    pbStack_2a0 = (byte *)0x0;
    FUN_0060c020(&bStack_220,*plVar30,uVar43,&puStack_1d8,abStack_160,iVar35,&uStack_2d0);
    pbVar1 = pbStack_2a0;
    if (pbStack_2a0 != (byte *)0x0) {
      if (pbStack_2a0 != pbStack_298) {
        pbVar75 = pbStack_298;
        do {
          pbVar74 = pbVar75 + -0x18;
          if ((*pbVar74 & 1) != 0) {
            free(*(void **)(pbVar75 + -8));
          }
          pbVar75 = pbVar74;
        } while (pbVar74 != pbVar1);
      }
      pbStack_298 = pbVar1;
      free(pbStack_2a0);
    }
    if (pvStack_2b8 != (void *)0x0) {
      pvStack_2b0 = pvStack_2b8;
      free(pvStack_2b8);
    }
    if ((uStack_2d0 & 1) != 0) {
      free(pvStack_2c0);
    }
    if ((cStack_148 == '\x01') && ((abStack_160[0] & 1) != 0)) {
      free(pvStack_150);
    }
    puVar33 = puStack_1e8;
    puVar34 = puStack_1f0;
    if (bVar24) {
      uVar42 = (ulong)pbStack_1a0 >> 0x18;
      pbStack_1a0 = (byte *)CONCAT53((uint5)uVar42 & 0xffffffff00,0x6f6404);
      FUN_005dafcc(param_4,&pbStack_1a0);
      if (((ulong)pbStack_1a0 & 1) != 0) {
        free(puStack_190);
      }
      uVar85 = *(undefined8 *)(param_4 + 0x18);
      auVar84 = *(undefined1 (*) [16])(param_4 + 0x28);
      if (*(long *)(param_4 + 0x30) != 0) {
        FUN_0085c940(1,*(long *)(param_4 + 0x30) + 8);
      }
      puVar33 = puStack_1e8;
      pbStack_1a0 = (byte *)0x0;
      pbStack_198 = (byte *)0x0;
      puStack_190 = (undefined7 *)0x0;
      iVar35 = (int)((ulong)uVar85 >> 0x20) + 1;
      uStack_180 = 0;
      uStack_178 = auVar84._0_8_;
      uStack_188 = CONCAT17((char)((uint)iVar35 >> 0x18),
                            CONCAT16((char)((uint)iVar35 >> 0x10),
                                     CONCAT15((char)((uint)iVar35 >> 8),
                                              CONCAT14((char)iVar35,(int)uVar85))));
      plStack_170 = auVar84._8_8_;
      for (puVar34 = puStack_1f0; puVar34 != puVar33; puVar34 = puVar34 + 3) {
        FUN_005dafcc(&pbStack_1a0,puVar34);
      }
      if (uVar73 < (ulong)((plVar30[0x27] - plVar30[0x26] >> 4) * -0x3333333333333333)) {
        lVar44 = plVar30[0x26] + uVar73 * 0x50;
        bVar27 = *(byte *)(lVar44 + 0x20);
        uVar42 = (ulong)(bVar27 >> 1);
        if ((bVar27 & 1) != 0) {
          uVar42 = *(ulong *)(lVar44 + 0x28);
        }
        if (uVar42 == 0) goto LAB_007bc064;
        if ((bVar27 & 1) == 0) {
          pvStack_2e0 = *(void **)(lVar44 + 0x30);
          uStack_2e8 = *(undefined8 *)(lVar44 + 0x28);
          uStack_2f0 = *(ulong *)(lVar44 + 0x20);
        }
        else {
          FUN_0024a7cc(&uStack_2f0,*(undefined8 *)(lVar44 + 0x30));
        }
      }
      else {
LAB_007bc064:
        uVar42 = uStack_2f0 >> 0x10;
        uStack_2f0 = CONCAT62((uint6)uVar42 & 0xffffffffff00,0x5f02);
      }
      puVar34 = (ulong *)FUN_0081c200(&uStack_2f0,&DAT_00151c98,3);
      puStack_270 = (undefined2 *)puVar34[2];
      uStack_278 = puVar34[1];
      uStack_280 = *puVar34;
      puVar34[1] = 0;
      puVar34[2] = 0;
      *puVar34 = 0;
      if ((bStack_220 & 1) == 0) {
        pbStack_218 = (byte *)(ulong)(bStack_220 >> 1);
        puVar45 = &uStack_21f;
      }
      else {
        puVar45 = puStack_210;
      }
      puVar34 = (ulong *)FUN_0081c200(&uStack_280,puVar45,pbStack_218);
      puStack_240 = (undefined2 *)puVar34[2];
      pbStack_248 = (byte *)puVar34[1];
      uStack_250 = *puVar34;
      puVar34[1] = 0;
      puVar34[2] = 0;
      *puVar34 = 0;
      FUN_005dafcc(&pbStack_1a0,&uStack_250);
      if ((uStack_250 & 1) != 0) {
        free(puStack_240);
      }
      if ((uStack_280 & 1) != 0) {
        free(puStack_270);
      }
      pbVar1 = pbStack_208;
      pbVar75 = pbStack_200;
      if ((uStack_2f0 & 1) != 0) {
        free(pvStack_2e0);
        pbVar1 = pbStack_208;
        pbVar75 = pbStack_200;
      }
      for (; pbVar74 = pbStack_200, pbVar1 != pbStack_200; pbVar1 = pbVar1 + 0x18) {
        pbStack_200 = pbVar75;
        FUN_005dafcc(&pbStack_1a0,pbVar1);
        pbVar75 = pbStack_200;
        pbStack_200 = pbVar74;
      }
      pbStack_200 = pbVar75;
      FUN_00662260(param_4,&pbStack_1a0);
      uStack_250 = CONCAT35(uStack_250._5_3_,0x646e6506);
      FUN_005dafcc(param_4,&uStack_250);
      if ((uStack_250 & 1) != 0) {
        free(puStack_240);
      }
      plVar26 = plStack_170;
      if ((plStack_170 != (long *)0x0) &&
         (lVar44 = FUN_0085c9a0(0xffffffffffffffff,plStack_170 + 1), lVar44 == 0)) {
        (**(code **)(*plVar26 + 0x10))(plVar26);
        FUN_0081a3bc(plVar26);
      }
      pbVar1 = pbStack_1a0;
      if (pbStack_1a0 != (byte *)0x0) {
        if (pbStack_1a0 != pbStack_198) {
          pbVar75 = pbStack_198;
          do {
            pbVar74 = pbVar75 + -0x18;
            if ((*pbVar74 & 1) != 0) {
              free(*(void **)(pbVar75 + -8));
            }
            pbVar75 = pbVar74;
          } while (pbVar74 != pbVar1);
        }
        pbStack_198 = pbVar1;
        free(pbStack_1a0);
      }
    }
    else {
      for (; puVar34 != puVar33; puVar34 = puVar34 + 3) {
        FUN_005dafcc(param_4,puVar34);
      }
      *(uint *)((long)plVar30 + 0x18c) = *(int *)((long)plVar30 + 0x18c) + uStack_37c;
      if (uVar73 < (ulong)((plVar30[0x27] - plVar30[0x26] >> 4) * -0x3333333333333333)) {
        lVar44 = plVar30[0x26] + uVar73 * 0x50;
        bVar27 = *(byte *)(lVar44 + 0x20);
        uVar42 = (ulong)(bVar27 >> 1);
        if ((bVar27 & 1) != 0) {
          uVar42 = *(ulong *)(lVar44 + 0x28);
        }
        if (uVar42 == 0) goto LAB_007bbf94;
        if ((bVar27 & 1) == 0) {
          puStack_270 = *(undefined2 **)(lVar44 + 0x30);
          uStack_278 = *(ulong *)(lVar44 + 0x28);
          uStack_280 = *(ulong *)(lVar44 + 0x20);
        }
        else {
          FUN_0024a7cc(&uStack_280,*(undefined8 *)(lVar44 + 0x30));
        }
      }
      else {
LAB_007bbf94:
        uVar42 = uStack_280 >> 0x10;
        uStack_280 = CONCAT62((uint6)uVar42 & 0xffffffffff00,0x5f02);
      }
      puVar34 = (ulong *)FUN_0081c200(&uStack_280,&DAT_00151c98,3);
      puStack_240 = (undefined2 *)puVar34[2];
      pbStack_248 = (byte *)puVar34[1];
      uStack_250 = *puVar34;
      puVar34[1] = 0;
      puVar34[2] = 0;
      *puVar34 = 0;
      if ((bStack_220 & 1) == 0) {
        pbStack_218 = (byte *)(ulong)(bStack_220 >> 1);
        puVar45 = &uStack_21f;
      }
      else {
        puVar45 = puStack_210;
      }
      puVar65 = (undefined8 *)FUN_0081c200(&uStack_250,puVar45,pbStack_218);
      puStack_190 = (undefined7 *)puVar65[2];
      pbStack_198 = (byte *)puVar65[1];
      pbStack_1a0 = (byte *)*puVar65;
      puVar65[1] = 0;
      puVar65[2] = 0;
      *puVar65 = 0;
      FUN_005dafcc(param_4,&pbStack_1a0);
      if (((ulong)pbStack_1a0 & 1) != 0) {
        free(puStack_190);
      }
      if ((uStack_250 & 1) != 0) {
        free(puStack_240);
      }
      pbVar1 = pbStack_208;
      pbVar75 = pbStack_200;
      if ((uStack_280 & 1) != 0) {
        free(puStack_270);
        pbVar1 = pbStack_208;
        pbVar75 = pbStack_200;
      }
      while( true ) {
        pbVar74 = pbStack_200;
        bVar24 = pbVar1 == pbStack_200;
        pbStack_200 = pbVar75;
        if (bVar24) break;
        FUN_005dafcc(param_4,pbVar1);
        pbVar1 = pbVar1 + 0x18;
        pbVar75 = pbStack_200;
        pbStack_200 = pbVar74;
      }
    }
    *param_3 = uVar77 + *param_3 + 1;
    if (((*(byte *)(*(long *)(param_4 + 0x28) + 0x10) & 1) == 0) &&
       ((*(byte *)(*plVar30 + 200) & 1) == 0)) {
      uVar64 = *(byte *)(*plVar30 + 0xd8) ^ 1;
    }
    else {
      uVar64 = 0;
    }
    if ((bStack_220 & 1) != 0) {
      free(puStack_210);
    }
LAB_007bc348:
    pbVar1 = pbStack_208;
    if (pbStack_208 != (byte *)0x0) {
      if (pbStack_208 != pbStack_200) {
        pbVar75 = pbStack_200;
        do {
          pbVar74 = pbVar75 + -0x18;
          if ((*pbVar74 & 1) != 0) {
            free(*(void **)(pbVar75 + -8));
          }
          pbVar75 = pbVar74;
        } while (pbVar74 != pbVar1);
      }
      pbStack_200 = pbVar1;
      free(pbStack_208);
    }
    puVar34 = puStack_1f0;
    if (puStack_1f0 != (ulong *)0x0) {
      if (puStack_1f0 != puStack_1e8) {
        puVar33 = puStack_1e8;
        do {
          puVar31 = puVar33 + -3;
          if ((*puVar31 & 1) != 0) {
            free((void *)puVar33[-1]);
          }
          puVar33 = puVar31;
        } while (puVar31 != puVar34);
      }
      puStack_1e8 = puVar34;
      free(puStack_1f0);
    }
    puVar34 = puStack_1d8;
    if (puStack_1d8 != (ulong *)0x0) {
      if (puStack_1d8 != puStack_1d0) {
        puVar33 = puStack_1d0;
        do {
          puVar31 = puVar33 + -4;
          if ((*puVar31 & 1) != 0) {
            free((void *)puVar33[-2]);
          }
          puVar33 = puVar31;
        } while (puVar31 != puVar34);
      }
      puStack_1d0 = puVar34;
      free(puStack_1d8);
    }
  }
  else {
    if (((-1 < sVar10) &&
        (lVar44 = *(long *)(plVar30[2] + 0x80),
        uVar42 < (ulong)((*(long *)(plVar30[2] + 0x88) - lVar44 >> 4) * -0x71c71c71c71c71c7))) &&
       (piVar48 = (int *)(lVar44 + (ulong)(uint)(int)sVar10 * 0x90), *piVar48 == 6)) {
      lVar44 = *plVar30;
      uVar42 = (ulong)(uint)piVar48[0xe];
      uVar43 = uVar42;
      if ((*(byte *)(lVar44 + 0xca) & 1) != 0) goto LAB_007ba690;
      uStack_ee = 0;
      uVar56 = 0;
      uVar53 = 0x29;
      uVar57 = 0x9062afa7;
      uVar58 = 0x64d89a5d;
      iVar50 = 10;
      uVar67 = 0x61707865;
      uVar60 = 0x3320646e;
      uVar41 = 0x79622d32;
      uVar39 = 0x6b206574;
      uVar36 = uVar19;
      uVar63 = uVar20;
      uVar62 = uVar21;
      uVar28 = uVar16;
      uVar61 = uVar18;
      uVar40 = uVar11;
      uVar59 = uVar64;
      uVar38 = uVar17;
      do {
        uVar56 = uVar56 ^ uVar67 + uVar28;
        uVar58 = uVar58 ^ uVar60 + uVar38;
        uVar57 = uVar57 ^ uVar41 + uVar61;
        uVar12 = uVar56 >> 0x10 | uVar56 << 0x10;
        uVar53 = uVar53 ^ uVar39 + uVar40;
        uVar13 = uVar58 >> 0x10 | uVar58 << 0x10;
        uVar14 = uVar57 >> 0x10 | uVar57 << 0x10;
        uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
        uVar59 = uVar12 + uVar59;
        iVar50 = iVar50 + -1;
        uVar36 = uVar13 + uVar36;
        uVar63 = uVar14 + uVar63;
        uVar56 = uVar59 ^ uVar28;
        uVar58 = uVar36 ^ uVar38;
        uVar62 = uVar53 + uVar62;
        uVar57 = uVar63 ^ uVar61;
        uVar15 = uVar56 >> 0x14 | uVar56 << 0xc;
        uVar58 = uVar58 >> 0x14 | uVar58 << 0xc;
        uVar56 = uVar62 ^ uVar40;
        uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
        uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
        uVar67 = uVar15 + uVar67 + uVar28;
        uVar60 = uVar58 + uVar60 + uVar38;
        uVar41 = uVar57 + uVar41 + uVar61;
        uVar39 = uVar56 + uVar39 + uVar40;
        uVar12 = uVar67 ^ uVar12;
        uVar13 = uVar60 ^ uVar13;
        uVar14 = uVar41 ^ uVar14;
        uVar38 = uVar12 >> 0x18 | uVar12 << 8;
        uVar53 = uVar39 ^ uVar53;
        uVar61 = uVar13 >> 0x18 | uVar13 << 8;
        uVar40 = uVar14 >> 0x18 | uVar14 << 8;
        uVar53 = uVar53 >> 0x18 | uVar53 << 8;
        uVar59 = uVar38 + uVar59;
        uVar36 = uVar61 + uVar36;
        uVar63 = uVar40 + uVar63;
        uVar15 = uVar59 ^ uVar15;
        uVar58 = uVar36 ^ uVar58;
        uVar62 = uVar53 + uVar62;
        uVar57 = uVar63 ^ uVar57;
        uVar58 = uVar58 >> 0x19 | uVar58 << 7;
        uVar56 = uVar62 ^ uVar56;
        uVar57 = uVar57 >> 0x19 | uVar57 << 7;
        uVar28 = uVar15 >> 0x19 | uVar15 << 7;
        uVar56 = uVar56 >> 0x19 | uVar56 << 7;
        uVar67 = uVar58 + uVar67;
        uVar60 = uVar57 + uVar60;
        uVar41 = uVar56 + uVar41;
        uVar39 = uVar39 + uVar28;
        uVar53 = uVar53 ^ uVar67;
        uVar38 = uVar60 ^ uVar38;
        uVar61 = uVar41 ^ uVar61;
        uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
        uVar40 = uVar39 ^ uVar40;
        uVar12 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar38 = uVar61 >> 0x10 | uVar61 << 0x10;
        uVar61 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar63 = uVar53 + uVar63;
        uVar62 = uVar12 + uVar62;
        uVar59 = uVar38 + uVar59;
        uVar58 = uVar63 ^ uVar58;
        uVar36 = uVar61 + uVar36;
        uVar57 = uVar62 ^ uVar57;
        uVar56 = uVar59 ^ uVar56;
        uVar40 = uVar58 >> 0x14 | uVar58 << 0xc;
        uVar28 = uVar36 ^ uVar28;
        uVar13 = uVar57 >> 0x14 | uVar57 << 0xc;
        uVar14 = uVar56 >> 0x14 | uVar56 << 0xc;
        uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar67 = uVar40 + uVar67;
        uVar60 = uVar13 + uVar60;
        uVar41 = uVar14 + uVar41;
        uVar39 = uVar28 + uVar39;
        uVar53 = uVar67 ^ uVar53;
        uVar12 = uVar60 ^ uVar12;
        uVar38 = uVar41 ^ uVar38;
        uVar53 = uVar53 >> 0x18 | uVar53 << 8;
        uVar61 = uVar39 ^ uVar61;
        uVar56 = uVar12 >> 0x18 | uVar12 << 8;
        uVar58 = uVar38 >> 0x18 | uVar38 << 8;
        uVar57 = uVar61 >> 0x18 | uVar61 << 8;
        uVar63 = uVar53 + uVar63;
        uVar62 = uVar56 + uVar62;
        uVar59 = uVar58 + uVar59;
        uVar40 = uVar63 ^ uVar40;
        uVar36 = uVar57 + uVar36;
        uVar13 = uVar62 ^ uVar13;
        uVar14 = uVar59 ^ uVar14;
        uVar38 = uVar40 >> 0x19 | uVar40 << 7;
        uVar28 = uVar36 ^ uVar28;
        uVar61 = uVar13 >> 0x19 | uVar13 << 7;
        uVar40 = uVar14 >> 0x19 | uVar14 << 7;
        uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      } while (iVar50 != 0);
      iVar50 = uVar60 + 0x3320646e;
      iVar51 = uVar38 + 0x4bee3988;
      iVar2 = uVar61 + 0x1238e50e;
      iVar3 = uVar36 + 0x7b03ee4a;
      iVar4 = uVar62 + 0xf4dac623;
      iVar5 = uVar40 + 0x93ad20e9;
      iVar6 = uVar39 + 0x6b206574;
      bStack_f0 = (byte)(uVar12 >> 0x18) ^ 0x75;
      bStack_f1 = (byte)((uint)iVar4 >> 0x18) ^ 0xca;
      auVar84._0_8_ =
           CONCAT17((char)((uint)iVar51 >> 0x18),
                    CONCAT16((char)((uint)iVar51 >> 0x10),
                             CONCAT15((char)((uint)iVar51 >> 8),
                                      CONCAT14((char)iVar51,uVar28 + 0xbbe22926)))) ^
           0x585963f3fbab3c4f;
      auVar84[8] = (byte)iVar2 ^ 0x56;
      auVar84[9] = (byte)((uint)iVar2 >> 8) ^ 0x22;
      auVar84[10] = (byte)((uint)iVar2 >> 0x10) ^ 0x8e;
      auVar84[0xb] = (byte)((uint)iVar2 >> 0x18) ^ 0x7f;
      auVar84[0xc] = (byte)iVar5 ^ 0xe1;
      auVar84[0xd] = (byte)((uint)iVar5 >> 8) ^ 0x7e;
      auVar84[0xe] = (byte)((uint)iVar5 >> 0x10) ^ 199;
      auVar84[0xf] = (byte)((uint)iVar5 >> 0x18) ^ 0x7d;
      bStack_ef = (byte)uVar12 ^ 0xfb;
      uStack_100 = CONCAT17((char)((uint)iVar3 >> 0x18),
                            CONCAT16((char)((uint)iVar3 >> 0x10),
                                     CONCAT15((char)((uint)iVar3 >> 8),
                                              CONCAT14((char)iVar3,uVar59 + 0xc25665ba)))) ^
                   0xefd3d2b024dc1dc3;
      uStack_f8 = CONCAT16((char)((uint)iVar4 >> 0x10),
                           CONCAT15((char)((uint)iVar4 >> 8),
                                    CONCAT14((char)iVar4,uVar63 + 0x754a8186))) ^ 0x3d0017a0884520;
      uStack_118 = CONCAT17((char)((uint)iVar6 >> 0x18),
                            CONCAT16((char)((uint)iVar6 >> 0x10),
                                     CONCAT15((char)((uint)iVar6 >> 8),
                                              CONCAT14((char)iVar6,uVar41 + 0x79622d32)))) ^
                   0x3c83d7fea97b2633;
      uStack_120 = CONCAT17((char)((uint)iVar50 >> 0x18),
                            CONCAT16((char)((uint)iVar50 >> 0x10),
                                     CONCAT15((char)((uint)iVar50 >> 8),
                                              CONCAT14((char)iVar50,uVar67 + 0x61707865)))) ^
                   0xf91ab22373b011af;
      uStack_108 = auVar84._8_8_;
      uStack_110 = auVar84._0_8_;
      sVar76 = strlen((char *)&uStack_120);
      if (0xfffffffffffffff7 < sVar76) {
LAB_007bc594:
        if (*(long *)(lVar29 + 0x28) == lStack_e8) {
          FUN_001f3b50(&uStack_1c0);
LAB_007bc5b0:
          if (*(long *)(lVar29 + 0x28) == lStack_e8) {
            FUN_00266a44();
LAB_007bc5c8:
            if (*(long *)(lVar29 + 0x28) == lStack_e8) {
              uVar85 = FUN_002ede20(&puStack_1f0);
              FUN_006624fc(&pbStack_1a0);
              if ((bStack_220 & 1) != 0) {
                free(puStack_210);
              }
              FUN_002aa7cc(&pbStack_208);
              FUN_002aa7cc(&puStack_1f0);
              FUN_0075e038(&puStack_1d8);
              if (*(long *)(uVar42 + 0x28) == lStack_e8) {
                FUN_0085cbfc(uVar85);
              }
            }
          }
        }
        goto LAB_007bca2c;
      }
      if (sVar76 < 0x17) {
        pvVar68 = (void *)((ulong)&uStack_1c0 | 1);
        uStack_1c0 = CONCAT71(uStack_1c0._1_7_,(char)((int)sVar76 << 1));
        if (sVar76 != 0) goto LAB_007bc21c;
      }
      else {
        uVar42 = 0x19;
        if ((sVar76 | 7) != 0x17) {
          uVar42 = (sVar76 | 7) + 1;
        }
        pvVar68 = (void *)FUN_00860984(uVar42);
        uStack_1c0 = uVar42 | 1;
        sStack_1b8 = sVar76;
        pvStack_1b0 = pvVar68;
LAB_007bc21c:
        memcpy(pvVar68,&uStack_120,sVar76);
      }
      *(undefined1 *)((long)pvVar68 + sVar76) = 0;
      FUN_005231d8(lVar44,1,&uStack_1c0,(int)plVar30[4],*puVar79);
      if ((uStack_1c0 & 1) != 0) {
        free(pvStack_1b0);
      }
      *(undefined1 *)(*plVar30 + 0xca) = 1;
      goto LAB_007ba690;
    }
LAB_007bb940:
    uVar64 = 0;
  }
  if (*(long *)(lVar29 + 0x28) == lStack_e8) {
    return (undefined8 *)(ulong)(uVar64 & 1);
  }
LAB_007bca2c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


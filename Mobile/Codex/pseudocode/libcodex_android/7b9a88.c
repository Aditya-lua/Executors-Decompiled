// function: FUN_007b9a88
// address: 0x7b9a88
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_007b9a88(undefined8 *param_1,int param_2,long *param_3,long param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined7 *puVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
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
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  bool bVar25;
  undefined3 uVar26;
  long *plVar27;
  byte bVar28;
  uint uVar29;
  long lVar30;
  undefined8 *extraout_x0;
  undefined8 *extraout_x0_00;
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
  long *plVar52;
  undefined2 *puVar53;
  uint uVar54;
  ulong uVar55;
  ulong uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  undefined8 *puVar66;
  undefined8 *puVar67;
  ushort uVar68;
  uint uVar69;
  void *pvVar70;
  ulong uVar71;
  ulong uVar72;
  undefined8 uVar73;
  ushort uVar74;
  ulong uVar75;
  byte *pbVar76;
  byte *pbVar77;
  size_t sVar78;
  ulong uVar79;
  undefined4 *puVar80;
  undefined4 *puVar81;
  int *piVar82;
  uint *puVar83;
  undefined1 uVar84;
  undefined1 uVar85;
  undefined1 uVar86;
  undefined1 uVar87;
  undefined1 auVar88 [16];
  undefined8 uVar89;
  undefined1 auVar90 [12];
  uint uStack_3cc;
  ulong uStack_340;
  undefined8 uStack_338;
  void *pvStack_330;
  ulong uStack_320;
  undefined8 uStack_318;
  void *pvStack_310;
  void *pvStack_308;
  void *pvStack_300;
  undefined8 uStack_2f8;
  byte *pbStack_2f0;
  byte *pbStack_2e8;
  undefined8 uStack_2e0;
  ulong uStack_2d0;
  ulong uStack_2c8;
  undefined2 *puStack_2c0;
  ulong uStack_2b8;
  size_t sStack_2b0;
  void *pvStack_2a8;
  ulong uStack_2a0;
  byte *pbStack_298;
  undefined2 *puStack_290;
  ulong uStack_288;
  size_t sStack_280;
  void *pvStack_278;
  byte bStack_270;
  undefined7 uStack_26f;
  byte *pbStack_268;
  undefined7 *puStack_260;
  byte *pbStack_258;
  byte *pbStack_250;
  byte *pbStack_248;
  ulong *puStack_240;
  ulong *puStack_238;
  ulong *puStack_230;
  ulong *puStack_228;
  ulong *puStack_220;
  ulong *puStack_218;
  ulong uStack_210;
  size_t sStack_208;
  void *pvStack_200;
  byte *pbStack_1f0;
  byte *pbStack_1e8;
  undefined7 *puStack_1e0;
  undefined8 uStack_1d8;
  undefined1 uStack_1d0;
  undefined8 uStack_1c8;
  long *plStack_1c0;
  byte abStack_1b0 [16];
  void *pvStack_1a0;
  char cStack_198;
  uint uStack_190;
  undefined1 uStack_18c;
  uint uStack_180;
  byte bStack_17c;
  byte bStack_17b;
  undefined1 uStack_17a;
  ulong uStack_170;
  ulong uStack_168;
  ulong uStack_160;
  undefined8 uStack_158;
  ulong uStack_150;
  uint7 uStack_148;
  byte bStack_141;
  byte bStack_140;
  byte bStack_13f;
  undefined1 uStack_13e;
  long lStack_138;
  
  if (((param_2 == -1) || (param_2 == *(int *)*param_1)) ||
     ((*(ulong *)(*(long *)param_1[1] + ((ulong)(long)param_2 >> 6) * 8) >> ((long)param_2 & 0x3fU)
      & 1) == 0)) {
    plVar52 = (long *)param_1[2];
    param_2 = *(int *)param_1[4];
  }
  else {
    plVar52 = (long *)param_1[2];
  }
  puVar80 = (undefined4 *)param_1[3];
  puVar66 = (undefined8 *)(*plVar52 + (long)param_2 * 0x18);
  puVar9 = (undefined4 *)puVar66[1];
  if (puVar9 < (undefined4 *)puVar66[2]) {
    puVar81 = puVar9 + 1;
    *puVar9 = *puVar80;
LAB_007b9b9c:
    puVar66[1] = puVar81;
    return param_1;
  }
  pvVar70 = (void *)*puVar66;
  sVar78 = (long)puVar9 - (long)pvVar70;
  uVar43 = ((long)sVar78 >> 2) + 1;
  if (uVar43 >> 0x3e == 0) {
    uVar75 = (long)puVar66[2] - (long)pvVar70;
    uVar42 = (long)uVar75 >> 1;
    if (uVar42 <= uVar43) {
      uVar42 = uVar43;
    }
    if (0x7ffffffffffffffb < uVar75) {
      uVar42 = 0x3fffffffffffffff;
    }
    if (uVar42 >> 0x3e == 0) {
      lVar30 = FUN_00860984(uVar42 * 4);
      puVar9 = (undefined4 *)(lVar30 + sVar78);
      puVar81 = puVar9 + 1;
      *puVar9 = *puVar80;
      param_1 = memcpy(puVar9 + -((long)sVar78 >> 2),pvVar70,sVar78);
      *puVar66 = puVar9 + -((long)sVar78 >> 2);
      puVar66[1] = puVar81;
      puVar66[2] = lVar30 + uVar42 * 4;
      if (pvVar70 != (void *)0x0) {
        free(pvVar70);
        param_1 = extraout_x0;
      }
      goto LAB_007b9b9c;
    }
  }
  else {
    FUN_00466110(puVar66);
  }
  auVar90 = FUN_00266a44();
  iVar35 = auVar90._8_4_;
  puVar66 = auVar90._0_8_;
  if (((iVar35 == -1) || (iVar35 == *(int *)*puVar66)) ||
     (uVar43 = (ulong)iVar35,
     (*(ulong *)(*(long *)puVar66[1] + (uVar43 >> 6) * 8) >> (uVar43 & 0x3f) & 1) == 0)) {
    iVar35 = *(int *)(*(long *)puVar66[3] + (long)*(int *)puVar66[2] * 4);
  }
  else {
    iVar35 = *(int *)(*(long *)puVar66[3] + uVar43 * 4);
  }
  if (iVar35 < 0) {
    return puVar66;
  }
  puVar67 = (undefined8 *)(*(long *)puVar66[4] + (long)*(int *)puVar66[5] * 0x18);
  piVar48 = (int *)puVar67[1];
  if (piVar48 < (int *)puVar67[2]) {
    piVar82 = piVar48 + 1;
    *piVar48 = iVar35;
LAB_007b9cfc:
    puVar67[1] = piVar82;
    return puVar66;
  }
  pvVar70 = (void *)*puVar67;
  sVar78 = (long)piVar48 - (long)pvVar70;
  uVar43 = ((long)sVar78 >> 2) + 1;
  if (uVar43 >> 0x3e == 0) {
    uVar75 = (long)puVar67[2] - (long)pvVar70;
    uVar42 = (long)uVar75 >> 1;
    if (uVar42 <= uVar43) {
      uVar42 = uVar43;
    }
    if (0x7ffffffffffffffb < uVar75) {
      uVar42 = 0x3fffffffffffffff;
    }
    if (uVar42 >> 0x3e == 0) {
      lVar30 = FUN_00860984(uVar42 * 4);
      piVar48 = (int *)(lVar30 + sVar78);
      piVar82 = piVar48 + 1;
      *piVar48 = iVar35;
      puVar66 = memcpy(piVar48 + -((long)sVar78 >> 2),pvVar70,sVar78);
      *puVar67 = piVar48 + -((long)sVar78 >> 2);
      puVar67[1] = piVar82;
      puVar67[2] = lVar30 + uVar42 * 4;
      if (pvVar70 != (void *)0x0) {
        free(pvVar70);
        puVar66 = extraout_x0_00;
      }
      goto LAB_007b9cfc;
    }
  }
  else {
    FUN_00466110(puVar67);
  }
  FUN_00266a44();
  auVar90 = FUN_001f47d0(&DAT_008805ae);
  iVar35 = auVar90._8_4_;
  plVar52 = auVar90._0_8_;
  lVar30 = tpidr_el0;
  lStack_138 = *(long *)(lVar30 + 0x28);
  uVar17 = 0xbbe22926;
  uVar18 = 0x4bee3988;
  uVar19 = 0x1238e50e;
  uVar12 = 0x93ad20e9;
  uVar65 = 0xc25665ba;
  uVar20 = 0x7b03ee4a;
  puVar83 = (uint *)(*(long *)plVar52[5] + *param_3 * 0x18);
  sVar11 = *(short *)((long)puVar83 + 0xe);
  uVar43 = (ulong)sVar11;
  uVar21 = 0x754a8186;
  uVar22 = 0xf4dac623;
  if (puVar83[2] == 0x13) {
    if ((sVar11 < 0) ||
       (lVar44 = *(long *)(plVar52[2] + 0x98),
       (ulong)(*(long *)(plVar52[2] + 0xa0) - lVar44 >> 2) <= uVar43)) goto LAB_007bb940;
    uVar42 = (ulong)*(uint *)(lVar44 + uVar43 * 4);
LAB_007ba690:
    lVar44 = *(long *)(plVar52[1] + 800);
    if ((ulong)((*(long *)(plVar52[1] + 0x328) - lVar44 >> 3) * -0x5075075075075075) <= uVar42)
    goto LAB_007bb940;
    uVar64 = puVar83[3];
    bVar28 = *(byte *)(lVar44 + uVar42 * 0x118 + 2);
    uVar79 = (ulong)bVar28;
    uVar71 = *(ulong *)(plVar52[0x23] + ((ulong)(long)iVar35 >> 6) * 8);
    puStack_228 = (ulong *)0x0;
    puStack_220 = (ulong *)0x0;
    puStack_218 = (ulong *)0x0;
    FUN_0075dc58(&puStack_228,uVar79);
    uVar75 = (ulong)(uVar64 >> 8) & 0xff;
    puStack_240 = (ulong *)0x0;
    puStack_238 = (ulong *)0x0;
    puStack_230 = (ulong *)0x0;
    pbStack_258 = (byte *)0x0;
    pbStack_250 = (byte *)0x0;
    pbStack_248 = (byte *)0x0;
    if (bVar28 == 0) {
      uStack_3cc = 0;
LAB_007bb99c:
      iVar35 = *(int *)(param_4 + 0x1c);
      bVar25 = false;
    }
    else {
      puVar53 = (undefined2 *)((ulong)&uStack_2a0 | 1);
      uVar43 = 0;
      uStack_3cc = 0;
      uVar71 = uVar71 & 1L << ((long)iVar35 & 0x3fU);
      puVar45 = (undefined7 *)((ulong)&bStack_270 | 1);
      puVar46 = (undefined2 *)((ulong)&uStack_2d0 | 1);
      puVar47 = (undefined7 *)((ulong)&pbStack_1f0 | 1);
      do {
        lVar44 = *(long *)plVar52[5] + *param_3 * 0x18 + uVar43 * 0x18;
        if (*(int *)(lVar44 + 0x20) != 0x46) {
LAB_007bb97c:
          uVar65 = 0;
          goto LAB_007bc348;
        }
        uVar64 = *(uint *)(lVar44 + 0x24);
        uVar63 = uVar64 >> 8 & 0xff;
        uVar37 = (ulong)(uVar64 >> 0x10) & 0xff;
        if (uVar63 == 1) {
          if (((ulong)((plVar52[0x27] - plVar52[0x26] >> 4) * -0x3333333333333333) <= uVar37) ||
             (lVar44 = plVar52[0x26] + uVar37 * 0x50, *(char *)(lVar44 + 3) != '\x01'))
          goto LAB_007bb97c;
          if ((*(byte *)(lVar44 + 8) & 1) == 0) {
            puStack_1e0 = *(undefined7 **)(lVar44 + 0x18);
            pbStack_1e8 = *(byte **)(lVar44 + 0x10);
            pbStack_1f0 = *(byte **)(lVar44 + 8);
          }
          else {
            FUN_0024a7cc(&pbStack_1f0,*(undefined8 *)(lVar44 + 0x18),*(undefined8 *)(lVar44 + 0x10))
            ;
          }
          uStack_1d8 = CONCAT62(uStack_1d8._2_6_,0x101);
          if (puStack_220 < puStack_218) goto LAB_007ba81c;
          puStack_220 = (ulong *)FUN_0067c804(&puStack_228,&pbStack_1f0);
LAB_007bafbc:
          if (((ulong)pbStack_1f0 & 1) != 0) {
            free(puStack_1e0);
          }
        }
        else {
          if (uVar63 != 2) {
            if ((ulong)((plVar52[0x27] - plVar52[0x26] >> 4) * -0x3333333333333333) <= uVar37)
            goto LAB_007bb97c;
            lVar44 = plVar52[0x26] + uVar37 * 0x50;
            if (*(char *)(lVar44 + 3) == '\x01') {
              uVar64 = *(uint *)(lVar44 + 0x3c);
              if (*(char *)(lVar44 + 1) == '\x01') {
                if (uVar64 != 0) goto LAB_007ba960;
                bVar28 = uVar71 != 0 | *(byte *)(lVar44 + 0x48);
              }
              else {
                bVar28 = 1;
                if (((uVar64 < 2) && (uVar71 == 0)) && ((*(byte *)(lVar44 + 0x48) & 1) == 0)) {
                  if (uVar64 == 1) {
                    if (*(int *)(lVar44 + 0x40) != iVar35) goto LAB_007ba960;
                    bVar28 = *puVar83 <= *(uint *)(lVar44 + 0x44);
                  }
                  else {
                    bVar28 = 0;
                  }
                }
              }
            }
            else {
LAB_007ba960:
              bVar28 = 1;
            }
            uStack_17a = 0;
            uVar57 = 0;
            uVar54 = 0x13;
            uVar58 = 0x91e97643;
            uVar59 = 0x73291d47;
            iVar50 = 10;
            uVar69 = 0x61707865;
            uVar61 = 0x3320646e;
            uVar41 = 0x79622d32;
            uVar39 = 0x6b206574;
            uVar64 = uVar21;
            uVar36 = uVar20;
            uVar40 = uVar12;
            uVar63 = uVar22;
            uVar29 = uVar17;
            uVar60 = uVar65;
            uVar62 = uVar18;
            uVar38 = uVar19;
            do {
              uVar57 = uVar57 ^ uVar69 + uVar29;
              uVar59 = uVar59 ^ uVar61 + uVar62;
              uVar58 = uVar58 ^ uVar41 + uVar38;
              uVar13 = uVar57 >> 0x10 | uVar57 << 0x10;
              uVar54 = uVar54 ^ uVar39 + uVar40;
              uVar14 = uVar59 >> 0x10 | uVar59 << 0x10;
              uVar15 = uVar58 >> 0x10 | uVar58 << 0x10;
              uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
              uVar60 = uVar13 + uVar60;
              iVar50 = iVar50 + -1;
              uVar36 = uVar14 + uVar36;
              uVar64 = uVar15 + uVar64;
              uVar57 = uVar60 ^ uVar29;
              uVar59 = uVar36 ^ uVar62;
              uVar58 = uVar64 ^ uVar38;
              uVar63 = uVar54 + uVar63;
              uVar16 = uVar57 >> 0x14 | uVar57 << 0xc;
              uVar59 = uVar59 >> 0x14 | uVar59 << 0xc;
              uVar57 = uVar63 ^ uVar40;
              uVar58 = uVar58 >> 0x14 | uVar58 << 0xc;
              uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
              uVar69 = uVar16 + uVar69 + uVar29;
              uVar61 = uVar59 + uVar61 + uVar62;
              uVar41 = uVar58 + uVar41 + uVar38;
              uVar39 = uVar57 + uVar39 + uVar40;
              uVar13 = uVar69 ^ uVar13;
              uVar14 = uVar61 ^ uVar14;
              uVar15 = uVar41 ^ uVar15;
              uVar38 = uVar13 >> 0x18 | uVar13 << 8;
              uVar54 = uVar39 ^ uVar54;
              uVar62 = uVar14 >> 0x18 | uVar14 << 8;
              uVar40 = uVar15 >> 0x18 | uVar15 << 8;
              uVar54 = uVar54 >> 0x18 | uVar54 << 8;
              uVar60 = uVar38 + uVar60;
              uVar36 = uVar62 + uVar36;
              uVar64 = uVar40 + uVar64;
              uVar16 = uVar60 ^ uVar16;
              uVar59 = uVar36 ^ uVar59;
              uVar58 = uVar64 ^ uVar58;
              uVar63 = uVar54 + uVar63;
              uVar59 = uVar59 >> 0x19 | uVar59 << 7;
              uVar58 = uVar58 >> 0x19 | uVar58 << 7;
              uVar57 = uVar63 ^ uVar57;
              uVar29 = uVar16 >> 0x19 | uVar16 << 7;
              uVar57 = uVar57 >> 0x19 | uVar57 << 7;
              uVar69 = uVar59 + uVar69;
              uVar61 = uVar58 + uVar61;
              uVar41 = uVar57 + uVar41;
              uVar39 = uVar39 + uVar29;
              uVar54 = uVar54 ^ uVar69;
              uVar38 = uVar61 ^ uVar38;
              uVar62 = uVar41 ^ uVar62;
              uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
              uVar40 = uVar39 ^ uVar40;
              uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
              uVar62 = uVar62 >> 0x10 | uVar62 << 0x10;
              uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar64 = uVar54 + uVar64;
              uVar63 = uVar38 + uVar63;
              uVar60 = uVar62 + uVar60;
              uVar59 = uVar64 ^ uVar59;
              uVar58 = uVar63 ^ uVar58;
              uVar36 = uVar40 + uVar36;
              uVar57 = uVar60 ^ uVar57;
              uVar13 = uVar59 >> 0x14 | uVar59 << 0xc;
              uVar14 = uVar58 >> 0x14 | uVar58 << 0xc;
              uVar29 = uVar36 ^ uVar29;
              uVar15 = uVar57 >> 0x14 | uVar57 << 0xc;
              uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
              uVar69 = uVar13 + uVar69;
              uVar61 = uVar14 + uVar61;
              uVar41 = uVar15 + uVar41;
              uVar39 = uVar29 + uVar39;
              uVar54 = uVar69 ^ uVar54;
              uVar38 = uVar61 ^ uVar38;
              uVar62 = uVar41 ^ uVar62;
              uVar54 = uVar54 >> 0x18 | uVar54 << 8;
              uVar40 = uVar39 ^ uVar40;
              uVar57 = uVar38 >> 0x18 | uVar38 << 8;
              uVar59 = uVar62 >> 0x18 | uVar62 << 8;
              uVar58 = uVar40 >> 0x18 | uVar40 << 8;
              uVar64 = uVar54 + uVar64;
              uVar63 = uVar57 + uVar63;
              uVar60 = uVar59 + uVar60;
              uVar13 = uVar64 ^ uVar13;
              uVar14 = uVar63 ^ uVar14;
              uVar36 = uVar58 + uVar36;
              uVar15 = uVar60 ^ uVar15;
              uVar38 = uVar14 >> 0x19 | uVar14 << 7;
              uVar29 = uVar36 ^ uVar29;
              uVar62 = uVar13 >> 0x19 | uVar13 << 7;
              uVar40 = uVar15 >> 0x19 | uVar15 << 7;
              uVar29 = uVar29 >> 0x19 | uVar29 << 7;
            } while (iVar50 != 0);
            iVar50 = uVar69 + 0x61707865;
            uVar84 = (undefined1)iVar50;
            uVar85 = (undefined1)((uint)iVar50 >> 8);
            uVar86 = (undefined1)((uint)iVar50 >> 0x10);
            uVar87 = (undefined1)((uint)iVar50 >> 0x18);
            uVar57 = 0;
            uVar54 = 0x2a;
            auVar23[4] = uVar84;
            auVar23._0_4_ = iVar50;
            auVar23[5] = uVar85;
            auVar23[6] = uVar86;
            auVar23[7] = uVar87;
            auVar23[8] = uVar84;
            auVar23[9] = uVar85;
            auVar23[10] = uVar86;
            auVar23[0xb] = uVar87;
            auVar23[0xc] = uVar84;
            auVar23[0xd] = uVar85;
            auVar23[0xe] = uVar86;
            auVar23[0xf] = uVar87;
            auVar88 = NEON_ushl(auVar23,ZEXT816(0xffffffe8fffffff0),4);
            uVar58 = 0xd5721260;
            uVar59 = 0x500106f7;
            uVar69 = 0x61707865;
            bStack_17b = (byte)(uVar61 + 0x646e >> 8) ^ 5;
            bStack_17c = (byte)(uVar61 + 0x646e) ^ 0x24;
            uVar41 = 0x3320646e;
            iVar51 = 10;
            uVar61 = 0x79622d32;
            uVar39 = 0x6b206574;
            uStack_18c = 0;
            uStack_180 = CONCAT13(auVar88[4],CONCAT12(auVar88[0],(short)iVar50)) ^ 0x6f412592;
            uVar29 = uVar17;
            uVar60 = uVar65;
            uVar64 = uVar21;
            uVar62 = uVar19;
            uVar38 = uVar18;
            uVar63 = uVar22;
            uVar40 = uVar12;
            uVar36 = uVar20;
            do {
              uVar57 = uVar57 ^ uVar69 + uVar29;
              uVar59 = uVar59 ^ uVar41 + uVar38;
              uVar58 = uVar58 ^ uVar61 + uVar62;
              uVar13 = uVar57 >> 0x10 | uVar57 << 0x10;
              uVar54 = uVar54 ^ uVar39 + uVar40;
              uVar14 = uVar59 >> 0x10 | uVar59 << 0x10;
              uVar15 = uVar58 >> 0x10 | uVar58 << 0x10;
              uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
              uVar60 = uVar13 + uVar60;
              iVar51 = iVar51 + -1;
              uVar36 = uVar14 + uVar36;
              uVar64 = uVar15 + uVar64;
              uVar57 = uVar60 ^ uVar29;
              uVar63 = uVar54 + uVar63;
              uVar59 = uVar36 ^ uVar38;
              uVar58 = uVar64 ^ uVar62;
              uVar16 = uVar57 >> 0x14 | uVar57 << 0xc;
              uVar57 = uVar63 ^ uVar40;
              uVar59 = uVar59 >> 0x14 | uVar59 << 0xc;
              uVar58 = uVar58 >> 0x14 | uVar58 << 0xc;
              uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
              uVar69 = uVar16 + uVar69 + uVar29;
              uVar41 = uVar59 + uVar41 + uVar38;
              uVar61 = uVar58 + uVar61 + uVar62;
              uVar39 = uVar57 + uVar39 + uVar40;
              uVar13 = uVar69 ^ uVar13;
              uVar14 = uVar41 ^ uVar14;
              uVar15 = uVar61 ^ uVar15;
              uVar38 = uVar13 >> 0x18 | uVar13 << 8;
              uVar54 = uVar39 ^ uVar54;
              uVar62 = uVar14 >> 0x18 | uVar14 << 8;
              uVar40 = uVar15 >> 0x18 | uVar15 << 8;
              uVar54 = uVar54 >> 0x18 | uVar54 << 8;
              uVar60 = uVar38 + uVar60;
              uVar36 = uVar62 + uVar36;
              uVar64 = uVar40 + uVar64;
              uVar16 = uVar60 ^ uVar16;
              uVar63 = uVar54 + uVar63;
              uVar59 = uVar36 ^ uVar59;
              uVar58 = uVar64 ^ uVar58;
              uVar57 = uVar63 ^ uVar57;
              uVar59 = uVar59 >> 0x19 | uVar59 << 7;
              uVar58 = uVar58 >> 0x19 | uVar58 << 7;
              uVar57 = uVar57 >> 0x19 | uVar57 << 7;
              uVar29 = uVar16 >> 0x19 | uVar16 << 7;
              uVar69 = uVar59 + uVar69;
              uVar41 = uVar58 + uVar41;
              uVar61 = uVar57 + uVar61;
              uVar39 = uVar39 + uVar29;
              uVar54 = uVar54 ^ uVar69;
              uVar38 = uVar41 ^ uVar38;
              uVar62 = uVar61 ^ uVar62;
              uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
              uVar40 = uVar39 ^ uVar40;
              uVar13 = uVar38 >> 0x10 | uVar38 << 0x10;
              uVar38 = uVar62 >> 0x10 | uVar62 << 0x10;
              uVar62 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar64 = uVar54 + uVar64;
              uVar63 = uVar13 + uVar63;
              uVar60 = uVar38 + uVar60;
              uVar59 = uVar64 ^ uVar59;
              uVar58 = uVar63 ^ uVar58;
              uVar57 = uVar60 ^ uVar57;
              uVar36 = uVar62 + uVar36;
              uVar40 = uVar59 >> 0x14 | uVar59 << 0xc;
              uVar29 = uVar36 ^ uVar29;
              uVar14 = uVar57 >> 0x14 | uVar57 << 0xc;
              uVar15 = uVar58 >> 0x14 | uVar58 << 0xc;
              uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
              uVar69 = uVar40 + uVar69;
              uVar61 = uVar14 + uVar61;
              uVar41 = uVar15 + uVar41;
              uVar39 = uVar29 + uVar39;
              uVar54 = uVar69 ^ uVar54;
              uVar38 = uVar61 ^ uVar38;
              uVar13 = uVar41 ^ uVar13;
              uVar54 = uVar54 >> 0x18 | uVar54 << 8;
              uVar62 = uVar39 ^ uVar62;
              uVar59 = uVar38 >> 0x18 | uVar38 << 8;
              uVar57 = uVar13 >> 0x18 | uVar13 << 8;
              uVar58 = uVar62 >> 0x18 | uVar62 << 8;
              uVar64 = uVar54 + uVar64;
              uVar60 = uVar59 + uVar60;
              uVar63 = uVar57 + uVar63;
              uVar40 = uVar64 ^ uVar40;
              uVar14 = uVar60 ^ uVar14;
              uVar36 = uVar58 + uVar36;
              uVar15 = uVar63 ^ uVar15;
              uVar38 = uVar40 >> 0x19 | uVar40 << 7;
              uVar29 = uVar36 ^ uVar29;
              uVar62 = uVar15 >> 0x19 | uVar15 << 7;
              uVar40 = uVar14 >> 0x19 | uVar14 << 7;
              uVar29 = uVar29 >> 0x19 | uVar29 << 7;
            } while (iVar51 != 0);
            iVar50 = uVar69 + 0x61707865;
            uVar84 = (undefined1)iVar50;
            uVar85 = (undefined1)((uint)iVar50 >> 8);
            uVar86 = (undefined1)((uint)iVar50 >> 0x10);
            uVar87 = (undefined1)((uint)iVar50 >> 0x18);
            auVar24[4] = uVar84;
            auVar24._0_4_ = iVar50;
            auVar24[5] = uVar85;
            auVar24[6] = uVar86;
            auVar24[7] = uVar87;
            auVar24[8] = uVar84;
            auVar24[9] = uVar85;
            auVar24[10] = uVar86;
            auVar24[0xb] = uVar87;
            auVar24[0xc] = uVar84;
            auVar24[0xd] = uVar85;
            auVar24[0xe] = uVar86;
            auVar24[0xf] = uVar87;
            auVar88 = NEON_ushl(auVar24,ZEXT816(0xffffffe8fffffff0),4);
            uStack_190 = CONCAT13(auVar88[4],CONCAT12(auVar88[0],(short)iVar50)) ^ 0x51a5585b;
            if ((int)uVar37 == (int)uVar75) {
              if (((bVar28 & 1) == 0) &&
                 (lVar44 = plVar52[0x26], (*(byte *)(lVar44 + uVar37 * 0x50 + 3) & 1) != 0))
              goto LAB_007baf40;
              lVar44 = plVar52[0xb];
              sVar78 = strlen((char *)&uStack_190);
              if (0xfffffffffffffff7 < sVar78) {
LAB_007bc4d8:
                if (*(long *)(lVar30 + 0x28) == lStack_138) {
                  FUN_001f3b50(&uStack_288);
                  goto LAB_007bc4f4;
                }
                goto LAB_007bca2c;
              }
              if (sVar78 < 0x17) {
                uStack_288 = CONCAT71(uStack_288._1_7_,(char)((int)sVar78 << 1));
                pvVar70 = (void *)((ulong)&uStack_288 | 1);
                if (sVar78 != 0) goto LAB_007bb004;
              }
              else {
                uVar37 = 0x19;
                if ((sVar78 | 7) != 0x17) {
                  uVar37 = (sVar78 | 7) + 1;
                }
                pvVar70 = (void *)FUN_00860984(uVar37);
                uStack_288 = uVar37 | 1;
                sStack_280 = sVar78;
                pvStack_278 = pvVar70;
LAB_007bb004:
                memcpy(pvVar70,&uStack_190,sVar78);
              }
              *(undefined1 *)((long)pvVar70 + sVar78) = 0;
              FUN_005d451c(&bStack_270,lVar44,&uStack_288);
              if ((uStack_288 & 1) != 0) {
                free(pvStack_278);
              }
              sVar78 = strlen((char *)&uStack_180);
              bVar28 = bStack_270;
              pbVar1 = (byte *)(ulong)(bStack_270 >> 1);
              if ((bStack_270 & 1) != 0) {
                pbVar1 = pbStack_268;
              }
              pbVar77 = pbVar1 + sVar78;
              if ((byte *)0xfffffffffffffff7 < pbVar77) {
LAB_007bc4bc:
                if (*(long *)(lVar30 + 0x28) == lStack_138) {
                  FUN_001f3b50(&pbStack_1f0);
                  goto LAB_007bc4d8;
                }
                goto LAB_007bca2c;
              }
              if (&DAT_00000016 < pbVar77) {
                uVar37 = 0x19;
                if (((ulong)pbVar77 | 7) != 0x17) {
                  uVar37 = ((ulong)pbVar77 | 7) + 1;
                }
                puStack_1e0 = (undefined7 *)FUN_00860984(uVar37);
                pbStack_1f0 = (byte *)(uVar37 | 1);
                uVar64 = (uint)pbStack_1f0 & 0xff;
                pbStack_1e8 = pbVar77;
              }
              else {
                uVar64 = (int)pbVar77 << 1;
                pbStack_1e8 = (byte *)0x0;
                puStack_1e0 = (undefined7 *)0x0;
                pbStack_1f0 = (byte *)(ulong)(byte)uVar64;
              }
              puVar32 = puVar47;
              if ((uVar64 & 1) != 0) {
                puVar32 = puStack_1e0;
              }
              if (sVar78 != 0) {
                memcpy(puVar32,&uStack_180,sVar78);
              }
              if (pbVar1 != (byte *)0x0) {
                puVar7 = puVar45;
                if ((bVar28 & 1) != 0) {
                  puVar7 = puStack_260;
                }
                memmove((void *)((long)puVar32 + sVar78),puVar7,(size_t)pbVar1);
              }
              puVar34 = puStack_240;
              *(byte *)((long)((long)puVar32 + sVar78) + (long)pbVar1) = 0;
              if (puStack_230 <= puStack_238) {
                sVar78 = (long)puStack_238 - (long)puStack_240;
                uVar37 = ((long)sVar78 >> 3) * -0x5555555555555555 + 1;
                if (uVar37 < 0xaaaaaaaaaaaaaab) {
                  lVar44 = (long)puStack_230 - (long)puStack_240 >> 3;
                  uVar56 = lVar44 * 0x5555555555555556;
                  if (uVar56 <= uVar37) {
                    uVar56 = uVar37;
                  }
                  if (0x555555555555554 < (ulong)(lVar44 * -0x5555555555555555)) {
                    uVar56 = 0xaaaaaaaaaaaaaaa;
                  }
                  if (uVar56 < 0xaaaaaaaaaaaaaab) {
                    puVar31 = (ulong *)FUN_00860984(uVar56 * 0x18);
                    pbVar1 = (byte *)((long)puVar31 + sVar78);
                    *(undefined7 **)(pbVar1 + 0x10) = puStack_1e0;
                    puVar33 = (ulong *)(pbVar1 + 0x18);
                    *(byte **)(pbVar1 + 8) = pbStack_1e8;
                    *(byte **)pbVar1 = pbStack_1f0;
                    memcpy(puVar31,puVar34,sVar78);
                    puStack_240 = puVar31;
                    puStack_230 = puVar31 + uVar56 * 3;
                    if (puVar34 != (ulong *)0x0) {
                      puStack_238 = puVar33;
                      free(puVar34);
                    }
                    goto LAB_007bb1dc;
                  }
                  goto LAB_007bc52c;
                }
                goto LAB_007bc544;
              }
              puVar33 = puStack_238 + 3;
              puStack_238[2] = (ulong)puStack_1e0;
              puStack_238[1] = (ulong)pbStack_1e8;
              *puStack_238 = (ulong)pbStack_1f0;
LAB_007bb1dc:
              bVar28 = bStack_270;
              pbVar1 = (byte *)(ulong)(bStack_270 >> 1);
              if ((bStack_270 & 1) != 0) {
                pbVar1 = pbStack_268;
              }
              pbVar77 = pbVar1 + 3;
              puStack_238 = puVar33;
              if ((byte *)0xfffffffffffffff7 < pbVar77) {
                if (*(long *)(lVar30 + 0x28) == lStack_138) {
                  FUN_001f3b50(&pbStack_1f0);
                  goto LAB_007bc4bc;
                }
                goto LAB_007bca2c;
              }
              if (&DAT_00000016 < pbVar77) {
                uVar37 = 0x19;
                if (((ulong)pbVar77 | 7) != 0x17) {
                  uVar37 = ((ulong)pbVar77 | 7) + 1;
                }
                puVar32 = (undefined7 *)FUN_00860984(uVar37);
                pbStack_1f0 = (byte *)(uVar37 | 1);
                pbStack_1e8 = pbVar77;
                puStack_1e0 = puVar32;
LAB_007bb24c:
                puVar7 = puVar45;
                if ((bVar28 & 1) != 0) {
                  puVar7 = puStack_260;
                }
                memmove(puVar32,puVar7,(size_t)pbVar1);
              }
              else {
                pbStack_1e8 = (byte *)0x0;
                puStack_1e0 = (undefined7 *)0x0;
                pbStack_1f0 = (byte *)(ulong)(byte)((int)pbVar77 << 1);
                puVar32 = puVar47;
                if (pbVar1 != (byte *)0x0) goto LAB_007bb24c;
              }
              pbVar1 = (byte *)((long)puVar32 + (long)pbVar1);
              pbVar1[0] = 0x20;
              pbVar1[1] = 0x3d;
              pbVar1[2] = 0x20;
              pbVar1[3] = 0;
              uVar26 = uStack_2a0._5_3_;
              if (uVar75 < (ulong)((plVar52[0x27] - plVar52[0x26] >> 4) * -0x3333333333333333)) {
                lVar44 = plVar52[0x26] + uVar75 * 0x50;
                bVar28 = *(byte *)(lVar44 + 0x20);
                uVar37 = (ulong)(bVar28 >> 1);
                if ((bVar28 & 1) != 0) {
                  uVar37 = *(ulong *)(lVar44 + 0x28);
                }
                if (uVar37 == 0) {
                  uStack_2a0._0_5_ = (uint5)(uint)uStack_2a0;
                  uStack_2a0 = CONCAT71(uStack_2a0._1_7_,6);
                  *puVar53 = 0x696e;
                  *(undefined1 *)(puVar53 + 1) = 0x6c;
                }
                else if ((bVar28 & 1) == 0) {
                  puStack_290 = *(undefined2 **)(lVar44 + 0x30);
                  pbStack_298 = *(byte **)(lVar44 + 0x28);
                  uStack_2a0 = *(ulong *)(lVar44 + 0x20);
                }
                else {
                  FUN_0024a7cc(&uStack_2a0,*(undefined8 *)(lVar44 + 0x30));
                }
              }
              else {
                uStack_2a0 = CONCAT71(uStack_2a0._1_7_,6);
                *puVar53 = 0x696e;
                *(undefined1 *)(puVar53 + 1) = 0x6c;
                uStack_2a0._0_5_ = (uint5)(uint)uStack_2a0;
                uStack_2a0 = CONCAT35(uVar26,(uint5)uStack_2a0);
              }
              pbVar1 = (byte *)(uStack_2a0 >> 1 & 0x7f);
              puVar8 = puVar53;
              if ((uStack_2a0 & 1) != 0) {
                pbVar1 = pbStack_298;
                puVar8 = puStack_290;
              }
              puVar66 = (undefined8 *)FUN_0081c200(&pbStack_1f0,puVar8,pbVar1);
              pbVar1 = pbStack_258;
              uVar89 = puVar66[1];
              uVar10 = puVar66[2];
              puVar66[1] = 0;
              puVar66[2] = 0;
              uVar73 = *puVar66;
              *puVar66 = 0;
              if (pbStack_250 < pbStack_248) {
                *(undefined8 *)(pbStack_250 + 0x10) = uVar10;
                *(undefined8 *)pbStack_250 = uVar73;
                *(undefined8 *)(pbStack_250 + 8) = uVar89;
                pbStack_250 = pbStack_250 + 0x18;
joined_r0x007bb760:
                if ((uStack_2a0 & 1) != 0) {
                  free(puStack_290);
                }
                if (((ulong)pbStack_1f0 & 1) == 0) {
                  if ((bStack_270 & 1) == 0) goto LAB_007bb784;
LAB_007bb880:
                  FUN_0024a7cc(&pbStack_1f0,puStack_260,pbStack_268);
                }
                else {
                  free(puStack_1e0);
                  if ((bStack_270 & 1) != 0) goto LAB_007bb880;
LAB_007bb784:
                  pbStack_1f0 = (byte *)CONCAT71(uStack_26f,bStack_270);
                  puStack_1e0 = puStack_260;
                  pbStack_1e8 = pbStack_268;
                }
                uStack_1d8 = CONCAT62(uStack_1d8._2_6_,0x100);
                if (puStack_220 < puStack_218) goto LAB_007bb8a4;
                puStack_220 = (ulong *)FUN_0067c804(&puStack_228,&pbStack_1f0);
                goto LAB_007bb8e0;
              }
              sVar78 = (long)pbStack_250 - (long)pbStack_258;
              uVar37 = ((long)sVar78 >> 3) * -0x5555555555555555 + 1;
              if (uVar37 < 0xaaaaaaaaaaaaaab) {
                lVar44 = (long)pbStack_248 - (long)pbStack_258 >> 3;
                uVar56 = lVar44 * 0x5555555555555556;
                if (uVar56 <= uVar37) {
                  uVar56 = uVar37;
                }
                if (0x555555555555554 < (ulong)(lVar44 * -0x5555555555555555)) {
                  uVar56 = 0xaaaaaaaaaaaaaaa;
                }
                if (uVar56 < 0xaaaaaaaaaaaaaab) {
                  __dest_00 = (byte *)FUN_00860984(uVar56 * 0x18);
                  pbVar76 = __dest_00 + sVar78;
                  *(undefined8 *)pbVar76 = uVar73;
                  *(undefined8 *)(pbVar76 + 8) = uVar89;
                  pbVar77 = pbVar76 + 0x18;
                  *(undefined8 *)(pbVar76 + 0x10) = uVar10;
                  memcpy(__dest_00,pbVar1,sVar78);
                  pbStack_250 = pbVar77;
                  pbStack_258 = __dest_00;
                  pbStack_248 = __dest_00 + uVar56 * 0x18;
                  if (pbVar1 != (byte *)0x0) {
                    free(pbVar1);
                    pbStack_250 = pbVar77;
                  }
                  goto joined_r0x007bb760;
                }
                goto LAB_007bc560;
              }
            }
            else {
              if ((bVar28 & 1) == 0) {
                lVar44 = plVar52[0x26];
LAB_007baf40:
                lVar44 = lVar44 + uVar37 * 0x50;
                if ((*(byte *)(lVar44 + 8) & 1) == 0) {
                  puStack_1e0 = *(undefined7 **)(lVar44 + 0x18);
                  pbStack_1e8 = *(byte **)(lVar44 + 0x10);
                  pbStack_1f0 = *(byte **)(lVar44 + 8);
                }
                else {
                  FUN_0024a7cc(&pbStack_1f0,*(undefined8 *)(lVar44 + 0x18),
                               *(undefined8 *)(lVar44 + 0x10));
                }
                uStack_1d8 = CONCAT62(uStack_1d8._2_6_,0x100);
                if (puStack_218 <= puStack_220) {
                  puStack_220 = (ulong *)FUN_0067c804(&puStack_228,&pbStack_1f0);
                  goto LAB_007bafbc;
                }
                goto LAB_007ba81c;
              }
              lVar44 = plVar52[0xb];
              sVar78 = strlen((char *)&uStack_190);
              if (sVar78 < 0xfffffffffffffff8) {
                if (sVar78 < 0x17) {
                  uStack_2b8 = CONCAT71(uStack_2b8._1_7_,(char)((int)sVar78 << 1));
                  pvVar70 = (void *)((ulong)&uStack_2b8 | 1);
                  if (sVar78 != 0) goto LAB_007bb33c;
                }
                else {
                  uVar56 = 0x19;
                  if ((sVar78 | 7) != 0x17) {
                    uVar56 = (sVar78 | 7) + 1;
                  }
                  pvVar70 = (void *)FUN_00860984(uVar56);
                  uStack_2b8 = uVar56 | 1;
                  sStack_2b0 = sVar78;
                  pvStack_2a8 = pvVar70;
LAB_007bb33c:
                  memcpy(pvVar70,&uStack_190,sVar78);
                }
                *(undefined1 *)((long)pvVar70 + sVar78) = 0;
                FUN_005d451c(&bStack_270,lVar44,&uStack_2b8);
                if ((uStack_2b8 & 1) != 0) {
                  free(pvStack_2a8);
                }
                sVar78 = strlen((char *)&uStack_180);
                bVar28 = bStack_270;
                pbVar1 = (byte *)(ulong)(bStack_270 >> 1);
                if ((bStack_270 & 1) != 0) {
                  pbVar1 = pbStack_268;
                }
                pbVar77 = pbVar1 + sVar78;
                if (pbVar77 < (byte *)0xfffffffffffffff8) {
                  if (&DAT_00000016 < pbVar77) {
                    uVar56 = 0x19;
                    if (((ulong)pbVar77 | 7) != 0x17) {
                      uVar56 = ((ulong)pbVar77 | 7) + 1;
                    }
                    puStack_290 = (undefined2 *)FUN_00860984(uVar56);
                    uStack_2a0 = uVar56 | 1;
                    uVar64 = (uint)uStack_2a0 & 0xff;
                    pbStack_298 = pbVar77;
                  }
                  else {
                    uVar64 = (int)pbVar77 << 1;
                    pbStack_298 = (byte *)0x0;
                    puStack_290 = (undefined2 *)0x0;
                    uStack_2a0 = (ulong)(byte)uVar64;
                  }
                  puVar8 = puVar53;
                  if ((uVar64 & 1) != 0) {
                    puVar8 = puStack_290;
                  }
                  if (sVar78 != 0) {
                    memcpy(puVar8,&uStack_180,sVar78);
                  }
                  if (pbVar1 != (byte *)0x0) {
                    puVar32 = puVar45;
                    if ((bVar28 & 1) != 0) {
                      puVar32 = puStack_260;
                    }
                    memmove((void *)((long)puVar8 + sVar78),puVar32,(size_t)pbVar1);
                  }
                  *(byte *)((long)((long)puVar8 + sVar78) + (long)pbVar1) = 0;
                  puVar66 = (undefined8 *)FUN_0081c200(&uStack_2a0,&DAT_00151c98,3);
                  puStack_1e0 = (undefined7 *)puVar66[2];
                  pbStack_1e8 = (byte *)puVar66[1];
                  pbStack_1f0 = (byte *)*puVar66;
                  puVar66[1] = 0;
                  puVar66[2] = 0;
                  *puVar66 = 0;
                  if (uVar37 < (ulong)((plVar52[0x27] - plVar52[0x26] >> 4) * -0x3333333333333333))
                  {
                    lVar44 = plVar52[0x26] + uVar37 * 0x50;
                    bVar28 = *(byte *)(lVar44 + 0x20);
                    uVar37 = (ulong)(bVar28 >> 1);
                    if ((bVar28 & 1) != 0) {
                      uVar37 = *(ulong *)(lVar44 + 0x28);
                    }
                    if (uVar37 == 0) goto LAB_007bb4d8;
                    if ((bVar28 & 1) == 0) {
                      puStack_2c0 = *(undefined2 **)(lVar44 + 0x30);
                      uStack_2c8 = *(ulong *)(lVar44 + 0x28);
                      uStack_2d0 = *(ulong *)(lVar44 + 0x20);
                    }
                    else {
                      FUN_0024a7cc(&uStack_2d0,*(undefined8 *)(lVar44 + 0x30));
                    }
                  }
                  else {
LAB_007bb4d8:
                    uStack_2d0._0_5_ = (uint5)(uint)uStack_2d0;
                    uStack_2d0 = CONCAT71(uStack_2d0._1_7_,6);
                    *puVar46 = 0x696e;
                    *(undefined1 *)(puVar46 + 1) = 0x6c;
                  }
                  uVar37 = uStack_2d0 >> 1 & 0x7f;
                  puVar8 = puVar46;
                  if ((uStack_2d0 & 1) != 0) {
                    uVar37 = uStack_2c8;
                    puVar8 = puStack_2c0;
                  }
                  puVar33 = (ulong *)FUN_0081c200(&pbStack_1f0,puVar8,uVar37);
                  puVar34 = puStack_240;
                  uVar37 = puVar33[1];
                  uVar56 = puVar33[2];
                  puVar33[1] = 0;
                  puVar33[2] = 0;
                  uVar72 = *puVar33;
                  *puVar33 = 0;
                  if (puStack_238 < puStack_230) {
                    *puStack_238 = uVar72;
                    puStack_238[1] = uVar37;
                    puVar34 = puStack_238 + 3;
                    puStack_238[2] = uVar56;
                    puStack_238 = puVar34;
                    if ((uStack_2d0 & 1) == 0) goto LAB_007bb54c;
LAB_007bb64c:
                    free(puStack_2c0);
                    if (((ulong)pbStack_1f0 & 1) != 0) goto LAB_007bb664;
LAB_007bb554:
                    if ((uStack_2a0 & 1) == 0) goto LAB_007bb55c;
LAB_007bb67c:
                    free(puStack_290);
                    if ((bStack_270 & 1) != 0) goto LAB_007bb694;
LAB_007bb564:
                    pbStack_1f0 = (byte *)CONCAT71(uStack_26f,bStack_270);
                    puStack_1e0 = puStack_260;
                    pbStack_1e8 = pbStack_268;
                  }
                  else {
                    sVar78 = (long)puStack_238 - (long)puStack_240;
                    uVar49 = ((long)sVar78 >> 3) * -0x5555555555555555 + 1;
                    if (0xaaaaaaaaaaaaaaa < uVar49) goto LAB_007bc5c8;
                    lVar44 = (long)puStack_230 - (long)puStack_240 >> 3;
                    uVar55 = lVar44 * 0x5555555555555556;
                    if (uVar55 <= uVar49) {
                      uVar55 = uVar49;
                    }
                    if (0x555555555555554 < (ulong)(lVar44 * -0x5555555555555555)) {
                      uVar55 = 0xaaaaaaaaaaaaaaa;
                    }
                    if (0xaaaaaaaaaaaaaaa < uVar55) goto LAB_007bc5b0;
                    __dest = (ulong *)FUN_00860984(uVar55 * 0x18);
                    puVar31 = (ulong *)((long)__dest + sVar78);
                    *puVar31 = uVar72;
                    puVar31[1] = uVar37;
                    puVar33 = puVar31 + 3;
                    puVar31[2] = uVar56;
                    memcpy(__dest,puVar34,sVar78);
                    puStack_240 = __dest;
                    puStack_230 = __dest + uVar55 * 3;
                    if (puVar34 != (ulong *)0x0) {
                      puStack_238 = puVar33;
                      free(puVar34);
                    }
                    puStack_238 = puVar33;
                    if ((uStack_2d0 & 1) != 0) goto LAB_007bb64c;
LAB_007bb54c:
                    if (((ulong)pbStack_1f0 & 1) == 0) goto LAB_007bb554;
LAB_007bb664:
                    free(puStack_1e0);
                    if ((uStack_2a0 & 1) != 0) goto LAB_007bb67c;
LAB_007bb55c:
                    if ((bStack_270 & 1) == 0) goto LAB_007bb564;
LAB_007bb694:
                    FUN_0024a7cc(&pbStack_1f0,puStack_260,pbStack_268);
                  }
                  uStack_1d8 = CONCAT62(uStack_1d8._2_6_,0x100);
                  if (puStack_220 < puStack_218) {
LAB_007bb8a4:
                    puStack_220[2] = (ulong)puStack_1e0;
                    puStack_220[1] = (ulong)pbStack_1e8;
                    *puStack_220 = (ulong)pbStack_1f0;
                    pbStack_1e8 = (byte *)0x0;
                    puStack_1e0 = (undefined7 *)0x0;
                    pbStack_1f0 = (byte *)0x0;
                    *(undefined2 *)(puStack_220 + 3) = (undefined2)uStack_1d8;
                    puStack_220 = puStack_220 + 4;
                  }
                  else {
                    puStack_220 = (ulong *)FUN_0067c804(&puStack_228,&pbStack_1f0);
LAB_007bb8e0:
                    if (((ulong)pbStack_1f0 & 1) != 0) {
                      free(puStack_1e0);
                    }
                  }
                  if ((bStack_270 & 1) != 0) {
                    free(puStack_260);
                  }
                  uStack_3cc = uStack_3cc + 1;
                  goto LAB_007ba848;
                }
LAB_007bc4f4:
                if (*(long *)(lVar30 + 0x28) != lStack_138) goto LAB_007bca2c;
                FUN_001f3b50(&uStack_2a0);
              }
              if (*(long *)(lVar30 + 0x28) != lStack_138) goto LAB_007bca2c;
              FUN_001f3b50(&uStack_2b8);
LAB_007bc52c:
              if (*(long *)(lVar30 + 0x28) != lStack_138) goto LAB_007bca2c;
              FUN_00266a44();
LAB_007bc544:
              if (*(long *)(lVar30 + 0x28) != lStack_138) goto LAB_007bca2c;
              FUN_002ede20(&puStack_240);
LAB_007bc560:
              if (*(long *)(lVar30 + 0x28) != lStack_138) goto LAB_007bca2c;
              FUN_00266a44();
            }
            if (*(long *)(lVar30 + 0x28) != lStack_138) goto LAB_007bca2c;
            FUN_002ede20(&pbStack_258);
            goto LAB_007bc594;
          }
          lVar44 = *(long *)(plVar52[10] + 0x18);
          if (uVar37 < (ulong)(*(long *)(plVar52[10] + 0x20) - lVar44 >> 1)) {
            uVar68 = *(ushort *)(lVar44 + uVar37 * 2);
            uVar74 = uVar68 >> 8;
            uVar68 = uVar68 & 0xff;
          }
          else {
            uVar68 = 0;
            uVar74 = 0;
          }
          FUN_007d2844(&pbStack_1f0,plVar52);
          uStack_1d8 = CONCAT62(uStack_1d8._2_6_,uVar68 | uVar74 << 8);
          if (puStack_218 <= puStack_220) {
            puStack_220 = (ulong *)FUN_0067c804(&puStack_228,&pbStack_1f0);
            goto LAB_007bafbc;
          }
LAB_007ba81c:
          puStack_220[2] = (ulong)puStack_1e0;
          puStack_220[1] = (ulong)pbStack_1e8;
          *puStack_220 = (ulong)pbStack_1f0;
          pbStack_1e8 = (byte *)0x0;
          puStack_1e0 = (undefined7 *)0x0;
          pbStack_1f0 = (byte *)0x0;
          *(undefined2 *)(puStack_220 + 3) = (undefined2)uStack_1d8;
          puStack_220 = puStack_220 + 4;
        }
LAB_007ba848:
        uVar43 = uVar43 + 1;
      } while (uVar43 != uVar79);
      if ((uStack_3cc == 0) ||
         (((uStack_3cc < 8 && (uVar65 = *(int *)((long)plVar52 + 0x18c) + uStack_3cc, uVar65 < 0x91)
           ) && ((int)plVar52[0x31] + uVar65 < 0xaf)))) goto LAB_007bb99c;
      bVar25 = true;
      iVar35 = *(int *)(param_4 + 0x1c) + 1;
    }
    abStack_1b0[0] = 0;
    cStack_198 = '\0';
    uStack_2e0 = 0;
    uStack_318 = 0;
    uStack_320 = 0;
    pvStack_308 = (void *)0x0;
    pvStack_310 = (void *)0x0;
    uStack_2f8 = 0;
    pvStack_300 = (void *)0x0;
    pbStack_2e8 = (byte *)0x0;
    pbStack_2f0 = (byte *)0x0;
    FUN_0060c020(&bStack_270,*plVar52,uVar42,&puStack_228,abStack_1b0,iVar35,&uStack_320);
    pbVar1 = pbStack_2f0;
    if (pbStack_2f0 != (byte *)0x0) {
      if (pbStack_2f0 != pbStack_2e8) {
        pbVar77 = pbStack_2e8;
        do {
          pbVar76 = pbVar77 + -0x18;
          if ((*pbVar76 & 1) != 0) {
            free(*(void **)(pbVar77 + -8));
          }
          pbVar77 = pbVar76;
        } while (pbVar76 != pbVar1);
      }
      pbStack_2e8 = pbVar1;
      free(pbStack_2f0);
    }
    if (pvStack_308 != (void *)0x0) {
      pvStack_300 = pvStack_308;
      free(pvStack_308);
    }
    if ((uStack_320 & 1) != 0) {
      free(pvStack_310);
    }
    if ((cStack_198 == '\x01') && ((abStack_1b0[0] & 1) != 0)) {
      free(pvStack_1a0);
    }
    puVar33 = puStack_238;
    puVar34 = puStack_240;
    if (bVar25) {
      uVar43 = (ulong)pbStack_1f0 >> 0x18;
      pbStack_1f0 = (byte *)CONCAT53((uint5)uVar43 & 0xffffffff00,0x6f6404);
      FUN_005dafcc(param_4,&pbStack_1f0);
      if (((ulong)pbStack_1f0 & 1) != 0) {
        free(puStack_1e0);
      }
      uVar89 = *(undefined8 *)(param_4 + 0x18);
      auVar88 = *(undefined1 (*) [16])(param_4 + 0x28);
      if (*(long *)(param_4 + 0x30) != 0) {
        FUN_0085c940(1,*(long *)(param_4 + 0x30) + 8);
      }
      puVar33 = puStack_238;
      pbStack_1f0 = (byte *)0x0;
      pbStack_1e8 = (byte *)0x0;
      puStack_1e0 = (undefined7 *)0x0;
      iVar35 = (int)((ulong)uVar89 >> 0x20) + 1;
      uStack_1d0 = 0;
      uStack_1c8 = auVar88._0_8_;
      uStack_1d8 = CONCAT17((char)((uint)iVar35 >> 0x18),
                            CONCAT16((char)((uint)iVar35 >> 0x10),
                                     CONCAT15((char)((uint)iVar35 >> 8),
                                              CONCAT14((char)iVar35,(int)uVar89))));
      plStack_1c0 = auVar88._8_8_;
      for (puVar34 = puStack_240; puVar34 != puVar33; puVar34 = puVar34 + 3) {
        FUN_005dafcc(&pbStack_1f0,puVar34);
      }
      if (uVar75 < (ulong)((plVar52[0x27] - plVar52[0x26] >> 4) * -0x3333333333333333)) {
        lVar44 = plVar52[0x26] + uVar75 * 0x50;
        bVar28 = *(byte *)(lVar44 + 0x20);
        uVar43 = (ulong)(bVar28 >> 1);
        if ((bVar28 & 1) != 0) {
          uVar43 = *(ulong *)(lVar44 + 0x28);
        }
        if (uVar43 == 0) goto LAB_007bc064;
        if ((bVar28 & 1) == 0) {
          pvStack_330 = *(void **)(lVar44 + 0x30);
          uStack_338 = *(undefined8 *)(lVar44 + 0x28);
          uStack_340 = *(ulong *)(lVar44 + 0x20);
        }
        else {
          FUN_0024a7cc(&uStack_340,*(undefined8 *)(lVar44 + 0x30));
        }
      }
      else {
LAB_007bc064:
        uVar43 = uStack_340 >> 0x10;
        uStack_340 = CONCAT62((uint6)uVar43 & 0xffffffffff00,0x5f02);
      }
      puVar34 = (ulong *)FUN_0081c200(&uStack_340,&DAT_00151c98,3);
      puStack_2c0 = (undefined2 *)puVar34[2];
      uStack_2c8 = puVar34[1];
      uStack_2d0 = *puVar34;
      puVar34[1] = 0;
      puVar34[2] = 0;
      *puVar34 = 0;
      if ((bStack_270 & 1) == 0) {
        pbStack_268 = (byte *)(ulong)(bStack_270 >> 1);
        puVar45 = &uStack_26f;
      }
      else {
        puVar45 = puStack_260;
      }
      puVar34 = (ulong *)FUN_0081c200(&uStack_2d0,puVar45,pbStack_268);
      puStack_290 = (undefined2 *)puVar34[2];
      pbStack_298 = (byte *)puVar34[1];
      uStack_2a0 = *puVar34;
      puVar34[1] = 0;
      puVar34[2] = 0;
      *puVar34 = 0;
      FUN_005dafcc(&pbStack_1f0,&uStack_2a0);
      if ((uStack_2a0 & 1) != 0) {
        free(puStack_290);
      }
      if ((uStack_2d0 & 1) != 0) {
        free(puStack_2c0);
      }
      pbVar1 = pbStack_258;
      pbVar77 = pbStack_250;
      if ((uStack_340 & 1) != 0) {
        free(pvStack_330);
        pbVar1 = pbStack_258;
        pbVar77 = pbStack_250;
      }
      for (; pbVar76 = pbStack_250, pbVar1 != pbStack_250; pbVar1 = pbVar1 + 0x18) {
        pbStack_250 = pbVar77;
        FUN_005dafcc(&pbStack_1f0,pbVar1);
        pbVar77 = pbStack_250;
        pbStack_250 = pbVar76;
      }
      pbStack_250 = pbVar77;
      FUN_00662260(param_4,&pbStack_1f0);
      uStack_2a0 = CONCAT35(uStack_2a0._5_3_,0x646e6506);
      FUN_005dafcc(param_4,&uStack_2a0);
      if ((uStack_2a0 & 1) != 0) {
        free(puStack_290);
      }
      plVar27 = plStack_1c0;
      if ((plStack_1c0 != (long *)0x0) &&
         (lVar44 = FUN_0085c9a0(0xffffffffffffffff,plStack_1c0 + 1), lVar44 == 0)) {
        (**(code **)(*plVar27 + 0x10))(plVar27);
        FUN_0081a3bc(plVar27);
      }
      pbVar1 = pbStack_1f0;
      if (pbStack_1f0 != (byte *)0x0) {
        if (pbStack_1f0 != pbStack_1e8) {
          pbVar77 = pbStack_1e8;
          do {
            pbVar76 = pbVar77 + -0x18;
            if ((*pbVar76 & 1) != 0) {
              free(*(void **)(pbVar77 + -8));
            }
            pbVar77 = pbVar76;
          } while (pbVar76 != pbVar1);
        }
        pbStack_1e8 = pbVar1;
        free(pbStack_1f0);
      }
    }
    else {
      for (; puVar34 != puVar33; puVar34 = puVar34 + 3) {
        FUN_005dafcc(param_4,puVar34);
      }
      *(uint *)((long)plVar52 + 0x18c) = *(int *)((long)plVar52 + 0x18c) + uStack_3cc;
      if (uVar75 < (ulong)((plVar52[0x27] - plVar52[0x26] >> 4) * -0x3333333333333333)) {
        lVar44 = plVar52[0x26] + uVar75 * 0x50;
        bVar28 = *(byte *)(lVar44 + 0x20);
        uVar43 = (ulong)(bVar28 >> 1);
        if ((bVar28 & 1) != 0) {
          uVar43 = *(ulong *)(lVar44 + 0x28);
        }
        if (uVar43 == 0) goto LAB_007bbf94;
        if ((bVar28 & 1) == 0) {
          puStack_2c0 = *(undefined2 **)(lVar44 + 0x30);
          uStack_2c8 = *(ulong *)(lVar44 + 0x28);
          uStack_2d0 = *(ulong *)(lVar44 + 0x20);
        }
        else {
          FUN_0024a7cc(&uStack_2d0,*(undefined8 *)(lVar44 + 0x30));
        }
      }
      else {
LAB_007bbf94:
        uVar43 = uStack_2d0 >> 0x10;
        uStack_2d0 = CONCAT62((uint6)uVar43 & 0xffffffffff00,0x5f02);
      }
      puVar34 = (ulong *)FUN_0081c200(&uStack_2d0,&DAT_00151c98,3);
      puStack_290 = (undefined2 *)puVar34[2];
      pbStack_298 = (byte *)puVar34[1];
      uStack_2a0 = *puVar34;
      puVar34[1] = 0;
      puVar34[2] = 0;
      *puVar34 = 0;
      if ((bStack_270 & 1) == 0) {
        pbStack_268 = (byte *)(ulong)(bStack_270 >> 1);
        puVar45 = &uStack_26f;
      }
      else {
        puVar45 = puStack_260;
      }
      puVar66 = (undefined8 *)FUN_0081c200(&uStack_2a0,puVar45,pbStack_268);
      puStack_1e0 = (undefined7 *)puVar66[2];
      pbStack_1e8 = (byte *)puVar66[1];
      pbStack_1f0 = (byte *)*puVar66;
      puVar66[1] = 0;
      puVar66[2] = 0;
      *puVar66 = 0;
      FUN_005dafcc(param_4,&pbStack_1f0);
      if (((ulong)pbStack_1f0 & 1) != 0) {
        free(puStack_1e0);
      }
      if ((uStack_2a0 & 1) != 0) {
        free(puStack_290);
      }
      pbVar1 = pbStack_258;
      pbVar77 = pbStack_250;
      if ((uStack_2d0 & 1) != 0) {
        free(puStack_2c0);
        pbVar1 = pbStack_258;
        pbVar77 = pbStack_250;
      }
      while( true ) {
        pbVar76 = pbStack_250;
        bVar25 = pbVar1 == pbStack_250;
        pbStack_250 = pbVar77;
        if (bVar25) break;
        FUN_005dafcc(param_4,pbVar1);
        pbVar1 = pbVar1 + 0x18;
        pbVar77 = pbStack_250;
        pbStack_250 = pbVar76;
      }
    }
    *param_3 = uVar79 + *param_3 + 1;
    if (((*(byte *)(*(long *)(param_4 + 0x28) + 0x10) & 1) == 0) &&
       ((*(byte *)(*plVar52 + 200) & 1) == 0)) {
      uVar65 = *(byte *)(*plVar52 + 0xd8) ^ 1;
    }
    else {
      uVar65 = 0;
    }
    if ((bStack_270 & 1) != 0) {
      free(puStack_260);
    }
LAB_007bc348:
    pbVar1 = pbStack_258;
    if (pbStack_258 != (byte *)0x0) {
      if (pbStack_258 != pbStack_250) {
        pbVar77 = pbStack_250;
        do {
          pbVar76 = pbVar77 + -0x18;
          if ((*pbVar76 & 1) != 0) {
            free(*(void **)(pbVar77 + -8));
          }
          pbVar77 = pbVar76;
        } while (pbVar76 != pbVar1);
      }
      pbStack_250 = pbVar1;
      free(pbStack_258);
    }
    puVar34 = puStack_240;
    if (puStack_240 != (ulong *)0x0) {
      if (puStack_240 != puStack_238) {
        puVar33 = puStack_238;
        do {
          puVar31 = puVar33 + -3;
          if ((*puVar31 & 1) != 0) {
            free((void *)puVar33[-1]);
          }
          puVar33 = puVar31;
        } while (puVar31 != puVar34);
      }
      puStack_238 = puVar34;
      free(puStack_240);
    }
    puVar34 = puStack_228;
    if (puStack_228 != (ulong *)0x0) {
      if (puStack_228 != puStack_220) {
        puVar33 = puStack_220;
        do {
          puVar31 = puVar33 + -4;
          if ((*puVar31 & 1) != 0) {
            free((void *)puVar33[-2]);
          }
          puVar33 = puVar31;
        } while (puVar31 != puVar34);
      }
      puStack_220 = puVar34;
      free(puStack_228);
    }
  }
  else {
    if (((-1 < sVar11) &&
        (lVar44 = *(long *)(plVar52[2] + 0x80),
        uVar43 < (ulong)((*(long *)(plVar52[2] + 0x88) - lVar44 >> 4) * -0x71c71c71c71c71c7))) &&
       (piVar48 = (int *)(lVar44 + (ulong)(uint)(int)sVar11 * 0x90), *piVar48 == 6)) {
      lVar44 = *plVar52;
      uVar43 = (ulong)(uint)piVar48[0xe];
      uVar42 = uVar43;
      if ((*(byte *)(lVar44 + 0xca) & 1) != 0) goto LAB_007ba690;
      uStack_13e = 0;
      uVar57 = 0;
      uVar54 = 0x29;
      uVar58 = 0x9062afa7;
      uVar59 = 0x64d89a5d;
      iVar50 = 10;
      uVar69 = 0x61707865;
      uVar61 = 0x3320646e;
      uVar41 = 0x79622d32;
      uVar39 = 0x6b206574;
      uVar36 = uVar20;
      uVar64 = uVar21;
      uVar63 = uVar22;
      uVar29 = uVar17;
      uVar62 = uVar19;
      uVar40 = uVar12;
      uVar60 = uVar65;
      uVar38 = uVar18;
      do {
        uVar57 = uVar57 ^ uVar69 + uVar29;
        uVar59 = uVar59 ^ uVar61 + uVar38;
        uVar58 = uVar58 ^ uVar41 + uVar62;
        uVar13 = uVar57 >> 0x10 | uVar57 << 0x10;
        uVar54 = uVar54 ^ uVar39 + uVar40;
        uVar14 = uVar59 >> 0x10 | uVar59 << 0x10;
        uVar15 = uVar58 >> 0x10 | uVar58 << 0x10;
        uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar60 = uVar13 + uVar60;
        iVar50 = iVar50 + -1;
        uVar36 = uVar14 + uVar36;
        uVar64 = uVar15 + uVar64;
        uVar57 = uVar60 ^ uVar29;
        uVar59 = uVar36 ^ uVar38;
        uVar63 = uVar54 + uVar63;
        uVar58 = uVar64 ^ uVar62;
        uVar16 = uVar57 >> 0x14 | uVar57 << 0xc;
        uVar59 = uVar59 >> 0x14 | uVar59 << 0xc;
        uVar57 = uVar63 ^ uVar40;
        uVar58 = uVar58 >> 0x14 | uVar58 << 0xc;
        uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
        uVar69 = uVar16 + uVar69 + uVar29;
        uVar61 = uVar59 + uVar61 + uVar38;
        uVar41 = uVar58 + uVar41 + uVar62;
        uVar39 = uVar57 + uVar39 + uVar40;
        uVar13 = uVar69 ^ uVar13;
        uVar14 = uVar61 ^ uVar14;
        uVar15 = uVar41 ^ uVar15;
        uVar38 = uVar13 >> 0x18 | uVar13 << 8;
        uVar54 = uVar39 ^ uVar54;
        uVar62 = uVar14 >> 0x18 | uVar14 << 8;
        uVar40 = uVar15 >> 0x18 | uVar15 << 8;
        uVar54 = uVar54 >> 0x18 | uVar54 << 8;
        uVar60 = uVar38 + uVar60;
        uVar36 = uVar62 + uVar36;
        uVar64 = uVar40 + uVar64;
        uVar16 = uVar60 ^ uVar16;
        uVar59 = uVar36 ^ uVar59;
        uVar63 = uVar54 + uVar63;
        uVar58 = uVar64 ^ uVar58;
        uVar59 = uVar59 >> 0x19 | uVar59 << 7;
        uVar57 = uVar63 ^ uVar57;
        uVar58 = uVar58 >> 0x19 | uVar58 << 7;
        uVar29 = uVar16 >> 0x19 | uVar16 << 7;
        uVar57 = uVar57 >> 0x19 | uVar57 << 7;
        uVar69 = uVar59 + uVar69;
        uVar61 = uVar58 + uVar61;
        uVar41 = uVar57 + uVar41;
        uVar39 = uVar39 + uVar29;
        uVar54 = uVar54 ^ uVar69;
        uVar38 = uVar61 ^ uVar38;
        uVar62 = uVar41 ^ uVar62;
        uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar40 = uVar39 ^ uVar40;
        uVar13 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar38 = uVar62 >> 0x10 | uVar62 << 0x10;
        uVar62 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar64 = uVar54 + uVar64;
        uVar63 = uVar13 + uVar63;
        uVar60 = uVar38 + uVar60;
        uVar59 = uVar64 ^ uVar59;
        uVar36 = uVar62 + uVar36;
        uVar58 = uVar63 ^ uVar58;
        uVar57 = uVar60 ^ uVar57;
        uVar40 = uVar59 >> 0x14 | uVar59 << 0xc;
        uVar29 = uVar36 ^ uVar29;
        uVar14 = uVar58 >> 0x14 | uVar58 << 0xc;
        uVar15 = uVar57 >> 0x14 | uVar57 << 0xc;
        uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar69 = uVar40 + uVar69;
        uVar61 = uVar14 + uVar61;
        uVar41 = uVar15 + uVar41;
        uVar39 = uVar29 + uVar39;
        uVar54 = uVar69 ^ uVar54;
        uVar13 = uVar61 ^ uVar13;
        uVar38 = uVar41 ^ uVar38;
        uVar54 = uVar54 >> 0x18 | uVar54 << 8;
        uVar62 = uVar39 ^ uVar62;
        uVar57 = uVar13 >> 0x18 | uVar13 << 8;
        uVar59 = uVar38 >> 0x18 | uVar38 << 8;
        uVar58 = uVar62 >> 0x18 | uVar62 << 8;
        uVar64 = uVar54 + uVar64;
        uVar63 = uVar57 + uVar63;
        uVar60 = uVar59 + uVar60;
        uVar40 = uVar64 ^ uVar40;
        uVar36 = uVar58 + uVar36;
        uVar14 = uVar63 ^ uVar14;
        uVar15 = uVar60 ^ uVar15;
        uVar38 = uVar40 >> 0x19 | uVar40 << 7;
        uVar29 = uVar36 ^ uVar29;
        uVar62 = uVar14 >> 0x19 | uVar14 << 7;
        uVar40 = uVar15 >> 0x19 | uVar15 << 7;
        uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      } while (iVar50 != 0);
      iVar50 = uVar61 + 0x3320646e;
      iVar51 = uVar38 + 0x4bee3988;
      iVar2 = uVar62 + 0x1238e50e;
      iVar3 = uVar36 + 0x7b03ee4a;
      iVar4 = uVar63 + 0xf4dac623;
      iVar5 = uVar40 + 0x93ad20e9;
      iVar6 = uVar39 + 0x6b206574;
      bStack_140 = (byte)(uVar13 >> 0x18) ^ 0x75;
      bStack_141 = (byte)((uint)iVar4 >> 0x18) ^ 0xca;
      auVar88._0_8_ =
           CONCAT17((char)((uint)iVar51 >> 0x18),
                    CONCAT16((char)((uint)iVar51 >> 0x10),
                             CONCAT15((char)((uint)iVar51 >> 8),
                                      CONCAT14((char)iVar51,uVar29 + 0xbbe22926)))) ^
           0x585963f3fbab3c4f;
      auVar88[8] = (byte)iVar2 ^ 0x56;
      auVar88[9] = (byte)((uint)iVar2 >> 8) ^ 0x22;
      auVar88[10] = (byte)((uint)iVar2 >> 0x10) ^ 0x8e;
      auVar88[0xb] = (byte)((uint)iVar2 >> 0x18) ^ 0x7f;
      auVar88[0xc] = (byte)iVar5 ^ 0xe1;
      auVar88[0xd] = (byte)((uint)iVar5 >> 8) ^ 0x7e;
      auVar88[0xe] = (byte)((uint)iVar5 >> 0x10) ^ 199;
      auVar88[0xf] = (byte)((uint)iVar5 >> 0x18) ^ 0x7d;
      bStack_13f = (byte)uVar13 ^ 0xfb;
      uStack_150 = CONCAT17((char)((uint)iVar3 >> 0x18),
                            CONCAT16((char)((uint)iVar3 >> 0x10),
                                     CONCAT15((char)((uint)iVar3 >> 8),
                                              CONCAT14((char)iVar3,uVar60 + 0xc25665ba)))) ^
                   0xefd3d2b024dc1dc3;
      uStack_148 = CONCAT16((char)((uint)iVar4 >> 0x10),
                            CONCAT15((char)((uint)iVar4 >> 8),
                                     CONCAT14((char)iVar4,uVar64 + 0x754a8186))) ^ 0x3d0017a0884520;
      uStack_168 = CONCAT17((char)((uint)iVar6 >> 0x18),
                            CONCAT16((char)((uint)iVar6 >> 0x10),
                                     CONCAT15((char)((uint)iVar6 >> 8),
                                              CONCAT14((char)iVar6,uVar41 + 0x79622d32)))) ^
                   0x3c83d7fea97b2633;
      uStack_170 = CONCAT17((char)((uint)iVar50 >> 0x18),
                            CONCAT16((char)((uint)iVar50 >> 0x10),
                                     CONCAT15((char)((uint)iVar50 >> 8),
                                              CONCAT14((char)iVar50,uVar69 + 0x61707865)))) ^
                   0xf91ab22373b011af;
      uStack_158 = auVar88._8_8_;
      uStack_160 = auVar88._0_8_;
      sVar78 = strlen((char *)&uStack_170);
      if (0xfffffffffffffff7 < sVar78) {
LAB_007bc594:
        if (*(long *)(lVar30 + 0x28) == lStack_138) {
          FUN_001f3b50(&uStack_210);
LAB_007bc5b0:
          if (*(long *)(lVar30 + 0x28) == lStack_138) {
            FUN_00266a44();
LAB_007bc5c8:
            if (*(long *)(lVar30 + 0x28) == lStack_138) {
              uVar89 = FUN_002ede20(&puStack_240);
              FUN_006624fc(&pbStack_1f0);
              if ((bStack_270 & 1) != 0) {
                free(puStack_260);
              }
              FUN_002aa7cc(&pbStack_258);
              FUN_002aa7cc(&puStack_240);
              FUN_0075e038(&puStack_228);
              if (*(long *)(uVar43 + 0x28) == lStack_138) {
                FUN_0085cbfc(uVar89);
              }
            }
          }
        }
        goto LAB_007bca2c;
      }
      if (sVar78 < 0x17) {
        pvVar70 = (void *)((ulong)&uStack_210 | 1);
        uStack_210 = CONCAT71(uStack_210._1_7_,(char)((int)sVar78 << 1));
        if (sVar78 != 0) goto LAB_007bc21c;
      }
      else {
        uVar43 = 0x19;
        if ((sVar78 | 7) != 0x17) {
          uVar43 = (sVar78 | 7) + 1;
        }
        pvVar70 = (void *)FUN_00860984(uVar43);
        uStack_210 = uVar43 | 1;
        sStack_208 = sVar78;
        pvStack_200 = pvVar70;
LAB_007bc21c:
        memcpy(pvVar70,&uStack_170,sVar78);
      }
      *(undefined1 *)((long)pvVar70 + sVar78) = 0;
      FUN_005231d8(lVar44,1,&uStack_210,(int)plVar52[4],*puVar83);
      if ((uStack_210 & 1) != 0) {
        free(pvStack_200);
      }
      *(undefined1 *)(*plVar52 + 0xca) = 1;
      goto LAB_007ba690;
    }
LAB_007bb940:
    uVar65 = 0;
  }
  if (*(long *)(lVar30 + 0x28) == lStack_138) {
    return (undefined8 *)(ulong)(uVar65 & 1);
  }
LAB_007bca2c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// function: FUN_004f8f44
// address: 0x4f8f44
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f8f44(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  float *pfVar10;
  long lVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  byte bVar14;
  char cVar15;
  ushort uVar16;
  short sVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  undefined1 auVar23 [16];
  long lVar24;
  bool bVar25;
  uint uVar26;
  ulong uVar27;
  uint uVar28;
  long lVar29;
  uint uVar30;
  undefined8 uVar31;
  long lVar32;
  uint uVar33;
  long lVar34;
  long lVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  long lVar46;
  int *piVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  undefined8 uVar70;
  undefined1 auVar71 [16];
  float fVar72;
  float fVar73;
  float fVar74;
  undefined8 local_130 [2];
  ulong local_120;
  uint7 uStack_118;
  byte bStack_111;
  uint uStack_110;
  byte bStack_10c;
  byte bStack_10b;
  undefined1 uStack_10a;
  ulong local_100;
  ushort uStack_f8;
  uint6 uStack_f6;
  ushort local_f0;
  uint6 uStack_ee;
  byte local_e8;
  undefined1 uStack_e7;
  ulong local_e0;
  ulong uStack_d8;
  ulong uStack_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  undefined1 local_a0;
  long local_98;
  
  lVar24 = DAT_008833b0;
  lVar22 = tpidr_el0;
  local_98 = *(long *)(lVar22 + 0x28);
  uVar50 = 0xbbe22926;
  uVar48 = 0x4bee3988;
  uVar54 = 0x1238e50e;
  uVar53 = 0x93ad20e9;
  uVar55 = 0xc25665ba;
  uVar56 = 0x7b03ee4a;
  uVar52 = 0x754a8186;
  lVar46 = *(long *)(DAT_008833b0 + 0x2318);
  uVar51 = 0xf4dac623;
  if (lVar46 == 0) {
    uVar41 = 0;
    uVar44 = 1;
    iVar39 = 10;
    uVar33 = 0x61707865;
    uVar57 = 0x3320646e;
    uVar58 = 0x72e2867b;
    uVar42 = 0x79622d32;
    uVar30 = 0x138e1302;
    uVar37 = 0x6b206574;
    local_a0 = 0;
    do {
      uVar41 = uVar41 ^ uVar33 + uVar50;
      uVar58 = uVar58 ^ uVar57 + uVar48;
      uVar30 = uVar30 ^ uVar42 + uVar54;
      uVar38 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar44 = uVar44 ^ uVar37 + uVar53;
      uVar28 = uVar58 >> 0x10 | uVar58 << 0x10;
      uVar26 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar55 = uVar38 + uVar55;
      iVar39 = iVar39 + -1;
      uVar56 = uVar28 + uVar56;
      uVar52 = uVar26 + uVar52;
      uVar41 = uVar55 ^ uVar50;
      uVar58 = uVar56 ^ uVar48;
      uVar51 = uVar44 + uVar51;
      uVar30 = uVar52 ^ uVar54;
      uVar40 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar58 = uVar58 >> 0x14 | uVar58 << 0xc;
      uVar41 = uVar51 ^ uVar53;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar33 = uVar40 + uVar33 + uVar50;
      uVar57 = uVar58 + uVar57 + uVar48;
      uVar42 = uVar30 + uVar42 + uVar54;
      uVar37 = uVar41 + uVar37 + uVar53;
      uVar38 = uVar33 ^ uVar38;
      uVar28 = uVar57 ^ uVar28;
      uVar26 = uVar42 ^ uVar26;
      uVar50 = uVar38 >> 0x18 | uVar38 << 8;
      uVar44 = uVar37 ^ uVar44;
      uVar53 = uVar28 >> 0x18 | uVar28 << 8;
      uVar54 = uVar26 >> 0x18 | uVar26 << 8;
      uVar48 = uVar44 >> 0x18 | uVar44 << 8;
      uVar55 = uVar50 + uVar55;
      uVar56 = uVar53 + uVar56;
      uVar52 = uVar54 + uVar52;
      uVar40 = uVar55 ^ uVar40;
      uVar58 = uVar56 ^ uVar58;
      uVar51 = uVar48 + uVar51;
      uVar30 = uVar52 ^ uVar30;
      uVar58 = uVar58 >> 0x19 | uVar58 << 7;
      uVar41 = uVar51 ^ uVar41;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
      uVar41 = uVar41 >> 0x19 | uVar41 << 7;
      uVar44 = uVar40 >> 0x19 | uVar40 << 7;
      uVar33 = uVar58 + uVar33;
      uVar57 = uVar30 + uVar57;
      uVar42 = uVar41 + uVar42;
      uVar37 = uVar37 + uVar44;
      uVar48 = uVar48 ^ uVar33;
      uVar53 = uVar42 ^ uVar53;
      uVar50 = uVar57 ^ uVar50;
      uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
      uVar54 = uVar37 ^ uVar54;
      uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar38 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar50 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar52 = uVar48 + uVar52;
      uVar55 = uVar53 + uVar55;
      uVar51 = uVar38 + uVar51;
      uVar58 = uVar52 ^ uVar58;
      uVar41 = uVar55 ^ uVar41;
      uVar56 = uVar50 + uVar56;
      uVar30 = uVar51 ^ uVar30;
      uVar54 = uVar58 >> 0x14 | uVar58 << 0xc;
      uVar44 = uVar56 ^ uVar44;
      uVar28 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar26 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar40 = uVar44 >> 0x14 | uVar44 << 0xc;
      uVar33 = uVar54 + uVar33;
      uVar57 = uVar28 + uVar57;
      uVar42 = uVar26 + uVar42;
      uVar37 = uVar40 + uVar37;
      uVar48 = uVar33 ^ uVar48;
      uVar38 = uVar57 ^ uVar38;
      uVar53 = uVar42 ^ uVar53;
      uVar44 = uVar48 >> 0x18 | uVar48 << 8;
      uVar50 = uVar37 ^ uVar50;
      uVar41 = uVar38 >> 0x18 | uVar38 << 8;
      uVar58 = uVar53 >> 0x18 | uVar53 << 8;
      uVar30 = uVar50 >> 0x18 | uVar50 << 8;
      uVar52 = uVar44 + uVar52;
      uVar51 = uVar41 + uVar51;
      uVar55 = uVar58 + uVar55;
      uVar54 = uVar52 ^ uVar54;
      uVar56 = uVar30 + uVar56;
      uVar28 = uVar51 ^ uVar28;
      uVar26 = uVar55 ^ uVar26;
      uVar48 = uVar54 >> 0x19 | uVar54 << 7;
      uVar40 = uVar56 ^ uVar40;
      uVar54 = uVar28 >> 0x19 | uVar28 << 7;
      uVar53 = uVar26 >> 0x19 | uVar26 << 7;
      uVar50 = uVar40 >> 0x19 | uVar40 << 7;
    } while (iVar39 != 0);
    iVar7 = uVar57 + 0x3320646e;
    iVar8 = uVar56 + 0x7b03ee4a;
    iVar1 = uVar48 + 0x4bee3988;
    iVar2 = uVar58 + 0x72e2867b;
    iVar3 = uVar54 + 0x1238e50e;
    iVar4 = uVar37 + 0x6b206574;
    iVar5 = uVar51 + 0xf4dac623;
    iVar6 = uVar53 + 0x93ad20e9;
    iVar39 = uVar44 + 1;
    auVar71._0_8_ =
         CONCAT17((char)((uint)iVar1 >> 0x18),
                  CONCAT16((char)((uint)iVar1 >> 0x10),
                           CONCAT15((char)((uint)iVar1 >> 8),
                                    CONCAT14((char)iVar1,uVar50 + 0xbbe22926)))) ^
         0x39e307e764714616;
    auVar71[8] = (byte)iVar3 ^ 0xe;
    auVar71[9] = (byte)((uint)iVar3 >> 8) ^ 0xb3;
    auVar71[10] = (byte)((uint)iVar3 >> 0x10) ^ 0x9c;
    auVar71[0xb] = (byte)((uint)iVar3 >> 0x18) ^ 0x4f;
    auVar71[0xc] = (byte)iVar6 ^ 0x38;
    auVar71[0xd] = (byte)((uint)iVar6 >> 8) ^ 0x2b;
    auVar71[0xe] = (byte)((uint)iVar6 >> 0x10) ^ 0x4c;
    auVar71[0xf] = (byte)((uint)iVar6 >> 0x18) ^ 0xf7;
    local_c0 = CONCAT17((char)((uint)iVar8 >> 0x18),
                        CONCAT16((char)((uint)iVar8 >> 0x10),
                                 CONCAT15((char)((uint)iVar8 >> 8),
                                          CONCAT14((char)iVar8,uVar55 + 0xc25665ba)))) ^
               0x9c0b2fedabfc1bf1;
    uStack_b8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                         CONCAT16((char)((uint)iVar5 >> 0x10),
                                  CONCAT15((char)((uint)iVar5 >> 8),
                                           CONCAT14((char)iVar5,uVar52 + 0x754a8186)))) ^
                0x316198230fef3d0e;
    local_b0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                 CONCAT15((char)((uint)iVar2 >> 8),
                                          CONCAT14((char)iVar2,
                                                   CONCAT13((char)(uVar38 >> 0x10),
                                                            CONCAT12((char)(uVar38 >> 8),
                                                                     CONCAT11((char)uVar38,
                                                                              (char)(uVar38 >> 0x18)
                                                                             ))))))) ^
               0x53a4e473b9d4868e;
    uStack_a8 = CONCAT17((char)((uint)iVar39 >> 0x18),
                         CONCAT16((char)((uint)iVar39 >> 0x10),
                                  CONCAT15((char)((uint)iVar39 >> 8),
                                           CONCAT14((char)iVar39,uVar30 + 0x138e1302)))) ^
                0x78edfdbc8e3734c9;
    uStack_d8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar42 + 0x79622d32)))) ^
                0x3d992f6309664563;
    local_e0 = CONCAT17((char)((uint)iVar7 >> 0x18),
                        CONCAT16((char)((uint)iVar7 >> 0x10),
                                 CONCAT15((char)((uint)iVar7 >> 8),
                                          CONCAT14((char)iVar7,uVar33 + 0x61707865)))) ^
               0xcd8572b0816a6810;
    uStack_c8 = auVar71._8_8_;
    uStack_d0 = auVar71._0_8_;
    FUN_0049e0c0(&local_e0);
    goto LAB_004fa9b0;
  }
  if ((*(byte *)(lVar46 + 0x239) & 1) == 0) {
    FUN_004f42e8(lVar46);
  }
  lVar11 = *(long *)(lVar46 + 0x180);
  lVar35 = *(long *)(lVar46 + 0x188);
  uVar33 = *(uint *)(lVar46 + 4);
  lVar34 = *(long *)(lVar46 + 0x10);
  if (*(char *)(lVar46 + 0x23a) == '\x01') {
    FUN_004fa9ec(lVar46);
  }
  if (((((uVar33 >> 5 & 1) != 0) && (*(short *)(lVar46 + 0x20a) != -1)) &&
      (uVar27 = FUN_004b4b4c(), (uVar27 & 1) == 0)) && (uVar27 = FUN_004c43ec(1), (uVar27 & 1) != 0)
     ) {
    FUN_004fb084((long)*(short *)(lVar46 + 0x20a));
  }
  if (*(short *)(lVar46 + 0x78) == 0) {
    piVar47 = (int *)(lVar46 + 0x1a8);
  }
  else {
    piVar47 = (int *)(*(long *)(lVar46 + 0x1c8) + (long)(int)*(short *)(lVar46 + 0x78) * 0x18 +
                     -0x18);
  }
  *(undefined8 *)(lVar35 + 0x148) = *(undefined8 *)(lVar34 + 0x88);
  *(undefined8 *)(lVar35 + 0x140) = *(undefined8 *)(lVar34 + 0x90);
  uVar31 = *(undefined8 *)(lVar34 + 0x98);
  *(undefined8 *)(lVar35 + 0x130) = uVar31;
  fVar74 = (float)(int)*(float *)(lVar46 + 0x80);
  if (lVar35 == lVar11) {
    if ((uVar33 >> 0x11 & 1) == 0) {
      fVar68 = *(float *)(lVar46 + 0xfc);
      uVar59 = SUB41(fVar68,0);
      uVar61 = (undefined1)((uint)fVar68 >> 8);
      uVar63 = (undefined1)((uint)fVar68 >> 0x10);
      uVar65 = (undefined1)((uint)fVar68 >> 0x18);
      if (fVar68 < fVar74) {
        uVar59 = SUB41(fVar74,0);
        uVar61 = (undefined1)((uint)fVar74 >> 8);
        uVar63 = (undefined1)((uint)fVar74 >> 0x10);
        uVar65 = (undefined1)((uint)fVar74 >> 0x18);
      }
      *(uint *)(lVar46 + 0x10c) = CONCAT13(uVar65,CONCAT12(uVar63,CONCAT11(uVar61,uVar59)));
      *(uint *)(lVar46 + 0xfc) = CONCAT13(uVar65,CONCAT12(uVar63,CONCAT11(uVar61,uVar59)));
    }
  }
  else {
    *(float *)(lVar35 + 0x134) = fVar74;
  }
  fVar68 = *(float *)(lVar46 + 0x11c);
  uVar59 = SUB41(fVar68,0);
  uVar61 = (undefined1)((uint)fVar68 >> 8);
  uVar63 = (undefined1)((uint)fVar68 >> 0x10);
  uVar65 = (undefined1)((uint)fVar68 >> 0x18);
  fVar67 = *(float *)(lVar46 + 0xfc);
  uVar57 = *(uint *)(lVar46 + 4);
  if (fVar68 < fVar67) {
    uVar59 = SUB41(fVar67,0);
    uVar61 = (undefined1)((uint)fVar67 >> 8);
    uVar63 = (undefined1)((uint)fVar67 >> 0x10);
    uVar65 = (undefined1)((uint)fVar67 >> 0x18);
  }
  piVar47[1] = (int)(fVar67 - *(float *)(lVar46 + 0xf4));
  *(uint *)(lVar46 + 0x11c) = CONCAT13(uVar65,CONCAT12(uVar63,CONCAT11(uVar61,uVar59)));
  if ((uVar57 >> 0x18 & 1) != 0) {
    uVar59 = (undefined1)uVar31;
    uVar61 = (undefined1)((ulong)uVar31 >> 8);
    uVar63 = (undefined1)((ulong)uVar31 >> 0x10);
    uVar65 = (undefined1)((ulong)uVar31 >> 0x18);
    if (*(short *)(lVar46 + 0x220) != -1) {
      fVar68 = 0.0;
      if ((uVar57 & 0x400) != 0) {
        fVar68 = 1.0;
      }
      fVar68 = (*(float *)(*(long *)(lVar46 + 0x18) + (long)(int)*(short *)(lVar46 + 0x220) * 0x78 +
                          0x40) + *(float *)(lVar46 + 0xc0) + *(float *)(lVar46 + 0xbc)) - fVar68;
      if ((float)uVar31 < fVar68) {
        uVar59 = SUB41(fVar68,0);
        uVar61 = (undefined1)((uint)fVar68 >> 8);
        uVar63 = (undefined1)((uint)fVar68 >> 0x10);
        uVar65 = (undefined1)((uint)fVar68 >> 0x18);
      }
    }
    if ((*(short *)(lVar46 + 0x212) != -1) &&
       (fVar68 = *(float *)(lVar46 + 0xe0),
       (float)CONCAT13(uVar65,CONCAT12(uVar63,CONCAT11(uVar61,uVar59))) < fVar68)) {
      uVar59 = SUB41(fVar68,0);
      uVar61 = (undefined1)((uint)fVar68 >> 8);
      uVar63 = (undefined1)((uint)fVar68 >> 0x10);
      uVar65 = (undefined1)((uint)fVar68 >> 0x18);
    }
    *(float *)(lVar35 + 0x130) =
         (float)CONCAT13(uVar65,CONCAT12(uVar63,CONCAT11(uVar61,uVar59))) +
         *(float *)(*(long *)(lVar46 + 0x10) + 0xc);
  }
  if ((uVar33 >> 0x14 & 1) == 0) {
    FUN_004ccffc(*(undefined8 *)(lVar35 + 0x2c8));
  }
  lVar29 = *(long *)(lVar35 + 0x2c8);
  lVar32 = *(long *)(lVar29 + 0xa8) + (long)*(int *)(lVar29 + 0xa0) * 0x10;
  uVar31 = *(undefined8 *)(lVar32 + -0x10);
  *(undefined8 *)(lVar35 + 0x270) = *(undefined8 *)(lVar32 + -8);
  *(undefined8 *)(lVar35 + 0x268) = uVar31;
  if ((uVar33 & 0x780) != 0) {
    FUN_004fc0fc(lVar46);
    lVar29 = *(long *)(lVar35 + 0x2c8);
  }
  uVar31 = *(undefined8 *)(lVar46 + 0x1a0);
  FUN_004d2a40(uVar31,lVar29,0);
  if ((*(byte *)(lVar46 + 6) >> 4 & 1) == 0) {
    FUN_004fc558(lVar46);
  }
  FUN_004cc7bc(uVar31,*(undefined8 *)(lVar35 + 0x2c8));
  if ((int)*(uint *)(lVar46 + 0x6c) < 1) {
    fVar68 = 0.0;
    fVar67 = 0.0;
    uVar59 = 0;
    uVar61 = 0;
    uVar63 = 0;
    uVar65 = 0;
  }
  else {
    uVar59 = 0;
    uVar61 = 0;
    uVar63 = 0;
    uVar65 = 0;
    fVar67 = 0.0;
    fVar68 = 0.0;
    lVar32 = 0;
    uVar27 = 0;
    do {
      if ((*(uint *)(*(long *)(lVar46 + 0x50) + (uVar27 >> 5 & 0x7ffffff) * 4) >>
           (ulong)((uint)uVar27 & 0x1f) & 1) != 0) {
        lVar29 = *(long *)(lVar46 + 0x18);
        uVar33 = *(uint *)(lVar29 + lVar32);
        if ((uVar33 & 0x30) == 0x10) {
          fVar72 = *(float *)(lVar29 + lVar32 + 0x10);
        }
        else {
          lVar9 = lVar29 + lVar32;
          fVar72 = *(float *)(lVar9 + 0x48);
          if (*(float *)(lVar9 + 0x48) < *(float *)(lVar9 + 0x4c)) {
            fVar72 = *(float *)(lVar9 + 0x4c);
          }
          fVar72 = fVar72 - *(float *)(lVar9 + 0x3c);
          if ((uVar33 >> 0xd & 1) == 0) {
            fVar69 = *(float *)(lVar9 + 0x54) - *(float *)(lVar9 + 0x3c);
            if (fVar72 < fVar69) {
              fVar72 = fVar69;
            }
          }
          if ((uVar33 >> 4 & 1) != 0) {
            fVar69 = *(float *)(lVar29 + lVar32 + 0x20);
            if ((0.0 < fVar69) && (((uVar33 & 0x20) == 0 & *(byte *)(lVar46 + 4)) == 0)) {
              fVar72 = fVar69;
            }
          }
          if (fVar72 < *(float *)(lVar46 + 0xb8)) {
            fVar72 = *(float *)(lVar46 + 0xb8);
          }
        }
        fVar73 = (float)CONCAT13(uVar65,CONCAT12(uVar63,CONCAT11(uVar61,uVar59))) + fVar72;
        fVar69 = fVar67 + fVar72;
        if ((uVar33 & 0x10) != 0) {
          uVar59 = SUB41(fVar73,0);
          uVar61 = (undefined1)((uint)fVar73 >> 8);
          uVar63 = (undefined1)((uint)fVar73 >> 0x10);
          uVar65 = (undefined1)((uint)fVar73 >> 0x18);
          fVar69 = fVar67;
        }
        fVar67 = fVar69;
        if (((uVar33 ^ 0xffffffff) & 0x28) == 0) {
          fVar72 = fVar72 / (*(float *)(lVar29 + lVar32 + 0x1c) / *(float *)(lVar46 + 0xd8));
          if (fVar68 < fVar72) {
            fVar68 = fVar72;
          }
        }
      }
      lVar32 = lVar32 + 0x78;
      uVar27 = uVar27 + 1;
    } while ((ulong)*(uint *)(lVar46 + 0x6c) * 0x78 != lVar32);
  }
  if (fVar67 < fVar68) {
    fVar67 = fVar68;
  }
  fVar68 = *(float *)(lVar46 + 0xc0);
  *(float *)(lVar46 + 0xd4) =
       fVar67 + (float)CONCAT13(uVar65,CONCAT12(uVar63,CONCAT11(uVar61,uVar59))) +
                (*(float *)(lVar46 + 0xc4) + *(float *)(lVar46 + 200)) *
                (float)(*(short *)(lVar46 + 0x202) + -1) + *(float *)(lVar46 + 0xbc) * 2.0 +
                (float)(int)*(short *)(lVar46 + 0x202) * (fVar68 + fVar68);
  if ((lVar35 == lVar11) || ((*(uint *)(lVar46 + 4) >> 0x18 & 1) != 0)) {
    if ((*(short *)(lVar46 + 0x214) != -1) &&
       (((*(short *)(lVar46 + 0x212) == -1 && (*(char *)(lVar35 + 200) == '\x01')) &&
        (*(short *)(lVar46 + 0x7a) == *(short *)(lVar46 + 0x78))))) {
      fVar68 = *(float *)(lVar46 + 0xb8) + fVar68 * 2.0;
      fVar67 = *(float *)(*(long *)(lVar46 + 0x18) + (long)(int)*(short *)(lVar46 + 0x214) * 0x78 +
                         0xc);
      if (*(float *)(lVar46 + 0x120) <= fVar67) {
        if (fVar67 <= *(float *)(lVar46 + 0x128)) goto LAB_004fa100;
        uVar59 = SUB41(fVar68 + (fVar67 - *(float *)(lVar35 + 0x28)),0);
      }
      else {
        uVar59 = SUB41((fVar67 - *(float *)(lVar35 + 0x28)) - fVar68,0);
      }
      FUN_004c6d48(uVar59,lVar35);
    }
  }
  else {
    *(undefined4 *)(lVar35 + 0x98) = 0;
  }
LAB_004fa100:
  if ((*(short *)(lVar46 + 0x212) != -1) && (*(short *)(lVar46 + 0x78) == *(short *)(lVar46 + 0x7a))
     ) {
    *(float *)(lVar46 + 0xdc) =
         (float)(int)(((((*(float *)(lVar24 + 0x110) - *(float *)(lVar24 + 0x1550)) +
                        (float)(int)(*(float *)(lVar24 + 0x11e8) * 4.0)) -
                       *(float *)(*(long *)(lVar46 + 0x18) +
                                  (long)(int)*(short *)(lVar46 + 0x212) * 0x78 + 8)) -
                      *(float *)(lVar46 + 0xc4)) + *(float *)(lVar46 + 0xc0) * -2.0);
  }
  bVar25 = false;
  if (*(int *)(lVar24 + 0x1538) != 0) {
    bVar25 = *(char *)(lVar46 + 0x24a) == '\0';
  }
  lVar32 = *(long *)(lVar35 + 0x110);
  iVar39 = *(int *)(lVar35 + 0x108);
  *(bool *)(lVar46 + 0x24b) = bVar25;
  if (*(int *)(lVar32 + (long)iVar39 * 4 + -4) == *piVar47) {
    if (*(int *)(lVar11 + 0x1f8) < *(int *)(lVar34 + 0xa8)) goto LAB_004fa1c4;
LAB_004fa728:
    sVar17 = *(short *)(lVar46 + 0x78);
  }
  else {
    uVar38 = 0;
    uVar40 = 2;
    uVar26 = 0x51b68a58;
    uVar28 = 0x20aa8186;
    iVar39 = 10;
    uVar41 = 0x61707865;
    uVar58 = 0x3320646e;
    uVar30 = 0x79622d32;
    uVar44 = 0x6b206574;
    uStack_e7 = 0;
    uVar43 = uVar48;
    uVar49 = uVar53;
    uVar45 = uVar50;
    uVar36 = uVar54;
    uVar42 = uVar55;
    uVar37 = uVar56;
    uVar33 = uVar52;
    uVar57 = uVar51;
    do {
      uVar38 = uVar38 ^ uVar41 + uVar45;
      uVar28 = uVar28 ^ uVar58 + uVar43;
      uVar26 = uVar26 ^ uVar30 + uVar36;
      uVar18 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar40 = uVar40 ^ uVar44 + uVar49;
      uVar19 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar20 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
      uVar42 = uVar18 + uVar42;
      iVar39 = iVar39 + -1;
      uVar37 = uVar19 + uVar37;
      uVar33 = uVar20 + uVar33;
      uVar38 = uVar42 ^ uVar45;
      uVar28 = uVar37 ^ uVar43;
      uVar57 = uVar40 + uVar57;
      uVar26 = uVar33 ^ uVar36;
      uVar21 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar38 = uVar57 ^ uVar49;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar41 = uVar21 + uVar41 + uVar45;
      uVar58 = uVar28 + uVar58 + uVar43;
      uVar30 = uVar26 + uVar30 + uVar36;
      uVar44 = uVar38 + uVar44 + uVar49;
      uVar18 = uVar41 ^ uVar18;
      uVar19 = uVar58 ^ uVar19;
      uVar20 = uVar30 ^ uVar20;
      uVar43 = uVar18 >> 0x18 | uVar18 << 8;
      uVar40 = uVar44 ^ uVar40;
      uVar36 = uVar19 >> 0x18 | uVar19 << 8;
      uVar49 = uVar20 >> 0x18 | uVar20 << 8;
      uVar40 = uVar40 >> 0x18 | uVar40 << 8;
      uVar42 = uVar43 + uVar42;
      uVar37 = uVar36 + uVar37;
      uVar33 = uVar49 + uVar33;
      uVar21 = uVar42 ^ uVar21;
      uVar28 = uVar37 ^ uVar28;
      uVar57 = uVar40 + uVar57;
      uVar26 = uVar33 ^ uVar26;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar38 = uVar57 ^ uVar38;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar45 = uVar21 >> 0x19 | uVar21 << 7;
      uVar38 = uVar38 >> 0x19 | uVar38 << 7;
      uVar41 = uVar28 + uVar41;
      uVar58 = uVar26 + uVar58;
      uVar30 = uVar38 + uVar30;
      uVar44 = uVar44 + uVar45;
      uVar40 = uVar40 ^ uVar41;
      uVar43 = uVar58 ^ uVar43;
      uVar36 = uVar30 ^ uVar36;
      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
      uVar49 = uVar44 ^ uVar49;
      uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
      uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
      uVar33 = uVar40 + uVar33;
      uVar57 = uVar43 + uVar57;
      uVar42 = uVar36 + uVar42;
      uVar28 = uVar33 ^ uVar28;
      uVar37 = uVar49 + uVar37;
      uVar26 = uVar57 ^ uVar26;
      uVar38 = uVar42 ^ uVar38;
      uVar18 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar45 = uVar37 ^ uVar45;
      uVar19 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar20 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar41 = uVar18 + uVar41;
      uVar58 = uVar19 + uVar58;
      uVar30 = uVar20 + uVar30;
      uVar44 = uVar45 + uVar44;
      uVar40 = uVar41 ^ uVar40;
      uVar43 = uVar58 ^ uVar43;
      uVar36 = uVar30 ^ uVar36;
      uVar40 = uVar40 >> 0x18 | uVar40 << 8;
      uVar49 = uVar44 ^ uVar49;
      uVar38 = uVar43 >> 0x18 | uVar43 << 8;
      uVar28 = uVar36 >> 0x18 | uVar36 << 8;
      uVar26 = uVar49 >> 0x18 | uVar49 << 8;
      uVar33 = uVar40 + uVar33;
      uVar57 = uVar38 + uVar57;
      uVar42 = uVar28 + uVar42;
      uVar18 = uVar33 ^ uVar18;
      uVar37 = uVar26 + uVar37;
      uVar19 = uVar57 ^ uVar19;
      uVar20 = uVar42 ^ uVar20;
      uVar43 = uVar18 >> 0x19 | uVar18 << 7;
      uVar45 = uVar37 ^ uVar45;
      uVar36 = uVar19 >> 0x19 | uVar19 << 7;
      uVar49 = uVar20 >> 0x19 | uVar20 << 7;
      uVar45 = uVar45 >> 0x19 | uVar45 << 7;
    } while (iVar39 != 0);
    iVar39 = uVar58 + 0x3320646e;
    iVar7 = uVar44 + 0x6b206574;
    iVar8 = uVar43 + 0x4bee3988;
    local_e8 = (char)uVar36 + 0xeU ^ 0x4a;
    uStack_f8 = (ushort)(uVar30 + 0x79622d32) ^ 0x19a4;
    uStack_f6 = (uint6)(CONCAT17((char)((uint)iVar7 >> 0x18),
                                 CONCAT16((char)((uint)iVar7 >> 0x10),
                                          CONCAT15((char)((uint)iVar7 >> 8),
                                                   CONCAT14((char)iVar7,uVar30 + 0x79622d32)))) >>
                       0x10) ^ 0x98388e9f3fba;
    local_f0 = (ushort)(uVar45 + 0xbbe22926) ^ 0x5ed9;
    uStack_ee = (uint6)(CONCAT17((char)((uint)iVar8 >> 0x18),
                                 CONCAT16((char)((uint)iVar8 >> 0x10),
                                          CONCAT15((char)((uint)iVar8 >> 8),
                                                   CONCAT14((char)iVar8,uVar45 + 0xbbe22926)))) >>
                       0x10) ^ 0xc6eb069067c7;
    local_100 = CONCAT17((char)((uint)iVar39 >> 0x18),
                         CONCAT16((char)((uint)iVar39 >> 0x10),
                                  CONCAT15((char)((uint)iVar39 >> 8),
                                           CONCAT14((char)iVar39,uVar41 + 0x61707865)))) ^
                0xeb7c79463e2322d0;
    FUN_0049e0c0(&local_100);
    if (*(int *)(lVar34 + 0xa8) <= *(int *)(lVar11 + 0x1f8)) goto LAB_004fa728;
LAB_004fa1c4:
    uVar41 = 0;
    uVar44 = 3;
    uStack_10a = 0;
    uVar30 = 0x542d42c;
    uVar58 = 0x3ad574ac;
    iVar39 = 10;
    uVar33 = 0x61707865;
    uVar57 = 0x3320646e;
    uVar42 = 0x79622d32;
    uVar37 = 0x6b206574;
    do {
      uVar41 = uVar41 ^ uVar33 + uVar50;
      uVar58 = uVar58 ^ uVar57 + uVar48;
      uVar30 = uVar30 ^ uVar42 + uVar54;
      uVar38 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar44 = uVar44 ^ uVar37 + uVar53;
      uVar28 = uVar58 >> 0x10 | uVar58 << 0x10;
      uVar26 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar55 = uVar38 + uVar55;
      iVar39 = iVar39 + -1;
      uVar56 = uVar28 + uVar56;
      uVar52 = uVar26 + uVar52;
      uVar41 = uVar55 ^ uVar50;
      uVar58 = uVar56 ^ uVar48;
      uVar51 = uVar44 + uVar51;
      uVar30 = uVar52 ^ uVar54;
      uVar40 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar58 = uVar58 >> 0x14 | uVar58 << 0xc;
      uVar41 = uVar51 ^ uVar53;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar33 = uVar40 + uVar33 + uVar50;
      uVar57 = uVar58 + uVar57 + uVar48;
      uVar42 = uVar30 + uVar42 + uVar54;
      uVar37 = uVar41 + uVar37 + uVar53;
      uVar38 = uVar33 ^ uVar38;
      uVar28 = uVar57 ^ uVar28;
      uVar26 = uVar42 ^ uVar26;
      uVar53 = uVar38 >> 0x18 | uVar38 << 8;
      uVar44 = uVar37 ^ uVar44;
      uVar50 = uVar28 >> 0x18 | uVar28 << 8;
      uVar54 = uVar26 >> 0x18 | uVar26 << 8;
      uVar48 = uVar44 >> 0x18 | uVar44 << 8;
      uVar55 = uVar53 + uVar55;
      uVar56 = uVar50 + uVar56;
      uVar52 = uVar54 + uVar52;
      uVar40 = uVar55 ^ uVar40;
      uVar58 = uVar56 ^ uVar58;
      uVar51 = uVar48 + uVar51;
      uVar30 = uVar52 ^ uVar30;
      uVar58 = uVar58 >> 0x19 | uVar58 << 7;
      uVar41 = uVar51 ^ uVar41;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
      uVar44 = uVar40 >> 0x19 | uVar40 << 7;
      uVar41 = uVar41 >> 0x19 | uVar41 << 7;
      uVar33 = uVar58 + uVar33;
      uVar57 = uVar30 + uVar57;
      uVar42 = uVar41 + uVar42;
      uVar37 = uVar37 + uVar44;
      uVar48 = uVar48 ^ uVar33;
      uVar53 = uVar57 ^ uVar53;
      uVar50 = uVar42 ^ uVar50;
      uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
      uVar54 = uVar37 ^ uVar54;
      uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar52 = uVar48 + uVar52;
      uVar51 = uVar53 + uVar51;
      uVar55 = uVar50 + uVar55;
      uVar58 = uVar52 ^ uVar58;
      uVar56 = uVar54 + uVar56;
      uVar30 = uVar51 ^ uVar30;
      uVar41 = uVar55 ^ uVar41;
      uVar38 = uVar58 >> 0x14 | uVar58 << 0xc;
      uVar44 = uVar56 ^ uVar44;
      uVar28 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar26 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar40 = uVar44 >> 0x14 | uVar44 << 0xc;
      uVar33 = uVar38 + uVar33;
      uVar57 = uVar28 + uVar57;
      uVar42 = uVar26 + uVar42;
      uVar37 = uVar40 + uVar37;
      uVar48 = uVar33 ^ uVar48;
      uVar53 = uVar57 ^ uVar53;
      uVar50 = uVar42 ^ uVar50;
      uVar44 = uVar48 >> 0x18 | uVar48 << 8;
      uVar54 = uVar37 ^ uVar54;
      uVar41 = uVar53 >> 0x18 | uVar53 << 8;
      uVar58 = uVar50 >> 0x18 | uVar50 << 8;
      uVar30 = uVar54 >> 0x18 | uVar54 << 8;
      uVar52 = uVar44 + uVar52;
      uVar51 = uVar41 + uVar51;
      uVar55 = uVar58 + uVar55;
      uVar38 = uVar52 ^ uVar38;
      uVar56 = uVar30 + uVar56;
      uVar28 = uVar51 ^ uVar28;
      uVar26 = uVar55 ^ uVar26;
      uVar48 = uVar38 >> 0x19 | uVar38 << 7;
      uVar40 = uVar56 ^ uVar40;
      uVar54 = uVar28 >> 0x19 | uVar28 << 7;
      uVar53 = uVar26 >> 0x19 | uVar26 << 7;
      uVar50 = uVar40 >> 0x19 | uVar40 << 7;
    } while (iVar39 != 0);
    iVar39 = uVar50 + 0xbbe22926;
    uVar59 = (undefined1)iVar39;
    uVar61 = (undefined1)((uint)iVar39 >> 8);
    uVar63 = (undefined1)((uint)iVar39 >> 0x10);
    uVar65 = (undefined1)((uint)iVar39 >> 0x18);
    iVar7 = uVar57 + 0x3320646e;
    iVar8 = uVar37 + 0x6b206574;
    auVar23[4] = uVar59;
    auVar23._0_4_ = iVar39;
    auVar23[5] = uVar61;
    auVar23[6] = uVar63;
    auVar23[7] = uVar65;
    auVar23[8] = uVar59;
    auVar23[9] = uVar61;
    auVar23[10] = uVar63;
    auVar23[0xb] = uVar65;
    auVar23[0xc] = uVar59;
    auVar23[0xd] = uVar61;
    auVar23[0xe] = uVar63;
    auVar23[0xf] = uVar65;
    auVar71 = NEON_ushl(auVar23,ZEXT816(0xffffffe8fffffff0),4);
    bStack_10c = (byte)(uVar48 + 0x4bee3988) ^ 0x9f;
    bStack_10b = (byte)(uVar48 + 0x4bee3988 >> 8) ^ 0xaa;
    local_120 = CONCAT17((char)((uint)iVar7 >> 0x18),
                         CONCAT16((char)((uint)iVar7 >> 0x10),
                                  CONCAT15((char)((uint)iVar7 >> 8),
                                           CONCAT14((char)iVar7,uVar33 + 0x61707865)))) ^
                0xa7e6e3da3d7a58ad;
    uStack_118 = CONCAT16((char)((uint)iVar8 >> 0x10),
                          CONCAT15((char)((uint)iVar8 >> 8),
                                   CONCAT14((char)iVar8,uVar42 + 0x79622d32))) ^ 0xa895c20ee0e56a;
    bStack_111 = (byte)((uint)iVar8 >> 0x18) ^ 5;
    uStack_110 = CONCAT13(auVar71[4],CONCAT12(auVar71[0],(short)iVar39)) ^ 0x3bb3f8da;
    FUN_0049e0c0(&local_120);
    sVar17 = *(short *)(lVar46 + 0x78);
  }
  if (0 < sVar17) {
    FUN_004c1724();
  }
  FUN_004c1724();
  fVar68 = *(float *)(lVar11 + 0x130);
  fVar67 = *(float *)(lVar11 + 0x134);
  uVar31 = *(undefined8 *)(lVar34 + 0x68);
  *(undefined8 *)(lVar35 + 0x250) = *(undefined8 *)(lVar34 + 0x70);
  *(undefined8 *)(lVar35 + 0x248) = uVar31;
  uVar31 = *(undefined8 *)(lVar34 + 0x78);
  *(undefined8 *)(lVar35 + 0x260) = *(undefined8 *)(lVar34 + 0x80);
  *(undefined8 *)(lVar35 + 600) = uVar31;
  *(undefined1 *)(lVar35 + 0xd1) = *(undefined1 *)(lVar46 + 0x24f);
  *(undefined8 *)(lVar11 + 0x118) = *(undefined8 *)(lVar46 + 0xf0);
  uVar12 = *(undefined4 *)(lVar34 + 0xa8);
  *(undefined4 *)(lVar11 + 0x1e8) = *(undefined4 *)(lVar34 + 0xa4);
  uVar13 = *(undefined4 *)(lVar34 + 0xa0);
  *(undefined4 *)(lVar11 + 0x1f8) = uVar12;
  *(undefined4 *)(lVar11 + 0x160) = uVar13;
  if (lVar35 == lVar11) {
    uVar70 = *(undefined8 *)(lVar46 + 0xf0);
    uVar31 = *(undefined8 *)(lVar46 + 0xf8);
    fVar72 = (float)((ulong)uVar31 >> 0x20) - (float)((ulong)uVar70 >> 0x20);
    *(int *)(lVar35 + 0x1a0) = *(int *)(lVar35 + 0x1a0) + -1;
    local_130[0] = CONCAT17((char)((uint)fVar72 >> 0x18),
                            CONCAT16((char)((uint)fVar72 >> 0x10),
                                     CONCAT15((char)((uint)fVar72 >> 8),
                                              CONCAT14(SUB41(fVar72,0),(float)uVar31 - (float)uVar70
                                                      ))));
    FUN_004b4f5c(0,local_130);
    FUN_004b507c(lVar46 + 0xf0,0,0,0);
    if ((*(byte *)(lVar46 + 6) & 1) != 0) goto LAB_004fa820;
LAB_004fa7c4:
    if (*(float *)(lVar34 + 0x48) <= 0.0) {
      if (lVar35 == lVar11) {
        fVar72 = 0.0;
      }
      else {
        fVar72 = *(float *)(lVar35 + 0xc0);
      }
      fVar69 = *(float *)(lVar46 + 0xf0) + *(float *)(lVar46 + 0xd4) +
               *(float *)(*(long *)(lVar46 + 0x10) + 0xc) + fVar72;
      fVar73 = *(float *)(lVar11 + 0x138);
      fVar72 = fVar69 - *(float *)(lVar34 + 0x48);
      uVar59 = SUB41(fVar73,0);
      uVar61 = (char)((uint)fVar73 >> 8);
      uVar63 = (char)((uint)fVar73 >> 0x10);
      uVar65 = (char)((uint)fVar73 >> 0x18);
      if (fVar73 < fVar72) {
        uVar59 = SUB41(fVar72,0);
        uVar61 = (char)((uint)fVar72 >> 8);
        uVar63 = (char)((uint)fVar72 >> 0x10);
        uVar65 = (char)((uint)fVar72 >> 0x18);
      }
      fVar72 = *(float *)(lVar46 + 0xf8);
      if (fVar69 <= *(float *)(lVar46 + 0xf8)) {
        fVar72 = fVar69;
      }
      *(uint *)(lVar11 + 0x138) = CONCAT13(uVar65,CONCAT12(uVar63,CONCAT11(uVar61,uVar59)));
    }
    else {
      fVar72 = *(float *)(lVar46 + 0xf8);
    }
  }
  else {
    bVar14 = *(byte *)(lVar46 + 0x238);
    uVar16 = *(ushort *)(lVar35 + 0x174);
    *(undefined8 *)(lVar24 + 0x2318) = 0;
    *(ushort *)(lVar35 + 0x174) = uVar16 | (ushort)(1 << (ulong)(bVar14 & 0x1f));
    FUN_004b4d4c();
    *(long *)(lVar24 + 0x2318) = lVar46;
    *(ushort *)(lVar35 + 0x174) = uVar16;
    if ((*(byte *)(lVar46 + 6) & 1) == 0) goto LAB_004fa7c4;
LAB_004fa820:
    fVar72 = *(float *)(lVar46 + 0xf0) + *(float *)(lVar46 + 0xd4);
  }
  fVar69 = *(float *)(lVar34 + 0x4c);
  if (fVar68 < fVar72) {
    fVar68 = fVar72;
  }
  *(float *)(lVar11 + 0x130) = fVar68;
  uVar59 = (undefined1)((uint)fVar67 >> 8);
  uVar61 = (undefined1)((uint)fVar67 >> 0x10);
  uVar63 = (undefined1)((uint)fVar67 >> 0x18);
  if (fVar69 <= 0.0) {
    pfVar10 = (float *)(lVar46 + 0x104);
    if (lVar35 != lVar11) {
      pfVar10 = (float *)(lVar35 + 300);
    }
    if (lVar35 == lVar11) {
      fVar68 = 0.0;
    }
    else {
      fVar68 = *(float *)(lVar35 + 0xc4);
    }
    fVar68 = *(float *)(lVar46 + 0xf4) + (fVar74 - *pfVar10) + fVar68;
    fVar72 = *(float *)(lVar46 + 0xfc);
    fVar69 = fVar68 - fVar69;
    fVar74 = *(float *)(lVar11 + 0x13c);
    if (*(float *)(lVar11 + 0x13c) < fVar69) {
      fVar74 = fVar69;
    }
    uVar65 = SUB41(fVar72,0);
    uVar62 = (undefined1)((uint)fVar72 >> 8);
    uVar64 = (undefined1)((uint)fVar72 >> 0x10);
    uVar66 = (undefined1)((uint)fVar72 >> 0x18);
    if (fVar68 <= fVar72) {
      uVar65 = SUB41(fVar68,0);
      uVar62 = (undefined1)((uint)fVar68 >> 8);
      uVar64 = (undefined1)((uint)fVar68 >> 0x10);
      uVar66 = (undefined1)((uint)fVar68 >> 0x18);
    }
    *(float *)(lVar11 + 0x13c) = fVar74;
    cVar15 = *(char *)(lVar46 + 0x242);
    uVar60 = SUB41(fVar67,0);
    if (fVar67 < (float)CONCAT13(uVar66,CONCAT12(uVar64,CONCAT11(uVar62,uVar65)))) {
      uVar60 = uVar65;
      uVar59 = uVar62;
      uVar61 = uVar64;
      uVar63 = uVar66;
    }
    *(uint *)(lVar11 + 0x134) = CONCAT13(uVar63,CONCAT12(uVar61,CONCAT11(uVar59,uVar60)));
  }
  else {
    fVar74 = *(float *)(lVar46 + 0xfc);
    cVar15 = *(char *)(lVar46 + 0x242);
    uVar65 = SUB41(fVar67,0);
    if (fVar67 < fVar74) {
      uVar65 = SUB41(fVar74,0);
      uVar59 = (char)((uint)fVar74 >> 8);
      uVar61 = (char)((uint)fVar74 >> 0x10);
      uVar63 = (char)((uint)fVar74 >> 0x18);
    }
    *(uint *)(lVar11 + 0x134) = CONCAT13(uVar63,CONCAT12(uVar61,CONCAT11(uVar59,uVar65)));
  }
  if (cVar15 == '\x01') {
    FUN_004fcdac(lVar46);
  }
  uVar48 = *(uint *)(lVar24 + 0x2324);
  *(undefined1 *)(lVar46 + 0x23b) = 0;
  *(uint *)(lVar24 + 0x2324) = uVar48 - 1;
  if ((int)uVar48 < 2) {
LAB_004fa9a0:
    *(undefined8 *)(lVar24 + 0x2318) = 0;
LAB_004fa9a4:
    iVar39 = -1;
  }
  else {
    lVar46 = *(long *)(lVar24 + 0x2330) + (ulong)uVar48 * 0xb0;
    piVar47 = (int *)(lVar46 + -0x160);
    if ((piVar47 == (int *)0x0) || (*piVar47 != *(int *)(lVar11 + 0x10))) goto LAB_004fa9a0;
    iVar39 = *(int *)(lVar46 + -0x15c);
    lVar35 = *(long *)(lVar24 + 0x2340) + (long)iVar39 * 0x250;
    *(long *)(lVar24 + 0x2318) = lVar35;
    if (*(long *)(lVar24 + 0x2340) == 0) goto LAB_004fa9a4;
    *(int **)(lVar35 + 0x10) = piVar47;
    *(long *)(lVar35 + 0x1a0) = lVar46 + -0x110;
  }
  *(int *)(lVar11 + 0x1d0) = iVar39;
  FUN_004c92bc();
LAB_004fa9b0:
  if (*(long *)(lVar22 + 0x28) != local_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


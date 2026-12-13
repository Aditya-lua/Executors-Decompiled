// function: FUN_007e1784
// address: 0x7e1784
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_007e1784(long *param_1,int param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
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
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  int *piVar39;
  uint uVar40;
  uint uVar41;
  long lVar42;
  byte *pbVar43;
  byte *pbVar44;
  ulong uVar45;
  int *piVar46;
  ulong uVar47;
  ulong uVar48;
  uint uVar49;
  ulong uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  undefined8 *puVar54;
  uint uVar55;
  void *__src;
  uint uVar56;
  size_t __n;
  uint uVar57;
  ulong uVar58;
  int iVar59;
  uint uVar60;
  ulong uVar61;
  uint uVar62;
  ulong uVar63;
  undefined1 auVar64 [12];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined1 *puStack_c0;
  code *pcStack_b8;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  if (param_2 == -1) {
    return 1;
  }
  if (param_2 != *(int *)param_1[1]) {
    piVar39 = *(int **)param_1[2];
    piVar11 = *(int **)(*param_1 + 400);
    do {
      if (piVar11 == *(int **)(*param_1 + 0x198)) {
        if (piVar39 == (int *)0x0) goto LAB_007e182c;
        if (param_2 != *piVar39) {
          piVar11 = *(int **)(piVar39 + 2);
          goto joined_r0x007e1814;
        }
        break;
      }
      iVar59 = *piVar11;
      piVar11 = piVar11 + 8;
    } while (iVar59 != param_2);
  }
  goto LAB_007e17b4;
LAB_007e182c:
  uVar45 = (ulong)(long)param_2 >> 6;
  uVar48 = 1L << ((long)param_2 & 0x3fU);
  uVar50 = *(ulong *)(*(long *)param_1[4] + uVar45 * 8);
  if ((uVar50 & uVar48) != 0) {
    return 1;
  }
  puVar54 = (undefined8 *)param_1[5];
  *(ulong *)(*(long *)param_1[4] + uVar45 * 8) = uVar50 | uVar48;
  piVar11 = (int *)puVar54[1];
  if (piVar11 < (int *)puVar54[2]) {
    piVar39 = piVar11 + 1;
    *piVar11 = param_2;
LAB_007e192c:
    puVar54[1] = piVar39;
    return 1;
  }
  __src = (void *)*puVar54;
  __n = (long)piVar11 - (long)__src;
  uVar45 = ((long)__n >> 2) + 1;
  if (uVar45 >> 0x3e == 0) {
    uVar50 = (long)puVar54[2] - (long)__src;
    uVar48 = (long)uVar50 >> 1;
    if (uVar48 <= uVar45) {
      uVar48 = uVar45;
    }
    if (0x7ffffffffffffffb < uVar50) {
      uVar48 = 0x3fffffffffffffff;
    }
    if (uVar48 >> 0x3e == 0) {
      lVar42 = FUN_00860984(uVar48 * 4);
      piVar11 = (int *)(lVar42 + __n);
      piVar39 = piVar11 + 1;
      *piVar11 = param_2;
      memcpy(piVar11 + -((long)__n >> 2),__src,__n);
      *puVar54 = piVar11 + -((long)__n >> 2);
      puVar54[1] = piVar39;
      puVar54[2] = lVar42 + uVar48 * 4;
      if (__src != (void *)0x0) {
        free(__src);
      }
      goto LAB_007e192c;
    }
  }
  else {
    FUN_00466110(puVar54);
  }
  FUN_00266a44();
  uStack_58 = FUN_007e195c;
  puStack_60 = (undefined1 *)((long)register0x00000008 + -0x50);
  auVar64 = FUN_001f47d0(&DAT_008805ae);
  uVar30 = auVar64._8_4_;
  uVar48 = auVar64._0_8_;
  puStack_c0 = (undefined1 *)&puStack_60;
  pcStack_b8 = FUN_007e1970;
  uVar45 = uVar48;
  if (uVar30 != 0) {
    uVar1 = param_3[6];
    uVar6 = param_3[7];
    uVar2 = param_3[4];
    uVar7 = param_3[5];
    uVar3 = *param_3;
    uVar8 = param_3[1];
    uVar34 = 0;
    uVar40 = 0;
    uVar4 = param_3[2];
    uVar9 = param_3[3];
    uVar5 = param_4[1];
    uVar10 = param_4[2];
    uVar12 = *param_4;
    uVar36 = uVar30;
    do {
      uVar50 = (ulong)uVar36;
      uVar47 = (ulong)uVar40;
      if (uVar50 < 2) {
        uVar50 = 1;
      }
      if (0x3f < uVar50) {
        uVar50 = 0x40;
      }
      pbVar44 = (byte *)(uVar48 + 0x10 + uVar47);
      uVar58 = uVar50 & 0x60;
      iVar59 = 10;
      uVar56 = 0x61707865;
      uVar57 = 0x3320646e;
      uVar49 = 0x79622d32;
      uVar55 = 0x6b206574;
      uVar53 = uVar3;
      uVar32 = uVar8;
      uVar62 = uVar12;
      uVar35 = uVar5;
      uVar31 = uVar9;
      uVar33 = uVar4;
      uVar38 = uVar6;
      uVar37 = uVar1;
      uVar60 = uVar10;
      uVar41 = uVar34;
      uVar51 = uVar2;
      uVar52 = uVar7;
      do {
        uVar41 = uVar41 ^ uVar56 + uVar53;
        uVar62 = uVar62 ^ uVar57 + uVar32;
        uVar35 = uVar35 ^ uVar49 + uVar33;
        uVar26 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar60 = uVar60 ^ uVar55 + uVar31;
        uVar27 = uVar62 >> 0x10 | uVar62 << 0x10;
        uVar28 = uVar35 >> 0x10 | uVar35 << 0x10;
        uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
        uVar51 = uVar26 + uVar51;
        iVar59 = iVar59 + -1;
        uVar52 = uVar27 + uVar52;
        uVar37 = uVar28 + uVar37;
        uVar41 = uVar51 ^ uVar53;
        uVar62 = uVar52 ^ uVar32;
        uVar35 = uVar37 ^ uVar33;
        uVar38 = uVar60 + uVar38;
        uVar29 = uVar41 >> 0x14 | uVar41 << 0xc;
        uVar41 = uVar38 ^ uVar31;
        uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
        uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
        uVar56 = uVar29 + uVar56 + uVar53;
        uVar49 = uVar35 + uVar49 + uVar33;
        uVar57 = uVar62 + uVar57 + uVar32;
        uVar55 = uVar41 + uVar55 + uVar31;
        uVar26 = uVar56 ^ uVar26;
        uVar28 = uVar49 ^ uVar28;
        uVar27 = uVar57 ^ uVar27;
        uVar32 = uVar26 >> 0x18 | uVar26 << 8;
        uVar60 = uVar55 ^ uVar60;
        uVar31 = uVar28 >> 0x18 | uVar28 << 8;
        uVar33 = uVar27 >> 0x18 | uVar27 << 8;
        uVar60 = uVar60 >> 0x18 | uVar60 << 8;
        uVar51 = uVar32 + uVar51;
        uVar37 = uVar31 + uVar37;
        uVar52 = uVar33 + uVar52;
        uVar29 = uVar51 ^ uVar29;
        uVar35 = uVar37 ^ uVar35;
        uVar38 = uVar60 + uVar38;
        uVar62 = uVar52 ^ uVar62;
        uVar35 = uVar35 >> 0x19 | uVar35 << 7;
        uVar41 = uVar38 ^ uVar41;
        uVar62 = uVar62 >> 0x19 | uVar62 << 7;
        uVar53 = uVar29 >> 0x19 | uVar29 << 7;
        uVar41 = uVar41 >> 0x19 | uVar41 << 7;
        uVar56 = uVar62 + uVar56;
        uVar57 = uVar35 + uVar57;
        uVar49 = uVar41 + uVar49;
        uVar55 = uVar55 + uVar53;
        uVar60 = uVar60 ^ uVar56;
        uVar32 = uVar57 ^ uVar32;
        uVar33 = uVar49 ^ uVar33;
        uVar31 = uVar55 ^ uVar31;
        uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
        uVar45 = (ulong)uVar60;
        uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar37 = uVar60 + uVar37;
        uVar38 = uVar32 + uVar38;
        uVar51 = uVar33 + uVar51;
        uVar52 = uVar31 + uVar52;
        uVar62 = uVar37 ^ uVar62;
        uVar35 = uVar38 ^ uVar35;
        uVar41 = uVar51 ^ uVar41;
        uVar53 = uVar52 ^ uVar53;
        uVar26 = uVar62 >> 0x14 | uVar62 << 0xc;
        uVar28 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar27 = uVar41 >> 0x14 | uVar41 << 0xc;
        uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar56 = uVar26 + uVar56;
        uVar57 = uVar28 + uVar57;
        uVar49 = uVar27 + uVar49;
        uVar55 = uVar53 + uVar55;
        uVar32 = uVar57 ^ uVar32;
        uVar33 = uVar49 ^ uVar33;
        uVar31 = uVar55 ^ uVar31;
        uVar60 = (uVar56 ^ uVar60) >> 0x18 | (uVar56 ^ uVar60) << 8;
        uVar41 = uVar32 >> 0x18 | uVar32 << 8;
        uVar62 = uVar33 >> 0x18 | uVar33 << 8;
        uVar35 = uVar31 >> 0x18 | uVar31 << 8;
        uVar37 = uVar60 + uVar37;
        uVar38 = uVar41 + uVar38;
        uVar51 = uVar62 + uVar51;
        uVar52 = uVar35 + uVar52;
        uVar26 = uVar37 ^ uVar26;
        uVar28 = uVar38 ^ uVar28;
        uVar27 = uVar51 ^ uVar27;
        uVar53 = uVar52 ^ uVar53;
        uVar32 = uVar26 >> 0x19 | uVar26 << 7;
        uVar33 = uVar28 >> 0x19 | uVar28 << 7;
        uVar31 = uVar27 >> 0x19 | uVar27 << 7;
        uVar53 = uVar53 >> 0x19 | uVar53 << 7;
      } while (iVar59 != 0);
      uStack_100 = uVar56 + 0x61707865;
      uStack_fc = uVar57 + 0x3320646e;
      uStack_f8 = uVar49 + 0x79622d32;
      uStack_f4 = uVar55 + 0x6b206574;
      uStack_f0 = uVar3 + uVar53;
      uStack_ec = uVar8 + uVar32;
      uStack_e8 = uVar4 + uVar33;
      uStack_e4 = uVar9 + uVar31;
      iStack_e0 = uVar2 + uVar51;
      iStack_dc = uVar7 + uVar52;
      iStack_d8 = uVar1 + uVar37;
      iStack_d4 = uVar6 + uVar38;
      uVar51 = uVar30 + uVar34 * -0x40;
      iStack_d0 = uVar34 + uVar41;
      iStack_cc = uVar12 + uVar62;
      uVar38 = uVar30 - uVar40;
      uVar37 = uVar51;
      if (uVar51 < 2) {
        uVar37 = 1;
      }
      if (0x3f < uVar37) {
        uVar37 = 0x40;
      }
      uVar63 = (ulong)uVar37;
      if (0x3f < uVar38) {
        uVar38 = 0x40;
      }
      iStack_c8 = uVar5 + uVar35;
      iStack_c4 = uVar10 + uVar60;
      if (uVar51 < 8) {
        uVar61 = 0;
LAB_007e1fd0:
        do {
          *(byte *)(uVar48 + uVar47 + uVar61) =
               *(byte *)(uVar48 + uVar47 + uVar61) ^ *(byte *)((long)&uStack_100 + uVar61);
          uVar61 = uVar61 + 1;
        } while (uVar61 < uVar38);
      }
      else if (uVar51 < 0x20) {
        uVar58 = 0;
LAB_007e1f20:
        uVar61 = uVar63 & 0x78;
        lVar42 = uVar58 - (uVar50 & 0x78);
        pbVar44 = (byte *)((long)&uStack_100 + uVar58);
        pbVar43 = (byte *)(uVar48 + uVar58 + uVar47);
        do {
          bVar14 = pbVar44[6];
          lVar42 = lVar42 + 8;
          bVar15 = pbVar44[5];
          bVar16 = pbVar44[4];
          uVar45 = (ulong)pbVar43[2];
          bVar17 = pbVar44[2];
          bVar18 = pbVar44[3];
          pbVar43[7] = pbVar43[7] ^ pbVar44[7];
          pbVar43[5] = pbVar43[5] ^ bVar15;
          bVar19 = pbVar44[1];
          pbVar43[4] = pbVar43[4] ^ bVar16;
          bVar15 = *pbVar44;
          pbVar43[6] = pbVar43[6] ^ bVar14;
          pbVar43[3] = pbVar43[3] ^ bVar18;
          pbVar43[2] = pbVar43[2] ^ bVar17;
          pbVar43[1] = pbVar43[1] ^ bVar19;
          *pbVar43 = *pbVar43 ^ bVar15;
          pbVar44 = pbVar44 + 8;
          pbVar43 = pbVar43 + 8;
        } while (lVar42 != 0);
        if (uVar61 != uVar63) goto LAB_007e1fd0;
      }
      else {
        uVar61 = uVar63 & 0x60;
        pbVar43 = (byte *)&uStack_f0;
        do {
          bVar19 = pbVar43[-0x10];
          uVar58 = uVar58 - 0x20;
          bVar20 = pbVar43[-0xc];
          bVar15 = pbVar43[-7];
          bVar16 = pbVar43[-10];
          bVar21 = pbVar43[-0xd];
          bVar22 = pbVar43[-0xf];
          bVar14 = pbVar43[-2];
          bVar17 = pbVar43[-3];
          bVar18 = pbVar43[-5];
          pbVar44[-1] = pbVar44[-1] ^ pbVar43[-1];
          bVar23 = pbVar43[-6];
          pbVar44[-2] = pbVar44[-2] ^ bVar14;
          pbVar44[-5] = pbVar44[-5] ^ bVar18;
          pbVar44[-3] = pbVar44[-3] ^ bVar17;
          bVar14 = pbVar43[-8];
          bVar17 = pbVar43[-9];
          bVar24 = pbVar43[-4];
          pbVar44[-6] = pbVar44[-6] ^ bVar23;
          bVar25 = pbVar43[-0xe];
          pbVar44[-7] = pbVar44[-7] ^ bVar15;
          pbVar44[-8] = pbVar44[-8] ^ bVar14;
          bVar15 = pbVar43[6];
          pbVar44[-9] = pbVar44[-9] ^ bVar17;
          bVar14 = pbVar43[5];
          pbVar44[-10] = pbVar44[-10] ^ bVar16;
          bVar16 = pbVar43[0xb];
          bVar23 = pbVar43[-0xb];
          bVar17 = pbVar43[0xd];
          bVar18 = pbVar43[0xe];
          pbVar44[-0x10] = pbVar44[-0x10] ^ bVar19;
          pbVar44[-0xb] = pbVar44[-0xb] ^ bVar23;
          bVar19 = pbVar43[0xf];
          bVar23 = pbVar43[10];
          pbVar44[-0xf] = pbVar44[-0xf] ^ bVar22;
          bVar22 = pbVar43[9];
          uVar45 = (ulong)pbVar44[7];
          bVar13 = pbVar43[8];
          pbVar44[-4] = pbVar44[-4] ^ bVar24;
          bVar24 = pbVar43[7];
          pbVar44[0xf] = pbVar44[0xf] ^ bVar19;
          pbVar44[0xe] = pbVar44[0xe] ^ bVar18;
          pbVar44[0xd] = pbVar44[0xd] ^ bVar17;
          pbVar44[0xb] = pbVar44[0xb] ^ bVar16;
          pbVar44[10] = pbVar44[10] ^ bVar23;
          bVar16 = pbVar43[4];
          bVar17 = pbVar43[3];
          pbVar44[9] = pbVar44[9] ^ bVar22;
          bVar18 = pbVar43[2];
          bVar19 = pbVar43[1];
          pbVar44[8] = pbVar44[8] ^ bVar13;
          pbVar44[7] = pbVar44[7] ^ bVar24;
          pbVar44[6] = pbVar44[6] ^ bVar15;
          pbVar44[5] = pbVar44[5] ^ bVar14;
          pbVar44[4] = pbVar44[4] ^ bVar16;
          bVar15 = *pbVar43;
          pbVar44[3] = pbVar44[3] ^ bVar17;
          bVar14 = pbVar43[0xc];
          pbVar43 = pbVar43 + 0x20;
          pbVar44[2] = pbVar44[2] ^ bVar18;
          pbVar44[-0xc] = pbVar44[-0xc] ^ bVar20;
          pbVar44[-0xd] = pbVar44[-0xd] ^ bVar21;
          pbVar44[-0xe] = pbVar44[-0xe] ^ bVar25;
          pbVar44[1] = pbVar44[1] ^ bVar19;
          *pbVar44 = *pbVar44 ^ bVar15;
          pbVar44[0xc] = pbVar44[0xc] ^ bVar14;
          pbVar44 = pbVar44 + 0x20;
        } while (uVar58 != 0);
        if (uVar61 != uVar63) {
          uVar58 = uVar61;
          if ((uVar37 & 0x18) == 0) goto LAB_007e1fd0;
          goto LAB_007e1f20;
        }
      }
      uVar40 = uVar40 + 0x40;
      uVar34 = uVar34 + 1;
      uVar36 = uVar36 - 0x40;
    } while (uVar40 < uVar30);
  }
  return uVar45;
  while (iVar59 = *piVar11, piVar11 = piVar11 + 1, param_2 != iVar59) {
joined_r0x007e1814:
    if (piVar11 == *(int **)(piVar39 + 4)) goto LAB_007e182c;
  }
LAB_007e17b4:
  if (param_2 == **(int **)param_1[3]) {
    return 0;
  }
  lVar42 = ((undefined8 *)param_1[3])[1];
  piVar11 = *(int **)(lVar42 + 400);
  piVar39 = *(int **)(lVar42 + 0x198);
  if (piVar11 == piVar39) {
    return 1;
  }
  do {
    piVar46 = piVar11 + 8;
    if (*piVar11 == param_2) {
      return 0;
    }
    piVar11 = piVar46;
  } while (piVar46 != piVar39);
  return 1;
}


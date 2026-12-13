// function: FUN_004f7530
// address: 0x4f7530
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f7530(undefined1 param_1 [16],ulong param_2,long param_3,uint param_4)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  byte bVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined8 uVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  byte *pbVar28;
  long lVar29;
  uint uVar30;
  long lVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  ulong *puVar43;
  long lVar44;
  byte bVar45;
  uint *puVar46;
  undefined4 uVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float local_c8;
  undefined4 uStack_c4;
  ulong local_c0;
  ushort local_b8;
  long local_b0;
  
  lVar10 = DAT_008833b0;
  lVar9 = tpidr_el0;
  local_b0 = *(long *)(lVar9 + 0x28);
  if ((*(byte *)(*(long *)(DAT_008833b0 + 0x14c0) + 0xd1) & 1) != 0) goto LAB_004f8c74;
  sVar3 = *(short *)(param_3 + 0x226);
  if ((sVar3 < 0) ||
     (uVar39 = (uint)sVar3,
     *(uint *)(param_3 + 0x6c) == uVar39 || (int)*(uint *)(param_3 + 0x6c) < (int)sVar3)) {
    if ((param_4 & 1) == 0) goto LAB_004f7970;
LAB_004f79d4:
    if ((*(short *)(param_3 + 0x204) == *(short *)(param_3 + 0x202)) &&
       ((*(uint *)(param_3 + 4) & 0xe000) != 0x4000)) {
      uVar18 = 2;
    }
    else {
      uVar18 = 3;
    }
    uVar18 = FUN_004ca390(uVar18);
    bVar1 = true;
    uVar19 = FUN_00501db0(uVar18,0,0,1);
    if (((uVar19 & 1) != 0) && (iVar15 = *(int *)(param_3 + 0x6c), 0 < iVar15)) {
      lVar31 = 0;
      lVar29 = 0;
      do {
        pbVar28 = (byte *)(*(long *)(param_3 + 0x18) + lVar31);
        if (((pbVar28[0x6a] & 1) != 0) || ((*pbVar28 >> 3 & 1) != 0)) {
          pbVar28[0x73] = 0x12;
          iVar15 = *(int *)(param_3 + 0x6c);
        }
        lVar29 = lVar29 + 1;
        lVar31 = lVar31 + 0x78;
      } while (lVar29 < iVar15);
      bVar1 = true;
    }
  }
  else {
    if ((param_4 & 1) != 0) {
      if (*(long *)(param_3 + 0x18) != 0) {
        pbVar28 = (byte *)(*(long *)(param_3 + 0x18) + (ulong)uVar39 * 0x78);
        if ((*pbVar28 >> 5 & 1) == 0) {
          bVar45 = pbVar28[0x6a];
        }
        else {
          bVar45 = 0;
        }
        uVar18 = FUN_004ca390(1);
        uVar19 = FUN_00501db0(uVar18,0,0,bVar45 & 1);
        if (((uVar19 & 1) != 0) &&
           (lVar29 = *(long *)(param_3 + 0x18) + (ulong)uVar39 * 0x78,
           *(char *)(lVar29 + 0x6a) == '\x01')) {
          *(ushort *)(lVar29 + 0x73) = *(ushort *)(lVar29 + 0x73) & 0xff1f | 0x10;
          *(short *)(param_3 + 0x210) = sVar3;
        }
      }
      goto LAB_004f79d4;
    }
LAB_004f7970:
    bVar1 = false;
  }
  if ((param_4 & 6) != 0) {
    uVar18 = FUN_004ca390(4);
    uVar19 = FUN_0050a720(uVar18,1);
    if ((uVar19 & 1) != 0) {
      if ((param_4 >> 1 & 1) != 0) {
        uVar18 = FUN_004ca390(5);
        uVar19 = FUN_00501db0(uVar18,0,0,(*(byte *)(param_3 + 0x243) ^ 0xff) & 1);
        if ((uVar19 & 1) != 0) {
          *(undefined1 *)(param_3 + 0x246) = 1;
        }
      }
      if ((param_4 >> 2 & 1) != 0) {
        uVar18 = FUN_004ca390(6);
        uVar19 = FUN_00501db0(uVar18,0,0,(*(byte *)(param_3 + 0x244) ^ 0xff) & 1);
        if ((uVar19 & 1) != 0) {
          *(undefined1 *)(param_3 + 0x247) = 1;
        }
      }
      FUN_0050a72c();
    }
  }
  if ((param_4 >> 2 & 1) == 0) goto LAB_004f8c74;
  if (bVar1) {
    FUN_005031d4();
  }
  if ((((*(int *)(lVar10 + 0x1534) != 0) &&
       (*(long *)(lVar10 + 0x1560) == *(long *)(lVar10 + 0x14c0))) &&
      (*(short *)(param_3 + 0x21a) != -1)) && (*(char *)(lVar10 + 0x1546) == '\x01')) {
    lVar29 = *(long *)(param_3 + 0x18);
    iVar26 = *(int *)(param_3 + 0x6c);
    sVar3 = *(short *)(lVar29 + (long)(int)*(short *)(param_3 + 0x21a) * 0x78 + 0x5a);
    uVar39 = (uint)sVar3;
    iVar15 = iVar26;
    if (0 < iVar26) {
      iVar15 = 1;
    }
    uVar35 = iVar15 - 1;
    uVar40 = (uint)sVar3;
    lVar31 = (long)(int)uVar40;
    uVar41 = (uint)sVar3;
    uVar17 = uVar39;
    if (uVar35 != uVar40) {
      uVar22 = (uint)*(short *)(param_3 + 0x22c);
      uVar17 = uVar35;
      if ((int)uVar22 <= (int)sVar3) {
        uVar17 = uVar22;
      }
      if ((int)uVar22 < 1) {
        uVar17 = uVar35;
      }
      iVar15 = 1;
      lVar44 = lVar31;
      if ((int)sVar3 < (int)uVar17) {
        iVar15 = -1;
        do {
          if ((*(byte *)(lVar29 + (long)(int)*(short *)(*(long *)(param_3 + 0x28) + lVar44 * 2) *
                                  0x78) >> 6 & 1) != 0) goto LAB_004f8cec;
          lVar44 = lVar44 + 1;
        } while ((long)(int)uVar17 + 1 != lVar44);
      }
      else if ((int)uVar17 < (int)sVar3) {
        do {
          if ((*(byte *)(lVar29 + (long)(int)*(short *)(*(long *)(param_3 + 0x28) + lVar44 * 2) *
                                  0x78) >> 6 & 1) != 0) goto LAB_004f8cec;
          bVar1 = (int)uVar17 < lVar44;
          lVar44 = lVar44 + -1;
        } while (bVar1);
      }
    }
    goto LAB_004f8cf8;
  }
  bVar1 = false;
  uVar39 = *(int *)(param_3 + 0x6c) - 1;
  uVar17 = 0;
  goto LAB_004f7b38;
LAB_004f8cec:
  uVar17 = uVar41;
  if (uVar41 != (uint)lVar44) {
    uVar17 = iVar15 + (uint)lVar44;
  }
LAB_004f8cf8:
  if (iVar26 < 2) {
    iVar26 = 1;
  }
  uVar35 = iVar26 - 1;
  if (uVar35 == uVar41) goto LAB_004f8dcc;
  sVar3 = *(short *)(param_3 + 0x22c);
  uVar22 = (int)sVar3 - 1;
  uVar39 = uVar35;
  if (0 < sVar3) {
    if ((int)uVar40 < (int)sVar3) {
      if (uVar22 <= uVar35) {
        uVar35 = uVar22;
      }
      uVar39 = uVar35;
    }
    else {
      if (uVar35 <= (uint)(int)sVar3) {
        uVar35 = (uint)sVar3;
      }
      uVar39 = uVar35;
    }
  }
  iVar15 = 1;
  if ((int)uVar41 < (int)uVar39) {
    iVar15 = -1;
    lVar31 = (long)(int)uVar41;
    do {
      if ((*(byte *)(lVar29 + (long)(int)*(short *)(*(long *)(param_3 + 0x28) + lVar31 * 2) * 0x78)
           >> 6 & 1) != 0) goto LAB_004f8dc0;
      lVar31 = lVar31 + 1;
    } while ((long)(int)uVar39 + 1 != lVar31);
  }
  else if ((int)uVar39 < (int)uVar41) {
    do {
      if ((*(byte *)(lVar29 + (long)(int)*(short *)(*(long *)(param_3 + 0x28) + lVar31 * 2) * 0x78)
           >> 6 & 1) != 0) goto LAB_004f8dc0;
      bVar1 = (int)uVar39 < lVar31;
      lVar31 = lVar31 + -1;
    } while (bVar1);
  }
  bVar1 = true;
  goto LAB_004f7b38;
LAB_004f8c4c:
  iVar15 = iVar26;
  if (iVar26 != (int)lVar44) {
    iVar15 = iVar33 + (int)lVar44;
  }
LAB_004f8c58:
  if ((iVar15 != iVar26) || ((*(byte *)(param_3 + 0x239) & 1) == 0)) {
    *(short *)(param_3 + 0x21c) = (short)iVar15;
  }
LAB_004f8670:
  lVar29 = lVar29 + 1;
  if (*(int *)(param_3 + 0x6c) <= lVar29) goto LAB_004f8c6c;
  goto LAB_004f8680;
LAB_004f8dc0:
  uVar39 = uVar41;
  if (uVar41 != (uint)lVar31) {
    uVar39 = iVar15 + (uint)lVar31;
  }
LAB_004f8dcc:
  bVar1 = true;
LAB_004f7b38:
  FUN_004bbc80(0x10,0);
  if (0 < *(int *)(param_3 + 0x6c)) {
    lVar29 = 0;
LAB_004f8680:
    lVar31 = DAT_008833b0;
    uVar16 = (undefined4)param_2;
    sVar3 = *(short *)(*(long *)(param_3 + 0x28) + lVar29 * 2);
    puVar46 = (uint *)(*(long *)(param_3 + 0x18) + (long)(int)sVar3 * 0x78);
    uVar35 = *puVar46;
    if ((uVar35 & 1) == 0) {
      if ((((*(byte *)(param_3 + 0x239) & 1) == 0) &&
          ((int)*(short *)(param_3 + 0x206) <= (int)sVar3)) ||
         (((long)(short)puVar46[0x16] == -1 ||
          ((*(long *)(param_3 + 0x198) == 0 ||
           (puVar43 = (ulong *)(*(long *)(param_3 + 0x198) + (long)(short)puVar46[0x16]),
           (char)*puVar43 == '\0')))))) {
        uVar34 = 0;
        uVar30 = 0x6b206574;
        uVar36 = 0x69cb6757;
        uVar32 = 0x79622d32;
        uVar37 = 0x5ee42b01;
        iVar15 = 10;
        uVar25 = 0x61707865;
        uVar24 = 0x3320646e;
        uVar21 = 10;
        uVar38 = 0x4bee3988;
        uVar42 = 0xbbe22926;
        uVar22 = 0x7b03ee4a;
        uVar41 = 0xc25665ba;
        uVar23 = 0x93ad20e9;
        uVar20 = 0x1238e50e;
        uVar40 = 0xf4dac623;
        uVar35 = 0x754a8186;
        do {
          uVar34 = uVar34 ^ uVar25 + uVar42;
          uVar37 = uVar37 ^ uVar24 + uVar38;
          uVar36 = uVar36 ^ uVar32 + uVar20;
          uVar5 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar21 = uVar21 ^ uVar30 + uVar23;
          uVar6 = uVar37 >> 0x10 | uVar37 << 0x10;
          uVar7 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
          uVar41 = uVar5 + uVar41;
          iVar15 = iVar15 + -1;
          uVar22 = uVar6 + uVar22;
          uVar35 = uVar7 + uVar35;
          uVar34 = uVar41 ^ uVar42;
          uVar40 = uVar21 + uVar40;
          uVar37 = uVar22 ^ uVar38;
          uVar36 = uVar35 ^ uVar20;
          uVar8 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar34 = uVar40 ^ uVar23;
          uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
          uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
          uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar25 = uVar8 + uVar25 + uVar42;
          uVar24 = uVar37 + uVar24 + uVar38;
          uVar32 = uVar36 + uVar32 + uVar20;
          uVar30 = uVar34 + uVar30 + uVar23;
          uVar5 = uVar25 ^ uVar5;
          uVar6 = uVar24 ^ uVar6;
          uVar7 = uVar32 ^ uVar7;
          uVar20 = uVar5 >> 0x18 | uVar5 << 8;
          uVar21 = uVar30 ^ uVar21;
          uVar38 = uVar6 >> 0x18 | uVar6 << 8;
          uVar23 = uVar7 >> 0x18 | uVar7 << 8;
          uVar21 = uVar21 >> 0x18 | uVar21 << 8;
          uVar41 = uVar20 + uVar41;
          uVar22 = uVar38 + uVar22;
          uVar35 = uVar23 + uVar35;
          uVar8 = uVar41 ^ uVar8;
          uVar40 = uVar21 + uVar40;
          uVar37 = uVar22 ^ uVar37;
          uVar36 = uVar35 ^ uVar36;
          uVar34 = uVar40 ^ uVar34;
          uVar37 = uVar37 >> 0x19 | uVar37 << 7;
          uVar36 = uVar36 >> 0x19 | uVar36 << 7;
          uVar34 = uVar34 >> 0x19 | uVar34 << 7;
          uVar42 = uVar8 >> 0x19 | uVar8 << 7;
          uVar25 = uVar37 + uVar25;
          uVar24 = uVar36 + uVar24;
          uVar32 = uVar34 + uVar32;
          uVar30 = uVar30 + uVar42;
          uVar21 = uVar21 ^ uVar25;
          uVar20 = uVar24 ^ uVar20;
          uVar38 = uVar32 ^ uVar38;
          uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
          uVar23 = uVar30 ^ uVar23;
          uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
          uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
          uVar35 = uVar21 + uVar35;
          uVar40 = uVar20 + uVar40;
          uVar41 = uVar38 + uVar41;
          uVar37 = uVar35 ^ uVar37;
          uVar36 = uVar40 ^ uVar36;
          uVar34 = uVar41 ^ uVar34;
          uVar22 = uVar23 + uVar22;
          uVar5 = uVar37 >> 0x14 | uVar37 << 0xc;
          uVar6 = uVar36 >> 0x14 | uVar36 << 0xc;
          uVar42 = uVar22 ^ uVar42;
          uVar7 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar25 = uVar5 + uVar25;
          uVar24 = uVar6 + uVar24;
          uVar32 = uVar7 + uVar32;
          uVar30 = uVar42 + uVar30;
          uVar21 = uVar25 ^ uVar21;
          uVar20 = uVar24 ^ uVar20;
          uVar38 = uVar32 ^ uVar38;
          uVar21 = uVar21 >> 0x18 | uVar21 << 8;
          uVar23 = uVar30 ^ uVar23;
          uVar34 = uVar20 >> 0x18 | uVar20 << 8;
          uVar37 = uVar38 >> 0x18 | uVar38 << 8;
          uVar36 = uVar23 >> 0x18 | uVar23 << 8;
          uVar35 = uVar21 + uVar35;
          uVar40 = uVar34 + uVar40;
          uVar41 = uVar37 + uVar41;
          uVar5 = uVar35 ^ uVar5;
          uVar6 = uVar40 ^ uVar6;
          uVar22 = uVar36 + uVar22;
          uVar7 = uVar41 ^ uVar7;
          uVar20 = uVar6 >> 0x19 | uVar6 << 7;
          uVar42 = uVar22 ^ uVar42;
          uVar38 = uVar5 >> 0x19 | uVar5 << 7;
          uVar23 = uVar7 >> 0x19 | uVar7 << 7;
          uVar42 = uVar42 >> 0x19 | uVar42 << 7;
        } while (iVar15 != 0);
        uVar16 = 0xb52ebe7c;
        puVar43 = &local_c0;
        iVar15 = uVar24 + 0x3320646e;
        local_b8 = (ushort)(byte)((char)uVar32 + 0x32U ^ 0x69);
        local_c0 = CONCAT17((char)((uint)iVar15 >> 0x18),
                            CONCAT16((char)((uint)iVar15 >> 0x10),
                                     CONCAT15((char)((uint)iVar15 >> 8),
                                              CONCAT14((char)iVar15,uVar25 + 0x61707865)))) ^
                   0x347da236b52ebe7c;
        uVar35 = *puVar46;
      }
      cVar2 = *(char *)((long)puVar46 + 0x6b);
      bVar13 = (uVar35 & 0x80) == 0;
      if (cVar2 == '\x01') {
        bVar13 = false;
        bVar11 = true;
        bVar12 = false;
        if ((uVar35 & 0x80) == 0) {
          iVar15 = (int)*(short *)(param_3 + 0x202);
          bVar12 = SBORROW4(iVar15,1);
          bVar13 = iVar15 + -1 < 0;
          bVar11 = iVar15 == 1;
        }
        bVar13 = !bVar11 && bVar13 == bVar12;
      }
      if (bVar1) {
        bVar13 = (bool)(((int)uVar17 <= (int)*(short *)((long)puVar46 + 0x5a) &&
                        (int)*(short *)((long)puVar46 + 0x5a) <= (int)uVar39) & bVar13);
      }
      bVar45 = 1;
      lVar44 = *(long *)(DAT_008833b0 + 0x14c0);
      uVar47 = FUN_004a29a4(0xbf800000,puVar43,0,1);
      fVar48 = (float)FUN_00509acc(0,uVar47,0,(float)(int)(*(float *)(lVar31 + 0x11d8) * 1.2),
                                   lVar44 + 0x184);
      fVar49 = (float)FUN_004b4b98();
      param_2 = 0;
      fVar51 = *(float *)(lVar44 + 0x118);
      fVar50 = *(float *)(lVar44 + 0x11c);
      fVar53 = *(float *)(lVar44 + 0x150);
      fVar52 = 0.0;
      if (0.0 < fVar49 - fVar48) {
        fVar52 = fVar49 - fVar48;
      }
      iVar15 = FUN_004c2594(puVar43);
      uVar47 = 0x1800020;
      uVar19 = 0x1800000;
      if (*(int *)(lVar31 + 0x1534) == iVar15) {
        uVar19 = (ulong)*(byte *)(lVar31 + 0x1546);
        bVar45 = *(byte *)(lVar31 + 0x1546) ^ 1;
      }
      else {
        uVar47 = 0x1800000;
      }
      FUN_004bce3c(uVar19,bVar13 ^ 1);
      local_c8 = fVar48;
      uStack_c4 = uVar16;
      bVar14 = FUN_00505f0c(puVar43,0,uVar47,&local_c8);
      if (((*(byte *)(lVar31 + 0x1eb1) & 1) != 0) && (cVar2 != '\0')) {
        fVar49 = *(float *)(lVar31 + 0x11d8);
        fVar48 = (float)NEON_ucvtf((uint)*(ushort *)(lVar44 + 0x194));
        uVar18 = *(undefined8 *)(lVar44 + 0x2c8);
        param_2 = (ulong)(uint)(fVar50 + fVar53 + fVar49 * 0.134 * 0.5);
        uVar16 = FUN_0049cea8(0x3f800000,0);
        FUN_004e167c(fVar51 + fVar52 + fVar48 + fVar49 * 0.4,param_2,
                     *(float *)(lVar31 + 0x11d8) * 0.866,uVar18,uVar16);
      }
      FUN_004bcefc();
      if ((bVar14 & bVar45 & 1) != 0) {
        *(byte *)(puVar46 + 0x1b) = *(byte *)((long)puVar46 + 0x6b) ^ 1;
      }
      uVar19 = FUN_004b4b14();
      if (((((uVar19 & 1) == 0) || (uVar19 = FUN_004c469c(0xbf800000,0), (uVar19 & 1) == 0)) ||
          (*(int *)(lVar10 + 0x1558) != 1)) || ((*(byte *)(param_3 + 4) >> 1 & 1) == 0))
      goto LAB_004f8670;
      *(short *)(param_3 + 0x21a) = sVar3;
      *(undefined1 *)(lVar10 + 0x1546) = 1;
      uVar19 = FUN_004a7188(0);
      if ((uVar19 & 1) != 0) goto LAB_004f8670;
      sVar4 = *(short *)((long)puVar46 + 0x5a);
      lVar31 = *(long *)(param_3 + 0x18);
      fVar48 = *(float *)(lVar10 + 0x1eb8);
      fVar49 = *(float *)(lVar10 + 0x1ec0);
      *(short *)(param_3 + 0x21a) = sVar3;
      fVar50 = *(float *)(lVar10 + 0x114);
      bVar13 = (fVar48 + fVar49) * 0.5 <= fVar50;
      fVar52 = fVar48 - fVar50;
      if (bVar13) {
        fVar52 = fVar50 - fVar49;
      }
      param_2 = (ulong)(uint)fVar52;
      iVar26 = (int)(fVar52 / (fVar49 - fVar48));
      iVar15 = -iVar26;
      if (bVar13) {
        iVar15 = iVar26;
      }
      iVar15 = iVar15 + sVar4;
      iVar33 = *(int *)(param_3 + 0x6c) + -1;
      iVar26 = iVar15;
      if (iVar33 <= iVar15) {
        iVar26 = iVar33;
      }
      sVar3 = *(short *)(lVar31 + (long)(int)sVar3 * 0x78 + 0x5a);
      iVar33 = 0;
      if (-1 < iVar15) {
        iVar33 = iVar26;
      }
      iVar15 = (int)sVar3;
      *(undefined2 *)(param_3 + 0x21c) = 0xffff;
      iVar26 = (int)sVar3;
      if (iVar33 != iVar15) {
        sVar4 = *(short *)(param_3 + 0x22c);
        iVar15 = sVar4 + -1;
        iVar27 = (int)sVar3;
        if (sVar4 < 1) {
          iVar15 = iVar33;
        }
        else if (iVar27 < sVar4) {
          if (iVar15 <= iVar33) {
            iVar33 = iVar15;
          }
          iVar15 = iVar33;
        }
        else {
          if (iVar33 <= sVar4) {
            iVar33 = (int)sVar4;
          }
          iVar15 = iVar33;
        }
        lVar44 = (long)iVar27;
        iVar33 = 1;
        if (iVar15 == iVar26 || iVar15 < iVar27) {
          if (iVar15 < iVar27) {
            do {
              if ((*(byte *)(lVar31 + (long)(int)*(short *)(*(long *)(param_3 + 0x28) + lVar44 * 2)
                                      * 0x78) >> 6 & 1) != 0) goto LAB_004f8c4c;
              bVar13 = iVar15 < lVar44;
              lVar44 = lVar44 + -1;
            } while (bVar13);
          }
        }
        else {
          iVar33 = -1;
          do {
            if ((*(byte *)(lVar31 + (long)(int)*(short *)(*(long *)(param_3 + 0x28) + lVar44 * 2) *
                                    0x78) >> 6 & 1) != 0) goto LAB_004f8c4c;
            lVar44 = lVar44 + 1;
          } while ((long)iVar15 + 1 != lVar44);
        }
      }
      goto LAB_004f8c58;
    }
    goto LAB_004f8670;
  }
LAB_004f8c6c:
  FUN_004bbd18();
LAB_004f8c74:
  if (*(long *)(lVar9 + 0x28) != local_b0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


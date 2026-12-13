// function: FUN_0024bbc0
// address: 0x24bbc0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0024bbc0(long param_1,uint param_2,uint *param_3,uint *param_4)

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
  uint uVar11;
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
  uint uVar25;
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
  byte *pbVar39;
  byte *pbVar40;
  ulong uVar41;
  uint uVar42;
  ulong uVar43;
  long lVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  ulong uVar51;
  int iVar52;
  uint uVar53;
  ulong uVar54;
  uint uVar55;
  ulong uVar56;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int local_80;
  int iStack_7c;
  int local_78;
  int iStack_74;
  int local_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  
  if (param_2 != 0) {
    uVar1 = param_3[6];
    uVar6 = param_3[7];
    uVar2 = param_3[4];
    uVar7 = param_3[5];
    uVar3 = *param_3;
    uVar8 = param_3[1];
    uVar32 = 0;
    uVar37 = 0;
    uVar4 = param_3[2];
    uVar9 = param_3[3];
    uVar5 = param_4[1];
    uVar10 = param_4[2];
    uVar11 = *param_4;
    uVar34 = param_2;
    do {
      uVar43 = (ulong)uVar34;
      uVar41 = (ulong)uVar37;
      if (uVar43 < 2) {
        uVar43 = 1;
      }
      if (0x3f < uVar43) {
        uVar43 = 0x40;
      }
      pbVar40 = (byte *)(param_1 + 0x10 + uVar41);
      uVar51 = uVar43 & 0x60;
      iVar52 = 10;
      uVar49 = 0x61707865;
      uVar50 = 0x3320646e;
      uVar42 = 0x79622d32;
      uVar48 = 0x6b206574;
      uVar47 = uVar3;
      uVar30 = uVar8;
      uVar55 = uVar11;
      uVar33 = uVar5;
      uVar29 = uVar9;
      uVar31 = uVar4;
      uVar36 = uVar6;
      uVar35 = uVar1;
      uVar53 = uVar10;
      uVar38 = uVar32;
      uVar45 = uVar2;
      uVar46 = uVar7;
      do {
        uVar38 = uVar38 ^ uVar49 + uVar47;
        uVar55 = uVar55 ^ uVar50 + uVar30;
        uVar33 = uVar33 ^ uVar42 + uVar31;
        uVar25 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar53 = uVar53 ^ uVar48 + uVar29;
        uVar26 = uVar55 >> 0x10 | uVar55 << 0x10;
        uVar27 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
        uVar45 = uVar25 + uVar45;
        iVar52 = iVar52 + -1;
        uVar46 = uVar26 + uVar46;
        uVar35 = uVar27 + uVar35;
        uVar38 = uVar45 ^ uVar47;
        uVar55 = uVar46 ^ uVar30;
        uVar33 = uVar35 ^ uVar31;
        uVar36 = uVar53 + uVar36;
        uVar28 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar38 = uVar36 ^ uVar29;
        uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
        uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar49 = uVar28 + uVar49 + uVar47;
        uVar42 = uVar33 + uVar42 + uVar31;
        uVar50 = uVar55 + uVar50 + uVar30;
        uVar48 = uVar38 + uVar48 + uVar29;
        uVar25 = uVar49 ^ uVar25;
        uVar27 = uVar42 ^ uVar27;
        uVar26 = uVar50 ^ uVar26;
        uVar30 = uVar25 >> 0x18 | uVar25 << 8;
        uVar53 = uVar48 ^ uVar53;
        uVar29 = uVar27 >> 0x18 | uVar27 << 8;
        uVar31 = uVar26 >> 0x18 | uVar26 << 8;
        uVar53 = uVar53 >> 0x18 | uVar53 << 8;
        uVar45 = uVar30 + uVar45;
        uVar35 = uVar29 + uVar35;
        uVar46 = uVar31 + uVar46;
        uVar28 = uVar45 ^ uVar28;
        uVar33 = uVar35 ^ uVar33;
        uVar36 = uVar53 + uVar36;
        uVar55 = uVar46 ^ uVar55;
        uVar33 = uVar33 >> 0x19 | uVar33 << 7;
        uVar38 = uVar36 ^ uVar38;
        uVar55 = uVar55 >> 0x19 | uVar55 << 7;
        uVar47 = uVar28 >> 0x19 | uVar28 << 7;
        uVar38 = uVar38 >> 0x19 | uVar38 << 7;
        uVar49 = uVar55 + uVar49;
        uVar50 = uVar33 + uVar50;
        uVar42 = uVar38 + uVar42;
        uVar48 = uVar48 + uVar47;
        uVar53 = uVar53 ^ uVar49;
        uVar30 = uVar50 ^ uVar30;
        uVar31 = uVar42 ^ uVar31;
        uVar29 = uVar48 ^ uVar29;
        uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
        uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar35 = uVar53 + uVar35;
        uVar36 = uVar30 + uVar36;
        uVar45 = uVar31 + uVar45;
        uVar46 = uVar29 + uVar46;
        uVar55 = uVar35 ^ uVar55;
        uVar33 = uVar36 ^ uVar33;
        uVar38 = uVar45 ^ uVar38;
        uVar47 = uVar46 ^ uVar47;
        uVar25 = uVar55 >> 0x14 | uVar55 << 0xc;
        uVar27 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar26 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar49 = uVar25 + uVar49;
        uVar50 = uVar27 + uVar50;
        uVar42 = uVar26 + uVar42;
        uVar48 = uVar47 + uVar48;
        uVar53 = uVar49 ^ uVar53;
        uVar30 = uVar50 ^ uVar30;
        uVar31 = uVar42 ^ uVar31;
        uVar29 = uVar48 ^ uVar29;
        uVar53 = uVar53 >> 0x18 | uVar53 << 8;
        uVar38 = uVar30 >> 0x18 | uVar30 << 8;
        uVar55 = uVar31 >> 0x18 | uVar31 << 8;
        uVar33 = uVar29 >> 0x18 | uVar29 << 8;
        uVar35 = uVar53 + uVar35;
        uVar36 = uVar38 + uVar36;
        uVar45 = uVar55 + uVar45;
        uVar46 = uVar33 + uVar46;
        uVar25 = uVar35 ^ uVar25;
        uVar27 = uVar36 ^ uVar27;
        uVar26 = uVar45 ^ uVar26;
        uVar47 = uVar46 ^ uVar47;
        uVar30 = uVar25 >> 0x19 | uVar25 << 7;
        uVar31 = uVar27 >> 0x19 | uVar27 << 7;
        uVar29 = uVar26 >> 0x19 | uVar26 << 7;
        uVar47 = uVar47 >> 0x19 | uVar47 << 7;
      } while (iVar52 != 0);
      local_a0 = uVar49 + 0x61707865;
      local_9c = uVar50 + 0x3320646e;
      local_98 = uVar42 + 0x79622d32;
      local_94 = uVar48 + 0x6b206574;
      local_90 = uVar3 + uVar47;
      local_8c = uVar8 + uVar30;
      local_88 = uVar4 + uVar31;
      local_84 = uVar9 + uVar29;
      local_80 = uVar2 + uVar45;
      iStack_7c = uVar7 + uVar46;
      local_78 = uVar1 + uVar35;
      iStack_74 = uVar6 + uVar36;
      uVar45 = param_2 + uVar32 * -0x40;
      local_70 = uVar32 + uVar38;
      iStack_6c = uVar11 + uVar55;
      uVar36 = param_2 - uVar37;
      uVar35 = uVar45;
      if (uVar45 < 2) {
        uVar35 = 1;
      }
      if (0x3f < uVar35) {
        uVar35 = 0x40;
      }
      uVar56 = (ulong)uVar35;
      if (0x3f < uVar36) {
        uVar36 = 0x40;
      }
      local_68 = uVar5 + uVar33;
      iStack_64 = uVar10 + uVar53;
      if (uVar45 < 8) {
        uVar54 = 0;
LAB_0024c220:
        do {
          *(byte *)(param_1 + uVar41 + uVar54) =
               *(byte *)(param_1 + uVar41 + uVar54) ^ *(byte *)((long)&local_a0 + uVar54);
          uVar54 = uVar54 + 1;
        } while (uVar54 < uVar36);
      }
      else if (uVar45 < 0x20) {
        uVar51 = 0;
LAB_0024c170:
        uVar54 = uVar56 & 0x78;
        lVar44 = uVar51 - (uVar43 & 0x78);
        pbVar40 = (byte *)((long)&local_a0 + uVar51);
        pbVar39 = (byte *)(param_1 + uVar51 + uVar41);
        do {
          bVar13 = pbVar40[6];
          lVar44 = lVar44 + 8;
          bVar14 = pbVar40[5];
          bVar15 = pbVar40[4];
          bVar16 = pbVar40[2];
          bVar17 = pbVar40[3];
          pbVar39[7] = pbVar39[7] ^ pbVar40[7];
          pbVar39[5] = pbVar39[5] ^ bVar14;
          bVar18 = pbVar40[1];
          pbVar39[4] = pbVar39[4] ^ bVar15;
          bVar14 = *pbVar40;
          pbVar39[6] = pbVar39[6] ^ bVar13;
          pbVar39[3] = pbVar39[3] ^ bVar17;
          pbVar39[2] = pbVar39[2] ^ bVar16;
          pbVar39[1] = pbVar39[1] ^ bVar18;
          *pbVar39 = *pbVar39 ^ bVar14;
          pbVar40 = pbVar40 + 8;
          pbVar39 = pbVar39 + 8;
        } while (lVar44 != 0);
        if (uVar54 != uVar56) goto LAB_0024c220;
      }
      else {
        uVar54 = uVar56 & 0x60;
        pbVar39 = (byte *)&local_90;
        do {
          bVar18 = pbVar39[-0x10];
          uVar51 = uVar51 - 0x20;
          bVar19 = pbVar39[-0xc];
          bVar14 = pbVar39[-7];
          bVar15 = pbVar39[-10];
          bVar20 = pbVar39[-0xd];
          bVar21 = pbVar39[-0xf];
          bVar13 = pbVar39[-2];
          bVar16 = pbVar39[-3];
          bVar17 = pbVar39[-5];
          pbVar40[-1] = pbVar40[-1] ^ pbVar39[-1];
          bVar22 = pbVar39[-6];
          pbVar40[-2] = pbVar40[-2] ^ bVar13;
          pbVar40[-5] = pbVar40[-5] ^ bVar17;
          pbVar40[-3] = pbVar40[-3] ^ bVar16;
          bVar13 = pbVar39[-8];
          bVar16 = pbVar39[-9];
          bVar23 = pbVar39[-4];
          pbVar40[-6] = pbVar40[-6] ^ bVar22;
          bVar24 = pbVar39[-0xe];
          pbVar40[-7] = pbVar40[-7] ^ bVar14;
          pbVar40[-8] = pbVar40[-8] ^ bVar13;
          bVar14 = pbVar39[6];
          pbVar40[-9] = pbVar40[-9] ^ bVar16;
          bVar13 = pbVar39[5];
          pbVar40[-10] = pbVar40[-10] ^ bVar15;
          bVar15 = pbVar39[0xb];
          bVar22 = pbVar39[-0xb];
          bVar16 = pbVar39[0xd];
          bVar17 = pbVar39[0xe];
          pbVar40[-0x10] = pbVar40[-0x10] ^ bVar18;
          pbVar40[-0xb] = pbVar40[-0xb] ^ bVar22;
          bVar18 = pbVar39[0xf];
          bVar22 = pbVar39[10];
          pbVar40[-0xf] = pbVar40[-0xf] ^ bVar21;
          bVar21 = pbVar39[9];
          bVar12 = pbVar39[8];
          pbVar40[-4] = pbVar40[-4] ^ bVar23;
          bVar23 = pbVar39[7];
          pbVar40[0xf] = pbVar40[0xf] ^ bVar18;
          pbVar40[0xe] = pbVar40[0xe] ^ bVar17;
          pbVar40[0xd] = pbVar40[0xd] ^ bVar16;
          pbVar40[0xb] = pbVar40[0xb] ^ bVar15;
          pbVar40[10] = pbVar40[10] ^ bVar22;
          bVar15 = pbVar39[4];
          bVar16 = pbVar39[3];
          pbVar40[9] = pbVar40[9] ^ bVar21;
          bVar17 = pbVar39[2];
          bVar18 = pbVar39[1];
          pbVar40[8] = pbVar40[8] ^ bVar12;
          pbVar40[7] = pbVar40[7] ^ bVar23;
          pbVar40[6] = pbVar40[6] ^ bVar14;
          pbVar40[5] = pbVar40[5] ^ bVar13;
          pbVar40[4] = pbVar40[4] ^ bVar15;
          bVar14 = *pbVar39;
          pbVar40[3] = pbVar40[3] ^ bVar16;
          bVar13 = pbVar39[0xc];
          pbVar39 = pbVar39 + 0x20;
          pbVar40[2] = pbVar40[2] ^ bVar17;
          pbVar40[-0xc] = pbVar40[-0xc] ^ bVar19;
          pbVar40[-0xd] = pbVar40[-0xd] ^ bVar20;
          pbVar40[-0xe] = pbVar40[-0xe] ^ bVar24;
          pbVar40[1] = pbVar40[1] ^ bVar18;
          *pbVar40 = *pbVar40 ^ bVar14;
          pbVar40[0xc] = pbVar40[0xc] ^ bVar13;
          pbVar40 = pbVar40 + 0x20;
        } while (uVar51 != 0);
        if (uVar54 != uVar56) {
          uVar51 = uVar54;
          if ((uVar35 & 0x18) == 0) goto LAB_0024c220;
          goto LAB_0024c170;
        }
      }
      uVar37 = uVar37 + 0x40;
      uVar32 = uVar32 + 1;
      uVar34 = uVar34 - 0x40;
    } while (uVar37 < param_2);
  }
  return;
}


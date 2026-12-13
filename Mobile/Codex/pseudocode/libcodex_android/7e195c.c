// function: FUN_007e195c
// address: 0x7e195c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007e195c(undefined8 param_1,undefined8 param_2,uint *param_3,uint *param_4)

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
  long lVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  byte *pbVar41;
  byte *pbVar42;
  ulong uVar43;
  uint uVar44;
  ulong uVar45;
  long lVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  ulong uVar53;
  int iVar54;
  uint uVar55;
  ulong uVar56;
  uint uVar57;
  ulong uVar58;
  undefined1 auVar59 [12];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined1 *puStack_70;
  undefined8 uStack_68;
  
  auVar59 = FUN_001f47d0(&DAT_008805ae);
  uVar30 = auVar59._8_4_;
  lVar29 = auVar59._0_8_;
  puStack_70 = (undefined1 *)((long)register0x00000008 + -0x10);
  uStack_68 = FUN_007e1970;
  if (uVar30 != 0) {
    uVar1 = param_3[6];
    uVar6 = param_3[7];
    uVar2 = param_3[4];
    uVar7 = param_3[5];
    uVar3 = *param_3;
    uVar8 = param_3[1];
    uVar34 = 0;
    uVar39 = 0;
    uVar4 = param_3[2];
    uVar9 = param_3[3];
    uVar5 = param_4[1];
    uVar10 = param_4[2];
    uVar11 = *param_4;
    uVar36 = uVar30;
    do {
      uVar45 = (ulong)uVar36;
      uVar43 = (ulong)uVar39;
      if (uVar45 < 2) {
        uVar45 = 1;
      }
      if (0x3f < uVar45) {
        uVar45 = 0x40;
      }
      pbVar42 = (byte *)(lVar29 + 0x10 + uVar43);
      uVar53 = uVar45 & 0x60;
      iVar54 = 10;
      uVar51 = 0x61707865;
      uVar52 = 0x3320646e;
      uVar44 = 0x79622d32;
      uVar50 = 0x6b206574;
      uVar49 = uVar3;
      uVar32 = uVar8;
      uVar57 = uVar11;
      uVar35 = uVar5;
      uVar31 = uVar9;
      uVar33 = uVar4;
      uVar38 = uVar6;
      uVar37 = uVar1;
      uVar55 = uVar10;
      uVar40 = uVar34;
      uVar47 = uVar2;
      uVar48 = uVar7;
      do {
        uVar40 = uVar40 ^ uVar51 + uVar49;
        uVar57 = uVar57 ^ uVar52 + uVar32;
        uVar35 = uVar35 ^ uVar44 + uVar33;
        uVar25 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar55 = uVar55 ^ uVar50 + uVar31;
        uVar26 = uVar57 >> 0x10 | uVar57 << 0x10;
        uVar27 = uVar35 >> 0x10 | uVar35 << 0x10;
        uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
        uVar47 = uVar25 + uVar47;
        iVar54 = iVar54 + -1;
        uVar48 = uVar26 + uVar48;
        uVar37 = uVar27 + uVar37;
        uVar40 = uVar47 ^ uVar49;
        uVar57 = uVar48 ^ uVar32;
        uVar35 = uVar37 ^ uVar33;
        uVar38 = uVar55 + uVar38;
        uVar28 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar40 = uVar38 ^ uVar31;
        uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
        uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar51 = uVar28 + uVar51 + uVar49;
        uVar44 = uVar35 + uVar44 + uVar33;
        uVar52 = uVar57 + uVar52 + uVar32;
        uVar50 = uVar40 + uVar50 + uVar31;
        uVar25 = uVar51 ^ uVar25;
        uVar27 = uVar44 ^ uVar27;
        uVar26 = uVar52 ^ uVar26;
        uVar32 = uVar25 >> 0x18 | uVar25 << 8;
        uVar55 = uVar50 ^ uVar55;
        uVar31 = uVar27 >> 0x18 | uVar27 << 8;
        uVar33 = uVar26 >> 0x18 | uVar26 << 8;
        uVar55 = uVar55 >> 0x18 | uVar55 << 8;
        uVar47 = uVar32 + uVar47;
        uVar37 = uVar31 + uVar37;
        uVar48 = uVar33 + uVar48;
        uVar28 = uVar47 ^ uVar28;
        uVar35 = uVar37 ^ uVar35;
        uVar38 = uVar55 + uVar38;
        uVar57 = uVar48 ^ uVar57;
        uVar35 = uVar35 >> 0x19 | uVar35 << 7;
        uVar40 = uVar38 ^ uVar40;
        uVar57 = uVar57 >> 0x19 | uVar57 << 7;
        uVar49 = uVar28 >> 0x19 | uVar28 << 7;
        uVar40 = uVar40 >> 0x19 | uVar40 << 7;
        uVar51 = uVar57 + uVar51;
        uVar52 = uVar35 + uVar52;
        uVar44 = uVar40 + uVar44;
        uVar50 = uVar50 + uVar49;
        uVar55 = uVar55 ^ uVar51;
        uVar32 = uVar52 ^ uVar32;
        uVar33 = uVar44 ^ uVar33;
        uVar31 = uVar50 ^ uVar31;
        uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
        uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar37 = uVar55 + uVar37;
        uVar38 = uVar32 + uVar38;
        uVar47 = uVar33 + uVar47;
        uVar48 = uVar31 + uVar48;
        uVar57 = uVar37 ^ uVar57;
        uVar35 = uVar38 ^ uVar35;
        uVar40 = uVar47 ^ uVar40;
        uVar49 = uVar48 ^ uVar49;
        uVar25 = uVar57 >> 0x14 | uVar57 << 0xc;
        uVar27 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar26 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar51 = uVar25 + uVar51;
        uVar52 = uVar27 + uVar52;
        uVar44 = uVar26 + uVar44;
        uVar50 = uVar49 + uVar50;
        uVar55 = uVar51 ^ uVar55;
        uVar32 = uVar52 ^ uVar32;
        uVar33 = uVar44 ^ uVar33;
        uVar31 = uVar50 ^ uVar31;
        uVar55 = uVar55 >> 0x18 | uVar55 << 8;
        uVar40 = uVar32 >> 0x18 | uVar32 << 8;
        uVar57 = uVar33 >> 0x18 | uVar33 << 8;
        uVar35 = uVar31 >> 0x18 | uVar31 << 8;
        uVar37 = uVar55 + uVar37;
        uVar38 = uVar40 + uVar38;
        uVar47 = uVar57 + uVar47;
        uVar48 = uVar35 + uVar48;
        uVar25 = uVar37 ^ uVar25;
        uVar27 = uVar38 ^ uVar27;
        uVar26 = uVar47 ^ uVar26;
        uVar49 = uVar48 ^ uVar49;
        uVar32 = uVar25 >> 0x19 | uVar25 << 7;
        uVar33 = uVar27 >> 0x19 | uVar27 << 7;
        uVar31 = uVar26 >> 0x19 | uVar26 << 7;
        uVar49 = uVar49 >> 0x19 | uVar49 << 7;
      } while (iVar54 != 0);
      uStack_b0 = uVar51 + 0x61707865;
      uStack_ac = uVar52 + 0x3320646e;
      uStack_a8 = uVar44 + 0x79622d32;
      uStack_a4 = uVar50 + 0x6b206574;
      uStack_a0 = uVar3 + uVar49;
      uStack_9c = uVar8 + uVar32;
      uStack_98 = uVar4 + uVar33;
      uStack_94 = uVar9 + uVar31;
      iStack_90 = uVar2 + uVar47;
      iStack_8c = uVar7 + uVar48;
      iStack_88 = uVar1 + uVar37;
      iStack_84 = uVar6 + uVar38;
      uVar47 = uVar30 + uVar34 * -0x40;
      iStack_80 = uVar34 + uVar40;
      iStack_7c = uVar11 + uVar57;
      uVar38 = uVar30 - uVar39;
      uVar37 = uVar47;
      if (uVar47 < 2) {
        uVar37 = 1;
      }
      if (0x3f < uVar37) {
        uVar37 = 0x40;
      }
      uVar58 = (ulong)uVar37;
      if (0x3f < uVar38) {
        uVar38 = 0x40;
      }
      iStack_78 = uVar5 + uVar35;
      iStack_74 = uVar10 + uVar55;
      if (uVar47 < 8) {
        uVar56 = 0;
LAB_007e1fd0:
        do {
          *(byte *)(lVar29 + uVar43 + uVar56) =
               *(byte *)(lVar29 + uVar43 + uVar56) ^ *(byte *)((long)&uStack_b0 + uVar56);
          uVar56 = uVar56 + 1;
        } while (uVar56 < uVar38);
      }
      else if (uVar47 < 0x20) {
        uVar53 = 0;
LAB_007e1f20:
        uVar56 = uVar58 & 0x78;
        lVar46 = uVar53 - (uVar45 & 0x78);
        pbVar42 = (byte *)((long)&uStack_b0 + uVar53);
        pbVar41 = (byte *)(lVar29 + uVar53 + uVar43);
        do {
          bVar13 = pbVar42[6];
          lVar46 = lVar46 + 8;
          bVar14 = pbVar42[5];
          bVar15 = pbVar42[4];
          bVar16 = pbVar42[2];
          bVar17 = pbVar42[3];
          pbVar41[7] = pbVar41[7] ^ pbVar42[7];
          pbVar41[5] = pbVar41[5] ^ bVar14;
          bVar18 = pbVar42[1];
          pbVar41[4] = pbVar41[4] ^ bVar15;
          bVar14 = *pbVar42;
          pbVar41[6] = pbVar41[6] ^ bVar13;
          pbVar41[3] = pbVar41[3] ^ bVar17;
          pbVar41[2] = pbVar41[2] ^ bVar16;
          pbVar41[1] = pbVar41[1] ^ bVar18;
          *pbVar41 = *pbVar41 ^ bVar14;
          pbVar42 = pbVar42 + 8;
          pbVar41 = pbVar41 + 8;
        } while (lVar46 != 0);
        if (uVar56 != uVar58) goto LAB_007e1fd0;
      }
      else {
        uVar56 = uVar58 & 0x60;
        pbVar41 = (byte *)&uStack_a0;
        do {
          bVar18 = pbVar41[-0x10];
          uVar53 = uVar53 - 0x20;
          bVar19 = pbVar41[-0xc];
          bVar14 = pbVar41[-7];
          bVar15 = pbVar41[-10];
          bVar20 = pbVar41[-0xd];
          bVar21 = pbVar41[-0xf];
          bVar13 = pbVar41[-2];
          bVar16 = pbVar41[-3];
          bVar17 = pbVar41[-5];
          pbVar42[-1] = pbVar42[-1] ^ pbVar41[-1];
          bVar22 = pbVar41[-6];
          pbVar42[-2] = pbVar42[-2] ^ bVar13;
          pbVar42[-5] = pbVar42[-5] ^ bVar17;
          pbVar42[-3] = pbVar42[-3] ^ bVar16;
          bVar13 = pbVar41[-8];
          bVar16 = pbVar41[-9];
          bVar23 = pbVar41[-4];
          pbVar42[-6] = pbVar42[-6] ^ bVar22;
          bVar24 = pbVar41[-0xe];
          pbVar42[-7] = pbVar42[-7] ^ bVar14;
          pbVar42[-8] = pbVar42[-8] ^ bVar13;
          bVar14 = pbVar41[6];
          pbVar42[-9] = pbVar42[-9] ^ bVar16;
          bVar13 = pbVar41[5];
          pbVar42[-10] = pbVar42[-10] ^ bVar15;
          bVar15 = pbVar41[0xb];
          bVar22 = pbVar41[-0xb];
          bVar16 = pbVar41[0xd];
          bVar17 = pbVar41[0xe];
          pbVar42[-0x10] = pbVar42[-0x10] ^ bVar18;
          pbVar42[-0xb] = pbVar42[-0xb] ^ bVar22;
          bVar18 = pbVar41[0xf];
          bVar22 = pbVar41[10];
          pbVar42[-0xf] = pbVar42[-0xf] ^ bVar21;
          bVar21 = pbVar41[9];
          bVar12 = pbVar41[8];
          pbVar42[-4] = pbVar42[-4] ^ bVar23;
          bVar23 = pbVar41[7];
          pbVar42[0xf] = pbVar42[0xf] ^ bVar18;
          pbVar42[0xe] = pbVar42[0xe] ^ bVar17;
          pbVar42[0xd] = pbVar42[0xd] ^ bVar16;
          pbVar42[0xb] = pbVar42[0xb] ^ bVar15;
          pbVar42[10] = pbVar42[10] ^ bVar22;
          bVar15 = pbVar41[4];
          bVar16 = pbVar41[3];
          pbVar42[9] = pbVar42[9] ^ bVar21;
          bVar17 = pbVar41[2];
          bVar18 = pbVar41[1];
          pbVar42[8] = pbVar42[8] ^ bVar12;
          pbVar42[7] = pbVar42[7] ^ bVar23;
          pbVar42[6] = pbVar42[6] ^ bVar14;
          pbVar42[5] = pbVar42[5] ^ bVar13;
          pbVar42[4] = pbVar42[4] ^ bVar15;
          bVar14 = *pbVar41;
          pbVar42[3] = pbVar42[3] ^ bVar16;
          bVar13 = pbVar41[0xc];
          pbVar41 = pbVar41 + 0x20;
          pbVar42[2] = pbVar42[2] ^ bVar17;
          pbVar42[-0xc] = pbVar42[-0xc] ^ bVar19;
          pbVar42[-0xd] = pbVar42[-0xd] ^ bVar20;
          pbVar42[-0xe] = pbVar42[-0xe] ^ bVar24;
          pbVar42[1] = pbVar42[1] ^ bVar18;
          *pbVar42 = *pbVar42 ^ bVar14;
          pbVar42[0xc] = pbVar42[0xc] ^ bVar13;
          pbVar42 = pbVar42 + 0x20;
        } while (uVar53 != 0);
        if (uVar56 != uVar58) {
          uVar53 = uVar56;
          if ((uVar37 & 0x18) == 0) goto LAB_007e1fd0;
          goto LAB_007e1f20;
        }
      }
      uVar39 = uVar39 + 0x40;
      uVar34 = uVar34 + 1;
      uVar36 = uVar36 - 0x40;
    } while (uVar39 < uVar30);
  }
  return;
}


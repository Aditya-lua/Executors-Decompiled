// function: FUN_002392fc
// address: 0x2392fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002392fc(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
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
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  long lVar37;
  ulong uVar38;
  byte *pbVar39;
  ulong uVar40;
  ulong uVar41;
  ulong uVar42;
  ulong uVar43;
  ulong uVar44;
  ulong uVar45;
  ulong uVar46;
  ulong uVar47;
  ulong uVar48;
  ulong uVar49;
  
  lVar37 = 9;
  uVar40 = (ulong)(*param_1 ^ *param_2);
  uVar42 = (ulong)(param_1[1] ^ param_2[1]);
  uVar43 = (ulong)(param_1[2] ^ param_2[2]);
  uVar31 = (ulong)(param_1[3] ^ param_2[3]);
  uVar32 = (ulong)(param_1[4] ^ param_2[4]);
  uVar35 = (ulong)(param_1[5] ^ param_2[5]);
  uVar36 = (ulong)(param_1[6] ^ param_2[6]);
  uVar45 = (ulong)(param_1[7] ^ param_2[7]);
  uVar48 = (ulong)(param_1[10] ^ param_2[10]);
  uVar47 = (ulong)(param_1[8] ^ param_2[8]);
  uVar46 = (ulong)(param_1[9] ^ param_2[9]);
  uVar38 = (ulong)(param_1[0xd] ^ param_2[0xd]);
  uVar34 = (ulong)(param_1[0xb] ^ param_2[0xb]);
  uVar41 = (ulong)(param_1[0xc] ^ param_2[0xc]);
  uVar44 = (ulong)(param_1[0xe] ^ param_2[0xe]);
  uVar49 = (ulong)(param_1[0xf] ^ param_2[0xf]);
  pbVar39 = param_1 + 0x1f;
  do {
    uVar33 = uVar42 & 0xff;
    bVar3 = (&DAT_00159c70)[uVar40 & 0xff];
    bVar4 = (&DAT_00159c70)[uVar43 & 0xff];
    bVar5 = (&DAT_00159c70)[uVar31 & 0xff];
    bVar6 = (&DAT_00159c70)[uVar32 & 0xff];
    bVar7 = (&DAT_00159c70)[uVar45 & 0xff];
    bVar8 = (&DAT_00159c70)[uVar47 & 0xff];
    bVar9 = (&DAT_00159c70)[uVar35 & 0xff];
    bVar10 = (&DAT_00159c70)[uVar46 & 0xff];
    bVar11 = (&DAT_00159c70)[uVar48 & 0xff];
    bVar1 = bVar9 ^ bVar3;
    bVar12 = (&DAT_00159c70)[uVar36 & 0xff];
    bVar13 = (&DAT_00159c70)[uVar49 & 0xff];
    bVar2 = bVar13 ^ bVar11 ^ bVar1;
    bVar14 = (&DAT_00159c70)[uVar34 & 0xff];
    uVar40 = (ulong)((uint)(int)(char)bVar1 >> 7 & 0x1b ^ (uint)bVar1 << 1 ^
                    (uint)(byte)(pbVar39[-0xf] ^ bVar3 ^ bVar2));
    bVar15 = (&DAT_00159c70)[uVar44 & 0xff];
    bVar16 = bVar10 ^ bVar6;
    uVar42 = (ulong)((uint)(int)(char)(bVar11 ^ bVar9) >> 7 & 0x1b ^ (uint)(bVar11 ^ bVar9) << 1 ^
                    (uint)(byte)(pbVar39[-0xe] ^ bVar9 ^ bVar2));
    uVar43 = (ulong)((uint)(int)(char)(bVar13 ^ bVar11) >> 7 & 0x1b ^ (uint)(bVar13 ^ bVar11) << 1 ^
                    (uint)(byte)(pbVar39[-0xd] ^ bVar1 ^ bVar13));
    bVar2 = bVar15 ^ bVar16 ^ bVar5;
    uVar31 = (ulong)((uint)(int)(char)(bVar13 ^ bVar3) >> 7 & 0x1b ^ (uint)(bVar13 ^ bVar3) << 1 ^
                    (uint)(byte)(pbVar39[-0xc] ^ bVar11 ^ bVar1));
    uVar32 = (ulong)((uint)(int)(char)bVar16 >> 7 & 0x1b ^ (uint)bVar16 << 1 ^
                    (uint)(byte)(pbVar39[-0xb] ^ bVar6 ^ bVar2));
    bVar3 = (&DAT_00159c70)[uVar41 & 0xff];
    bVar9 = (&DAT_00159c70)[uVar38 & 0xff];
    bVar11 = (&DAT_00159c70)[uVar33];
    bVar13 = bVar9 ^ bVar8;
    uVar35 = (ulong)((uint)(int)(char)(bVar15 ^ bVar10) >> 7 & 0x1b ^ (uint)(bVar15 ^ bVar10) << 1 ^
                    (uint)(byte)(pbVar39[-10] ^ bVar10 ^ bVar2));
    uVar36 = (ulong)((uint)(int)(char)(bVar15 ^ bVar5) >> 7 & 0x1b ^ (uint)(bVar15 ^ bVar5) << 1 ^
                    (uint)(byte)(pbVar39[-9] ^ bVar5 ^ bVar16));
    bVar10 = bVar13 ^ bVar4 ^ bVar7;
    uVar45 = (ulong)((uint)(int)(char)(bVar6 ^ bVar5) >> 7 & 0x1b ^ (uint)(bVar6 ^ bVar5) << 1 ^
                    (uint)(byte)(pbVar39[-8] ^ bVar15 ^ bVar16));
    bVar5 = bVar3 ^ bVar11;
    uVar47 = (ulong)((uint)(int)(char)bVar13 >> 7 & 0x1b ^ (uint)bVar13 << 1 ^
                    (uint)(byte)(pbVar39[-7] ^ bVar8 ^ bVar10));
    uVar46 = (ulong)((uint)(int)(char)(bVar9 ^ bVar4) >> 7 & 0x1b ^ (uint)(bVar9 ^ bVar4) << 1 ^
                    (uint)(byte)(pbVar39[-6] ^ bVar9 ^ bVar10));
    uVar48 = (ulong)((uint)(int)(char)(bVar7 ^ bVar4) >> 7 & 0x1b ^ (uint)(bVar7 ^ bVar4) << 1 ^
                    (uint)(byte)(pbVar39[-5] ^ bVar7 ^ bVar13));
    uVar34 = (ulong)((uint)(int)(char)(bVar8 ^ bVar7) >> 7 & 0x1b ^ (uint)(bVar8 ^ bVar7) << 1 ^
                    (uint)(byte)(pbVar39[-4] ^ bVar13 ^ bVar4));
    bVar4 = bVar5 ^ bVar12 ^ bVar14;
    uVar38 = (ulong)((uint)(int)(char)(bVar12 ^ bVar11) >> 7 & 0x1b ^ (uint)(bVar12 ^ bVar11) << 1 ^
                    (uint)(byte)(pbVar39[-2] ^ bVar11 ^ bVar4));
    uVar41 = (ulong)((uint)(int)(char)bVar5 >> 7 & 0x1b ^ (uint)bVar5 << 1 ^
                    (uint)(byte)(pbVar39[-3] ^ bVar3 ^ bVar4));
    lVar37 = lVar37 + -1;
    uVar44 = (ulong)((uint)(int)(char)(bVar14 ^ bVar12) >> 7 & 0x1b ^ (uint)(bVar14 ^ bVar12) << 1 ^
                    (uint)(byte)(pbVar39[-1] ^ bVar14 ^ bVar5));
    uVar49 = (ulong)((uint)(int)(char)(bVar3 ^ bVar14) >> 7 & 0x1b ^ (uint)(bVar3 ^ bVar14) << 1 ^
                    (uint)(byte)(*pbVar39 ^ bVar5 ^ bVar12));
    pbVar39 = pbVar39 + 0x10;
  } while (lVar37 != 0);
  bVar16 = (&DAT_00159c70)[uVar31 & 0xff];
  bVar17 = (&DAT_00159c70)[uVar40 & 0xff];
  bVar18 = (&DAT_00159c70)[uVar36 & 0xff];
  bVar19 = (&DAT_00159c70)[uVar45 & 0xff];
  bVar20 = (&DAT_00159c70)[uVar43 & 0xff];
  bVar21 = (&DAT_00159c70)[uVar47 & 0xff];
  bVar22 = (&DAT_00159c70)[uVar42 & 0xff];
  bVar23 = (&DAT_00159c70)[uVar46 & 0xff];
  bVar24 = (&DAT_00159c70)[uVar48 & 0xff];
  bVar25 = (&DAT_00159c70)[uVar32 & 0xff];
  bVar26 = (&DAT_00159c70)[uVar35 & 0xff];
  bVar27 = (&DAT_00159c70)[uVar41 & 0xff];
  bVar28 = (&DAT_00159c70)[uVar38 & 0xff];
  bVar29 = (&DAT_00159c70)[uVar44 & 0xff];
  bVar30 = (&DAT_00159c70)[uVar49 & 0xff];
  bVar3 = param_1[0xae];
  bVar4 = param_1[0xad];
  bVar5 = param_1[0xac];
  bVar6 = param_1[0xab];
  bVar7 = param_1[0xaa];
  bVar8 = param_1[0xa9];
  bVar9 = param_1[0xa8];
  bVar10 = param_1[0xa7];
  bVar11 = param_1[0xa6];
  bVar12 = param_1[0xa5];
  bVar13 = param_1[0xa4];
  bVar14 = param_1[0xa3];
  bVar15 = param_1[0xa2];
  bVar1 = param_1[0xa1];
  bVar2 = param_1[0xa0];
  param_2[0xf] = (&DAT_00159c70)[uVar34 & 0xff] ^ param_1[0xaf];
  param_2[0xd] = bVar22 ^ bVar4;
  param_2[4] = bVar25 ^ bVar13;
  param_2[0xb] = bVar19 ^ bVar6;
  param_2[2] = bVar24 ^ bVar15;
  param_2[0xc] = bVar27 ^ bVar5;
  param_2[9] = bVar28 ^ bVar8;
  param_2[10] = bVar20 ^ bVar7;
  param_2[7] = bVar16 ^ bVar10;
  param_2[3] = bVar30 ^ bVar14;
  param_2[0xe] = bVar18 ^ bVar3;
  param_2[8] = bVar21 ^ bVar9;
  param_2[6] = bVar29 ^ bVar11;
  param_2[5] = bVar23 ^ bVar12;
  param_2[1] = bVar26 ^ bVar1;
  *param_2 = bVar17 ^ bVar2;
  return;
}


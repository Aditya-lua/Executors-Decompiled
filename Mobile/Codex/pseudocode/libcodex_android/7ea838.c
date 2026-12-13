// function: FUN_007ea838
// address: 0x7ea838
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_007ea838(undefined8 *param_1,byte *param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  ulong uVar8;
  size_t sVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  undefined8 uVar20;
  ulong uVar21;
  int iVar22;
  ulong uVar23;
  long lVar24;
  uint uVar25;
  byte *pbVar26;
  uint uVar27;
  ulong uVar28;
  uint uVar29;
  byte *pbVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 auVar42 [16];
  undefined4 uVar43;
  char cVar46;
  char cVar47;
  char cVar48;
  char cVar49;
  char cVar50;
  char cVar51;
  undefined8 uVar44;
  char cVar52;
  ulong uVar45;
  char cVar53;
  char cVar54;
  char cVar55;
  char cVar56;
  char cVar57;
  char cVar58;
  char cVar59;
  ushort uVar60;
  ushort uVar61;
  ushort uVar62;
  ushort uVar63;
  uint local_80;
  ushort local_7c;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  bVar34 = *param_2;
  pbVar19 = *(byte **)(param_2 + 0x10);
  uVar17 = (uint)bVar34;
  if ((bVar34 & 1) == 0) {
    pbVar19 = param_2 + 1;
    uVar8 = (ulong)(bVar34 >> 1);
  }
  else {
    uVar8 = *(ulong *)(param_2 + 8);
  }
  if (uVar8 == 0) {
    uVar28 = (ulong)uVar17;
    uVar8 = (ulong)(bVar34 >> 1);
    if ((bVar34 & 1) != 0) {
      uVar8 = *(ulong *)(param_2 + 8);
    }
    goto joined_r0x007eaca4;
  }
  pbVar26 = pbVar19;
  if (uVar8 < 4) {
LAB_007ebdec:
    do {
      bVar34 = *pbVar26;
      if (((bVar34 != 0x5f) && (9 < bVar34 - 0x30)) && (0x19 < (bVar34 & 0xffffffdf) - 0x41)) {
        *pbVar26 = 0x5f;
      }
      pbVar26 = pbVar26 + 1;
    } while (pbVar26 != pbVar19 + uVar8);
  }
  else if (uVar8 < 0x10) {
    uVar23 = 0;
LAB_007eae58:
    uVar28 = uVar8 & 0xfffffffffffffffc;
    pbVar26 = pbVar19 + uVar28;
    lVar24 = uVar23 - uVar28;
    pbVar30 = pbVar19 + uVar23 + 1;
    do {
      uVar43 = *(undefined4 *)(pbVar30 + -1);
      bVar34 = (byte)uVar43;
      bVar35 = (byte)((uint)uVar43 >> 8);
      bVar36 = (byte)((uint)uVar43 >> 0x10);
      bVar37 = (byte)((uint)uVar43 >> 0x18);
      uVar23 = (ulong)CONCAT52((int5)(CONCAT16(bVar37,(uint6)bVar36 << 0x20) >> 0x10),(ushort)bVar34
                              ) & 0xffffffffffffffdf;
      uVar21 = CONCAT44((int)(uVar23 >> 0x20),(uint)CONCAT12(bVar35,(short)uVar23)) &
               0xffffffffffdfffff;
      uVar45 = CONCAT26((short)(uVar21 >> 0x30),CONCAT24((short)(uVar23 >> 0x20),(int)uVar21)) &
               0xffdfffdfffffffff;
      uVar23 = CONCAT62((int6)(((ulong)CONCAT22(bVar37 + 0xc6,bVar36 + 0xc6) << 0x20) >> 0x10),
                        bVar34 + 0xc6) & 0xfffffffffffffeff;
      uVar21 = CONCAT44((int)(uVar23 >> 0x20),CONCAT22(bVar35 + 0xc6,(short)uVar23)) &
               0xfffffffffeffffff;
      uVar23 = CONCAT26((short)(uVar21 >> 0x30),CONCAT24((short)(uVar23 >> 0x20),(int)uVar21)) &
               0xfefffeffffffffff;
      uVar21 = CONCAT62((int6)(((ulong)CONCAT22((short)(uVar45 >> 0x30) + 0xa5,
                                                (short)(uVar45 >> 0x20) + 0xa5) << 0x20) >> 0x10),
                        (short)uVar45 + 0xa5) & 0xfffffffffffffeff;
      uVar45 = CONCAT44((int)(uVar21 >> 0x20),CONCAT22((short)(uVar45 >> 0x10) + 0xa5,(short)uVar21)
                       ) & 0xfffffffffeffffff;
      uVar21 = CONCAT26((short)(uVar45 >> 0x30),CONCAT24((short)(uVar21 >> 0x20),(int)uVar45)) &
               0xfefffeffffffffff;
      if ((bool)(((ushort)uVar23 < 0xf6 && (ushort)uVar21 < 0xe6) & ~(bVar34 == 0x5f))) {
        pbVar30[-1] = 0x5f;
      }
      if ((bool)(((ushort)(uVar23 >> 0x10) < 0xf6 && (ushort)(uVar21 >> 0x10) < 0xe6) &
                ~(bVar35 == 0x5f))) {
        *pbVar30 = 0x5f;
      }
      if ((bool)(((ushort)(uVar23 >> 0x20) < 0xf6 && (ushort)(uVar21 >> 0x20) < 0xe6) &
                ~(bVar36 == 0x5f))) {
        pbVar30[1] = 0x5f;
      }
      if ((bool)(((ushort)(uVar23 >> 0x30) < 0xf6 && (ushort)(uVar21 >> 0x30) < 0xe6) &
                ~(bVar37 == 0x5f))) {
        pbVar30[2] = 0x5f;
      }
      lVar24 = lVar24 + 4;
      pbVar30 = pbVar30 + 4;
    } while (lVar24 != 0);
    if (uVar8 != uVar28) goto LAB_007ebdec;
  }
  else {
    uVar23 = uVar8 & 0xfffffffffffffff0;
    pbVar26 = pbVar19 + 7;
    uVar28 = uVar8 & 0xfffffffffffffff0;
    do {
      uVar21 = *(ulong *)(pbVar26 + 1);
      uVar44 = *(undefined8 *)(pbVar26 + -7);
      cVar46 = (char)((ulong)uVar44 >> 8);
      uVar60 = (ushort)uVar44 & 0xdfdf;
      cVar47 = (char)((ulong)uVar44 >> 0x10);
      cVar48 = (char)((ulong)uVar44 >> 0x18);
      uVar61 = (ushort)((ulong)uVar44 >> 0x10) & 0xdfdf;
      cVar49 = (char)((ulong)uVar44 >> 0x20);
      cVar50 = (char)((ulong)uVar44 >> 0x28);
      uVar62 = (ushort)((ulong)uVar44 >> 0x20) & 0xdfdf;
      cVar51 = (char)((ulong)uVar44 >> 0x30);
      cVar52 = (char)((ulong)uVar44 >> 0x38);
      uVar63 = (ushort)((ulong)uVar44 >> 0x30) & 0xdfdf;
      cVar53 = (char)(uVar21 >> 8);
      cVar54 = (char)(uVar21 >> 0x10);
      cVar55 = (char)(uVar21 >> 0x18);
      cVar56 = (char)(uVar21 >> 0x20);
      cVar57 = (char)(uVar21 >> 0x28);
      cVar58 = (char)(uVar21 >> 0x30);
      cVar59 = (char)(uVar21 >> 0x38);
      uVar45 = uVar21 & 0xdfdfdfdfdfdfdfdf;
      if ((bool)(((byte)((char)uVar44 - 0x3aU) < 0xf6 && (byte)((char)uVar60 + 0xa5U) < 0xe6) &
                ~((char)uVar44 == '_'))) {
        pbVar26[-7] = 0x5f;
      }
      if ((bool)(((byte)(cVar46 - 0x3aU) < 0xf6 && (byte)((char)(uVar60 >> 8) + 0xa5U) < 0xe6) &
                ~(cVar46 == '_'))) {
        pbVar26[-6] = 0x5f;
      }
      if ((bool)(((byte)(cVar47 - 0x3aU) < 0xf6 && (byte)((char)uVar61 + 0xa5U) < 0xe6) &
                ~(cVar47 == '_'))) {
        pbVar26[-5] = 0x5f;
      }
      if ((bool)(((byte)(cVar48 - 0x3aU) < 0xf6 && (byte)((char)(uVar61 >> 8) + 0xa5U) < 0xe6) &
                ~(cVar48 == '_'))) {
        pbVar26[-4] = 0x5f;
      }
      if ((bool)(((byte)(cVar49 - 0x3aU) < 0xf6 && (byte)((char)uVar62 + 0xa5U) < 0xe6) &
                ~(cVar49 == '_'))) {
        pbVar26[-3] = 0x5f;
      }
      if ((bool)(((byte)(cVar50 - 0x3aU) < 0xf6 && (byte)((char)(uVar62 >> 8) + 0xa5U) < 0xe6) &
                ~(cVar50 == '_'))) {
        pbVar26[-2] = 0x5f;
      }
      if ((bool)(((byte)(cVar51 - 0x3aU) < 0xf6 && (byte)((char)uVar63 + 0xa5U) < 0xe6) &
                ~(cVar51 == '_'))) {
        pbVar26[-1] = 0x5f;
      }
      if ((bool)(((byte)(cVar52 - 0x3aU) < 0xf6 && (byte)((char)(uVar63 >> 8) + 0xa5U) < 0xe6) &
                ~(cVar52 == '_'))) {
        *pbVar26 = 0x5f;
      }
      if ((bool)(((byte)((char)uVar21 - 0x3aU) < 0xf6 && (byte)((char)uVar45 + 0xa5U) < 0xe6) &
                ~((char)uVar21 == '_'))) {
        pbVar26[1] = 0x5f;
      }
      if ((bool)(((byte)(cVar53 - 0x3aU) < 0xf6 && (byte)((char)(uVar45 >> 8) + 0xa5U) < 0xe6) &
                ~(cVar53 == '_'))) {
        pbVar26[2] = 0x5f;
      }
      if ((bool)(((byte)(cVar54 - 0x3aU) < 0xf6 && (byte)((char)(uVar45 >> 0x10) + 0xa5U) < 0xe6) &
                ~(cVar54 == '_'))) {
        pbVar26[3] = 0x5f;
      }
      if ((bool)(((byte)(cVar55 - 0x3aU) < 0xf6 && (byte)((char)(uVar45 >> 0x18) + 0xa5U) < 0xe6) &
                ~(cVar55 == '_'))) {
        pbVar26[4] = 0x5f;
      }
      if ((bool)(((byte)(cVar56 - 0x3aU) < 0xf6 && (byte)((char)(uVar45 >> 0x20) + 0xa5U) < 0xe6) &
                ~(cVar56 == '_'))) {
        pbVar26[5] = 0x5f;
      }
      if ((bool)(((byte)(cVar57 - 0x3aU) < 0xf6 && (byte)((char)(uVar45 >> 0x28) + 0xa5U) < 0xe6) &
                ~(cVar57 == '_'))) {
        pbVar26[6] = 0x5f;
      }
      if ((bool)(((byte)(cVar58 - 0x3aU) < 0xf6 && (byte)((char)(uVar45 >> 0x30) + 0xa5U) < 0xe6) &
                ~(cVar58 == '_'))) {
        pbVar26[7] = 0x5f;
      }
      if ((bool)(((byte)(cVar59 - 0x3aU) < 0xf6 && (byte)((char)(uVar45 >> 0x38) + 0xa5U) < 0xe6) &
                ~(cVar59 == '_'))) {
        pbVar26[8] = 0x5f;
      }
      uVar28 = uVar28 - 0x10;
      pbVar26 = pbVar26 + 0x10;
    } while (uVar28 != 0);
    if (uVar8 != uVar23) {
      if ((uVar8 & 0xc) == 0) {
        pbVar26 = pbVar19 + uVar23;
        goto LAB_007ebdec;
      }
      goto LAB_007eae58;
    }
  }
  bVar34 = *param_2;
  uVar28 = (ulong)bVar34;
  uVar17 = (uint)bVar34;
  uVar8 = (ulong)(bVar34 >> 1);
  if ((bVar34 & 1) != 0) {
    uVar8 = *(ulong *)(param_2 + 8);
  }
joined_r0x007eaca4:
  uVar17 = uVar17 & 1;
  if (uVar8 == 0) {
    if (uVar17 != 0) {
      free(*(void **)(param_2 + 0x10));
    }
    uVar6 = param_3[1];
    uVar44 = *param_3;
    *(undefined8 *)(param_2 + 0x10) = param_3[2];
    *(undefined8 *)(param_2 + 8) = uVar6;
    *(undefined8 *)param_2 = uVar44;
    *(undefined2 *)param_3 = 0;
    uVar28 = (ulong)*param_2;
    uVar17 = *param_2 & 1;
  }
  pbVar19 = param_2 + 1;
  if (uVar17 != 0) {
    pbVar19 = *(byte **)(param_2 + 0x10);
  }
  if ((*pbVar19 != 0x5f) && (0x19 < (*pbVar19 & 0xffffffdf) - 0x41)) {
    FUN_0081c8a0(param_2,pbVar19,0x5f);
    uVar28 = (ulong)*param_2;
  }
  uVar21 = *(ulong *)(param_2 + 8);
  uVar23 = uVar28 >> 1;
  uVar17 = (uint)uVar28;
  uVar8 = uVar23;
  if ((uVar28 & 1) != 0) {
    uVar8 = uVar21;
  }
  if (0x30 < uVar8) {
    if ((uVar28 & 1) == 0) {
      *param_2 = 0x60;
      pbVar19 = param_2 + 1;
    }
    else {
      pbVar19 = *(byte **)(param_2 + 0x10);
      param_2[8] = 0x30;
      param_2[9] = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
    }
    pbVar19[0x30] = 0;
    uVar21 = *(ulong *)(param_2 + 8);
    uVar23 = (ulong)(*param_2 >> 1);
    uVar17 = (uint)*param_2;
  }
  pbVar19 = param_2 + 1;
  if ((uVar17 & 1) != 0) {
    pbVar19 = *(byte **)(param_2 + 0x10);
    uVar23 = uVar21;
  }
  uVar8 = FUN_007e2490(pbVar19,uVar23);
  if ((uVar8 & 1) == 0) {
    uVar18 = 0;
    uVar32 = 0x93ad20e9;
    uVar31 = 0xc25665ba;
    uVar7 = 0x7b03ee4a;
    uVar33 = 0xbbe22926;
    uVar29 = 0x4bee3988;
    uVar25 = 0xf4dac623;
    uVar17 = 0x1238e50e;
    uVar27 = 0x754a8186;
    uVar10 = 0x1e;
    uVar11 = 0x6b206574;
    uVar13 = 0x9a22c5a;
    uVar15 = 0x79622d32;
    uVar14 = 0xef0c2118;
    uVar12 = 0x3320646e;
    iVar22 = 10;
    uVar16 = 0x61707865;
    do {
      uVar18 = uVar18 ^ uVar16 + uVar33;
      uVar14 = uVar14 ^ uVar12 + uVar29;
      uVar13 = uVar13 ^ uVar15 + uVar17;
      uVar1 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar10 = uVar10 ^ uVar11 + uVar32;
      uVar2 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar3 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
      uVar31 = uVar1 + uVar31;
      iVar22 = iVar22 + -1;
      uVar7 = uVar2 + uVar7;
      uVar27 = uVar3 + uVar27;
      uVar18 = uVar31 ^ uVar33;
      uVar14 = uVar7 ^ uVar29;
      uVar25 = uVar10 + uVar25;
      uVar13 = uVar27 ^ uVar17;
      uVar4 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
      uVar18 = uVar25 ^ uVar32;
      uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar16 = uVar4 + uVar16 + uVar33;
      uVar12 = uVar14 + uVar12 + uVar29;
      uVar15 = uVar13 + uVar15 + uVar17;
      uVar11 = uVar18 + uVar11 + uVar32;
      uVar1 = uVar16 ^ uVar1;
      uVar2 = uVar12 ^ uVar2;
      uVar3 = uVar15 ^ uVar3;
      uVar29 = uVar1 >> 0x18 | uVar1 << 8;
      uVar10 = uVar11 ^ uVar10;
      uVar32 = uVar2 >> 0x18 | uVar2 << 8;
      uVar33 = uVar3 >> 0x18 | uVar3 << 8;
      uVar17 = uVar10 >> 0x18 | uVar10 << 8;
      uVar31 = uVar29 + uVar31;
      uVar7 = uVar32 + uVar7;
      uVar27 = uVar33 + uVar27;
      uVar4 = uVar31 ^ uVar4;
      uVar14 = uVar7 ^ uVar14;
      uVar25 = uVar17 + uVar25;
      uVar13 = uVar27 ^ uVar13;
      uVar14 = uVar14 >> 0x19 | uVar14 << 7;
      uVar18 = uVar25 ^ uVar18;
      uVar13 = uVar13 >> 0x19 | uVar13 << 7;
      uVar10 = uVar4 >> 0x19 | uVar4 << 7;
      uVar18 = uVar18 >> 0x19 | uVar18 << 7;
      uVar16 = uVar14 + uVar16;
      uVar12 = uVar13 + uVar12;
      uVar15 = uVar18 + uVar15;
      uVar11 = uVar11 + uVar10;
      uVar17 = uVar17 ^ uVar16;
      uVar29 = uVar12 ^ uVar29;
      uVar32 = uVar15 ^ uVar32;
      uVar33 = uVar11 ^ uVar33;
      uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar27 = uVar17 + uVar27;
      uVar25 = uVar29 + uVar25;
      uVar31 = uVar32 + uVar31;
      uVar7 = uVar33 + uVar7;
      uVar14 = uVar27 ^ uVar14;
      uVar13 = uVar25 ^ uVar13;
      uVar18 = uVar31 ^ uVar18;
      uVar10 = uVar7 ^ uVar10;
      uVar1 = uVar14 >> 0x14 | uVar14 << 0xc;
      uVar2 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar3 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar4 = uVar10 >> 0x14 | uVar10 << 0xc;
      uVar16 = uVar1 + uVar16;
      uVar12 = uVar2 + uVar12;
      uVar15 = uVar3 + uVar15;
      uVar11 = uVar4 + uVar11;
      uVar17 = uVar16 ^ uVar17;
      uVar29 = uVar12 ^ uVar29;
      uVar32 = uVar15 ^ uVar32;
      uVar33 = uVar11 ^ uVar33;
      uVar10 = uVar17 >> 0x18 | uVar17 << 8;
      uVar18 = uVar29 >> 0x18 | uVar29 << 8;
      uVar14 = uVar32 >> 0x18 | uVar32 << 8;
      uVar13 = uVar33 >> 0x18 | uVar33 << 8;
      uVar27 = uVar10 + uVar27;
      uVar25 = uVar18 + uVar25;
      uVar31 = uVar14 + uVar31;
      uVar7 = uVar13 + uVar7;
      uVar1 = uVar27 ^ uVar1;
      uVar2 = uVar25 ^ uVar2;
      uVar3 = uVar31 ^ uVar3;
      uVar4 = uVar7 ^ uVar4;
      uVar29 = uVar1 >> 0x19 | uVar1 << 7;
      uVar17 = uVar2 >> 0x19 | uVar2 << 7;
      uVar32 = uVar3 >> 0x19 | uVar3 << 7;
      uVar33 = uVar4 >> 0x19 | uVar4 << 7;
    } while (iVar22 != 0);
    iVar22 = uVar16 + 0x61707865;
    uVar38 = (undefined1)iVar22;
    uVar39 = (undefined1)((uint)iVar22 >> 8);
    uVar40 = (undefined1)((uint)iVar22 >> 0x10);
    uVar41 = (undefined1)((uint)iVar22 >> 0x18);
    auVar42[4] = uVar38;
    auVar42._0_4_ = iVar22;
    auVar42[5] = uVar39;
    auVar42[6] = uVar40;
    auVar42[7] = uVar41;
    auVar42[8] = uVar38;
    auVar42[9] = uVar39;
    auVar42[10] = uVar40;
    auVar42[0xb] = uVar41;
    auVar42[0xc] = uVar38;
    auVar42[0xd] = uVar39;
    auVar42[0xe] = uVar40;
    auVar42[0xf] = uVar41;
    auVar42 = NEON_ushl(auVar42,ZEXT816(0xffffffe8fffffff0),4);
    local_7c = (ushort)(byte)((char)uVar12 + 0x6eU ^ 0x8d);
    local_80 = CONCAT13(auVar42[4],CONCAT12(auVar42[0],(short)iVar22)) ^ 0x2d3c3fcc;
    sVar9 = strlen((char *)&local_80);
    FUN_0081c200(param_2,&local_80,sVar9);
  }
  uVar6 = *(undefined8 *)(param_2 + 8);
  uVar44 = *(undefined8 *)param_2;
  uVar20 = *(undefined8 *)(param_2 + 0x10);
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_1[1] = uVar6;
  *param_1 = uVar44;
  param_1[2] = uVar20;
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


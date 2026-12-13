// function: FUN_003e0dec
// address: 0x3e0dec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_003e0dec(byte *param_1)

{
  size_t __n;
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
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
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  bool bVar40;
  uint uVar41;
  int iVar42;
  byte *pbVar43;
  size_t sVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  ulong uVar55;
  uint uVar56;
  uint uVar57;
  ulong uVar58;
  ulong *puVar59;
  uint uVar60;
  uint uVar61;
  ulong uVar62;
  uint uVar63;
  long lVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  uint uVar71;
  byte *pbVar72;
  uint uVar73;
  uint uVar74;
  uint uVar75;
  uint uVar76;
  undefined1 uVar77;
  undefined1 uVar78;
  undefined1 uVar79;
  undefined1 uVar80;
  undefined1 auVar81 [16];
  undefined8 local_c8;
  size_t sStack_c0;
  byte *local_b8;
  undefined8 local_b0;
  size_t sStack_a8;
  byte *local_a0;
  uint local_90;
  ushort local_8c;
  uint local_80;
  undefined1 local_7c;
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  local_b0 = 0;
  sStack_a8 = 0;
  uVar55 = *(ulong *)(param_1 + 8);
  pbVar1 = *(byte **)(param_1 + 0x10);
  local_a0 = (byte *)0x0;
  if ((*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
    uVar55 = (ulong)(*param_1 >> 1);
  }
  if ((long)uVar55 < 3) {
LAB_003e1a98:
    bVar40 = false;
LAB_003e1a9c:
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    if (*(long *)(lVar7 + 0x28) == local_70) {
      return bVar40;
    }
LAB_003e21a0:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar50 = 0xbbe22926;
  uVar48 = 0x4bee3988;
  uVar52 = 0x1238e50e;
  uVar54 = 0x93ad20e9;
  uVar47 = 0xc25665ba;
  uVar73 = 0x7b03ee4a;
  uVar69 = 0x754a8186;
  uVar74 = 0xf4dac623;
  pbVar72 = pbVar1 + uVar55;
  pbVar43 = pbVar1;
LAB_003e1a64:
  pbVar43 = memchr(pbVar43,0x3a,uVar55 - 2);
  if (pbVar43 != (byte *)0x0) {
    if (*(short *)pbVar43 != 0x2f3a || pbVar43[2] != 0x2f) goto code_r0x003e1a88;
    bVar40 = false;
    if ((pbVar43 == pbVar72) ||
       (uVar55 = (long)pbVar43 - (long)pbVar1, uVar55 == 0xffffffffffffffff)) goto LAB_003e1a9c;
    if (0xfffffffffffffff7 < uVar55) {
      if (*(long *)(lVar7 + 0x28) == local_70) {
        FUN_001f3b50(&local_c8);
      }
      goto LAB_003e21a0;
    }
    if (uVar55 < 0x17) {
      pbVar72 = (byte *)((ulong)&local_c8 | 1);
      local_c8 = CONCAT71(local_c8._1_7_,(char)((int)uVar55 << 1));
      if (pbVar43 != pbVar1) goto LAB_003e1b60;
    }
    else {
      uVar58 = 0x19;
      if ((uVar55 | 7) != 0x17) {
        uVar58 = (uVar55 | 7) + 1;
      }
      pbVar72 = (byte *)FUN_00860984(uVar58);
      local_c8 = uVar58 | 1;
      sStack_c0 = uVar55;
      local_b8 = pbVar72;
LAB_003e1b60:
      memcpy(pbVar72,pbVar1,uVar55);
    }
    pbVar72[uVar55] = 0;
    uVar55 = local_c8 >> 1 & 0x7f;
    if ((local_c8 & 1) == 0) {
      pbVar1 = (byte *)((long)&local_c8 + 1);
    }
    else {
      pbVar1 = local_b8;
      uVar55 = sStack_c0;
    }
    if (uVar55 == 0) goto LAB_003e1c70;
    pbVar43 = pbVar1;
    if (uVar55 < 8) goto LAB_003e1c4c;
    if (uVar55 < 0x20) {
      uVar58 = 0;
      goto LAB_003e1c08;
    }
    uVar58 = uVar55 & 0xffffffffffffffe0;
    pbVar43 = pbVar1 + 0x10;
    uVar62 = uVar55 & 0xffffffffffffffe0;
    do {
      bVar2 = pbVar43[-0x10];
      bVar9 = pbVar43[-0xf];
      bVar10 = pbVar43[-0xe];
      bVar11 = pbVar43[-0xd];
      bVar12 = pbVar43[-0xc];
      bVar13 = pbVar43[-0xb];
      bVar14 = pbVar43[-10];
      bVar15 = pbVar43[-9];
      bVar16 = pbVar43[-8];
      bVar17 = pbVar43[-7];
      bVar18 = pbVar43[-6];
      bVar19 = pbVar43[-5];
      bVar20 = pbVar43[-4];
      bVar21 = pbVar43[-3];
      bVar22 = pbVar43[-2];
      bVar23 = pbVar43[-1];
      bVar24 = *pbVar43;
      bVar25 = pbVar43[1];
      bVar26 = pbVar43[2];
      bVar27 = pbVar43[3];
      bVar28 = pbVar43[4];
      bVar29 = pbVar43[5];
      bVar30 = pbVar43[6];
      bVar31 = pbVar43[7];
      bVar32 = pbVar43[8];
      bVar33 = pbVar43[9];
      bVar34 = pbVar43[10];
      bVar35 = pbVar43[0xb];
      bVar36 = pbVar43[0xc];
      bVar37 = pbVar43[0xd];
      bVar38 = pbVar43[0xe];
      bVar39 = pbVar43[0xf];
      uVar62 = uVar62 - 0x20;
      pbVar43[-8] = bVar16 ^ (bVar16 ^ (bVar16 | 0x20)) & ~-((byte)(bVar16 + 0xa5) < 0xe6);
      pbVar43[-7] = bVar17 ^ (bVar17 ^ (bVar17 | 0x20)) & ~-((byte)(bVar17 + 0xa5) < 0xe6);
      pbVar43[-6] = bVar18 ^ (bVar18 ^ (bVar18 | 0x20)) & ~-((byte)(bVar18 + 0xa5) < 0xe6);
      pbVar43[-5] = bVar19 ^ (bVar19 ^ (bVar19 | 0x20)) & ~-((byte)(bVar19 + 0xa5) < 0xe6);
      pbVar43[-4] = bVar20 ^ (bVar20 ^ (bVar20 | 0x20)) & ~-((byte)(bVar20 + 0xa5) < 0xe6);
      pbVar43[-3] = bVar21 ^ (bVar21 ^ (bVar21 | 0x20)) & ~-((byte)(bVar21 + 0xa5) < 0xe6);
      pbVar43[-2] = bVar22 ^ (bVar22 ^ (bVar22 | 0x20)) & ~-((byte)(bVar22 + 0xa5) < 0xe6);
      pbVar43[-1] = bVar23 ^ (bVar23 ^ (bVar23 | 0x20)) & ~-((byte)(bVar23 + 0xa5) < 0xe6);
      pbVar43[-0x10] = bVar2 ^ (bVar2 ^ (bVar2 | 0x20)) & ~-((byte)(bVar2 + 0xa5) < 0xe6);
      pbVar43[-0xf] = bVar9 ^ (bVar9 ^ (bVar9 | 0x20)) & ~-((byte)(bVar9 + 0xa5) < 0xe6);
      pbVar43[-0xe] = bVar10 ^ (bVar10 ^ (bVar10 | 0x20)) & ~-((byte)(bVar10 + 0xa5) < 0xe6);
      pbVar43[-0xd] = bVar11 ^ (bVar11 ^ (bVar11 | 0x20)) & ~-((byte)(bVar11 + 0xa5) < 0xe6);
      pbVar43[-0xc] = bVar12 ^ (bVar12 ^ (bVar12 | 0x20)) & ~-((byte)(bVar12 + 0xa5) < 0xe6);
      pbVar43[-0xb] = bVar13 ^ (bVar13 ^ (bVar13 | 0x20)) & ~-((byte)(bVar13 + 0xa5) < 0xe6);
      pbVar43[-10] = bVar14 ^ (bVar14 ^ (bVar14 | 0x20)) & ~-((byte)(bVar14 + 0xa5) < 0xe6);
      pbVar43[-9] = bVar15 ^ (bVar15 ^ (bVar15 | 0x20)) & ~-((byte)(bVar15 + 0xa5) < 0xe6);
      pbVar43[8] = bVar32 ^ (bVar32 ^ (bVar32 | 0x20)) & ~-((byte)(bVar32 + 0xa5) < 0xe6);
      pbVar43[9] = bVar33 ^ (bVar33 ^ (bVar33 | 0x20)) & ~-((byte)(bVar33 + 0xa5) < 0xe6);
      pbVar43[10] = bVar34 ^ (bVar34 ^ (bVar34 | 0x20)) & ~-((byte)(bVar34 + 0xa5) < 0xe6);
      pbVar43[0xb] = bVar35 ^ (bVar35 ^ (bVar35 | 0x20)) & ~-((byte)(bVar35 + 0xa5) < 0xe6);
      pbVar43[0xc] = bVar36 ^ (bVar36 ^ (bVar36 | 0x20)) & ~-((byte)(bVar36 + 0xa5) < 0xe6);
      pbVar43[0xd] = bVar37 ^ (bVar37 ^ (bVar37 | 0x20)) & ~-((byte)(bVar37 + 0xa5) < 0xe6);
      pbVar43[0xe] = bVar38 ^ (bVar38 ^ (bVar38 | 0x20)) & ~-((byte)(bVar38 + 0xa5) < 0xe6);
      pbVar43[0xf] = bVar39 ^ (bVar39 ^ (bVar39 | 0x20)) & ~-((byte)(bVar39 + 0xa5) < 0xe6);
      *pbVar43 = bVar24 ^ (bVar24 ^ (bVar24 | 0x20)) & ~-((byte)(bVar24 + 0xa5) < 0xe6);
      pbVar43[1] = bVar25 ^ (bVar25 ^ (bVar25 | 0x20)) & ~-((byte)(bVar25 + 0xa5) < 0xe6);
      pbVar43[2] = bVar26 ^ (bVar26 ^ (bVar26 | 0x20)) & ~-((byte)(bVar26 + 0xa5) < 0xe6);
      pbVar43[3] = bVar27 ^ (bVar27 ^ (bVar27 | 0x20)) & ~-((byte)(bVar27 + 0xa5) < 0xe6);
      pbVar43[4] = bVar28 ^ (bVar28 ^ (bVar28 | 0x20)) & ~-((byte)(bVar28 + 0xa5) < 0xe6);
      pbVar43[5] = bVar29 ^ (bVar29 ^ (bVar29 | 0x20)) & ~-((byte)(bVar29 + 0xa5) < 0xe6);
      pbVar43[6] = bVar30 ^ (bVar30 ^ (bVar30 | 0x20)) & ~-((byte)(bVar30 + 0xa5) < 0xe6);
      pbVar43[7] = bVar31 ^ (bVar31 ^ (bVar31 | 0x20)) & ~-((byte)(bVar31 + 0xa5) < 0xe6);
      pbVar43 = pbVar43 + 0x20;
    } while (uVar62 != 0);
    if (uVar55 != uVar58) {
      if ((uVar55 & 0x18) == 0) {
        pbVar43 = pbVar1 + uVar58;
      }
      else {
LAB_003e1c08:
        uVar62 = uVar55 & 0xfffffffffffffff8;
        pbVar43 = pbVar1 + uVar62;
        lVar64 = uVar58 - uVar62;
        puVar59 = (ulong *)(pbVar1 + uVar58);
        do {
          uVar58 = *puVar59;
          lVar64 = lVar64 + 8;
          *puVar59 = uVar58 ^ (uVar58 ^ (uVar58 | 0x2020202020202020)) &
                              ~CONCAT17(-((byte)((char)(uVar58 >> 0x38) + 0xa5U) < 0xe6),
                                        CONCAT16(-((byte)((char)(uVar58 >> 0x30) + 0xa5U) < 0xe6),
                                                 CONCAT15(-((byte)((char)(uVar58 >> 0x28) + 0xa5U) <
                                                           0xe6),CONCAT14(-((byte)((char)(uVar58 >>
                                                                                         0x20) +
                                                                                  0xa5U) < 0xe6),
                                                                          CONCAT13(-((byte)((char)(
                                                  uVar58 >> 0x18) + 0xa5U) < 0xe6),
                                                  CONCAT12(-((byte)((char)(uVar58 >> 0x10) + 0xa5U)
                                                            < 0xe6),CONCAT11(-((byte)((char)(uVar58 
                                                  >> 8) + 0xa5U) < 0xe6),
                                                  -((byte)((char)uVar58 + 0xa5U) < 0xe6))))))));
          puVar59 = puVar59 + 1;
        } while (lVar64 != 0);
        if (uVar55 == uVar62) goto LAB_003e1c70;
      }
LAB_003e1c4c:
      do {
        bVar2 = *pbVar43;
        if (0xffffffe5 < bVar2 - 0x5b) {
          bVar2 = bVar2 | 0x20;
        }
        pbVar72 = pbVar43 + 1;
        *pbVar43 = bVar2;
        pbVar43 = pbVar72;
      } while (pbVar72 != pbVar1 + uVar55);
    }
LAB_003e1c70:
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    uVar55 = local_c8;
    uVar56 = 0;
    uVar75 = 0x79622d32;
    local_a0 = local_b8;
    uVar71 = 0x6b206574;
    uVar70 = 0x3320646e;
    uVar57 = 0x111;
    uVar60 = 0x8b4b1817;
    uVar61 = 0x45f744bf;
    iVar42 = 10;
    uVar53 = 0x61707865;
    uVar51 = 0x3320646e;
    uVar49 = 0x79622d32;
    uVar45 = 0x6b206574;
    sStack_a8 = sStack_c0;
    local_b0 = local_c8;
    local_7c = 0;
    uVar76 = uVar54;
    uVar67 = uVar50;
    uVar63 = uVar47;
    uVar65 = uVar48;
    uVar41 = uVar52;
    uVar46 = uVar73;
    uVar66 = uVar69;
    uVar68 = uVar74;
    do {
      uVar56 = uVar56 ^ uVar53 + uVar67;
      uVar60 = uVar60 ^ uVar49 + uVar41;
      uVar61 = uVar61 ^ uVar51 + uVar65;
      uVar3 = uVar56 >> 0x10 | uVar56 << 0x10;
      uVar57 = uVar57 ^ uVar45 + uVar76;
      uVar4 = uVar60 >> 0x10 | uVar60 << 0x10;
      uVar5 = uVar61 >> 0x10 | uVar61 << 0x10;
      uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
      uVar63 = uVar3 + uVar63;
      iVar42 = iVar42 + -1;
      uVar66 = uVar4 + uVar66;
      uVar46 = uVar5 + uVar46;
      uVar56 = uVar63 ^ uVar67;
      uVar60 = uVar66 ^ uVar41;
      uVar68 = uVar57 + uVar68;
      uVar61 = uVar46 ^ uVar65;
      uVar6 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar56 = uVar68 ^ uVar76;
      uVar61 = uVar61 >> 0x14 | uVar61 << 0xc;
      uVar60 = uVar60 >> 0x14 | uVar60 << 0xc;
      uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar53 = uVar6 + uVar53 + uVar67;
      uVar51 = uVar61 + uVar51 + uVar65;
      uVar49 = uVar60 + uVar49 + uVar41;
      uVar45 = uVar56 + uVar45 + uVar76;
      uVar3 = uVar53 ^ uVar3;
      uVar5 = uVar51 ^ uVar5;
      uVar4 = uVar49 ^ uVar4;
      uVar41 = uVar3 >> 0x18 | uVar3 << 8;
      uVar57 = uVar45 ^ uVar57;
      uVar65 = uVar5 >> 0x18 | uVar5 << 8;
      uVar76 = uVar4 >> 0x18 | uVar4 << 8;
      uVar57 = uVar57 >> 0x18 | uVar57 << 8;
      uVar63 = uVar41 + uVar63;
      uVar46 = uVar65 + uVar46;
      uVar66 = uVar76 + uVar66;
      uVar6 = uVar63 ^ uVar6;
      uVar68 = uVar57 + uVar68;
      uVar61 = uVar46 ^ uVar61;
      uVar60 = uVar66 ^ uVar60;
      uVar56 = uVar68 ^ uVar56;
      uVar61 = uVar61 >> 0x19 | uVar61 << 7;
      uVar60 = uVar60 >> 0x19 | uVar60 << 7;
      uVar56 = uVar56 >> 0x19 | uVar56 << 7;
      uVar67 = uVar6 >> 0x19 | uVar6 << 7;
      uVar53 = uVar61 + uVar53;
      uVar51 = uVar60 + uVar51;
      uVar49 = uVar56 + uVar49;
      uVar45 = uVar45 + uVar67;
      uVar57 = uVar57 ^ uVar53;
      uVar41 = uVar51 ^ uVar41;
      uVar65 = uVar49 ^ uVar65;
      uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
      uVar76 = uVar45 ^ uVar76;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar65 = uVar65 >> 0x10 | uVar65 << 0x10;
      uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
      uVar66 = uVar57 + uVar66;
      uVar68 = uVar41 + uVar68;
      uVar63 = uVar65 + uVar63;
      uVar61 = uVar66 ^ uVar61;
      uVar60 = uVar68 ^ uVar60;
      uVar56 = uVar63 ^ uVar56;
      uVar46 = uVar76 + uVar46;
      uVar3 = uVar61 >> 0x14 | uVar61 << 0xc;
      uVar5 = uVar60 >> 0x14 | uVar60 << 0xc;
      uVar67 = uVar46 ^ uVar67;
      uVar4 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar53 = uVar3 + uVar53;
      uVar51 = uVar5 + uVar51;
      uVar49 = uVar4 + uVar49;
      uVar45 = uVar67 + uVar45;
      uVar57 = uVar53 ^ uVar57;
      uVar41 = uVar51 ^ uVar41;
      uVar65 = uVar49 ^ uVar65;
      uVar57 = uVar57 >> 0x18 | uVar57 << 8;
      uVar76 = uVar45 ^ uVar76;
      uVar56 = uVar41 >> 0x18 | uVar41 << 8;
      uVar61 = uVar65 >> 0x18 | uVar65 << 8;
      uVar60 = uVar76 >> 0x18 | uVar76 << 8;
      uVar66 = uVar57 + uVar66;
      uVar68 = uVar56 + uVar68;
      uVar63 = uVar61 + uVar63;
      uVar3 = uVar66 ^ uVar3;
      uVar5 = uVar68 ^ uVar5;
      uVar46 = uVar60 + uVar46;
      uVar4 = uVar63 ^ uVar4;
      uVar41 = uVar5 >> 0x19 | uVar5 << 7;
      uVar67 = uVar46 ^ uVar67;
      uVar65 = uVar3 >> 0x19 | uVar3 << 7;
      uVar76 = uVar4 >> 0x19 | uVar4 << 7;
      uVar67 = uVar67 >> 0x19 | uVar67 << 7;
    } while (iVar42 != 0);
    iVar42 = uVar53 + 0x61707865;
    uVar77 = (undefined1)iVar42;
    uVar78 = (undefined1)((uint)iVar42 >> 8);
    uVar79 = (undefined1)((uint)iVar42 >> 0x10);
    uVar80 = (undefined1)((uint)iVar42 >> 0x18);
    auVar81[4] = uVar77;
    auVar81._0_4_ = iVar42;
    auVar81[5] = uVar78;
    auVar81[6] = uVar79;
    auVar81[7] = uVar80;
    auVar81[8] = uVar77;
    auVar81[9] = uVar78;
    auVar81[10] = uVar79;
    auVar81[0xb] = uVar80;
    auVar81[0xc] = uVar77;
    auVar81[0xd] = uVar78;
    auVar81[0xe] = uVar79;
    auVar81[0xf] = uVar80;
    auVar81 = NEON_ushl(auVar81,ZEXT816(0xffffffe8fffffff0),4);
    __n = local_c8 >> 1 & 0x7f;
    if ((local_c8 & 1) != 0) {
      __n = sStack_c0;
    }
    local_80 = CONCAT13(auVar81[4],CONCAT12(auVar81[0],(short)iVar42)) ^ 0x4f6240f1;
    sVar44 = strlen((char *)&local_80);
    if (__n != sVar44) {
LAB_003e1f28:
      uVar68 = 0;
      uVar53 = 0x115;
      uVar63 = 0xb90256c1;
      uVar46 = 0xd556d6a8;
      iVar42 = 10;
      uVar66 = 0x61707865;
      do {
        uVar68 = uVar68 ^ uVar66 + uVar50;
        uVar63 = uVar63 ^ uVar75 + uVar52;
        uVar46 = uVar46 ^ uVar70 + uVar48;
        uVar45 = uVar68 >> 0x10 | uVar68 << 0x10;
        uVar53 = uVar53 ^ uVar71 + uVar54;
        uVar49 = uVar63 >> 0x10 | uVar63 << 0x10;
        uVar51 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
        uVar47 = uVar45 + uVar47;
        iVar42 = iVar42 + -1;
        uVar69 = uVar49 + uVar69;
        uVar73 = uVar51 + uVar73;
        uVar68 = uVar47 ^ uVar50;
        uVar63 = uVar69 ^ uVar52;
        uVar74 = uVar53 + uVar74;
        uVar46 = uVar73 ^ uVar48;
        uVar56 = uVar68 >> 0x14 | uVar68 << 0xc;
        uVar68 = uVar74 ^ uVar54;
        uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
        uVar63 = uVar63 >> 0x14 | uVar63 << 0xc;
        uVar68 = uVar68 >> 0x14 | uVar68 << 0xc;
        uVar70 = uVar46 + uVar70 + uVar48;
        uVar66 = uVar56 + uVar66 + uVar50;
        uVar75 = uVar63 + uVar75 + uVar52;
        uVar71 = uVar68 + uVar71 + uVar54;
        uVar51 = uVar70 ^ uVar51;
        uVar49 = uVar75 ^ uVar49;
        uVar53 = uVar71 ^ uVar53;
        uVar45 = uVar66 ^ uVar45;
        uVar48 = uVar51 >> 0x18 | uVar51 << 8;
        uVar52 = uVar49 >> 0x18 | uVar49 << 8;
        uVar54 = uVar53 >> 0x18 | uVar53 << 8;
        uVar50 = uVar45 >> 0x18 | uVar45 << 8;
        uVar73 = uVar48 + uVar73;
        uVar69 = uVar52 + uVar69;
        uVar74 = uVar54 + uVar74;
        uVar47 = uVar50 + uVar47;
        uVar46 = uVar73 ^ uVar46;
        uVar63 = uVar69 ^ uVar63;
        uVar68 = uVar74 ^ uVar68;
        uVar56 = uVar47 ^ uVar56;
        uVar46 = uVar46 >> 0x19 | uVar46 << 7;
        uVar63 = uVar63 >> 0x19 | uVar63 << 7;
        uVar68 = uVar68 >> 0x19 | uVar68 << 7;
        uVar53 = uVar56 >> 0x19 | uVar56 << 7;
        uVar66 = uVar46 + uVar66;
        uVar70 = uVar63 + uVar70;
        uVar75 = uVar68 + uVar75;
        uVar71 = uVar71 + uVar53;
        uVar54 = uVar54 ^ uVar66;
        uVar50 = uVar70 ^ uVar50;
        uVar48 = uVar75 ^ uVar48;
        uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar52 = uVar71 ^ uVar52;
        uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
        uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
        uVar69 = uVar54 + uVar69;
        uVar74 = uVar50 + uVar74;
        uVar47 = uVar48 + uVar47;
        uVar46 = uVar69 ^ uVar46;
        uVar63 = uVar74 ^ uVar63;
        uVar68 = uVar47 ^ uVar68;
        uVar73 = uVar52 + uVar73;
        uVar51 = uVar46 >> 0x14 | uVar46 << 0xc;
        uVar53 = uVar73 ^ uVar53;
        uVar49 = uVar63 >> 0x14 | uVar63 << 0xc;
        uVar45 = uVar68 >> 0x14 | uVar68 << 0xc;
        uVar56 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar66 = uVar51 + uVar66;
        uVar70 = uVar49 + uVar70;
        uVar75 = uVar45 + uVar75;
        uVar54 = uVar66 ^ uVar54;
        uVar71 = uVar56 + uVar71;
        uVar50 = uVar70 ^ uVar50;
        uVar48 = uVar75 ^ uVar48;
        uVar53 = uVar54 >> 0x18 | uVar54 << 8;
        uVar52 = uVar71 ^ uVar52;
        uVar68 = uVar50 >> 0x18 | uVar50 << 8;
        uVar46 = uVar48 >> 0x18 | uVar48 << 8;
        uVar63 = uVar52 >> 0x18 | uVar52 << 8;
        uVar69 = uVar53 + uVar69;
        uVar74 = uVar68 + uVar74;
        uVar47 = uVar46 + uVar47;
        uVar51 = uVar69 ^ uVar51;
        uVar73 = uVar63 + uVar73;
        uVar49 = uVar74 ^ uVar49;
        uVar45 = uVar47 ^ uVar45;
        uVar48 = uVar51 >> 0x19 | uVar51 << 7;
        uVar56 = uVar73 ^ uVar56;
        uVar52 = uVar49 >> 0x19 | uVar49 << 7;
        uVar54 = uVar45 >> 0x19 | uVar45 << 7;
        uVar50 = uVar56 >> 0x19 | uVar56 << 7;
      } while (iVar42 != 0);
      iVar42 = uVar66 + 0x61707865;
      uVar77 = (undefined1)iVar42;
      uVar78 = (undefined1)((uint)iVar42 >> 8);
      uVar79 = (undefined1)((uint)iVar42 >> 0x10);
      uVar80 = (undefined1)((uint)iVar42 >> 0x18);
      auVar8[4] = uVar77;
      auVar8._0_4_ = iVar42;
      auVar8[5] = uVar78;
      auVar8[6] = uVar79;
      auVar8[7] = uVar80;
      auVar8[8] = uVar77;
      auVar8[9] = uVar78;
      auVar8[10] = uVar79;
      auVar8[0xb] = uVar80;
      auVar8[0xc] = uVar77;
      auVar8[0xd] = uVar78;
      auVar8[0xe] = uVar79;
      auVar8[0xf] = uVar80;
      auVar81 = NEON_ushl(auVar8,ZEXT816(0xffffffe8fffffff0),4);
      local_8c = (ushort)(byte)((char)uVar70 + 0x6eU ^ 0x69);
      local_90 = CONCAT13(auVar81[4],CONCAT12(auVar81[0],(short)iVar42)) ^ 0xb3e81555;
      sVar44 = strlen((char *)&local_90);
      if (__n == sVar44) {
        pbVar1 = local_a0;
        if ((uVar55 & 1) == 0) {
          pbVar1 = (byte *)((long)&local_b0 + 1);
        }
        iVar42 = memcmp(pbVar1,&local_90,__n);
        bVar40 = iVar42 == 0;
        goto LAB_003e1a9c;
      }
      goto LAB_003e1a98;
    }
    pbVar1 = local_a0;
    if ((uVar55 & 1) == 0) {
      pbVar1 = (byte *)((long)&local_b0 + 1);
    }
    iVar42 = memcmp(pbVar1,&local_80,__n);
    if (iVar42 != 0) goto LAB_003e1f28;
    bVar40 = true;
    goto LAB_003e1a9c;
  }
  goto LAB_003e1a98;
code_r0x003e1a88:
  pbVar43 = pbVar43 + 1;
  uVar55 = (long)pbVar72 - (long)pbVar43;
  if ((long)uVar55 < 3) goto LAB_003e1a98;
  goto LAB_003e1a64;
}


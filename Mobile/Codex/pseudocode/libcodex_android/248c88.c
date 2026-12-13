// function: FUN_00248c88
// address: 0x248c88
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00248c88(ulong *param_1,undefined8 param_2,undefined8 *param_3,byte *param_4,byte *param_5,
            undefined8 param_6)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined3 uVar10;
  undefined3 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  bool bVar27;
  uint uVar28;
  int iVar29;
  ulong uVar30;
  uint uVar31;
  uint uVar32;
  ulong *puVar33;
  ulong uVar34;
  byte *pbVar35;
  byte *pbVar36;
  ulong uVar37;
  uint uVar38;
  long lVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  undefined8 uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined8 uVar61;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  undefined8 uVar89;
  undefined8 uVar93;
  ulong uVar94;
  byte bVar95;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  byte bVar101;
  byte bVar102;
  byte bVar103;
  byte bVar104;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  byte bVar109;
  int iVar108;
  byte bVar110;
  byte bVar111;
  undefined8 uVar112;
  byte bVar113;
  byte bVar115;
  byte bVar116;
  byte bVar117;
  ulong uVar114;
  byte bVar118;
  byte bVar119;
  byte bVar120;
  byte bVar121;
  undefined8 uVar122;
  undefined8 uVar123;
  undefined8 uVar124;
  undefined8 local_220;
  ulong uStack_218;
  byte *local_210;
  undefined8 local_200;
  ulong uStack_1f8;
  undefined8 local_1f0;
  byte abStack_1e8 [4];
  undefined4 local_1e4;
  byte abStack_1e0 [240];
  ulong local_f0;
  undefined8 uStack_e8;
  ulong local_e0;
  ushort uStack_d8;
  uint6 uStack_d6;
  ushort local_d0;
  uint6 uStack_ce;
  byte local_c8;
  undefined1 uStack_c7;
  ulong local_c0;
  ulong uStack_b8;
  undefined1 local_b0;
  ulong local_a0;
  ulong uStack_98;
  undefined1 local_90;
  long local_88;
  
  lVar7 = tpidr_el0;
  local_88 = *(long *)(lVar7 + 0x28);
  uVar50 = 0xbbe22926;
  uVar49 = 0x4bee3988;
  uVar51 = 0x1238e50e;
  uVar52 = 0x93ad20e9;
  uVar44 = 0xc25665ba;
  uVar48 = 0x7b03ee4a;
  uVar46 = 0x754a8186;
  local_1e4 = 0;
  uVar47 = 0xf4dac623;
  uVar30 = FUN_002481ec(param_2,&local_1e4);
  if ((uVar30 & 1) == 0) {
    uVar38 = 0;
    uVar40 = 9;
    uVar41 = 0x545a57d5;
    uVar42 = 0x52f19a25;
    iVar29 = 10;
    uVar32 = 0x61707865;
    uVar31 = 0x3320646e;
    uVar28 = 0x79622d32;
    uVar43 = 0x6b206574;
    local_90 = 0;
    do {
      uVar38 = uVar38 ^ uVar32 + uVar50;
      uVar42 = uVar42 ^ uVar31 + uVar49;
      uVar41 = uVar41 ^ uVar28 + uVar51;
      uVar3 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar40 = uVar40 ^ uVar43 + uVar52;
      uVar4 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar5 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
      uVar44 = uVar3 + uVar44;
      iVar29 = iVar29 + -1;
      uVar48 = uVar4 + uVar48;
      uVar46 = uVar5 + uVar46;
      uVar38 = uVar44 ^ uVar50;
      uVar42 = uVar48 ^ uVar49;
      uVar47 = uVar40 + uVar47;
      uVar41 = uVar46 ^ uVar51;
      uVar6 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar38 = uVar47 ^ uVar52;
      uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar32 = uVar6 + uVar32 + uVar50;
      uVar31 = uVar42 + uVar31 + uVar49;
      uVar28 = uVar41 + uVar28 + uVar51;
      uVar43 = uVar38 + uVar43 + uVar52;
      uVar3 = uVar32 ^ uVar3;
      uVar4 = uVar31 ^ uVar4;
      uVar5 = uVar28 ^ uVar5;
      uVar51 = uVar3 >> 0x18 | uVar3 << 8;
      uVar40 = uVar43 ^ uVar40;
      uVar52 = uVar4 >> 0x18 | uVar4 << 8;
      uVar50 = uVar5 >> 0x18 | uVar5 << 8;
      uVar49 = uVar40 >> 0x18 | uVar40 << 8;
      uVar44 = uVar51 + uVar44;
      uVar48 = uVar52 + uVar48;
      uVar46 = uVar50 + uVar46;
      uVar6 = uVar44 ^ uVar6;
      uVar42 = uVar48 ^ uVar42;
      uVar47 = uVar49 + uVar47;
      uVar41 = uVar46 ^ uVar41;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      uVar38 = uVar47 ^ uVar38;
      uVar41 = uVar41 >> 0x19 | uVar41 << 7;
      uVar40 = uVar6 >> 0x19 | uVar6 << 7;
      uVar38 = uVar38 >> 0x19 | uVar38 << 7;
      uVar32 = uVar42 + uVar32;
      uVar31 = uVar41 + uVar31;
      uVar28 = uVar38 + uVar28;
      uVar43 = uVar43 + uVar40;
      uVar49 = uVar49 ^ uVar32;
      uVar51 = uVar31 ^ uVar51;
      uVar52 = uVar28 ^ uVar52;
      uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
      uVar50 = uVar43 ^ uVar50;
      uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar46 = uVar49 + uVar46;
      uVar47 = uVar51 + uVar47;
      uVar44 = uVar52 + uVar44;
      uVar42 = uVar46 ^ uVar42;
      uVar48 = uVar50 + uVar48;
      uVar41 = uVar47 ^ uVar41;
      uVar38 = uVar44 ^ uVar38;
      uVar3 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar40 = uVar48 ^ uVar40;
      uVar4 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar5 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar6 = uVar40 >> 0x14 | uVar40 << 0xc;
      uVar32 = uVar3 + uVar32;
      uVar31 = uVar4 + uVar31;
      uVar28 = uVar5 + uVar28;
      uVar43 = uVar6 + uVar43;
      uVar49 = uVar32 ^ uVar49;
      uVar51 = uVar31 ^ uVar51;
      uVar52 = uVar28 ^ uVar52;
      uVar40 = uVar49 >> 0x18 | uVar49 << 8;
      uVar50 = uVar43 ^ uVar50;
      uVar38 = uVar51 >> 0x18 | uVar51 << 8;
      uVar42 = uVar52 >> 0x18 | uVar52 << 8;
      uVar41 = uVar50 >> 0x18 | uVar50 << 8;
      uVar46 = uVar40 + uVar46;
      uVar47 = uVar38 + uVar47;
      uVar44 = uVar42 + uVar44;
      uVar3 = uVar46 ^ uVar3;
      uVar48 = uVar41 + uVar48;
      uVar4 = uVar47 ^ uVar4;
      uVar5 = uVar44 ^ uVar5;
      uVar49 = uVar3 >> 0x19 | uVar3 << 7;
      uVar6 = uVar48 ^ uVar6;
      uVar51 = uVar4 >> 0x19 | uVar4 << 7;
      uVar52 = uVar5 >> 0x19 | uVar5 << 7;
      uVar50 = uVar6 >> 0x19 | uVar6 << 7;
    } while (iVar29 != 0);
    iVar29 = uVar31 + 0x3320646e;
    iVar108 = uVar43 + 0x6b206574;
    uStack_98 = CONCAT17((char)((uint)iVar108 >> 0x18),
                         CONCAT16((char)((uint)iVar108 >> 0x10),
                                  CONCAT15((char)((uint)iVar108 >> 8),
                                           CONCAT14((char)iVar108,uVar28 + 0x79622d32)))) ^
                0xf8130112147cc08f;
    local_a0 = CONCAT17((char)((uint)iVar29 >> 0x18),
                        CONCAT16((char)((uint)iVar29 >> 0x10),
                                 CONCAT15((char)((uint)iVar29 >> 8),
                                          CONCAT14((char)iVar29,uVar32 + 0x61707865)))) ^
               0x6400b4447c880af9;
    FUN_0024480c(param_6,&local_a0);
    uVar45 = 0;
    goto LAB_00249d68;
  }
  if ((*param_1 & 1) == 0) {
    local_220 = *param_1;
    uStack_218 = param_1[1];
    local_210 = (byte *)param_1[2];
  }
  else {
    FUN_0024a7cc(&local_220,param_1[2],param_1[1]);
  }
  uVar94 = local_220;
  bVar64 = (byte)local_220;
  uVar30 = (ulong)((byte)local_220 >> 1);
  if ((local_220 & 1) == 0) {
    pbVar2 = (byte *)((long)&local_220 + 1);
  }
  else {
    pbVar2 = local_210;
    uVar30 = uStack_218;
  }
  if (uVar30 != 0) {
    pbVar35 = pbVar2;
    if (7 < uVar30) {
      if (uVar30 < 0x20) {
        uVar34 = 0;
      }
      else {
        uVar34 = uVar30 & 0xffffffffffffffe0;
        pbVar35 = pbVar2 + 0x10;
        uVar37 = uVar30 & 0xffffffffffffffe0;
        do {
          bVar77 = pbVar35[-0x10];
          bVar78 = pbVar35[-0xf];
          bVar79 = pbVar35[-0xe];
          bVar80 = pbVar35[-0xd];
          bVar81 = pbVar35[-0xc];
          bVar82 = pbVar35[-0xb];
          bVar83 = pbVar35[-10];
          bVar84 = pbVar35[-9];
          bVar85 = pbVar35[-8];
          bVar86 = pbVar35[-7];
          bVar87 = pbVar35[-6];
          bVar88 = pbVar35[-5];
          bVar90 = pbVar35[-4];
          bVar91 = pbVar35[-3];
          bVar92 = pbVar35[-2];
          bVar95 = pbVar35[-1];
          bVar65 = *pbVar35;
          bVar66 = pbVar35[1];
          bVar67 = pbVar35[2];
          bVar68 = pbVar35[3];
          bVar69 = pbVar35[4];
          bVar70 = pbVar35[5];
          bVar71 = pbVar35[6];
          bVar72 = pbVar35[7];
          bVar73 = pbVar35[8];
          bVar118 = pbVar35[9];
          bVar119 = pbVar35[10];
          bVar74 = pbVar35[0xb];
          bVar75 = pbVar35[0xc];
          bVar120 = pbVar35[0xd];
          bVar121 = pbVar35[0xe];
          bVar76 = pbVar35[0xf];
          uVar37 = uVar37 - 0x20;
          pbVar35[-8] = bVar85 ^ (bVar85 ^ bVar85 ^ 0x20) & ~-((byte)(bVar85 + 0x85) < 0xe6);
          pbVar35[-7] = bVar86 ^ (bVar86 ^ bVar86 ^ 0x20) & ~-((byte)(bVar86 + 0x85) < 0xe6);
          pbVar35[-6] = bVar87 ^ (bVar87 ^ bVar87 ^ 0x20) & ~-((byte)(bVar87 + 0x85) < 0xe6);
          pbVar35[-5] = bVar88 ^ (bVar88 ^ bVar88 ^ 0x20) & ~-((byte)(bVar88 + 0x85) < 0xe6);
          pbVar35[-4] = bVar90 ^ (bVar90 ^ bVar90 ^ 0x20) & ~-((byte)(bVar90 + 0x85) < 0xe6);
          pbVar35[-3] = bVar91 ^ (bVar91 ^ bVar91 ^ 0x20) & ~-((byte)(bVar91 + 0x85) < 0xe6);
          pbVar35[-2] = bVar92 ^ (bVar92 ^ bVar92 ^ 0x20) & ~-((byte)(bVar92 + 0x85) < 0xe6);
          pbVar35[-1] = bVar95 ^ (bVar95 ^ bVar95 ^ 0x20) & ~-((byte)(bVar95 + 0x85) < 0xe6);
          pbVar35[-0x10] = bVar77 ^ (bVar77 ^ bVar77 ^ 0x20) & ~-((byte)(bVar77 + 0x85) < 0xe6);
          pbVar35[-0xf] = bVar78 ^ (bVar78 ^ bVar78 ^ 0x20) & ~-((byte)(bVar78 + 0x85) < 0xe6);
          pbVar35[-0xe] = bVar79 ^ (bVar79 ^ bVar79 ^ 0x20) & ~-((byte)(bVar79 + 0x85) < 0xe6);
          pbVar35[-0xd] = bVar80 ^ (bVar80 ^ bVar80 ^ 0x20) & ~-((byte)(bVar80 + 0x85) < 0xe6);
          pbVar35[-0xc] = bVar81 ^ (bVar81 ^ bVar81 ^ 0x20) & ~-((byte)(bVar81 + 0x85) < 0xe6);
          pbVar35[-0xb] = bVar82 ^ (bVar82 ^ bVar82 ^ 0x20) & ~-((byte)(bVar82 + 0x85) < 0xe6);
          pbVar35[-10] = bVar83 ^ (bVar83 ^ bVar83 ^ 0x20) & ~-((byte)(bVar83 + 0x85) < 0xe6);
          pbVar35[-9] = bVar84 ^ (bVar84 ^ bVar84 ^ 0x20) & ~-((byte)(bVar84 + 0x85) < 0xe6);
          pbVar35[8] = bVar73 ^ (bVar73 ^ bVar73 ^ 0x20) & ~-((byte)(bVar73 + 0x85) < 0xe6);
          pbVar35[9] = bVar118 ^ (bVar118 ^ bVar118 ^ 0x20) & ~-((byte)(bVar118 + 0x85) < 0xe6);
          pbVar35[10] = bVar119 ^ (bVar119 ^ bVar119 ^ 0x20) & ~-((byte)(bVar119 + 0x85) < 0xe6);
          pbVar35[0xb] = bVar74 ^ (bVar74 ^ bVar74 ^ 0x20) & ~-((byte)(bVar74 + 0x85) < 0xe6);
          pbVar35[0xc] = bVar75 ^ (bVar75 ^ bVar75 ^ 0x20) & ~-((byte)(bVar75 + 0x85) < 0xe6);
          pbVar35[0xd] = bVar120 ^ (bVar120 ^ bVar120 ^ 0x20) & ~-((byte)(bVar120 + 0x85) < 0xe6);
          pbVar35[0xe] = bVar121 ^ (bVar121 ^ bVar121 ^ 0x20) & ~-((byte)(bVar121 + 0x85) < 0xe6);
          pbVar35[0xf] = bVar76 ^ (bVar76 ^ bVar76 ^ 0x20) & ~-((byte)(bVar76 + 0x85) < 0xe6);
          *pbVar35 = bVar65 ^ (bVar65 ^ bVar65 ^ 0x20) & ~-((byte)(bVar65 + 0x85) < 0xe6);
          pbVar35[1] = bVar66 ^ (bVar66 ^ bVar66 ^ 0x20) & ~-((byte)(bVar66 + 0x85) < 0xe6);
          pbVar35[2] = bVar67 ^ (bVar67 ^ bVar67 ^ 0x20) & ~-((byte)(bVar67 + 0x85) < 0xe6);
          pbVar35[3] = bVar68 ^ (bVar68 ^ bVar68 ^ 0x20) & ~-((byte)(bVar68 + 0x85) < 0xe6);
          pbVar35[4] = bVar69 ^ (bVar69 ^ bVar69 ^ 0x20) & ~-((byte)(bVar69 + 0x85) < 0xe6);
          pbVar35[5] = bVar70 ^ (bVar70 ^ bVar70 ^ 0x20) & ~-((byte)(bVar70 + 0x85) < 0xe6);
          pbVar35[6] = bVar71 ^ (bVar71 ^ bVar71 ^ 0x20) & ~-((byte)(bVar71 + 0x85) < 0xe6);
          pbVar35[7] = bVar72 ^ (bVar72 ^ bVar72 ^ 0x20) & ~-((byte)(bVar72 + 0x85) < 0xe6);
          pbVar35 = pbVar35 + 0x20;
        } while (uVar37 != 0);
        if (uVar30 == uVar34) goto LAB_00249a20;
        if ((uVar30 & 0x18) == 0) {
          pbVar35 = pbVar2 + uVar34;
          goto LAB_002499fc;
        }
      }
      uVar37 = uVar30 & 0xfffffffffffffff8;
      pbVar35 = pbVar2 + uVar37;
      lVar39 = uVar34 - uVar37;
      puVar33 = (ulong *)(pbVar2 + uVar34);
      do {
        uVar34 = *puVar33;
        lVar39 = lVar39 + 8;
        *puVar33 = uVar34 ^ (uVar34 ^ uVar34 ^ 0x2020202020202020) &
                            ~CONCAT17(-((byte)((char)(uVar34 >> 0x38) + 0x85U) < 0xe6),
                                      CONCAT16(-((byte)((char)(uVar34 >> 0x30) + 0x85U) < 0xe6),
                                               CONCAT15(-((byte)((char)(uVar34 >> 0x28) + 0x85U) <
                                                         0xe6),CONCAT14(-((byte)((char)(uVar34 >>
                                                                                       0x20) + 0x85U
                                                                                ) < 0xe6),
                                                                        CONCAT13(-((byte)((char)(
                                                  uVar34 >> 0x18) + 0x85U) < 0xe6),
                                                  CONCAT12(-((byte)((char)(uVar34 >> 0x10) + 0x85U)
                                                            < 0xe6),CONCAT11(-((byte)((char)(uVar34 
                                                  >> 8) + 0x85U) < 0xe6),
                                                  -((byte)((char)uVar34 + 0x85U) < 0xe6))))))));
        puVar33 = puVar33 + 1;
      } while (lVar39 != 0);
      if (uVar30 == uVar37) goto LAB_00249a20;
    }
LAB_002499fc:
    do {
      bVar65 = *pbVar35;
      if (0xffffffe5 < bVar65 - 0x7b) {
        bVar65 = bVar65 ^ 0x20;
      }
      pbVar36 = pbVar35 + 1;
      *pbVar35 = bVar65;
      pbVar35 = pbVar36;
    } while (pbVar36 != pbVar2 + uVar30);
  }
LAB_00249a20:
  pbVar2 = local_210;
  uStack_1f8 = uStack_218;
  uStack_218 = 0;
  local_210 = (byte *)0x0;
  local_220 = 0;
  local_200 = uVar94;
  local_1f0 = pbVar2;
  uVar30 = (ulong)(bVar64 >> 1);
  if ((uVar94 & 1) != 0) {
    uVar30 = uStack_1f8;
  }
  if (uVar30 == 3) {
    if ((uVar94 & 1) == 0) {
      pbVar2 = (byte *)((long)&local_200 + 1);
    }
    if (((*(short *)pbVar2 != 0x5443 || pbVar2[2] != 0x52) &&
        (*(short *)pbVar2 != 17999 || pbVar2[2] != 0x42)) &&
       (*(short *)pbVar2 != 0x4643 || pbVar2[2] != 0x42)) {
      if ((*(short *)pbVar2 != 0x4243 || pbVar2[2] != 0x43) &&
         (*(short *)pbVar2 != 0x4345 || pbVar2[2] != 0x42)) goto LAB_00249aec;
      uVar30 = (ulong)(*param_4 >> 1);
      if ((*param_4 & 1) != 0) {
        uVar30 = *(ulong *)(param_4 + 8);
      }
      if ((uVar30 == 0) || ((uVar30 & 0xf) != 0)) {
        uVar38 = 0;
        uStack_c7 = 0;
        uVar40 = 0xb;
        uVar41 = 0xb797f8f3;
        uVar42 = 0x755c2ff1;
        iVar29 = 10;
        uVar32 = 0x61707865;
        uVar31 = 0x3320646e;
        uVar28 = 0x79622d32;
        uVar43 = 0x6b206574;
        do {
          uVar38 = uVar38 ^ uVar32 + uVar50;
          uVar42 = uVar42 ^ uVar31 + uVar49;
          uVar41 = uVar41 ^ uVar28 + uVar51;
          uVar3 = uVar38 >> 0x10 | uVar38 << 0x10;
          uVar40 = uVar40 ^ uVar43 + uVar52;
          uVar4 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar5 = uVar41 >> 0x10 | uVar41 << 0x10;
          uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
          uVar44 = uVar3 + uVar44;
          iVar29 = iVar29 + -1;
          uVar48 = uVar4 + uVar48;
          uVar46 = uVar5 + uVar46;
          uVar38 = uVar44 ^ uVar50;
          uVar42 = uVar48 ^ uVar49;
          uVar47 = uVar40 + uVar47;
          uVar41 = uVar46 ^ uVar51;
          uVar6 = uVar38 >> 0x14 | uVar38 << 0xc;
          uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar38 = uVar47 ^ uVar52;
          uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
          uVar32 = uVar6 + uVar32 + uVar50;
          uVar31 = uVar42 + uVar31 + uVar49;
          uVar28 = uVar41 + uVar28 + uVar51;
          uVar43 = uVar38 + uVar43 + uVar52;
          uVar3 = uVar32 ^ uVar3;
          uVar4 = uVar31 ^ uVar4;
          uVar5 = uVar28 ^ uVar5;
          uVar51 = uVar3 >> 0x18 | uVar3 << 8;
          uVar40 = uVar43 ^ uVar40;
          uVar52 = uVar4 >> 0x18 | uVar4 << 8;
          uVar50 = uVar5 >> 0x18 | uVar5 << 8;
          uVar49 = uVar40 >> 0x18 | uVar40 << 8;
          uVar44 = uVar51 + uVar44;
          uVar48 = uVar52 + uVar48;
          uVar46 = uVar50 + uVar46;
          uVar6 = uVar44 ^ uVar6;
          uVar42 = uVar48 ^ uVar42;
          uVar47 = uVar49 + uVar47;
          uVar41 = uVar46 ^ uVar41;
          uVar42 = uVar42 >> 0x19 | uVar42 << 7;
          uVar38 = uVar47 ^ uVar38;
          uVar41 = uVar41 >> 0x19 | uVar41 << 7;
          uVar40 = uVar6 >> 0x19 | uVar6 << 7;
          uVar38 = uVar38 >> 0x19 | uVar38 << 7;
          uVar32 = uVar42 + uVar32;
          uVar31 = uVar41 + uVar31;
          uVar28 = uVar38 + uVar28;
          uVar43 = uVar43 + uVar40;
          uVar49 = uVar49 ^ uVar32;
          uVar51 = uVar31 ^ uVar51;
          uVar52 = uVar28 ^ uVar52;
          uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
          uVar50 = uVar43 ^ uVar50;
          uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
          uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
          uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar46 = uVar49 + uVar46;
          uVar47 = uVar51 + uVar47;
          uVar44 = uVar52 + uVar44;
          uVar42 = uVar46 ^ uVar42;
          uVar48 = uVar50 + uVar48;
          uVar41 = uVar47 ^ uVar41;
          uVar38 = uVar44 ^ uVar38;
          uVar3 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar40 = uVar48 ^ uVar40;
          uVar4 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar5 = uVar38 >> 0x14 | uVar38 << 0xc;
          uVar6 = uVar40 >> 0x14 | uVar40 << 0xc;
          uVar32 = uVar3 + uVar32;
          uVar31 = uVar4 + uVar31;
          uVar28 = uVar5 + uVar28;
          uVar43 = uVar6 + uVar43;
          uVar49 = uVar32 ^ uVar49;
          uVar51 = uVar31 ^ uVar51;
          uVar52 = uVar28 ^ uVar52;
          uVar40 = uVar49 >> 0x18 | uVar49 << 8;
          uVar50 = uVar43 ^ uVar50;
          uVar38 = uVar51 >> 0x18 | uVar51 << 8;
          uVar42 = uVar52 >> 0x18 | uVar52 << 8;
          uVar41 = uVar50 >> 0x18 | uVar50 << 8;
          uVar46 = uVar40 + uVar46;
          uVar47 = uVar38 + uVar47;
          uVar44 = uVar42 + uVar44;
          uVar3 = uVar46 ^ uVar3;
          uVar48 = uVar41 + uVar48;
          uVar4 = uVar47 ^ uVar4;
          uVar5 = uVar44 ^ uVar5;
          uVar49 = uVar3 >> 0x19 | uVar3 << 7;
          uVar6 = uVar48 ^ uVar6;
          uVar51 = uVar4 >> 0x19 | uVar4 << 7;
          uVar52 = uVar5 >> 0x19 | uVar5 << 7;
          uVar50 = uVar6 >> 0x19 | uVar6 << 7;
        } while (iVar29 != 0);
        iVar29 = uVar31 + 0x3320646e;
        iVar108 = uVar43 + 0x6b206574;
        puVar33 = &local_e0;
        iVar1 = uVar49 + 0x4bee3988;
        uStack_d8 = (ushort)(uVar28 + 0x79622d32) ^ 0x50db;
        uStack_d6 = (uint6)(CONCAT17((char)((uint)iVar108 >> 0x18),
                                     CONCAT16((char)((uint)iVar108 >> 0x10),
                                              CONCAT15((char)((uint)iVar108 >> 8),
                                                       CONCAT14((char)iVar108,uVar28 + 0x79622d32)))
                                    ) >> 0x10) ^ 0xf93b809804a3;
        local_c8 = (char)uVar51 + 0xeU ^ 0x50;
        local_d0 = (ushort)(uVar50 + 0xbbe22926) ^ 0xeccb;
        uStack_ce = (uint6)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                     CONCAT16((char)((uint)iVar1 >> 0x10),
                                              CONCAT15((char)((uint)iVar1 >> 8),
                                                       CONCAT14((char)iVar1,uVar50 + 0xbbe22926))))
                           >> 0x10) ^ 0xdc7492d57401;
        local_e0 = CONCAT17((char)((uint)iVar29 >> 0x18),
                            CONCAT16((char)((uint)iVar29 >> 0x10),
                                     CONCAT15((char)((uint)iVar29 >> 8),
                                              CONCAT14((char)iVar29,uVar32 + 0x61707865)))) ^
                   0xea7c098b1782a1e6;
        goto LAB_00249d1c;
      }
      uVar123 = param_3[1];
      uVar45 = *param_3;
                    /* try { // try from 00249dd0 to 00249dd7 has its CatchHandler @ 0024a78c */
      FUN_00248678(param_5);
      auVar58 = _DAT_00149620;
      bVar27 = (*param_4 & 1) == 0;
      uVar30 = (ulong)(*param_4 >> 1);
      if (!bVar27) {
        uVar30 = *(ulong *)(param_4 + 8);
      }
      if (uVar30 != 0) {
        auVar57 = ZEXT816(0xe0a06020e0a0602);
        auVar59 = ZEXT816(0xf0b07030f0b0703);
        auVar60 = ZEXT816(0xe0a06020f0b0703);
        uVar30 = 0;
        do {
          pbVar2 = param_4 + 1;
          if (!bVar27) {
            pbVar2 = *(byte **)(param_4 + 0x10);
          }
          uVar124 = *(undefined8 *)(pbVar2 + uVar30 + 8);
          uVar122 = *(undefined8 *)(pbVar2 + uVar30);
          if ((DAT_008809d0 & 1) == 0) {
            iVar29 = FUN_00840f6c(&DAT_008809d0);
            auVar60._8_8_ = 0;
            auVar59._8_8_ = 0;
            auVar57._8_8_ = 0;
            if (iVar29 != 0) {
              FUN_0024bab0();
              FUN_008410b0(&DAT_008809d0);
              auVar60._8_8_ = 0;
              auVar59._8_8_ = 0;
              auVar57._8_8_ = 0;
            }
          }
          lVar39 = (long)local_1e4 * 0x10;
          auVar62[0] = (byte)uVar122 ^ abStack_1e0[lVar39];
          auVar62[1] = (byte)((ulong)uVar122 >> 8) ^ abStack_1e0[lVar39 + 1];
          auVar62[2] = (byte)((ulong)uVar122 >> 0x10) ^ abStack_1e0[lVar39 + 2];
          auVar62[3] = (byte)((ulong)uVar122 >> 0x18) ^ abStack_1e0[lVar39 + 3];
          auVar62[4] = (byte)((ulong)uVar122 >> 0x20) ^ abStack_1e0[lVar39 + 4];
          auVar62[5] = (byte)((ulong)uVar122 >> 0x28) ^ abStack_1e0[lVar39 + 5];
          auVar62[6] = (byte)((ulong)uVar122 >> 0x30) ^ abStack_1e0[lVar39 + 6];
          auVar62[7] = (byte)((ulong)uVar122 >> 0x38) ^ abStack_1e0[lVar39 + 7];
          auVar62[8] = (byte)uVar124 ^ abStack_1e0[lVar39 + 8];
          auVar62[9] = (byte)((ulong)uVar124 >> 8) ^ abStack_1e0[lVar39 + 9];
          auVar62[10] = (byte)((ulong)uVar124 >> 0x10) ^ abStack_1e0[lVar39 + 10];
          auVar62[0xb] = (byte)((ulong)uVar124 >> 0x18) ^ abStack_1e0[lVar39 + 0xb];
          auVar62[0xc] = (byte)((ulong)uVar124 >> 0x20) ^ abStack_1e0[lVar39 + 0xc];
          auVar62[0xd] = (byte)((ulong)uVar124 >> 0x28) ^ abStack_1e0[lVar39 + 0xd];
          auVar62[0xe] = (byte)((ulong)uVar124 >> 0x30) ^ abStack_1e0[lVar39 + 0xe];
          auVar62[0xf] = (byte)((ulong)uVar124 >> 0x38) ^ abStack_1e0[lVar39 + 0xf];
          if (0 < local_1e4) {
            lVar39 = (long)local_1e4 << 4;
            while( true ) {
              bVar74 = auVar62[0xd];
              bVar73 = auVar62[10];
              bVar70 = auVar62[7];
              bVar67 = auVar62[4];
              bVar64 = auVar62[1];
              bVar75 = auVar62[0xe];
              bVar118 = auVar62[0xb];
              bVar71 = auVar62[8];
              bVar68 = auVar62[5];
              bVar65 = auVar62[2];
              bVar120 = auVar62[0xf];
              bVar119 = auVar62[0xc];
              bVar72 = auVar62[9];
              bVar69 = auVar62[6];
              bVar66 = auVar62[3];
              lVar12 = lVar39 + -8;
              lVar13 = lVar39 + -7;
              lVar14 = lVar39 + -6;
              lVar15 = lVar39 + -5;
              lVar16 = lVar39 + -4;
              lVar17 = lVar39 + -3;
              lVar18 = lVar39 + -2;
              lVar19 = lVar39 + -1;
              pbVar2 = abStack_1e8 + lVar39;
              lVar20 = lVar39 + 1;
              lVar21 = lVar39 + 2;
              lVar22 = lVar39 + 3;
              lVar23 = lVar39 + 4;
              lVar24 = lVar39 + 5;
              lVar25 = lVar39 + -2;
              lVar26 = lVar39 + -1;
              lVar39 = lVar39 + -0x10;
              auVar62[0] = abStack_1e8[lVar12] ^ (&DAT_00880bd8)[auVar62[0]];
              auVar62[1] = abStack_1e8[lVar13] ^ (&DAT_00880bd8)[bVar74];
              auVar62[2] = abStack_1e8[lVar14] ^ (&DAT_00880bd8)[bVar73];
              auVar62[3] = abStack_1e8[lVar15] ^ (&DAT_00880bd8)[bVar70];
              auVar62[4] = abStack_1e8[lVar16] ^ (&DAT_00880bd8)[bVar67];
              auVar62[5] = abStack_1e8[lVar17] ^ (&DAT_00880bd8)[bVar64];
              auVar62[6] = abStack_1e8[lVar18] ^ (&DAT_00880bd8)[bVar75];
              auVar62[7] = abStack_1e8[lVar19] ^ (&DAT_00880bd8)[bVar118];
              auVar62[8] = *pbVar2 ^ (&DAT_00880bd8)[bVar71];
              auVar62[9] = abStack_1e8[lVar20] ^ (&DAT_00880bd8)[bVar68];
              auVar62[10] = abStack_1e8[lVar21] ^ (&DAT_00880bd8)[bVar65];
              auVar62[0xb] = abStack_1e8[lVar22] ^ (&DAT_00880bd8)[bVar120];
              auVar62[0xc] = abStack_1e8[lVar23] ^ (&DAT_00880bd8)[bVar119];
              auVar62[0xd] = abStack_1e8[lVar24] ^ (&DAT_00880bd8)[bVar72];
              auVar62[0xe] = abStack_1e0[lVar25] ^ (&DAT_00880bd8)[bVar69];
              auVar62[0xf] = abStack_1e0[lVar26] ^ (&DAT_00880bd8)[bVar66];
              if (lVar39 == 0) break;
              uVar89 = a64_TBL(ZEXT816(0),auVar62,auVar57._0_8_);
              uVar93 = a64_TBL(ZEXT816(0),auVar62,0xc0804000d090501);
              uVar112 = a64_TBL(ZEXT816(0),auVar62,auVar59._0_8_);
              uVar61 = a64_TBL(ZEXT816(0),auVar62,auVar60._0_8_);
              uVar10 = CONCAT21((ushort)auVar62[5] << 8,auVar62[1]);
              iVar29 = (uint)CONCAT21((ushort)auVar62[4] << 8,auVar62[0]) << 8;
              iVar108 = (uint)CONCAT21((ushort)auVar62[7] << 8,auVar62[3]) << 8;
              uVar11 = CONCAT21((ushort)auVar62[6] << 8,auVar62[2]);
              uVar37 = CONCAT26(-(ushort)((short)((ushort)auVar62[0xd] << 8) < 0),
                                CONCAT24(-(ushort)((int6)((uint6)CONCAT23((ushort)auVar62[9] << 8,
                                                                          uVar10) << 8) < 0),
                                         CONCAT22(-(ushort)((short)((ushort)auVar62[5] << 8) < 0),
                                                  -(ushort)((short)((short)uVar10 << 8) < 0)))) &
                       0x1b001b001b001b;
              uVar94 = CONCAT26(-(ushort)((short)((ushort)auVar62[0xc] << 8) < 0),
                                CONCAT24(-(ushort)((short)((ushort)auVar62[8] << 8) < 0),
                                         CONCAT22(-(ushort)(iVar29 < 0),-(ushort)((short)iVar29 < 0)
                                                 ))) & 0x1b001b001b001b;
              uVar34 = CONCAT26(-(ushort)((short)((ushort)auVar62[0xf] << 8) < 0),
                                CONCAT24(-(ushort)((short)((ushort)auVar62[0xb] << 8) < 0),
                                         CONCAT22(-(ushort)(iVar108 < 0),
                                                  -(ushort)((short)iVar108 < 0)))) &
                       0x1b001b001b001b;
              uVar114 = CONCAT26(-(ushort)((short)((ushort)auVar62[0xe] << 8) < 0),
                                 CONCAT24(-(ushort)((int6)((uint6)CONCAT23((ushort)auVar62[10] << 8,
                                                                           uVar11) << 8) < 0),
                                          CONCAT22(-(ushort)((short)((ushort)auVar62[6] << 8) < 0),
                                                   -(ushort)((short)((short)uVar11 << 8) < 0)))) &
                        0x1b001b001b001b;
              bVar95 = (byte)uVar37 ^ (byte)((ushort)auVar62[1] + (ushort)auVar62[1]);
              bVar97 = (byte)(uVar37 >> 0x10) ^ (byte)((ushort)auVar62[5] + (ushort)auVar62[5]);
              bVar99 = (byte)(uVar37 >> 0x20) ^ (byte)((ushort)auVar62[9] + (ushort)auVar62[9]);
              bVar101 = (byte)(uVar37 >> 0x30) ^ (byte)((ushort)auVar62[0xd] + (ushort)auVar62[0xd])
              ;
              bVar72 = (byte)uVar94 ^ (byte)((ushort)auVar62[0] + (ushort)auVar62[0]);
              bVar74 = (byte)(uVar94 >> 0x10) ^ (byte)((ushort)auVar62[4] + (ushort)auVar62[4]);
              bVar76 = (byte)(uVar94 >> 0x20) ^ (byte)((ushort)auVar62[8] + (ushort)auVar62[8]);
              bVar78 = (byte)(uVar94 >> 0x30) ^ (byte)((ushort)auVar62[0xc] + (ushort)auVar62[0xc]);
              bVar84 = (byte)uVar34 ^ (byte)((ushort)auVar62[3] + (ushort)auVar62[3]);
              bVar85 = (byte)(uVar34 >> 0x10) ^ (byte)((ushort)auVar62[7] + (ushort)auVar62[7]);
              bVar86 = (byte)(uVar34 >> 0x20) ^ (byte)((ushort)auVar62[0xb] + (ushort)auVar62[0xb]);
              bVar87 = (byte)(uVar34 >> 0x30) ^ (byte)((ushort)auVar62[0xf] + (ushort)auVar62[0xf]);
              bVar80 = (byte)uVar114 ^ (byte)((ushort)auVar62[2] + (ushort)auVar62[2]);
              bVar81 = (byte)(uVar114 >> 0x10) ^ (byte)((ushort)auVar62[6] + (ushort)auVar62[6]);
              bVar82 = (byte)(uVar114 >> 0x20) ^ (byte)((ushort)auVar62[10] + (ushort)auVar62[10]);
              bVar83 = (byte)(uVar114 >> 0x30) ^ (byte)((ushort)auVar62[0xe] + (ushort)auVar62[0xe])
              ;
              uVar94 = CONCAT26(-(ushort)((short)(((ushort)auVar62[0xf] + (ushort)auVar62[0xf]) *
                                                 0x100) < 0),
                                CONCAT24(-(ushort)((short)(((ushort)auVar62[0xb] +
                                                           (ushort)auVar62[0xb]) * 0x100) < 0),
                                         CONCAT22(-(ushort)((short)(((ushort)auVar62[7] +
                                                                    (ushort)auVar62[7]) * 0x100) < 0
                                                           ),
                                                  -(ushort)((short)(((ushort)auVar62[3] +
                                                                    (ushort)auVar62[3]) * 0x100) < 0
                                                           )))) & 0x1b001b001b001b;
              uVar37 = CONCAT26(-(ushort)((short)(((ushort)auVar62[0xd] + (ushort)auVar62[0xd]) *
                                                 0x100) < 0),
                                CONCAT24(-(ushort)((short)(((ushort)auVar62[9] + (ushort)auVar62[9])
                                                          * 0x100) < 0),
                                         CONCAT22(-(ushort)((short)(((ushort)auVar62[5] +
                                                                    (ushort)auVar62[5]) * 0x100) < 0
                                                           ),
                                                  -(ushort)((short)(((ushort)auVar62[1] +
                                                                    (ushort)auVar62[1]) * 0x100) < 0
                                                           )))) & 0x1b001b001b001b;
              uVar114 = CONCAT26(-(ushort)((short)(((ushort)auVar62[0xe] + (ushort)auVar62[0xe]) *
                                                  0x100) < 0),
                                 CONCAT24(-(ushort)((short)(((ushort)auVar62[10] +
                                                            (ushort)auVar62[10]) * 0x100) < 0),
                                          CONCAT22(-(ushort)((short)(((ushort)auVar62[6] +
                                                                     (ushort)auVar62[6]) * 0x100) <
                                                            0),
                                                   -(ushort)((short)(((ushort)auVar62[2] +
                                                                     (ushort)auVar62[2]) * 0x100) <
                                                            0)))) & 0x1b001b001b001b;
              uVar34 = CONCAT26(-(ushort)((short)(((ushort)auVar62[0xc] + (ushort)auVar62[0xc]) *
                                                 0x100) < 0),
                                CONCAT24(-(ushort)((short)(((ushort)auVar62[8] + (ushort)auVar62[8])
                                                          * 0x100) < 0),
                                         CONCAT22(-(ushort)((short)(((ushort)auVar62[4] +
                                                                    (ushort)auVar62[4]) * 0x100) < 0
                                                           ),
                                                  -(ushort)((short)(((ushort)auVar62[0] +
                                                                    (ushort)auVar62[0]) * 0x100) < 0
                                                           )))) & 0x1b001b001b001b;
              bVar64 = (byte)((ushort)bVar84 + (ushort)bVar84) ^ (byte)uVar94;
              bVar67 = (byte)((ushort)bVar85 + (ushort)bVar85) ^ (byte)(uVar94 >> 0x10);
              bVar70 = (byte)((ushort)bVar86 + (ushort)bVar86) ^ (byte)(uVar94 >> 0x20);
              bVar71 = (byte)((ushort)bVar87 + (ushort)bVar87) ^ (byte)(uVar94 >> 0x30);
              bVar103 = bVar95 * '\x02' ^ (byte)uVar37;
              bVar104 = bVar97 * '\x02' ^ (byte)(uVar37 >> 0x10);
              bVar105 = bVar99 * '\x02' ^ (byte)(uVar37 >> 0x20);
              bVar106 = bVar101 * '\x02' ^ (byte)(uVar37 >> 0x30);
              bVar107 = (byte)((ushort)bVar72 + (ushort)bVar72) ^ (byte)uVar34;
              bVar109 = (byte)((ushort)bVar74 + (ushort)bVar74) ^ (byte)(uVar34 >> 0x10);
              bVar110 = (byte)((ushort)bVar76 + (ushort)bVar76) ^ (byte)(uVar34 >> 0x20);
              bVar111 = (byte)((ushort)bVar78 + (ushort)bVar78) ^ (byte)(uVar34 >> 0x30);
              bVar113 = (byte)((ushort)bVar80 + (ushort)bVar80) ^ (byte)uVar114;
              bVar115 = (byte)((ushort)bVar81 + (ushort)bVar81) ^ (byte)(uVar114 >> 0x10);
              bVar116 = (byte)((ushort)bVar82 + (ushort)bVar82) ^ (byte)(uVar114 >> 0x20);
              bVar117 = (byte)((ushort)bVar83 + (ushort)bVar83) ^ (byte)(uVar114 >> 0x30);
              uVar114 = CONCAT26(-(ushort)((short)((ushort)bVar101 << 9) < 0),
                                 CONCAT24(-(ushort)((short)((ushort)bVar99 << 9) < 0),
                                          CONCAT22(-(ushort)((short)((ushort)bVar97 << 9) < 0),
                                                   -(ushort)((short)((ushort)bVar95 << 9) < 0)))) &
                        0x1b001b001b001b;
              uVar34 = CONCAT26(-(ushort)((short)(((ushort)bVar78 + (ushort)bVar78) * 0x100) < 0),
                                CONCAT24(-(ushort)((short)(((ushort)bVar76 + (ushort)bVar76) * 0x100
                                                          ) < 0),
                                         CONCAT22(-(ushort)((short)(((ushort)bVar74 + (ushort)bVar74
                                                                    ) * 0x100) < 0),
                                                  -(ushort)((short)(((ushort)bVar72 + (ushort)bVar72
                                                                    ) * 0x100) < 0)))) &
                       0x1b001b001b001b;
              uVar94 = CONCAT26(-(ushort)((short)(((ushort)bVar87 + (ushort)bVar87) * 0x100) < 0),
                                CONCAT24(-(ushort)((short)(((ushort)bVar86 + (ushort)bVar86) * 0x100
                                                          ) < 0),
                                         CONCAT22(-(ushort)((short)(((ushort)bVar85 + (ushort)bVar85
                                                                    ) * 0x100) < 0),
                                                  -(ushort)((short)(((ushort)bVar84 + (ushort)bVar84
                                                                    ) * 0x100) < 0)))) &
                       0x1b001b001b001b;
              uVar37 = CONCAT26(-(ushort)((short)(((ushort)bVar83 + (ushort)bVar83) * 0x100) < 0),
                                CONCAT24(-(ushort)((short)(((ushort)bVar82 + (ushort)bVar82) * 0x100
                                                          ) < 0),
                                         CONCAT22(-(ushort)((short)(((ushort)bVar81 + (ushort)bVar81
                                                                    ) * 0x100) < 0),
                                                  -(ushort)((short)(((ushort)bVar80 + (ushort)bVar80
                                                                    ) * 0x100) < 0)))) &
                       0x1b001b001b001b;
              bVar118 = (byte)uVar114 ^ bVar103 * '\x02';
              bVar119 = (byte)(uVar114 >> 0x10) ^ bVar104 * '\x02';
              bVar120 = (byte)(uVar114 >> 0x20) ^ bVar105 * '\x02';
              bVar121 = (byte)(uVar114 >> 0x30) ^ bVar106 * '\x02';
              bVar96 = (byte)uVar34 ^ bVar107 * '\x02';
              bVar98 = (byte)(uVar34 >> 0x10) ^ bVar109 * '\x02';
              bVar100 = (byte)(uVar34 >> 0x20) ^ bVar110 * '\x02';
              bVar102 = (byte)(uVar34 >> 0x30) ^ bVar111 * '\x02';
              bVar88 = (byte)uVar94 ^ bVar64 * '\x02';
              bVar90 = (byte)(uVar94 >> 0x10) ^ bVar67 * '\x02';
              bVar91 = (byte)(uVar94 >> 0x20) ^ bVar70 * '\x02';
              bVar92 = (byte)(uVar94 >> 0x30) ^ bVar71 * '\x02';
              bVar73 = (byte)uVar37 ^ bVar113 * '\x02';
              bVar75 = (byte)(uVar37 >> 0x10) ^ bVar115 * '\x02';
              bVar77 = (byte)(uVar37 >> 0x20) ^ bVar116 * '\x02';
              bVar79 = (byte)(uVar37 >> 0x30) ^ bVar117 * '\x02';
              bVar65 = bVar96 ^ bVar118;
              bVar66 = bVar98 ^ bVar119;
              bVar68 = bVar100 ^ bVar120;
              bVar69 = bVar102 ^ bVar121;
              bVar64 = bVar64 ^ bVar118;
              bVar67 = bVar67 ^ bVar119;
              bVar70 = bVar70 ^ bVar120;
              bVar71 = bVar71 ^ bVar121;
              bVar118 = bVar73 ^ bVar88;
              bVar119 = bVar75 ^ bVar90;
              bVar120 = bVar77 ^ bVar91;
              bVar121 = bVar79 ^ bVar92;
              bVar73 = bVar73 ^ bVar88;
              bVar75 = bVar75 ^ bVar90;
              bVar77 = bVar77 ^ bVar91;
              bVar79 = bVar79 ^ bVar92;
              auVar8[1] = (byte)((ulong)uVar89 >> 8) ^ (byte)((ulong)uVar93 >> 8) ^
                          (byte)((ulong)uVar112 >> 8) ^ bVar74 ^ bVar97 ^ bVar109 ^ bVar115 ^ bVar66
                          ^ bVar119;
              auVar8[0] = (byte)uVar89 ^ (byte)uVar93 ^ (byte)uVar112 ^ bVar72 ^ bVar95 ^ bVar107 ^
                          bVar113 ^ bVar65 ^ bVar118;
              auVar8[2] = (byte)((ulong)uVar89 >> 0x10) ^ (byte)((ulong)uVar93 >> 0x10) ^
                          (byte)((ulong)uVar112 >> 0x10) ^ bVar76 ^ bVar99 ^ bVar110 ^ bVar116 ^
                          bVar68 ^ bVar120;
              auVar8[3] = (byte)((ulong)uVar89 >> 0x18) ^ (byte)((ulong)uVar93 >> 0x18) ^
                          (byte)((ulong)uVar112 >> 0x18) ^ bVar78 ^ bVar101 ^ bVar111 ^ bVar117 ^
                          bVar69 ^ bVar121;
              auVar8[4] = (byte)((ulong)uVar89 >> 0x20) ^ (byte)((ulong)uVar93 >> 0x20) ^
                          (byte)((ulong)uVar112 >> 0x20) ^ bVar95 ^ bVar80 ^ bVar103 ^ bVar96 ^
                          bVar64 ^ bVar73;
              auVar8[5] = (byte)((ulong)uVar89 >> 0x28) ^ (byte)((ulong)uVar93 >> 0x28) ^
                          (byte)((ulong)uVar112 >> 0x28) ^ bVar97 ^ bVar81 ^ bVar104 ^ bVar98 ^
                          bVar67 ^ bVar75;
              auVar8[6] = (byte)((ulong)uVar89 >> 0x30) ^ (byte)((ulong)uVar93 >> 0x30) ^
                          (byte)((ulong)uVar112 >> 0x30) ^ bVar99 ^ bVar82 ^ bVar105 ^ bVar100 ^
                          bVar70 ^ bVar77;
              auVar8[7] = (byte)((ulong)uVar89 >> 0x38) ^ (byte)((ulong)uVar93 >> 0x38) ^
                          (byte)((ulong)uVar112 >> 0x38) ^ bVar101 ^ bVar83 ^ bVar106 ^ bVar102 ^
                          bVar71 ^ bVar79;
              auVar8._8_8_ = 0;
              auVar9[1] = auVar62[5] ^ auVar62[4] ^ (byte)((ulong)uVar61 >> 8) ^ bVar81 ^ bVar109 ^
                          bVar85 ^ bVar115 ^ bVar66 ^ bVar119;
              auVar9[0] = auVar62[1] ^ auVar62[0] ^ (byte)uVar61 ^ bVar80 ^ bVar107 ^ bVar84 ^
                          bVar113 ^ bVar65 ^ bVar118;
              auVar9[2] = auVar62[9] ^ auVar62[8] ^ (byte)((ulong)uVar61 >> 0x10) ^ bVar82 ^ bVar110
                          ^ bVar86 ^ bVar116 ^ bVar68 ^ bVar120;
              auVar9[3] = auVar62[0xd] ^ auVar62[0xc] ^ (byte)((ulong)uVar61 >> 0x18) ^ bVar83 ^
                          bVar111 ^ bVar87 ^ bVar117 ^ bVar69 ^ bVar121;
              auVar9[4] = auVar62[1] ^ auVar62[0] ^ (byte)((ulong)uVar61 >> 0x20) ^ bVar72 ^ bVar84
                          ^ bVar103 ^ bVar96 ^ bVar64 ^ bVar73;
              auVar9[5] = auVar62[5] ^ auVar62[4] ^ (byte)((ulong)uVar61 >> 0x28) ^ bVar74 ^ bVar85
                          ^ bVar104 ^ bVar98 ^ bVar67 ^ bVar75;
              auVar9[6] = auVar62[9] ^ auVar62[8] ^ (byte)((ulong)uVar61 >> 0x30) ^ bVar76 ^ bVar86
                          ^ bVar105 ^ bVar100 ^ bVar70 ^ bVar77;
              auVar9[7] = auVar62[0xd] ^ auVar62[0xc] ^ (byte)((ulong)uVar61 >> 0x38) ^ bVar78 ^
                          bVar87 ^ bVar106 ^ bVar102 ^ bVar71 ^ bVar79;
              auVar9._8_8_ = 0;
              auVar62 = a64_TBL(ZEXT816(0),auVar8,auVar9,auVar58);
            }
          }
          uVar94 = local_200 >> 1 & 0x7f;
          if ((local_200 & 1) != 0) {
            uVar94 = uStack_1f8;
          }
          auVar63 = auVar62;
          if (uVar94 == 3) {
            pbVar2 = (byte *)((ulong)&local_200 | 1);
            if ((local_200 & 1) != 0) {
              pbVar2 = local_1f0;
            }
            if (*(short *)pbVar2 == 0x4243 && pbVar2[2] == 0x43) {
              auVar63[0] = auVar62[0] ^ (byte)uVar45;
              auVar63[1] = auVar62[1] ^ (byte)((ulong)uVar45 >> 8);
              auVar63[2] = auVar62[2] ^ (byte)((ulong)uVar45 >> 0x10);
              auVar63[3] = auVar62[3] ^ (byte)((ulong)uVar45 >> 0x18);
              auVar63[4] = auVar62[4] ^ (byte)((ulong)uVar45 >> 0x20);
              auVar63[5] = auVar62[5] ^ (byte)((ulong)uVar45 >> 0x28);
              auVar63[6] = auVar62[6] ^ (byte)((ulong)uVar45 >> 0x30);
              auVar63[7] = auVar62[7] ^ (byte)((ulong)uVar45 >> 0x38);
              auVar63[8] = auVar62[8] ^ (byte)uVar123;
              auVar63[9] = auVar62[9] ^ (byte)((ulong)uVar123 >> 8);
              auVar63[10] = auVar62[10] ^ (byte)((ulong)uVar123 >> 0x10);
              auVar63[0xb] = auVar62[0xb] ^ (byte)((ulong)uVar123 >> 0x18);
              auVar63[0xc] = auVar62[0xc] ^ (byte)((ulong)uVar123 >> 0x20);
              auVar63[0xd] = auVar62[0xd] ^ (byte)((ulong)uVar123 >> 0x28);
              auVar63[0xe] = auVar62[0xe] ^ (byte)((ulong)uVar123 >> 0x30);
              auVar63[0xf] = auVar62[0xf] ^ (byte)((ulong)uVar123 >> 0x38);
            }
          }
          pbVar2 = param_5 + 1;
          if ((*param_5 & 1) != 0) {
            pbVar2 = *(byte **)(param_5 + 0x10);
          }
          *(long *)(pbVar2 + uVar30 + 8) = auVar63._8_8_;
          *(long *)(pbVar2 + uVar30) = auVar63._0_8_;
          uVar30 = uVar30 + 0x10;
          bVar27 = (*param_4 & 1) == 0;
          uVar94 = (ulong)(*param_4 >> 1);
          if (!bVar27) {
            uVar94 = *(ulong *)(param_4 + 8);
          }
          uVar45 = uVar122;
          uVar123 = uVar124;
        } while (uVar30 < uVar94);
      }
      uVar30 = *(ulong *)(param_5 + 8);
      pbVar2 = *(byte **)(param_5 + 0x10);
      if ((*param_5 & 1) == 0) {
        pbVar2 = param_5 + 1;
        uVar30 = (ulong)(*param_5 >> 1);
      }
      bVar64 = pbVar2[uVar30 - 1];
      if ((0xffffffef < bVar64 - 0x11) && (bVar64 <= uVar30)) {
        FUN_00248678(param_5,uVar30 - bVar64);
        uVar45 = 1;
        goto joined_r0x0024a780;
      }
      uVar38 = 0;
      uVar40 = 0xc;
      uVar41 = 0x669c2bcf;
      uVar42 = 0x47160561;
      iVar29 = 10;
      uVar32 = 0x61707865;
      uVar31 = 0x3320646e;
      uVar28 = 0x79622d32;
      uVar43 = 0x6b206574;
      do {
        uVar38 = uVar38 ^ uVar32 + uVar50;
        uVar42 = uVar42 ^ uVar31 + uVar49;
        uVar41 = uVar41 ^ uVar28 + uVar51;
        uVar3 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar40 = uVar40 ^ uVar43 + uVar52;
        uVar4 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar5 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar44 = uVar3 + uVar44;
        iVar29 = iVar29 + -1;
        uVar48 = uVar4 + uVar48;
        uVar46 = uVar5 + uVar46;
        uVar38 = uVar44 ^ uVar50;
        uVar42 = uVar48 ^ uVar49;
        uVar47 = uVar40 + uVar47;
        uVar41 = uVar46 ^ uVar51;
        uVar6 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar38 = uVar47 ^ uVar52;
        uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
        uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar32 = uVar6 + uVar32 + uVar50;
        uVar31 = uVar42 + uVar31 + uVar49;
        uVar28 = uVar41 + uVar28 + uVar51;
        uVar43 = uVar38 + uVar43 + uVar52;
        uVar3 = uVar32 ^ uVar3;
        uVar4 = uVar31 ^ uVar4;
        uVar5 = uVar28 ^ uVar5;
        uVar51 = uVar3 >> 0x18 | uVar3 << 8;
        uVar40 = uVar43 ^ uVar40;
        uVar52 = uVar4 >> 0x18 | uVar4 << 8;
        uVar50 = uVar5 >> 0x18 | uVar5 << 8;
        uVar49 = uVar40 >> 0x18 | uVar40 << 8;
        uVar44 = uVar51 + uVar44;
        uVar48 = uVar52 + uVar48;
        uVar46 = uVar50 + uVar46;
        uVar6 = uVar44 ^ uVar6;
        uVar42 = uVar48 ^ uVar42;
        uVar47 = uVar49 + uVar47;
        uVar41 = uVar46 ^ uVar41;
        uVar42 = uVar42 >> 0x19 | uVar42 << 7;
        uVar38 = uVar47 ^ uVar38;
        uVar41 = uVar41 >> 0x19 | uVar41 << 7;
        uVar40 = uVar6 >> 0x19 | uVar6 << 7;
        uVar38 = uVar38 >> 0x19 | uVar38 << 7;
        uVar32 = uVar42 + uVar32;
        uVar31 = uVar41 + uVar31;
        uVar28 = uVar38 + uVar28;
        uVar43 = uVar43 + uVar40;
        uVar49 = uVar49 ^ uVar32;
        uVar51 = uVar31 ^ uVar51;
        uVar52 = uVar28 ^ uVar52;
        uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar50 = uVar43 ^ uVar50;
        uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
        uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
        uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
        uVar46 = uVar49 + uVar46;
        uVar47 = uVar51 + uVar47;
        uVar44 = uVar52 + uVar44;
        uVar42 = uVar46 ^ uVar42;
        uVar48 = uVar50 + uVar48;
        uVar41 = uVar47 ^ uVar41;
        uVar38 = uVar44 ^ uVar38;
        uVar3 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar40 = uVar48 ^ uVar40;
        uVar4 = uVar41 >> 0x14 | uVar41 << 0xc;
        uVar5 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar6 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar32 = uVar3 + uVar32;
        uVar31 = uVar4 + uVar31;
        uVar28 = uVar5 + uVar28;
        uVar43 = uVar6 + uVar43;
        uVar49 = uVar32 ^ uVar49;
        uVar51 = uVar31 ^ uVar51;
        uVar52 = uVar28 ^ uVar52;
        uVar40 = uVar49 >> 0x18 | uVar49 << 8;
        uVar50 = uVar43 ^ uVar50;
        uVar38 = uVar51 >> 0x18 | uVar51 << 8;
        uVar42 = uVar52 >> 0x18 | uVar52 << 8;
        uVar41 = uVar50 >> 0x18 | uVar50 << 8;
        uVar46 = uVar40 + uVar46;
        uVar47 = uVar38 + uVar47;
        uVar44 = uVar42 + uVar44;
        uVar3 = uVar46 ^ uVar3;
        uVar48 = uVar41 + uVar48;
        uVar4 = uVar47 ^ uVar4;
        uVar5 = uVar44 ^ uVar5;
        uVar49 = uVar3 >> 0x19 | uVar3 << 7;
        uVar6 = uVar48 ^ uVar6;
        uVar51 = uVar4 >> 0x19 | uVar4 << 7;
        uVar52 = uVar5 >> 0x19 | uVar5 << 7;
        uVar50 = uVar6 >> 0x19 | uVar6 << 7;
      } while (iVar29 != 0);
      iVar29 = uVar28 + 0x79622d32;
      uVar53 = (undefined1)iVar29;
      uVar54 = (undefined1)((uint)iVar29 >> 8);
      uVar55 = (undefined1)((uint)iVar29 >> 0x10);
      uVar56 = (undefined1)((uint)iVar29 >> 0x18);
      iVar108 = uVar31 + 0x3320646e;
      iVar1 = uVar43 + 0x6b206574;
      auVar58[4] = uVar53;
      auVar58._0_4_ = iVar29;
      auVar58[5] = uVar54;
      auVar58[6] = uVar55;
      auVar58[7] = uVar56;
      auVar58[8] = uVar53;
      auVar58[9] = uVar54;
      auVar58[10] = uVar55;
      auVar58[0xb] = uVar56;
      auVar58[0xc] = uVar53;
      auVar58[0xd] = uVar54;
      auVar58[0xe] = uVar55;
      auVar58[0xf] = uVar56;
      auVar58 = NEON_ushl(auVar58,ZEXT816(0xffffffe8fffffff0),4);
      uStack_e8._0_6_ = (uint6)(byte)((byte)((uint)iVar1 >> 8) ^ 0xb5) << 0x28;
      uStack_e8 = CONCAT26(0x10,(int6)uStack_e8);
      uStack_e8._0_6_ = (uint6)(CONCAT31(uStack_e8._5_3_,(char)iVar1) ^ 0x17) << 0x20;
      local_f0 = CONCAT17((char)((uint)iVar108 >> 0x18),
                          CONCAT16((char)((uint)iVar108 >> 0x10),
                                   CONCAT15((char)((uint)iVar108 >> 8),
                                            CONCAT14((char)iVar108,uVar32 + 0x61707865)))) ^
                 0x616445d996d442e4;
      uStack_e8 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar1 >> 0x10),(int6)uStack_e8) >>
                                        0x20),
                                  CONCAT13(auVar58[4],CONCAT12(auVar58[0],(short)iVar29))) ^
                  0x10000065076a25;
                    /* try { // try from 0024a758 to 0024a777 has its CatchHandler @ 0024a788 */
      FUN_0024480c(param_6,&local_f0);
      goto LAB_00249d24;
    }
    uVar45 = 1;
    FUN_002483d0(&local_200,&local_1e4,param_3,param_4,param_5,1);
  }
  else {
LAB_00249aec:
    uVar38 = 0;
    uVar41 = 0xc37bd66f;
    uVar42 = 0x98b53999;
    iVar29 = 10;
    uVar32 = 0x61707865;
    uVar31 = 0x3320646e;
    uVar28 = 0x79622d32;
    uVar43 = 0x6b206574;
    uVar40 = 10;
    local_b0 = 0;
    do {
      uVar38 = uVar38 ^ uVar32 + uVar50;
      uVar42 = uVar42 ^ uVar31 + uVar49;
      uVar41 = uVar41 ^ uVar28 + uVar51;
      uVar3 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar40 = uVar40 ^ uVar43 + uVar52;
      uVar4 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar5 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
      uVar44 = uVar3 + uVar44;
      iVar29 = iVar29 + -1;
      uVar48 = uVar4 + uVar48;
      uVar46 = uVar5 + uVar46;
      uVar38 = uVar44 ^ uVar50;
      uVar42 = uVar48 ^ uVar49;
      uVar47 = uVar40 + uVar47;
      uVar41 = uVar46 ^ uVar51;
      uVar6 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar38 = uVar47 ^ uVar52;
      uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar32 = uVar6 + uVar32 + uVar50;
      uVar31 = uVar42 + uVar31 + uVar49;
      uVar28 = uVar41 + uVar28 + uVar51;
      uVar43 = uVar38 + uVar43 + uVar52;
      uVar3 = uVar32 ^ uVar3;
      uVar4 = uVar31 ^ uVar4;
      uVar5 = uVar28 ^ uVar5;
      uVar51 = uVar3 >> 0x18 | uVar3 << 8;
      uVar40 = uVar43 ^ uVar40;
      uVar52 = uVar4 >> 0x18 | uVar4 << 8;
      uVar50 = uVar5 >> 0x18 | uVar5 << 8;
      uVar49 = uVar40 >> 0x18 | uVar40 << 8;
      uVar44 = uVar51 + uVar44;
      uVar48 = uVar52 + uVar48;
      uVar46 = uVar50 + uVar46;
      uVar6 = uVar44 ^ uVar6;
      uVar42 = uVar48 ^ uVar42;
      uVar47 = uVar49 + uVar47;
      uVar41 = uVar46 ^ uVar41;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      uVar38 = uVar47 ^ uVar38;
      uVar41 = uVar41 >> 0x19 | uVar41 << 7;
      uVar40 = uVar6 >> 0x19 | uVar6 << 7;
      uVar38 = uVar38 >> 0x19 | uVar38 << 7;
      uVar32 = uVar42 + uVar32;
      uVar31 = uVar41 + uVar31;
      uVar28 = uVar38 + uVar28;
      uVar43 = uVar43 + uVar40;
      uVar49 = uVar49 ^ uVar32;
      uVar51 = uVar31 ^ uVar51;
      uVar52 = uVar28 ^ uVar52;
      uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
      uVar50 = uVar43 ^ uVar50;
      uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar46 = uVar49 + uVar46;
      uVar47 = uVar51 + uVar47;
      uVar44 = uVar52 + uVar44;
      uVar42 = uVar46 ^ uVar42;
      uVar48 = uVar50 + uVar48;
      uVar41 = uVar47 ^ uVar41;
      uVar38 = uVar44 ^ uVar38;
      uVar3 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar40 = uVar48 ^ uVar40;
      uVar4 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar5 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar6 = uVar40 >> 0x14 | uVar40 << 0xc;
      uVar32 = uVar3 + uVar32;
      uVar31 = uVar4 + uVar31;
      uVar28 = uVar5 + uVar28;
      uVar43 = uVar6 + uVar43;
      uVar49 = uVar32 ^ uVar49;
      uVar51 = uVar31 ^ uVar51;
      uVar52 = uVar28 ^ uVar52;
      uVar40 = uVar49 >> 0x18 | uVar49 << 8;
      uVar50 = uVar43 ^ uVar50;
      uVar38 = uVar51 >> 0x18 | uVar51 << 8;
      uVar42 = uVar52 >> 0x18 | uVar52 << 8;
      uVar41 = uVar50 >> 0x18 | uVar50 << 8;
      uVar46 = uVar40 + uVar46;
      uVar47 = uVar38 + uVar47;
      uVar44 = uVar42 + uVar44;
      uVar3 = uVar46 ^ uVar3;
      uVar48 = uVar41 + uVar48;
      uVar4 = uVar47 ^ uVar4;
      uVar5 = uVar44 ^ uVar5;
      uVar49 = uVar3 >> 0x19 | uVar3 << 7;
      uVar6 = uVar48 ^ uVar6;
      uVar51 = uVar4 >> 0x19 | uVar4 << 7;
      uVar52 = uVar5 >> 0x19 | uVar5 << 7;
      uVar50 = uVar6 >> 0x19 | uVar6 << 7;
    } while (iVar29 != 0);
    iVar29 = uVar31 + 0x3320646e;
    iVar108 = uVar43 + 0x6b206574;
    puVar33 = &local_c0;
    uStack_b8 = CONCAT17((char)((uint)iVar108 >> 0x18),
                         CONCAT16((char)((uint)iVar108 >> 0x10),
                                  CONCAT15((char)((uint)iVar108 >> 8),
                                           CONCAT14((char)iVar108,uVar28 + 0x79622d32)))) ^
                0x89d8c6d6bd308c3b;
    local_c0 = CONCAT17((char)((uint)iVar29 >> 0x18),
                        CONCAT16((char)((uint)iVar29 >> 0x10),
                                 CONCAT15((char)((uint)iVar29 >> 8),
                                          CONCAT14((char)iVar29,uVar32 + 0x61707865)))) ^
               0x362512bda259ab44;
LAB_00249d1c:
                    /* try { // try from 00249d1c to 00249d4f has its CatchHandler @ 0024a790 */
    FUN_0024480c(param_6,puVar33);
LAB_00249d24:
    uVar45 = 0;
  }
joined_r0x0024a780:
  if ((local_200 & 1) != 0) {
    free(local_1f0);
  }
LAB_00249d68:
  if (*(long *)(lVar7 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar45;
}


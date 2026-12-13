// function: FUN_00246df4
// address: 0x246df4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00246df4(ulong *param_1,undefined8 param_2,undefined8 *param_3,ulong *param_4,byte *param_5
                 ,undefined8 param_6)

{
  int iVar1;
  void *pvVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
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
  byte bVar40;
  byte bVar41;
  ulong uVar42;
  bool bVar43;
  uint uVar44;
  ulong uVar45;
  undefined8 uVar46;
  uint uVar47;
  uint uVar48;
  byte *pbVar49;
  ulong uVar50;
  ulong *puVar51;
  byte *pbVar52;
  int iVar53;
  ulong uVar54;
  uint uVar55;
  long lVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  uint uVar68;
  undefined8 local_240;
  undefined8 uStack_238;
  ulong local_220;
  ulong uStack_218;
  void *local_210;
  undefined8 local_200;
  ulong uStack_1f8;
  byte *local_1f0;
  undefined8 local_1e0;
  ulong uStack_1d8;
  byte *local_1d0;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined4 local_1a4 [61];
  ulong local_b0;
  ulong uStack_a8;
  undefined1 local_a0;
  ulong local_90;
  ulong uStack_88;
  undefined1 local_80;
  long local_78;
  
  lVar10 = tpidr_el0;
  local_78 = *(long *)(lVar10 + 0x28);
  uVar66 = 0xbbe22926;
  uVar65 = 0x4bee3988;
  uVar68 = 0x1238e50e;
  uVar67 = 0x93ad20e9;
  uVar61 = 0x7b03ee4a;
  uVar62 = 0xc25665ba;
  uVar64 = 0x754a8186;
  uVar63 = 0xf4dac623;
  local_1a4[0] = 0;
  uVar45 = FUN_002481ec(param_2,local_1a4);
  if ((uVar45 & 1) == 0) {
    uVar55 = 0;
    uVar57 = 9;
    uVar58 = 0x545a57d5;
    uVar59 = 0x52f19a25;
    iVar53 = 10;
    uVar48 = 0x61707865;
    uVar47 = 0x3320646e;
    uVar44 = 0x79622d32;
    uVar60 = 0x6b206574;
    local_80 = 0;
    do {
      uVar55 = uVar55 ^ uVar48 + uVar66;
      uVar59 = uVar59 ^ uVar47 + uVar65;
      uVar58 = uVar58 ^ uVar44 + uVar68;
      uVar6 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar57 = uVar57 ^ uVar60 + uVar67;
      uVar7 = uVar59 >> 0x10 | uVar59 << 0x10;
      uVar8 = uVar58 >> 0x10 | uVar58 << 0x10;
      uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
      uVar62 = uVar6 + uVar62;
      iVar53 = iVar53 + -1;
      uVar61 = uVar7 + uVar61;
      uVar64 = uVar8 + uVar64;
      uVar55 = uVar62 ^ uVar66;
      uVar59 = uVar61 ^ uVar65;
      uVar63 = uVar57 + uVar63;
      uVar58 = uVar64 ^ uVar68;
      uVar9 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar59 = uVar59 >> 0x14 | uVar59 << 0xc;
      uVar55 = uVar63 ^ uVar67;
      uVar58 = uVar58 >> 0x14 | uVar58 << 0xc;
      uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar48 = uVar9 + uVar48 + uVar66;
      uVar47 = uVar59 + uVar47 + uVar65;
      uVar44 = uVar58 + uVar44 + uVar68;
      uVar60 = uVar55 + uVar60 + uVar67;
      uVar6 = uVar48 ^ uVar6;
      uVar7 = uVar47 ^ uVar7;
      uVar8 = uVar44 ^ uVar8;
      uVar67 = uVar6 >> 0x18 | uVar6 << 8;
      uVar57 = uVar60 ^ uVar57;
      uVar68 = uVar7 >> 0x18 | uVar7 << 8;
      uVar66 = uVar8 >> 0x18 | uVar8 << 8;
      uVar65 = uVar57 >> 0x18 | uVar57 << 8;
      uVar62 = uVar67 + uVar62;
      uVar61 = uVar68 + uVar61;
      uVar64 = uVar66 + uVar64;
      uVar9 = uVar62 ^ uVar9;
      uVar59 = uVar61 ^ uVar59;
      uVar63 = uVar65 + uVar63;
      uVar58 = uVar64 ^ uVar58;
      uVar59 = uVar59 >> 0x19 | uVar59 << 7;
      uVar55 = uVar63 ^ uVar55;
      uVar58 = uVar58 >> 0x19 | uVar58 << 7;
      uVar57 = uVar9 >> 0x19 | uVar9 << 7;
      uVar55 = uVar55 >> 0x19 | uVar55 << 7;
      uVar48 = uVar59 + uVar48;
      uVar47 = uVar58 + uVar47;
      uVar44 = uVar55 + uVar44;
      uVar60 = uVar60 + uVar57;
      uVar65 = uVar65 ^ uVar48;
      uVar67 = uVar47 ^ uVar67;
      uVar68 = uVar44 ^ uVar68;
      uVar65 = uVar65 >> 0x10 | uVar65 << 0x10;
      uVar66 = uVar60 ^ uVar66;
      uVar67 = uVar67 >> 0x10 | uVar67 << 0x10;
      uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar66 = uVar66 >> 0x10 | uVar66 << 0x10;
      uVar64 = uVar65 + uVar64;
      uVar63 = uVar67 + uVar63;
      uVar62 = uVar68 + uVar62;
      uVar59 = uVar64 ^ uVar59;
      uVar61 = uVar66 + uVar61;
      uVar58 = uVar63 ^ uVar58;
      uVar55 = uVar62 ^ uVar55;
      uVar6 = uVar59 >> 0x14 | uVar59 << 0xc;
      uVar57 = uVar61 ^ uVar57;
      uVar7 = uVar58 >> 0x14 | uVar58 << 0xc;
      uVar8 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar9 = uVar57 >> 0x14 | uVar57 << 0xc;
      uVar48 = uVar6 + uVar48;
      uVar47 = uVar7 + uVar47;
      uVar44 = uVar8 + uVar44;
      uVar60 = uVar9 + uVar60;
      uVar65 = uVar48 ^ uVar65;
      uVar67 = uVar47 ^ uVar67;
      uVar68 = uVar44 ^ uVar68;
      uVar57 = uVar65 >> 0x18 | uVar65 << 8;
      uVar66 = uVar60 ^ uVar66;
      uVar55 = uVar67 >> 0x18 | uVar67 << 8;
      uVar59 = uVar68 >> 0x18 | uVar68 << 8;
      uVar58 = uVar66 >> 0x18 | uVar66 << 8;
      uVar64 = uVar57 + uVar64;
      uVar63 = uVar55 + uVar63;
      uVar62 = uVar59 + uVar62;
      uVar6 = uVar64 ^ uVar6;
      uVar61 = uVar58 + uVar61;
      uVar7 = uVar63 ^ uVar7;
      uVar8 = uVar62 ^ uVar8;
      uVar65 = uVar6 >> 0x19 | uVar6 << 7;
      uVar9 = uVar61 ^ uVar9;
      uVar68 = uVar7 >> 0x19 | uVar7 << 7;
      uVar67 = uVar8 >> 0x19 | uVar8 << 7;
      uVar66 = uVar9 >> 0x19 | uVar9 << 7;
    } while (iVar53 != 0);
    iVar53 = uVar47 + 0x3320646e;
    iVar1 = uVar60 + 0x6b206574;
    local_90 = CONCAT17((char)((uint)iVar53 >> 0x18),
                        CONCAT16((char)((uint)iVar53 >> 0x10),
                                 CONCAT15((char)((uint)iVar53 >> 8),
                                          CONCAT14((char)iVar53,uVar48 + 0x61707865)))) ^
               0x6400b4447c880af9;
    uStack_88 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar44 + 0x79622d32)))) ^
                0xf8130112147cc08f;
    FUN_0024480c(param_6,&local_90);
    uVar46 = 0;
    goto LAB_00247f5c;
  }
  if ((*param_1 & 1) == 0) {
    local_200 = *param_1;
    uStack_1f8 = param_1[1];
    local_1f0 = (byte *)param_1[2];
  }
  else {
    FUN_0024a7cc(&local_200,param_1[2],param_1[1]);
  }
  uVar42 = local_200;
  bVar5 = (byte)local_200;
  uVar45 = (ulong)((byte)local_200 >> 1);
  if ((local_200 & 1) == 0) {
    pbVar3 = (byte *)((long)&local_200 + 1);
  }
  else {
    pbVar3 = local_1f0;
    uVar45 = uStack_1f8;
  }
  if (uVar45 != 0) {
    pbVar49 = pbVar3;
    if (7 < uVar45) {
      if (uVar45 < 0x20) {
        uVar50 = 0;
      }
      else {
        uVar50 = uVar45 & 0xffffffffffffffe0;
        pbVar49 = pbVar3 + 0x10;
        uVar54 = uVar45 & 0xffffffffffffffe0;
        do {
          bVar4 = pbVar49[-0x10];
          bVar11 = pbVar49[-0xf];
          bVar12 = pbVar49[-0xe];
          bVar13 = pbVar49[-0xd];
          bVar14 = pbVar49[-0xc];
          bVar15 = pbVar49[-0xb];
          bVar16 = pbVar49[-10];
          bVar17 = pbVar49[-9];
          bVar18 = pbVar49[-8];
          bVar19 = pbVar49[-7];
          bVar20 = pbVar49[-6];
          bVar21 = pbVar49[-5];
          bVar22 = pbVar49[-4];
          bVar23 = pbVar49[-3];
          bVar24 = pbVar49[-2];
          bVar25 = pbVar49[-1];
          bVar26 = *pbVar49;
          bVar27 = pbVar49[1];
          bVar28 = pbVar49[2];
          bVar29 = pbVar49[3];
          bVar30 = pbVar49[4];
          bVar31 = pbVar49[5];
          bVar32 = pbVar49[6];
          bVar33 = pbVar49[7];
          bVar34 = pbVar49[8];
          bVar35 = pbVar49[9];
          bVar36 = pbVar49[10];
          bVar37 = pbVar49[0xb];
          bVar38 = pbVar49[0xc];
          bVar39 = pbVar49[0xd];
          bVar40 = pbVar49[0xe];
          bVar41 = pbVar49[0xf];
          uVar54 = uVar54 - 0x20;
          pbVar49[-8] = bVar18 ^ (bVar18 ^ bVar18 ^ 0x20) & ~-((byte)(bVar18 + 0x85) < 0xe6);
          pbVar49[-7] = bVar19 ^ (bVar19 ^ bVar19 ^ 0x20) & ~-((byte)(bVar19 + 0x85) < 0xe6);
          pbVar49[-6] = bVar20 ^ (bVar20 ^ bVar20 ^ 0x20) & ~-((byte)(bVar20 + 0x85) < 0xe6);
          pbVar49[-5] = bVar21 ^ (bVar21 ^ bVar21 ^ 0x20) & ~-((byte)(bVar21 + 0x85) < 0xe6);
          pbVar49[-4] = bVar22 ^ (bVar22 ^ bVar22 ^ 0x20) & ~-((byte)(bVar22 + 0x85) < 0xe6);
          pbVar49[-3] = bVar23 ^ (bVar23 ^ bVar23 ^ 0x20) & ~-((byte)(bVar23 + 0x85) < 0xe6);
          pbVar49[-2] = bVar24 ^ (bVar24 ^ bVar24 ^ 0x20) & ~-((byte)(bVar24 + 0x85) < 0xe6);
          pbVar49[-1] = bVar25 ^ (bVar25 ^ bVar25 ^ 0x20) & ~-((byte)(bVar25 + 0x85) < 0xe6);
          pbVar49[-0x10] = bVar4 ^ (bVar4 ^ bVar4 ^ 0x20) & ~-((byte)(bVar4 + 0x85) < 0xe6);
          pbVar49[-0xf] = bVar11 ^ (bVar11 ^ bVar11 ^ 0x20) & ~-((byte)(bVar11 + 0x85) < 0xe6);
          pbVar49[-0xe] = bVar12 ^ (bVar12 ^ bVar12 ^ 0x20) & ~-((byte)(bVar12 + 0x85) < 0xe6);
          pbVar49[-0xd] = bVar13 ^ (bVar13 ^ bVar13 ^ 0x20) & ~-((byte)(bVar13 + 0x85) < 0xe6);
          pbVar49[-0xc] = bVar14 ^ (bVar14 ^ bVar14 ^ 0x20) & ~-((byte)(bVar14 + 0x85) < 0xe6);
          pbVar49[-0xb] = bVar15 ^ (bVar15 ^ bVar15 ^ 0x20) & ~-((byte)(bVar15 + 0x85) < 0xe6);
          pbVar49[-10] = bVar16 ^ (bVar16 ^ bVar16 ^ 0x20) & ~-((byte)(bVar16 + 0x85) < 0xe6);
          pbVar49[-9] = bVar17 ^ (bVar17 ^ bVar17 ^ 0x20) & ~-((byte)(bVar17 + 0x85) < 0xe6);
          pbVar49[8] = bVar34 ^ (bVar34 ^ bVar34 ^ 0x20) & ~-((byte)(bVar34 + 0x85) < 0xe6);
          pbVar49[9] = bVar35 ^ (bVar35 ^ bVar35 ^ 0x20) & ~-((byte)(bVar35 + 0x85) < 0xe6);
          pbVar49[10] = bVar36 ^ (bVar36 ^ bVar36 ^ 0x20) & ~-((byte)(bVar36 + 0x85) < 0xe6);
          pbVar49[0xb] = bVar37 ^ (bVar37 ^ bVar37 ^ 0x20) & ~-((byte)(bVar37 + 0x85) < 0xe6);
          pbVar49[0xc] = bVar38 ^ (bVar38 ^ bVar38 ^ 0x20) & ~-((byte)(bVar38 + 0x85) < 0xe6);
          pbVar49[0xd] = bVar39 ^ (bVar39 ^ bVar39 ^ 0x20) & ~-((byte)(bVar39 + 0x85) < 0xe6);
          pbVar49[0xe] = bVar40 ^ (bVar40 ^ bVar40 ^ 0x20) & ~-((byte)(bVar40 + 0x85) < 0xe6);
          pbVar49[0xf] = bVar41 ^ (bVar41 ^ bVar41 ^ 0x20) & ~-((byte)(bVar41 + 0x85) < 0xe6);
          *pbVar49 = bVar26 ^ (bVar26 ^ bVar26 ^ 0x20) & ~-((byte)(bVar26 + 0x85) < 0xe6);
          pbVar49[1] = bVar27 ^ (bVar27 ^ bVar27 ^ 0x20) & ~-((byte)(bVar27 + 0x85) < 0xe6);
          pbVar49[2] = bVar28 ^ (bVar28 ^ bVar28 ^ 0x20) & ~-((byte)(bVar28 + 0x85) < 0xe6);
          pbVar49[3] = bVar29 ^ (bVar29 ^ bVar29 ^ 0x20) & ~-((byte)(bVar29 + 0x85) < 0xe6);
          pbVar49[4] = bVar30 ^ (bVar30 ^ bVar30 ^ 0x20) & ~-((byte)(bVar30 + 0x85) < 0xe6);
          pbVar49[5] = bVar31 ^ (bVar31 ^ bVar31 ^ 0x20) & ~-((byte)(bVar31 + 0x85) < 0xe6);
          pbVar49[6] = bVar32 ^ (bVar32 ^ bVar32 ^ 0x20) & ~-((byte)(bVar32 + 0x85) < 0xe6);
          pbVar49[7] = bVar33 ^ (bVar33 ^ bVar33 ^ 0x20) & ~-((byte)(bVar33 + 0x85) < 0xe6);
          pbVar49 = pbVar49 + 0x20;
        } while (uVar54 != 0);
        if (uVar45 == uVar50) goto LAB_00247c24;
        if ((uVar45 & 0x18) == 0) {
          pbVar49 = pbVar3 + uVar50;
          goto LAB_00247c00;
        }
      }
      uVar54 = uVar45 & 0xfffffffffffffff8;
      pbVar49 = pbVar3 + uVar54;
      lVar56 = uVar50 - uVar54;
      puVar51 = (ulong *)(pbVar3 + uVar50);
      do {
        uVar50 = *puVar51;
        lVar56 = lVar56 + 8;
        *puVar51 = uVar50 ^ (uVar50 ^ uVar50 ^ 0x2020202020202020) &
                            ~CONCAT17(-((byte)((char)(uVar50 >> 0x38) + 0x85U) < 0xe6),
                                      CONCAT16(-((byte)((char)(uVar50 >> 0x30) + 0x85U) < 0xe6),
                                               CONCAT15(-((byte)((char)(uVar50 >> 0x28) + 0x85U) <
                                                         0xe6),CONCAT14(-((byte)((char)(uVar50 >>
                                                                                       0x20) + 0x85U
                                                                                ) < 0xe6),
                                                                        CONCAT13(-((byte)((char)(
                                                  uVar50 >> 0x18) + 0x85U) < 0xe6),
                                                  CONCAT12(-((byte)((char)(uVar50 >> 0x10) + 0x85U)
                                                            < 0xe6),CONCAT11(-((byte)((char)(uVar50 
                                                  >> 8) + 0x85U) < 0xe6),
                                                  -((byte)((char)uVar50 + 0x85U) < 0xe6))))))));
        puVar51 = puVar51 + 1;
      } while (lVar56 != 0);
      if (uVar45 == uVar54) goto LAB_00247c24;
    }
LAB_00247c00:
    do {
      bVar4 = *pbVar49;
      if (0xffffffe5 < bVar4 - 0x7b) {
        bVar4 = bVar4 ^ 0x20;
      }
      pbVar52 = pbVar49 + 1;
      *pbVar49 = bVar4;
      pbVar49 = pbVar52;
    } while (pbVar52 != pbVar3 + uVar45);
  }
LAB_00247c24:
  pbVar3 = local_1f0;
  uStack_1d8 = uStack_1f8;
  uStack_1f8 = 0;
  local_1f0 = (byte *)0x0;
  local_1e0 = local_200;
  local_1d0 = pbVar3;
  local_200 = 0;
  uVar45 = (ulong)(bVar5 >> 1);
  if ((uVar42 & 1) != 0) {
    uVar45 = uStack_1d8;
  }
  if (uVar45 == 3) {
    if ((uVar42 & 1) == 0) {
      pbVar3 = (byte *)((long)&local_1e0 + 1);
    }
    if (((*(short *)pbVar3 == 0x5443 && pbVar3[2] == 0x52) ||
        (*(short *)pbVar3 == 17999 && pbVar3[2] == 0x42)) ||
       (*(short *)pbVar3 == 0x4643 && pbVar3[2] == 0x42)) {
      FUN_002483d0(&local_1e0,local_1a4,param_3,param_4,param_5,0);
    }
    else {
      if ((*(short *)pbVar3 != 0x4243 || pbVar3[2] != 0x43) &&
         (*(short *)pbVar3 != 0x4345 || pbVar3[2] != 0x42)) goto LAB_00247d00;
      if ((*param_4 & 1) == 0) {
        uStack_218 = param_4[1];
        local_220 = *param_4;
        local_210 = (void *)param_4[2];
      }
      else {
                    /* try { // try from 00247fe0 to 00247fe7 has its CatchHandler @ 00248168 */
        FUN_0024a7cc(&local_220,param_4[2],param_4[1]);
      }
      uVar45 = local_220 >> 1 & 0x7f;
      if ((local_220 & 1) != 0) {
        uVar45 = uStack_218;
      }
      uVar45 = 0x10 - (uVar45 & 0xf);
                    /* try { // try from 0024800c to 00248017 has its CatchHandler @ 0024816c */
      FUN_0081c478(&local_220,uVar45,uVar45 & 0xffffffff);
      bVar5 = *param_5;
      uStack_238 = param_3[1];
      local_240 = *param_3;
      uVar45 = local_220 >> 1 & 0x7f;
      if ((local_220 & 1) != 0) {
        uVar45 = uStack_218;
      }
      uVar54 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        uVar54 = *(ulong *)(param_5 + 8);
      }
      if (uVar45 < uVar54 || uVar45 - uVar54 == 0) {
        if ((bVar5 & 1) == 0) {
          pbVar49 = param_5 + 1;
          *param_5 = (byte)((int)uVar45 << 1);
        }
        else {
          pbVar49 = *(byte **)(param_5 + 0x10);
          *(ulong *)(param_5 + 8) = uVar45;
        }
        pbVar49[uVar45] = 0;
      }
      else {
                    /* try { // try from 00248050 to 0024805b has its CatchHandler @ 00248164 */
        FUN_0081c478(param_5,uVar45 - uVar54,0);
      }
      bVar43 = (local_220 & 1) == 0;
      uVar45 = local_220 >> 1 & 0x7f;
      if (!bVar43) {
        uVar45 = uStack_218;
      }
      if (uVar45 != 0) {
        uVar45 = 0;
        do {
          pvVar2 = (void *)((ulong)&local_220 | 1);
          if (!bVar43) {
            pvVar2 = local_210;
          }
          uStack_1b8 = ((undefined8 *)((long)pvVar2 + uVar45))[1];
          local_1c0 = *(undefined8 *)((long)pvVar2 + uVar45);
          if (*(short *)pbVar3 == 0x4243 && pbVar3[2] == 0x43) {
            local_1c0 = CONCAT17((byte)((ulong)local_1c0 >> 0x38) ^ (byte)((ulong)local_240 >> 0x38)
                                 ,CONCAT16((byte)((ulong)local_1c0 >> 0x30) ^
                                           (byte)((ulong)local_240 >> 0x30),
                                           CONCAT15((byte)((ulong)local_1c0 >> 0x28) ^
                                                    (byte)((ulong)local_240 >> 0x28),
                                                    CONCAT14((byte)((ulong)local_1c0 >> 0x20) ^
                                                             (byte)((ulong)local_240 >> 0x20),
                                                             CONCAT13((byte)((ulong)local_1c0 >>
                                                                            0x18) ^
                                                                      (byte)((ulong)local_240 >>
                                                                            0x18),
                                                                      CONCAT12((byte)((ulong)
                                                  local_1c0 >> 0x10) ^
                                                  (byte)((ulong)local_240 >> 0x10),
                                                  CONCAT11((byte)((ulong)local_1c0 >> 8) ^
                                                           (byte)((ulong)local_240 >> 8),
                                                           (byte)local_1c0 ^ (byte)local_240)))))));
            uStack_1b8 = CONCAT17((byte)((ulong)uStack_1b8 >> 0x38) ^
                                  (byte)((ulong)uStack_238 >> 0x38),
                                  CONCAT16((byte)((ulong)uStack_1b8 >> 0x30) ^
                                           (byte)((ulong)uStack_238 >> 0x30),
                                           CONCAT15((byte)((ulong)uStack_1b8 >> 0x28) ^
                                                    (byte)((ulong)uStack_238 >> 0x28),
                                                    CONCAT14((byte)((ulong)uStack_1b8 >> 0x20) ^
                                                             (byte)((ulong)uStack_238 >> 0x20),
                                                             CONCAT13((byte)((ulong)uStack_1b8 >>
                                                                            0x18) ^
                                                                      (byte)((ulong)uStack_238 >>
                                                                            0x18),
                                                                      CONCAT12((byte)((ulong)
                                                  uStack_1b8 >> 0x10) ^
                                                  (byte)((ulong)uStack_238 >> 0x10),
                                                  CONCAT11((byte)((ulong)uStack_1b8 >> 8) ^
                                                           (byte)((ulong)uStack_238 >> 8),
                                                           (byte)uStack_1b8 ^ (byte)uStack_238))))))
                                 );
          }
          FUN_002486c4(local_1a4,&local_1c0);
          pbVar49 = param_5 + 1;
          if ((*param_5 & 1) != 0) {
            pbVar49 = *(byte **)(param_5 + 0x10);
          }
          uStack_238 = uStack_1b8;
          local_240 = local_1c0;
          *(undefined8 *)(pbVar49 + uVar45 + 8) = uStack_1b8;
          *(undefined8 *)(pbVar49 + uVar45) = local_1c0;
          uVar45 = uVar45 + 0x10;
          bVar43 = (local_220 & 1) == 0;
          uVar54 = local_220 >> 1 & 0x7f;
          if (!bVar43) {
            uVar54 = uStack_218;
          }
        } while (uVar45 < uVar54);
      }
      if (!bVar43) {
        free(local_210);
      }
    }
    uVar46 = 1;
  }
  else {
LAB_00247d00:
    uVar55 = 0;
    uVar58 = 0xc37bd66f;
    uVar59 = 0x98b53999;
    iVar53 = 10;
    uVar48 = 0x61707865;
    uVar47 = 0x3320646e;
    uVar44 = 0x79622d32;
    uVar60 = 0x6b206574;
    uVar57 = 10;
    local_a0 = 0;
    do {
      uVar55 = uVar55 ^ uVar48 + uVar66;
      uVar59 = uVar59 ^ uVar47 + uVar65;
      uVar58 = uVar58 ^ uVar44 + uVar68;
      uVar6 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar57 = uVar57 ^ uVar60 + uVar67;
      uVar7 = uVar59 >> 0x10 | uVar59 << 0x10;
      uVar8 = uVar58 >> 0x10 | uVar58 << 0x10;
      uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
      uVar62 = uVar6 + uVar62;
      iVar53 = iVar53 + -1;
      uVar61 = uVar7 + uVar61;
      uVar64 = uVar8 + uVar64;
      uVar55 = uVar62 ^ uVar66;
      uVar59 = uVar61 ^ uVar65;
      uVar63 = uVar57 + uVar63;
      uVar58 = uVar64 ^ uVar68;
      uVar9 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar59 = uVar59 >> 0x14 | uVar59 << 0xc;
      uVar55 = uVar63 ^ uVar67;
      uVar58 = uVar58 >> 0x14 | uVar58 << 0xc;
      uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar48 = uVar9 + uVar48 + uVar66;
      uVar47 = uVar59 + uVar47 + uVar65;
      uVar44 = uVar58 + uVar44 + uVar68;
      uVar60 = uVar55 + uVar60 + uVar67;
      uVar6 = uVar48 ^ uVar6;
      uVar7 = uVar47 ^ uVar7;
      uVar8 = uVar44 ^ uVar8;
      uVar67 = uVar6 >> 0x18 | uVar6 << 8;
      uVar57 = uVar60 ^ uVar57;
      uVar68 = uVar7 >> 0x18 | uVar7 << 8;
      uVar66 = uVar8 >> 0x18 | uVar8 << 8;
      uVar65 = uVar57 >> 0x18 | uVar57 << 8;
      uVar62 = uVar67 + uVar62;
      uVar61 = uVar68 + uVar61;
      uVar64 = uVar66 + uVar64;
      uVar9 = uVar62 ^ uVar9;
      uVar59 = uVar61 ^ uVar59;
      uVar63 = uVar65 + uVar63;
      uVar58 = uVar64 ^ uVar58;
      uVar59 = uVar59 >> 0x19 | uVar59 << 7;
      uVar55 = uVar63 ^ uVar55;
      uVar58 = uVar58 >> 0x19 | uVar58 << 7;
      uVar57 = uVar9 >> 0x19 | uVar9 << 7;
      uVar55 = uVar55 >> 0x19 | uVar55 << 7;
      uVar48 = uVar59 + uVar48;
      uVar47 = uVar58 + uVar47;
      uVar44 = uVar55 + uVar44;
      uVar60 = uVar60 + uVar57;
      uVar65 = uVar65 ^ uVar48;
      uVar67 = uVar47 ^ uVar67;
      uVar68 = uVar44 ^ uVar68;
      uVar65 = uVar65 >> 0x10 | uVar65 << 0x10;
      uVar66 = uVar60 ^ uVar66;
      uVar67 = uVar67 >> 0x10 | uVar67 << 0x10;
      uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar66 = uVar66 >> 0x10 | uVar66 << 0x10;
      uVar64 = uVar65 + uVar64;
      uVar63 = uVar67 + uVar63;
      uVar62 = uVar68 + uVar62;
      uVar59 = uVar64 ^ uVar59;
      uVar61 = uVar66 + uVar61;
      uVar58 = uVar63 ^ uVar58;
      uVar55 = uVar62 ^ uVar55;
      uVar6 = uVar59 >> 0x14 | uVar59 << 0xc;
      uVar57 = uVar61 ^ uVar57;
      uVar7 = uVar58 >> 0x14 | uVar58 << 0xc;
      uVar8 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar9 = uVar57 >> 0x14 | uVar57 << 0xc;
      uVar48 = uVar6 + uVar48;
      uVar47 = uVar7 + uVar47;
      uVar44 = uVar8 + uVar44;
      uVar60 = uVar9 + uVar60;
      uVar65 = uVar48 ^ uVar65;
      uVar67 = uVar47 ^ uVar67;
      uVar68 = uVar44 ^ uVar68;
      uVar57 = uVar65 >> 0x18 | uVar65 << 8;
      uVar66 = uVar60 ^ uVar66;
      uVar55 = uVar67 >> 0x18 | uVar67 << 8;
      uVar59 = uVar68 >> 0x18 | uVar68 << 8;
      uVar58 = uVar66 >> 0x18 | uVar66 << 8;
      uVar64 = uVar57 + uVar64;
      uVar63 = uVar55 + uVar63;
      uVar62 = uVar59 + uVar62;
      uVar6 = uVar64 ^ uVar6;
      uVar61 = uVar58 + uVar61;
      uVar7 = uVar63 ^ uVar7;
      uVar8 = uVar62 ^ uVar8;
      uVar65 = uVar6 >> 0x19 | uVar6 << 7;
      uVar9 = uVar61 ^ uVar9;
      uVar68 = uVar7 >> 0x19 | uVar7 << 7;
      uVar67 = uVar8 >> 0x19 | uVar8 << 7;
      uVar66 = uVar9 >> 0x19 | uVar9 << 7;
    } while (iVar53 != 0);
    iVar53 = uVar47 + 0x3320646e;
    iVar1 = uVar60 + 0x6b206574;
    local_b0 = CONCAT17((char)((uint)iVar53 >> 0x18),
                        CONCAT16((char)((uint)iVar53 >> 0x10),
                                 CONCAT15((char)((uint)iVar53 >> 8),
                                          CONCAT14((char)iVar53,uVar48 + 0x61707865)))) ^
               0x362512bda259ab44;
    uStack_a8 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar44 + 0x79622d32)))) ^
                0x89d8c6d6bd308c3b;
                    /* try { // try from 00247f28 to 00247fa7 has its CatchHandler @ 002481b8 */
    FUN_0024480c(param_6,&local_b0);
    uVar46 = 0;
  }
  if ((uVar42 & 1) != 0) {
    free(local_1d0);
  }
LAB_00247f5c:
  if (*(long *)(lVar10 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar46);
  }
  return;
}


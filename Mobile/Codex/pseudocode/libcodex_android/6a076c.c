// function: FUN_006a076c
// address: 0x6a076c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_006a076c(undefined8 *param_1,uint *param_2,uint param_3,long param_4,long param_5,
                 undefined8 param_6)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  ulong uVar13;
  undefined8 uVar14;
  ulong *puVar15;
  size_t sVar16;
  void *pvVar17;
  ulong uVar18;
  long *plVar19;
  undefined8 uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  long lVar30;
  long lVar31;
  int iVar32;
  uint *puVar33;
  uint *puVar34;
  uint uVar35;
  uint uVar36;
  bool bVar37;
  uint uVar38;
  uint *__dest;
  byte *pbVar40;
  byte *pbVar39;
  void *pvVar41;
  uint uVar42;
  uint uVar43;
  void *pvVar44;
  uint uVar45;
  uint *puVar46;
  uint uVar47;
  uint uVar48;
  undefined4 *puVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  undefined4 *puVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  undefined1 auVar57 [16];
  undefined1 auStack_7e0 [232];
  byte local_6f8 [16];
  void *local_6e8;
  ulong local_6e0;
  ulong uStack_6d8;
  void *local_6d0;
  ulong local_6c0;
  ulong uStack_6b8;
  void *local_6b0;
  byte *local_6a8;
  byte *local_6a0;
  undefined8 local_698;
  undefined8 local_690;
  byte local_688;
  undefined8 local_680;
  long *plStack_678;
  long *local_670;
  byte local_668 [4];
  char local_664 [4];
  long local_660;
  long *local_658;
  uint *local_650;
  uint *local_648;
  uint *local_640;
  uint local_634;
  uint local_630 [2];
  undefined1 auStack_628 [360];
  undefined1 auStack_4c0 [360];
  uint *local_358;
  uint *local_350;
  uint **local_348;
  byte *local_340;
  byte **local_338;
  uint **local_330;
  uint local_1f0 [58];
  uint local_108;
  uint local_104;
  void *local_100;
  void *pvStack_f8;
  long local_f0;
  long local_e8;
  void *local_e0;
  void *local_d8;
  char local_c8;
  uint local_c0;
  ushort local_bc;
  ulong local_b0;
  byte bStack_a8;
  uint7 uStack_a7;
  byte local_a0;
  uint7 uStack_9f;
  undefined1 uStack_98;
  long local_88;
  
  lVar7 = tpidr_el0;
  local_88 = *(long *)(lVar7 + 0x28);
  local_630[0] = param_3;
  if ((((ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2) <= (ulong)*param_2) ||
      (uVar9 = *(uint *)(param_1[0x15] + (ulong)*param_2 * 4), uVar9 == 0xffffffff)) ||
     (param_1[0x12] == 0)) {
    uVar14 = 0;
    goto LAB_006a19d8;
  }
  puVar49 = (undefined4 *)(param_1[0x12] + (ulong)uVar9 * 0x18);
  uVar13 = FUN_007e21dc(puVar49[2]);
  if (((uVar13 & 1) == 0) ||
     (uVar9 = FUN_005780d4(puVar49[3],*puVar49), (int)uVar9 <= (int)puVar49[1])) {
LAB_006a1a0c:
    uVar14 = 0;
    goto LAB_006a19d8;
  }
  uVar36 = 0;
  uVar56 = 0x79622d32;
  uVar29 = 0xbbe22926;
  uVar27 = 0x4bee3988;
  uVar50 = 0x1238e50e;
  uVar52 = 0x93ad20e9;
  uVar21 = 0xc25665ba;
  uVar24 = 0x7b03ee4a;
  uVar38 = 0x25c22943;
  uVar23 = 0x754a8186;
  uVar28 = 0xa6ba7f2f;
  uVar26 = 0x3320646e;
  uVar54 = 0x6b206574;
  uVar22 = 0xf4dac623;
  uVar25 = 1;
  iVar10 = 10;
  uVar35 = 0x61707865;
  uVar55 = uVar52;
  uVar42 = uVar27;
  uVar47 = uVar29;
  uVar51 = uVar50;
  uVar45 = uVar21;
  uVar11 = uVar23;
  uVar43 = uVar24;
  uVar48 = uVar22;
  do {
    uVar36 = uVar36 ^ uVar35 + uVar47;
    uVar38 = uVar38 ^ uVar26 + uVar42;
    uVar28 = uVar28 ^ uVar56 + uVar51;
    uVar3 = uVar36 >> 0x10 | uVar36 << 0x10;
    uVar25 = uVar25 ^ uVar54 + uVar55;
    uVar4 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar5 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar45 = uVar3 + uVar45;
    iVar10 = iVar10 + -1;
    uVar43 = uVar4 + uVar43;
    uVar11 = uVar5 + uVar11;
    uVar36 = uVar45 ^ uVar47;
    uVar38 = uVar43 ^ uVar42;
    uVar48 = uVar25 + uVar48;
    uVar28 = uVar11 ^ uVar51;
    uVar6 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
    uVar36 = uVar48 ^ uVar55;
    uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar35 = uVar6 + uVar35 + uVar47;
    uVar26 = uVar38 + uVar26 + uVar42;
    uVar56 = uVar28 + uVar56 + uVar51;
    uVar54 = uVar36 + uVar54 + uVar55;
    uVar3 = uVar35 ^ uVar3;
    uVar4 = uVar26 ^ uVar4;
    uVar5 = uVar56 ^ uVar5;
    uVar42 = uVar3 >> 0x18 | uVar3 << 8;
    uVar25 = uVar54 ^ uVar25;
    uVar51 = uVar4 >> 0x18 | uVar4 << 8;
    uVar55 = uVar5 >> 0x18 | uVar5 << 8;
    uVar25 = uVar25 >> 0x18 | uVar25 << 8;
    uVar45 = uVar42 + uVar45;
    uVar43 = uVar51 + uVar43;
    uVar11 = uVar55 + uVar11;
    uVar6 = uVar45 ^ uVar6;
    uVar38 = uVar43 ^ uVar38;
    uVar48 = uVar25 + uVar48;
    uVar28 = uVar11 ^ uVar28;
    uVar38 = uVar38 >> 0x19 | uVar38 << 7;
    uVar36 = uVar48 ^ uVar36;
    uVar28 = uVar28 >> 0x19 | uVar28 << 7;
    uVar47 = uVar6 >> 0x19 | uVar6 << 7;
    uVar36 = uVar36 >> 0x19 | uVar36 << 7;
    uVar35 = uVar38 + uVar35;
    uVar26 = uVar28 + uVar26;
    uVar56 = uVar36 + uVar56;
    uVar54 = uVar54 + uVar47;
    uVar25 = uVar25 ^ uVar35;
    uVar42 = uVar26 ^ uVar42;
    uVar51 = uVar56 ^ uVar51;
    uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar55 = uVar54 ^ uVar55;
    uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
    uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
    uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar11 = uVar25 + uVar11;
    uVar48 = uVar42 + uVar48;
    uVar45 = uVar51 + uVar45;
    uVar38 = uVar11 ^ uVar38;
    uVar43 = uVar55 + uVar43;
    uVar28 = uVar48 ^ uVar28;
    uVar36 = uVar45 ^ uVar36;
    uVar3 = uVar38 >> 0x14 | uVar38 << 0xc;
    uVar47 = uVar43 ^ uVar47;
    uVar4 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar5 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
    uVar35 = uVar3 + uVar35;
    uVar26 = uVar4 + uVar26;
    uVar56 = uVar5 + uVar56;
    uVar54 = uVar47 + uVar54;
    uVar25 = uVar35 ^ uVar25;
    uVar42 = uVar26 ^ uVar42;
    uVar51 = uVar56 ^ uVar51;
    uVar25 = uVar25 >> 0x18 | uVar25 << 8;
    uVar55 = uVar54 ^ uVar55;
    uVar36 = uVar42 >> 0x18 | uVar42 << 8;
    uVar38 = uVar51 >> 0x18 | uVar51 << 8;
    uVar28 = uVar55 >> 0x18 | uVar55 << 8;
    uVar11 = uVar25 + uVar11;
    uVar48 = uVar36 + uVar48;
    uVar45 = uVar38 + uVar45;
    uVar3 = uVar11 ^ uVar3;
    uVar43 = uVar28 + uVar43;
    uVar4 = uVar48 ^ uVar4;
    uVar5 = uVar45 ^ uVar5;
    uVar42 = uVar3 >> 0x19 | uVar3 << 7;
    uVar47 = uVar43 ^ uVar47;
    uVar51 = uVar4 >> 0x19 | uVar4 << 7;
    uVar55 = uVar5 >> 0x19 | uVar5 << 7;
    uVar47 = uVar47 >> 0x19 | uVar47 << 7;
  } while (iVar10 != 0);
  iVar10 = uVar35 + 0x61707865;
  auVar57[4] = (char)iVar10;
  auVar57._0_4_ = iVar10;
  auVar57[5] = (char)((uint)iVar10 >> 8);
  auVar57[6] = (char)((uint)iVar10 >> 0x10);
  auVar57[7] = (char)((uint)iVar10 >> 0x18);
  auVar57._8_4_ = iVar10;
  auVar57._12_4_ = iVar10;
  auVar57 = NEON_ushl(auVar57,ZEXT816(0xffffffe8fffffff0),4);
  uVar36 = 2;
  uVar54 = 0xfdf8f8b4;
  uVar56 = 0x9ca4c8d0;
  uVar48 = 0x3320646e;
  uVar45 = 0x79622d32;
  uVar43 = 0x6b206574;
  iVar32 = 10;
  local_bc = (ushort)(byte)((char)uVar26 + 0x6eU ^ 0x56);
  uVar11 = 0x61707865;
  uStack_98 = 0;
  local_c0 = CONCAT13(auVar57[4],CONCAT12(auVar57[0],(short)iVar10)) ^ 0x59975221;
  uVar35 = 0;
  do {
    uVar35 = uVar35 ^ uVar11 + uVar29;
    uVar56 = uVar56 ^ uVar48 + uVar27;
    uVar54 = uVar54 ^ uVar45 + uVar50;
    uVar38 = uVar35 >> 0x10 | uVar35 << 0x10;
    uVar36 = uVar36 ^ uVar43 + uVar52;
    uVar28 = uVar56 >> 0x10 | uVar56 << 0x10;
    uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
    uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
    uVar21 = uVar38 + uVar21;
    iVar32 = iVar32 + -1;
    uVar24 = uVar28 + uVar24;
    uVar23 = uVar54 + uVar23;
    uVar35 = uVar21 ^ uVar29;
    uVar26 = uVar24 ^ uVar27;
    uVar22 = uVar36 + uVar22;
    uVar56 = uVar23 ^ uVar50;
    uVar25 = uVar35 >> 0x14 | uVar35 << 0xc;
    uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar35 = uVar22 ^ uVar52;
    uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
    uVar11 = uVar25 + uVar11 + uVar29;
    uVar48 = uVar26 + uVar48 + uVar27;
    uVar45 = uVar56 + uVar45 + uVar50;
    uVar43 = uVar35 + uVar43 + uVar52;
    uVar38 = uVar11 ^ uVar38;
    uVar28 = uVar48 ^ uVar28;
    uVar54 = uVar45 ^ uVar54;
    uVar38 = uVar38 >> 0x18 | uVar38 << 8;
    uVar36 = uVar43 ^ uVar36;
    uVar28 = uVar28 >> 0x18 | uVar28 << 8;
    uVar42 = uVar54 >> 0x18 | uVar54 << 8;
    uVar54 = uVar36 >> 0x18 | uVar36 << 8;
    uVar21 = uVar38 + uVar21;
    uVar24 = uVar28 + uVar24;
    uVar23 = uVar42 + uVar23;
    uVar25 = uVar21 ^ uVar25;
    uVar26 = uVar24 ^ uVar26;
    uVar22 = uVar54 + uVar22;
    uVar56 = uVar23 ^ uVar56;
    uVar26 = uVar26 >> 0x19 | uVar26 << 7;
    uVar35 = uVar22 ^ uVar35;
    uVar56 = uVar56 >> 0x19 | uVar56 << 7;
    uVar36 = uVar25 >> 0x19 | uVar25 << 7;
    uVar35 = uVar35 >> 0x19 | uVar35 << 7;
    uVar11 = uVar26 + uVar11;
    uVar48 = uVar56 + uVar48;
    uVar45 = uVar35 + uVar45;
    uVar43 = uVar43 + uVar36;
    uVar54 = uVar54 ^ uVar11;
    uVar38 = uVar48 ^ uVar38;
    uVar28 = uVar45 ^ uVar28;
    uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
    uVar42 = uVar43 ^ uVar42;
    uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar25 = uVar42 >> 0x10 | uVar42 << 0x10;
    uVar23 = uVar54 + uVar23;
    uVar22 = uVar38 + uVar22;
    uVar21 = uVar28 + uVar21;
    uVar26 = uVar23 ^ uVar26;
    uVar24 = uVar25 + uVar24;
    uVar56 = uVar22 ^ uVar56;
    uVar35 = uVar21 ^ uVar35;
    uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar36 = uVar24 ^ uVar36;
    uVar42 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar51 = uVar35 >> 0x14 | uVar35 << 0xc;
    uVar55 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar11 = uVar26 + uVar11;
    uVar48 = uVar42 + uVar48;
    uVar45 = uVar51 + uVar45;
    uVar43 = uVar55 + uVar43;
    uVar54 = uVar11 ^ uVar54;
    uVar38 = uVar48 ^ uVar38;
    uVar28 = uVar45 ^ uVar28;
    uVar36 = uVar54 >> 0x18 | uVar54 << 8;
    uVar25 = uVar43 ^ uVar25;
    uVar35 = uVar38 >> 0x18 | uVar38 << 8;
    uVar56 = uVar28 >> 0x18 | uVar28 << 8;
    uVar54 = uVar25 >> 0x18 | uVar25 << 8;
    uVar23 = uVar36 + uVar23;
    uVar22 = uVar35 + uVar22;
    uVar21 = uVar56 + uVar21;
    uVar26 = uVar23 ^ uVar26;
    uVar24 = uVar54 + uVar24;
    uVar42 = uVar22 ^ uVar42;
    uVar51 = uVar21 ^ uVar51;
    uVar27 = uVar26 >> 0x19 | uVar26 << 7;
    uVar55 = uVar24 ^ uVar55;
    uVar50 = uVar42 >> 0x19 | uVar42 << 7;
    uVar52 = uVar51 >> 0x19 | uVar51 << 7;
    uVar29 = uVar55 >> 0x19 | uVar55 << 7;
  } while (iVar32 != 0);
  iVar10 = uVar48 + 0x3320646e;
  iVar32 = uVar27 + 0x4bee3988;
  iVar1 = uVar43 + 0x6b206574;
  bStack_a8 = (byte)(uVar45 + 0x79622d32) ^ 0x70;
  uStack_a7 = (uint7)(CONCAT17((char)((uint)iVar1 >> 0x18),
                               CONCAT16((char)((uint)iVar1 >> 0x10),
                                        CONCAT15((char)((uint)iVar1 >> 8),
                                                 CONCAT14((char)iVar1,uVar45 + 0x79622d32)))) >> 8)
              ^ 0xa52e94d1210e1e;
  local_b0 = CONCAT17((char)((uint)iVar10 >> 0x18),
                      CONCAT16((char)((uint)iVar10 >> 0x10),
                               CONCAT15((char)((uint)iVar10 >> 8),
                                        CONCAT14((char)iVar10,uVar11 + 0x61707865)))) ^
             0x7f52279485c3f9c9;
  local_a0 = (byte)(uVar29 + 0xbbe22926) ^ 0x36;
  uStack_9f = (uint7)(CONCAT17((char)((uint)iVar32 >> 0x18),
                               CONCAT16((char)((uint)iVar32 >> 0x10),
                                        CONCAT15((char)((uint)iVar32 >> 8),
                                                 CONCAT14((char)iVar32,uVar29 + 0xbbe22926)))) >> 8)
              ^ 0x87ebd9c04501be;
  local_634 = uVar9;
  if (local_630[0] < uVar9) {
    FUN_006b18b8(local_1f0,param_1,*param_2,uVar9,param_4);
    if (local_c8 != '\x01') goto LAB_006a1a0c;
    if (local_104 == local_634) {
      uVar14 = 0;
      if ((*param_2 < local_108) && (local_108 < local_630[0])) {
        local_358 = (uint *)CONCAT44(local_358._4_4_,local_108);
                    /* try { // try from 006a1950 to 006a195f has its CatchHandler @ 006a2658 */
        FUN_0064debc(&local_650,&local_358,1);
                    /* try { // try from 006a1960 to 006a196b has its CatchHandler @ 006a2650 */
        FUN_005e3020(&local_660,param_1);
        local_664[0] = '\0';
        if (((ulong)local_630[0] < (ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2)) &&
           ((uVar9 = *(uint *)(param_1[0x15] + (ulong)local_630[0] * 4), uVar9 != 0xffffffff &&
            (param_1[0x12] != 0)))) {
          puVar49 = (undefined4 *)(param_1[0x12] + (ulong)uVar9 * 0x18);
          iVar10 = puVar49[2];
          if ((iVar10 == 0x43) || (iVar10 == 0x17)) {
                    /* try { // try from 006a19bc to 006a19bf has its CatchHandler @ 006a2624 */
            uVar9 = FUN_005780d4(puVar49[3],*puVar49);
            if (uVar9 != local_634) {
              iVar10 = puVar49[2];
              goto LAB_006a20e8;
            }
            local_668[0] = 1;
          }
          else {
LAB_006a20e8:
            if (iVar10 != 0x16) goto LAB_006a2104;
                    /* try { // try from 006a20f8 to 006a20ff has its CatchHandler @ 006a2624 */
            local_668[0] = FUN_006c88a4(param_1,local_630[0],local_634);
          }
        }
        else {
LAB_006a2104:
          local_668[0] = 0;
        }
        local_668[0] = local_668[0] & 1;
        if (local_650 != local_648) {
          do {
            local_648 = local_648 + -1;
            uVar9 = *local_648;
            local_6a8 = (byte *)CONCAT44(local_6a8._4_4_,uVar9);
            if (uVar9 < local_630[0]) {
              if (((ulong)uVar9 < (ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2)) &&
                 (uVar9 = *(uint *)(param_1[0x15] + (ulong)uVar9 * 4), uVar13 = (ulong)uVar9,
                 uVar9 != 0xffffffff)) {
                    /* try { // try from 006a2190 to 006a21c3 has its CatchHandler @ 006a2774 */
                uVar18 = FUN_0064df64(local_658,uVar13);
                if ((uVar18 & 1) == 0) goto LAB_006a2148;
                uVar9 = 1;
              }
              else {
                uVar9 = 0;
                uVar13 = 0xffffffff;
              }
              uVar11 = FUN_00521fd4(*param_1,1,*(undefined4 *)(param_1 + 4));
              if ((uVar9 & uVar11) != 1) goto LAB_006a240c;
              if (param_1[0x12] == 0) goto LAB_006a240c;
              puVar49 = (undefined4 *)(param_1[0x12] + uVar13 * 0x18);
              iVar10 = puVar49[2];
              if (iVar10 == 0x16) {
                local_664[0] = '\x01';
              }
              else {
                local_358 = &local_634;
                local_350 = (uint *)local_664;
                local_348 = (uint **)local_630;
                local_340 = local_668;
                local_338 = &local_6a8;
                local_330 = &local_650;
                if (iVar10 < 0x18) {
                  if (iVar10 == 3) {
                    if ((puVar49[3] & 0xff000000) != 0) {
                      uVar12 = FUN_005780d4(puVar49[3],*puVar49);
                      uVar13 = FUN_006a27f8(&local_358,uVar12);
                      goto LAB_006a22b4;
                    }
                  }
                  else if (iVar10 == 0x17) goto LAB_006a2228;
LAB_006a2274:
                  uVar13 = FUN_007e21dc();
                  if ((uVar13 & 1) == 0) {
                    uVar13 = FUN_006a27f8(&local_358,puVar49[1]);
                  }
                  else {
                    uVar12 = FUN_005780d4(puVar49[3],*puVar49);
                    uVar13 = FUN_006a27f8(&local_358,uVar12);
                    if ((uVar13 & 1) == 0) goto LAB_006a240c;
                    uVar13 = FUN_006a27f8(&local_358,puVar49[1]);
                  }
                }
                else {
                  if (iVar10 != 0x43) {
                    if (iVar10 != 0x18) goto LAB_006a2274;
                    goto LAB_006a240c;
                  }
LAB_006a2228:
                    /* try { // try from 006a2230 to 006a22b3 has its CatchHandler @ 006a2770 */
                  uVar12 = FUN_005780d4(puVar49[3],*puVar49);
                  uVar13 = FUN_006a27f8(&local_358,uVar12);
                }
LAB_006a22b4:
                if ((uVar13 & 1) == 0) goto LAB_006a240c;
              }
            }
LAB_006a2148:
          } while (local_650 != local_648);
        }
        if (local_664[0] == '\x01') {
                    /* try { // try from 006a22c8 to 006a22d3 has its CatchHandler @ 006a2624 */
          FUN_006ba668(param_1,local_1f0);
                    /* try { // try from 006a22d8 to 006a22e3 has its CatchHandler @ 006a2620 */
          FUN_005d6470(&local_358,param_1);
                    /* try { // try from 006a22e4 to 006a22eb has its CatchHandler @ 006a2618 */
          plVar19 = (long *)FUN_00860984(0x20);
          lVar30 = local_f0;
          local_f0 = 0;
          lVar31 = *(long *)(param_5 + 0x30);
          uVar14 = *(undefined8 *)(param_5 + 0x18);
          auVar57 = *(undefined1 (*) [16])(param_5 + 0x28);
          plVar19[1] = (long)pvStack_f8;
          *plVar19 = (long)local_100;
          pvStack_f8 = (void *)0x0;
          local_100 = (void *)0x0;
          plVar19[2] = lVar30;
          plVar19[3] = local_e8;
          local_680 = auVar57._0_8_;
          plStack_678 = auVar57._8_8_;
          local_670 = plVar19;
          if (lVar31 != 0) {
            FUN_0085c940(1,lVar31 + 8);
          }
          local_6a0 = (byte *)0x0;
          local_6a8 = (byte *)0x0;
          iVar10 = (int)((ulong)uVar14 >> 0x20) + 1;
          local_698 = 0;
          local_688 = 0;
          local_690 = CONCAT17((char)((uint)iVar10 >> 0x18),
                               CONCAT16((char)((uint)iVar10 >> 0x10),
                                        CONCAT15((char)((uint)iVar10 >> 8),
                                                 CONCAT14((char)iVar10,(int)uVar14))));
                    /* try { // try from 006a236c to 006a2383 has its CatchHandler @ 006a2630 */
          FUN_00658000(param_1,local_108,local_630[0],plVar19,&local_6a8,param_6,0);
          FUN_0069bc30(auStack_4c0,&local_358);
                    /* try { // try from 006a2390 to 006a239b has its CatchHandler @ 006a2608 */
          FUN_005d7154(param_1,auStack_4c0);
          FUN_0069bf34(auStack_4c0);
                    /* try { // try from 006a23a4 to 006a23b7 has its CatchHandler @ 006a2604 */
          FUN_0060a64c(local_6f8,param_1,local_1f0,0);
                    /* try { // try from 006a23b8 to 006a23cb has its CatchHandler @ 006a25e4 */
          FUN_00406950(&local_6e0,&DAT_0014ff34,local_6f8);
                    /* try { // try from 006a23cc to 006a23db has its CatchHandler @ 006a25bc */
          FUN_00311508(&local_6c0,&local_6e0,&local_c0);
                    /* try { // try from 006a23dc to 006a23e7 has its CatchHandler @ 006a2580 */
          FUN_005dafcc(param_5,&local_6c0);
          if ((local_6c0 & 1) != 0) {
            free(local_6b0);
          }
          if ((local_6e0 & 1) != 0) {
            free(local_6d0);
          }
          if ((local_6f8[0] & 1) != 0) {
            free(local_6e8);
          }
          if ((local_688 & 1) == 0) {
                    /* try { // try from 006a245c to 006a2467 has its CatchHandler @ 006a2560 */
            FUN_0029a058(&local_6c0,&local_b0);
                    /* try { // try from 006a2468 to 006a2473 has its CatchHandler @ 006a255c */
            FUN_005dafcc(&local_6a8,&local_6c0);
            if ((local_6c0 & 1) != 0) {
              free(local_6b0);
            }
          }
                    /* try { // try from 006a248c to 006a2497 has its CatchHandler @ 006a2630 */
          FUN_00662260(param_5,&local_6a8);
                    /* try { // try from 006a2498 to 006a24a7 has its CatchHandler @ 006a257c */
          FUN_0029a058(&local_6c0,&DAT_001571f4);
                    /* try { // try from 006a24a8 to 006a24b3 has its CatchHandler @ 006a2564 */
          FUN_005dafcc(param_5,&local_6c0);
          if ((local_6c0 & 1) != 0) {
            free(local_6b0);
          }
          *param_2 = local_630[0];
          FUN_006624fc(&local_6a8);
          FUN_0067aa98(&local_670);
          FUN_0069bf34(&local_358);
          uVar14 = 1;
        }
        else {
LAB_006a240c:
          uVar14 = 0;
        }
        FUN_005e3950(&local_660);
        if (local_650 != (uint *)0x0) {
          local_648 = local_650;
          free(local_650);
        }
        if (local_c8 != '\x01') goto LAB_006a19d8;
      }
    }
    else {
      uVar14 = 0;
    }
    if (local_e0 != (void *)0x0) {
      local_d8 = local_e0;
      free(local_e0);
    }
    pvVar17 = local_100;
    pvVar44 = pvStack_f8;
    if (local_100 != (void *)0x0) {
      for (; pvVar17 != pvVar44; pvVar44 = (void *)((long)pvVar44 + -0xe8)) {
        FUN_00526810((void *)((long)pvVar44 + -0xe8));
      }
      pvStack_f8 = pvVar17;
      free(local_100);
    }
    FUN_00526810(local_1f0);
    goto LAB_006a19d8;
  }
  uVar9 = puVar49[1];
  local_650 = (uint *)FUN_00860984(4);
  local_648 = local_650 + 1;
  *local_650 = uVar9;
                    /* try { // try from 006a1a38 to 006a1a43 has its CatchHandler @ 006a27a4 */
  local_640 = local_648;
  FUN_005e3020(&local_660,param_1);
  if (local_650 == local_648) {
LAB_006a1e3c:
    uVar14 = 0;
  }
  else {
    bVar37 = false;
    do {
      local_648 = local_648 + -1;
      local_1f0[0] = *local_648;
      if (local_1f0[0] < local_634) {
        if (((ulong)local_1f0[0] < (ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2)) &&
           (uVar9 = *(uint *)(param_1[0x15] + (ulong)local_1f0[0] * 4), uVar13 = (ulong)uVar9,
           uVar9 != 0xffffffff)) {
                    /* try { // try from 006a1ab0 to 006a1adb has its CatchHandler @ 006a27b4 */
          uVar18 = FUN_0064df64(local_658,uVar13);
          if ((uVar18 & 1) == 0) goto LAB_006a1a68;
          uVar9 = 1;
        }
        else {
          uVar9 = 0;
          uVar13 = 0xffffffff;
        }
        uVar11 = FUN_00521fd4(*param_1,1,*(undefined4 *)(param_1 + 4));
        if ((uVar9 & uVar11) != 1) goto LAB_006a1e3c;
        if (param_1[0x12] == 0) goto LAB_006a1e3c;
        puVar53 = (undefined4 *)(param_1[0x12] + uVar13 * 0x18);
        iVar10 = puVar53[2];
        if (iVar10 == 0x16) {
          bVar37 = true;
        }
        else {
          local_358 = local_1f0;
          local_350 = &local_634;
          local_348 = &local_650;
          if ((iVar10 == 0x17) || (iVar10 == 0x43)) {
            uVar14 = FUN_005780d4(puVar53[3],*puVar53);
            puVar34 = local_650;
            uVar9 = (uint)uVar14;
            if (((int)uVar9 <= (int)local_1f0[0]) || ((int)local_634 <= (int)uVar9))
            goto LAB_006a1e3c;
            if (local_640 <= local_648) {
              sVar16 = (long)local_648 - (long)local_650;
              uVar13 = ((long)sVar16 >> 2) + 1;
              if (uVar13 >> 0x3e == 0) {
                uVar18 = (long)local_640 - (long)local_650 >> 1;
                if (uVar18 <= uVar13) {
                  uVar18 = uVar13;
                }
                if (0x7ffffffffffffffb < (ulong)((long)local_640 - (long)local_650)) {
                  uVar18 = 0x3fffffffffffffff;
                }
                if (uVar18 >> 0x3e == 0) {
                  lVar30 = FUN_00860984(uVar18 << 2);
                  puVar2 = (uint *)(lVar30 + sVar16);
                  puVar33 = (uint *)(lVar30 + uVar18 * 4);
                  __dest = puVar2 + -((long)sVar16 >> 2);
                  puVar46 = puVar2 + 1;
                  *puVar2 = uVar9;
                  memcpy(__dest,puVar34,sVar16);
                  local_650 = __dest;
                  local_640 = puVar33;
                  if (puVar34 != (uint *)0x0) {
                    local_648 = puVar46;
                    free(puVar34);
                  }
                  goto LAB_006a1c18;
                }
                if (*(long *)(lVar7 + 0x28) != local_88) goto LAB_006a27f4;
                    /* try { // try from 006a253c to 006a255b has its CatchHandler @ 006a27ac */
                uVar14 = FUN_00266a44();
              }
              if (*(long *)(lVar7 + 0x28) == local_88) {
                uVar20 = FUN_00306218(&local_650);
                    /* catch() { ... } // from try @ 006a2468 with catch @ 006a255c */
                    /* catch() { ... } // from try @ 006a24a8 with catch @ 006a2564 */
                if ((local_6c0 & 1) != 0) {
                  free(local_6b0);
                }
                FUN_006624fc(&local_6a8);
                FUN_0067aa98(&local_670);
                FUN_0069bf34(&local_358);
                FUN_005e3950(&local_660);
                if (local_650 != (uint *)0x0) {
                  local_648 = local_650;
                  free(local_650);
                }
                uVar14 = FUN_006a293c(local_1f0);
                if (*(long *)(lVar7 + 0x28) == local_88) {
                  uVar14 = FUN_0085cbfc(uVar20);
                }
              }
              goto LAB_006a27f4;
            }
            puVar46 = local_648 + 1;
            *local_648 = uVar9;
LAB_006a1c18:
            local_648 = puVar46;
          }
          else {
            if (iVar10 == 0x18) goto LAB_006a1e3c;
                    /* try { // try from 006a1b2c to 006a1bdb has its CatchHandler @ 006a27b0 */
            uVar13 = FUN_007e21dc();
            if ((uVar13 & 1) == 0) {
              if ((puVar53[2] == 3) && ((uint)puVar53[3] >> 0x18 != 0)) {
                uVar12 = FUN_005780d4(puVar53[3],*puVar53);
                uVar13 = FUN_006a29cc(&local_358,uVar12);
                if ((uVar13 & 1) != 0) goto LAB_006a1a68;
                goto LAB_006a1e3c;
              }
            }
            else {
              uVar12 = FUN_005780d4(puVar53[3],*puVar53);
              uVar13 = FUN_006a29cc(&local_358,uVar12);
              if ((uVar13 & 1) == 0) goto LAB_006a1e3c;
            }
            if (local_634 <= (uint)puVar53[1]) goto LAB_006a1e3c;
                    /* try { // try from 006a1c48 to 006a1c6f has its CatchHandler @ 006a27b0 */
            FUN_0054e194(&local_650,puVar53 + 1);
          }
        }
      }
LAB_006a1a68:
    } while (local_650 != local_648);
    if (!bVar37) goto LAB_006a1e3c;
                    /* try { // try from 006a1c7c to 006a1c9b has its CatchHandler @ 006a2744 */
    FUN_006407ac(auStack_7e0,param_1,puVar49,param_4,0);
                    /* try { // try from 006a1c9c to 006a1cab has its CatchHandler @ 006a2734 */
    FUN_0062ee40(local_1f0,param_1,auStack_7e0);
    FUN_00526810(auStack_7e0);
                    /* try { // try from 006a1cbc to 006a1cc7 has its CatchHandler @ 006a272c */
    FUN_005d6470(&local_358,param_1);
                    /* try { // try from 006a1cc8 to 006a1ccf has its CatchHandler @ 006a2724 */
    plVar19 = (long *)FUN_00860984(0x20);
    *plVar19 = 0;
    plVar19[1] = 0;
    plVar19[2] = 0;
                    /* try { // try from 006a1cfc to 006a1cff has its CatchHandler @ 006a2710 */
    FUN_00654dd0();
    lVar30 = *(long *)(param_5 + 0x30);
    uVar14 = *(undefined8 *)(param_5 + 0x18);
    auVar57 = *(undefined1 (*) [16])(param_5 + 0x28);
    plVar19[3] = *(long *)(param_4 + 0x18);
    local_680 = auVar57._0_8_;
    plStack_678 = auVar57._8_8_;
    local_670 = plVar19;
    if (lVar30 != 0) {
      FUN_0085c940(1,lVar30 + 8);
    }
    local_6a0 = (byte *)0x0;
    local_6a8 = (byte *)0x0;
    local_698 = 0;
    iVar10 = (int)((ulong)uVar14 >> 0x20) + 1;
    local_688 = 0;
    local_690 = CONCAT17((char)((uint)iVar10 >> 0x18),
                         CONCAT16((char)((uint)iVar10 >> 0x10),
                                  CONCAT15((char)((uint)iVar10 >> 8),
                                           CONCAT14((char)iVar10,(int)uVar14))));
                    /* try { // try from 006a1d60 to 006a1d77 has its CatchHandler @ 006a2748 */
    FUN_00658000(param_1,puVar49[1],local_634,plVar19,&local_6a8,param_6,0);
    FUN_0069bc30(auStack_628,&local_358);
                    /* try { // try from 006a1d84 to 006a1d8f has its CatchHandler @ 006a2700 */
    FUN_005d7154(param_1,auStack_628);
    FUN_0069bf34(auStack_628);
                    /* try { // try from 006a1d98 to 006a1dab has its CatchHandler @ 006a26fc */
    FUN_0060a64c(local_6f8,param_1,local_1f0,0);
                    /* try { // try from 006a1dac to 006a1dc3 has its CatchHandler @ 006a26dc */
    puVar15 = (ulong *)FUN_0081bf60(local_6f8,0,&DAT_0014ff34,3);
    local_6d0 = (void *)puVar15[2];
    uStack_6d8 = puVar15[1];
    local_6e0 = *puVar15;
    puVar15[1] = 0;
    puVar15[2] = 0;
    *puVar15 = 0;
    sVar16 = strlen((char *)&local_c0);
                    /* try { // try from 006a1de8 to 006a1df3 has its CatchHandler @ 006a26b4 */
    puVar15 = (ulong *)FUN_0081c200(&local_6e0,&local_c0,sVar16);
    local_6b0 = (void *)puVar15[2];
    uStack_6b8 = puVar15[1];
    local_6c0 = *puVar15;
    puVar15[1] = 0;
    puVar15[2] = 0;
    *puVar15 = 0;
                    /* try { // try from 006a1e0c to 006a1e17 has its CatchHandler @ 006a2678 */
    FUN_005dafcc(param_5,&local_6c0);
    if ((local_6c0 & 1) != 0) {
      free(local_6b0);
    }
    if ((local_6e0 & 1) != 0) {
      free(local_6d0);
    }
    if ((local_6f8[0] & 1) != 0) {
      free(local_6e8);
    }
    if ((local_688 & 1) == 0) {
                    /* try { // try from 006a1f64 to 006a1f6f has its CatchHandler @ 006a262c */
      FUN_0029a058(&local_6c0,&local_b0);
                    /* try { // try from 006a1f70 to 006a1f7b has its CatchHandler @ 006a2628 */
      FUN_005dafcc(&local_6a8,&local_6c0);
      if ((local_6c0 & 1) != 0) {
        free(local_6b0);
      }
    }
                    /* try { // try from 006a1f94 to 006a1f9f has its CatchHandler @ 006a2748 */
    FUN_00662260(param_5,&local_6a8);
    local_6c0 = CONCAT35(local_6c0._5_3_,0x646e6506);
                    /* try { // try from 006a1fb4 to 006a1fbf has its CatchHandler @ 006a2660 */
    FUN_005dafcc(param_5,&local_6c0);
    if ((local_6c0 & 1) != 0) {
      free(local_6b0);
    }
    plVar19 = plStack_678;
    *param_2 = local_634;
    if ((plStack_678 != (long *)0x0) &&
       (lVar30 = FUN_0085c9a0(0xffffffffffffffff,plStack_678 + 1), lVar30 == 0)) {
      (**(code **)(*plVar19 + 0x10))(plVar19);
      FUN_0081a3bc(plVar19);
    }
    pbVar8 = local_6a8;
    if (local_6a8 != (byte *)0x0) {
      if (local_6a8 != local_6a0) {
        pbVar40 = local_6a0;
        do {
          pbVar39 = pbVar40 + -0x18;
          if ((*pbVar39 & 1) != 0) {
            free(*(void **)(pbVar40 + -8));
          }
          pbVar40 = pbVar39;
        } while (pbVar39 != pbVar8);
      }
      local_6a0 = pbVar8;
      free(local_6a8);
    }
    plVar19 = local_670;
    local_670 = (long *)0x0;
    if (plVar19 != (long *)0x0) {
      pvVar44 = (void *)*plVar19;
      if (pvVar44 != (void *)0x0) {
        pvVar41 = (void *)plVar19[1];
        pvVar17 = pvVar44;
        if (pvVar44 != pvVar41) {
          do {
            pvVar41 = (void *)((long)pvVar41 + -0xe8);
            FUN_00526810(pvVar41);
          } while (pvVar41 != pvVar44);
          pvVar17 = (void *)*plVar19;
        }
        plVar19[1] = (long)pvVar44;
        free(pvVar17);
      }
      free(plVar19);
    }
    FUN_0069bf34(&local_358);
    FUN_00526810(local_1f0);
    uVar14 = 1;
  }
  if (local_658 != (long *)0x0) {
    puVar34 = (uint *)local_658[3];
    puVar2 = (uint *)local_658[4];
    if (puVar34 != puVar2) {
      do {
        puVar33 = puVar34 + 1;
        *(undefined1 *)(*local_658 + (ulong)*puVar34) = 0;
        puVar34 = puVar33;
      } while (puVar33 != puVar2);
      puVar34 = (uint *)local_658[3];
    }
    local_658[4] = (long)puVar34;
  }
  if (local_660 != 0) {
    *(long *)(local_660 + 0x610) = *(long *)(local_660 + 0x610) + -1;
  }
  if (local_650 != (uint *)0x0) {
    local_648 = local_650;
    free(local_650);
  }
LAB_006a19d8:
  if (*(long *)(lVar7 + 0x28) == local_88) {
    return;
  }
LAB_006a27f4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar14);
}


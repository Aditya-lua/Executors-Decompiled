// function: FUN_006085d0
// address: 0x6085d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006085d0(ulong *param_1,undefined8 *param_2,ulong *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  uint5 uVar13;
  bool bVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong *puVar17;
  size_t sVar18;
  undefined8 *puVar19;
  void *pvVar20;
  undefined1 (*pauVar21) [16];
  undefined8 uVar22;
  uint uVar23;
  ulong extraout_x1;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  byte *pbVar32;
  uint uVar33;
  ulong uVar34;
  uint uVar35;
  ulong uVar36;
  int iVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  undefined1 *__dest;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  ulong uVar50;
  uint uVar51;
  uint uVar52;
  ulong *puVar53;
  uint uVar54;
  uint uVar55;
  long *plVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  ulong local_1e8;
  byte local_1d8 [16];
  void *local_1c8;
  byte local_1c0 [16];
  void *local_1b0;
  ulong *local_1a8;
  ulong uStack_1a0;
  void *local_198;
  ulong local_190;
  ulong uStack_188;
  void *local_180;
  undefined8 local_170;
  ulong uStack_168;
  void *local_160;
  ulong local_150;
  ulong uStack_148;
  void *local_140;
  undefined8 *local_138;
  ulong *puStack_130;
  ulong *local_128;
  ulong *local_120;
  ulong *local_118;
  ulong local_110;
  size_t local_108;
  void *local_100;
  uint local_f0;
  undefined1 local_ec;
  ulong local_e0;
  ulong uStack_d8;
  ulong uStack_d0;
  ulong uStack_c8;
  undefined1 local_c0;
  ulong local_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  ulong local_90;
  uint5 uStack_88;
  uint3 uStack_83;
  uint uStack_80;
  undefined1 uStack_7c;
  long local_70;
  
  lVar12 = tpidr_el0;
  local_70 = *(long *)(lVar12 + 0x28);
  uVar54 = 0xbbe22926;
  uVar27 = 0x4bee3988;
  uVar55 = 0x1238e50e;
  uVar42 = 0x93ad20e9;
  uVar52 = 0xc25665ba;
  uVar47 = 0x7b03ee4a;
  uVar46 = 0x754a8186;
  uVar44 = 0xf4dac623;
  uVar15 = FUN_00524878(*param_2,*(undefined4 *)(param_2 + 4));
  if ((uVar15 & 1) == 0) {
    uVar39 = 0;
    uStack_7c = 0;
    uVar25 = 0xd;
    uVar28 = 0xa1697c4;
    uVar48 = 0x6a18396b;
    iVar37 = 10;
    uVar51 = 0x61707865;
    uVar49 = 0x3320646e;
    uVar24 = 0x79622d32;
    uVar41 = 0x6b206574;
    do {
      uVar39 = uVar39 ^ uVar51 + uVar54;
      uVar48 = uVar48 ^ uVar49 + uVar27;
      uVar28 = uVar28 ^ uVar24 + uVar55;
      uVar35 = uVar39 >> 0x10 | uVar39 << 0x10;
      uVar25 = uVar25 ^ uVar41 + uVar42;
      uVar38 = uVar48 >> 0x10 | uVar48 << 0x10;
      uVar40 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar52 = uVar35 + uVar52;
      iVar37 = iVar37 + -1;
      uVar47 = uVar38 + uVar47;
      uVar46 = uVar40 + uVar46;
      uVar39 = uVar52 ^ uVar54;
      uVar48 = uVar47 ^ uVar27;
      uVar28 = uVar46 ^ uVar55;
      uVar44 = uVar25 + uVar44;
      uVar33 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar39 = uVar44 ^ uVar42;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar51 = uVar33 + uVar51 + uVar54;
      uVar49 = uVar48 + uVar49 + uVar27;
      uVar24 = uVar28 + uVar24 + uVar55;
      uVar41 = uVar39 + uVar41 + uVar42;
      uVar35 = uVar51 ^ uVar35;
      uVar38 = uVar49 ^ uVar38;
      uVar40 = uVar24 ^ uVar40;
      uVar27 = uVar35 >> 0x18 | uVar35 << 8;
      uVar25 = uVar41 ^ uVar25;
      uVar55 = uVar38 >> 0x18 | uVar38 << 8;
      uVar54 = uVar40 >> 0x18 | uVar40 << 8;
      uVar42 = uVar25 >> 0x18 | uVar25 << 8;
      uVar52 = uVar27 + uVar52;
      uVar47 = uVar55 + uVar47;
      uVar46 = uVar54 + uVar46;
      uVar33 = uVar52 ^ uVar33;
      uVar48 = uVar47 ^ uVar48;
      uVar28 = uVar46 ^ uVar28;
      uVar44 = uVar42 + uVar44;
      uVar25 = uVar48 >> 0x19 | uVar48 << 7;
      uVar48 = uVar28 >> 0x19 | uVar28 << 7;
      uVar39 = uVar44 ^ uVar39;
      uVar28 = uVar33 >> 0x19 | uVar33 << 7;
      uVar39 = uVar39 >> 0x19 | uVar39 << 7;
      uVar51 = uVar25 + uVar51;
      uVar49 = uVar48 + uVar49;
      uVar24 = uVar39 + uVar24;
      uVar41 = uVar41 + uVar28;
      uVar27 = uVar49 ^ uVar27;
      uVar42 = uVar42 ^ uVar51;
      uVar55 = uVar24 ^ uVar55;
      uVar54 = uVar41 ^ uVar54;
      uVar35 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar27 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar42 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar55 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar44 = uVar35 + uVar44;
      uVar46 = uVar27 + uVar46;
      uVar52 = uVar42 + uVar52;
      uVar48 = uVar44 ^ uVar48;
      uVar47 = uVar55 + uVar47;
      uVar25 = uVar46 ^ uVar25;
      uVar39 = uVar52 ^ uVar39;
      uVar28 = uVar47 ^ uVar28;
      uVar54 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar38 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar40 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar33 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar51 = uVar54 + uVar51;
      uVar49 = uVar38 + uVar49;
      uVar24 = uVar40 + uVar24;
      uVar41 = uVar33 + uVar41;
      uVar27 = uVar51 ^ uVar27;
      uVar35 = uVar49 ^ uVar35;
      uVar42 = uVar24 ^ uVar42;
      uVar55 = uVar41 ^ uVar55;
      uVar25 = uVar27 >> 0x18 | uVar27 << 8;
      uVar39 = uVar35 >> 0x18 | uVar35 << 8;
      uVar48 = uVar42 >> 0x18 | uVar42 << 8;
      uVar28 = uVar55 >> 0x18 | uVar55 << 8;
      uVar46 = uVar25 + uVar46;
      uVar44 = uVar39 + uVar44;
      uVar52 = uVar48 + uVar52;
      uVar47 = uVar28 + uVar47;
      uVar54 = uVar46 ^ uVar54;
      uVar38 = uVar44 ^ uVar38;
      uVar40 = uVar52 ^ uVar40;
      uVar33 = uVar47 ^ uVar33;
      uVar27 = uVar54 >> 0x19 | uVar54 << 7;
      uVar55 = uVar38 >> 0x19 | uVar38 << 7;
      uVar42 = uVar40 >> 0x19 | uVar40 << 7;
      uVar54 = uVar33 >> 0x19 | uVar33 << 7;
    } while (iVar37 != 0);
    auVar57._4_4_ = uVar39;
    auVar57._0_4_ = uVar39;
    auVar57._8_4_ = uVar39;
    auVar57._12_4_ = uVar39;
    iVar37 = uVar49 + 0x3320646e;
    iVar3 = uVar47 + 0x7b03ee4a;
    iVar4 = uVar27 + 0x4bee3988;
    auVar59[8] = 0xf0;
    auVar59._0_8_ = 0xfffffff800000000;
    auVar59[9] = 0xff;
    auVar59[10] = 0xff;
    auVar59[0xb] = 0xff;
    auVar59[0xc] = 0xe8;
    auVar59[0xd] = 0xff;
    auVar59[0xe] = 0xff;
    auVar59[0xf] = 0xff;
    auVar59 = NEON_ushl(auVar57,auVar59,4);
    iVar5 = uVar42 + 0x93ad20e9;
    iVar1 = uVar44 + 0xf4dac623;
    iVar2 = uVar41 + 0x6b206574;
    uStack_80 = CONCAT13(auVar59[0xc],CONCAT12(auVar59[8],CONCAT11(auVar59[4],auVar59[0]))) ^
                0x94deb906;
    uStack_a0 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar54 + 0xbbe22926)))) ^
                0xa89541b714540dc1;
    uStack_98 = CONCAT17((char)((uint)iVar5 >> 0x18),
                         CONCAT16((char)((uint)iVar5 >> 0x10),
                                  CONCAT15((char)((uint)iVar5 >> 8),
                                           CONCAT14((char)iVar5,uVar55 + 0x1238e50e)))) ^
                0x321b9d735b3e4cd4;
    local_90 = CONCAT17((char)((uint)iVar3 >> 0x18),
                        CONCAT16((char)((uint)iVar3 >> 0x10),
                                 CONCAT15((char)((uint)iVar3 >> 8),
                                          CONCAT14((char)iVar3,uVar52 + 0xc25665ba)))) ^
               0x817ef267bd0e10fa;
    uVar13 = CONCAT14((char)iVar1,uVar46 + 0x754a8186);
    uStack_88 = uVar13 ^ 0x1d5ec5592e;
    uStack_83 = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                 CONCAT16((char)((uint)iVar1 >> 0x10),
                                          CONCAT15((char)((uint)iVar1 >> 8),uVar13))) >> 0x28) ^
                0x6902c0;
    uStack_a8 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar24 + 0x79622d32)))) ^
                0x10ed970e9c76b0a0;
    local_b0 = CONCAT17((char)((uint)iVar37 >> 0x18),
                        CONCAT16((char)((uint)iVar37 >> 0x10),
                                 CONCAT15((char)((uint)iVar37 >> 8),
                                          CONCAT14((char)iVar37,uVar51 + 0x61707865)))) ^
               0xd211e4634abd479a;
    sVar18 = strlen((char *)&local_b0);
    if (0xfffffffffffffff7 < sVar18) {
      if (*(long *)(lVar12 + 0x28) != local_70) goto LAB_0060a614;
      FUN_001f3b50(param_1);
LAB_0060a3d4:
      if (*(long *)(lVar12 + 0x28) != local_70) goto LAB_0060a614;
                    /* try { // try from 0060a3e8 to 0060a407 has its CatchHandler @ 0060a5c8 */
      FUN_00266a44();
LAB_0060a3ec:
      if (*(long *)(lVar12 + 0x28) != local_70) goto LAB_0060a614;
      FUN_002ede20(&local_128);
LAB_0060a408:
      if (*(long *)(lVar12 + 0x28) != local_70) goto LAB_0060a614;
      FUN_001f3b50(&local_110);
LAB_0060a424:
      if (*(long *)(lVar12 + 0x28) == local_70) {
                    /* try { // try from 0060a438 to 0060a43f has its CatchHandler @ 0060a580 */
        uVar22 = FUN_002ede20(&local_128);
                    /* catch() { ... } // from try @ 0060a27c with catch @ 0060a440 */
                    /* catch() { ... } // from try @ 006090c0 with catch @ 0060a5d4 */
        if ((local_150 & 1) != 0) {
          free(local_140);
        }
        FUN_002aa7cc(&local_128);
        if (*(long *)(lVar12 + 0x28) == local_70) {
          FUN_0085cbfc(uVar22);
        }
      }
      goto LAB_0060a614;
    }
    if (sVar18 < 0x17) {
      __dest = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)sVar18 << 1);
      if (sVar18 != 0) goto LAB_0060988c;
    }
    else {
      uVar15 = 0x19;
      if ((sVar18 | 7) != 0x17) {
        uVar15 = (sVar18 | 7) + 1;
      }
      __dest = (undefined1 *)FUN_00860984(uVar15);
      param_1[1] = sVar18;
      param_1[2] = (ulong)__dest;
      *param_1 = uVar15 | 1;
LAB_0060988c:
      memcpy(__dest,&local_b0,sVar18);
    }
    __dest[sVar18] = 0;
  }
  else if ((ulong)param_2[0xa9] < *(ulong *)(param_2[3] + 0x50)) {
    local_128 = param_3;
    FUN_005f0018(param_2 + 0xa6,&local_128,&local_128);
    if ((extraout_x1 & 1) != 0) {
      uVar15 = *param_3;
      uVar50 = param_3[1];
      if (uVar15 != uVar50) {
        local_128 = (ulong *)0x0;
        local_120 = (ulong *)0x0;
        lVar29 = (long)(uVar50 - uVar15) >> 3;
        local_118 = (ulong *)0x0;
        if (0xaaaaaaaaaaaaaaa < (ulong)(lVar29 * -0x3333333333333333)) goto LAB_0060a424;
                    /* try { // try from 00608ffc to 00608fff has its CatchHandler @ 0060a580 */
        local_128 = (ulong *)FUN_00860984(lVar29 * 0x3333333333333338);
        bVar14 = (ulong)(lVar29 * -0x3333333333333333) < 3;
        local_118 = local_128 + lVar29 * 0x666666666666667;
        local_1e8 = 0;
        local_138 = param_2;
        puStack_130 = param_3;
        local_120 = local_128;
        do {
          uVar36 = local_1e8;
          if (*(long *)(uVar15 + 0x10) == 0) {
            uVar30 = 6;
            local_150._0_5_ = (uint5)(uint)local_150;
            *(undefined2 *)((ulong)&local_150 | 1) = 0x696e;
            local_150 = CONCAT71(local_150._1_7_,6);
            *(undefined1 *)((undefined2 *)((ulong)&local_150 | 1) + 1) = 0x6c;
          }
          else {
                    /* try { // try from 00609048 to 0060905b has its CatchHandler @ 0060a5cc */
            FUN_0060a64c(&local_150,param_2,*(long *)(uVar15 + 0x10),param_4 + 1);
            uVar30 = local_150 & 0xff;
          }
          puVar53 = local_128;
          uVar6 = uVar30 >> 1;
          if ((uVar30 & 1) != 0) {
            uVar6 = uStack_148;
          }
          uVar30 = 0;
          if (local_1e8 <= *(ulong *)(param_2[3] + 0x60)) {
            uVar30 = *(ulong *)(param_2[3] + 0x60) - local_1e8;
          }
          if (uVar30 < uVar6) {
                    /* try { // try from 006090c0 to 00609173 has its CatchHandler @ 0060a5d4 */
            FUN_0060aa2c(param_1,&local_138);
          }
          else {
            if (local_120 < local_118) {
              local_120[2] = (ulong)local_140;
              local_120[1] = uStack_148;
              *local_120 = local_150;
              uStack_148 = 0;
              local_140 = (void *)0x0;
              local_150 = 0;
              local_120 = local_120 + 3;
            }
            else {
              sVar18 = (long)local_120 - (long)local_128;
              uVar31 = ((long)sVar18 >> 3) * -0x5555555555555555 + 1;
              if (0xaaaaaaaaaaaaaaa < uVar31) goto LAB_0060a3ec;
              lVar29 = (long)local_118 - (long)local_128 >> 3;
              uVar34 = lVar29 * 0x5555555555555556;
              if (uVar34 <= uVar31) {
                uVar34 = uVar31;
              }
              if (0x555555555555554 < (ulong)(lVar29 * -0x5555555555555555)) {
                uVar34 = 0xaaaaaaaaaaaaaaa;
              }
              if (0xaaaaaaaaaaaaaaa < uVar34) goto LAB_0060a3d4;
              puVar16 = (ulong *)FUN_00860984(uVar34 * 0x18);
              puVar17 = (ulong *)((long)puVar16 + sVar18);
              puVar17[1] = uStack_148;
              *puVar17 = local_150;
              puVar17[2] = (ulong)local_140;
              puVar17 = puVar17 + 3;
              local_150 = 0;
              uStack_148 = 0;
              local_140 = (void *)0x0;
              memcpy(puVar16,puVar53,sVar18);
              local_120 = puVar17;
              local_128 = puVar16;
              local_118 = puVar16 + uVar34 * 3;
              if (puVar53 != (ulong *)0x0) {
                free(puVar53);
                local_120 = puVar17;
              }
            }
            if ((bVar14) && (local_1e8 = uVar6 + local_1e8, *(long *)(uVar15 + 0x10) != 0)) {
              bVar7 = (byte)local_120[-3];
              sVar18 = (ulong)(bVar7 >> 1);
              if ((bVar7 & 1) != 0) {
                sVar18 = local_120[-2];
              }
              if (sVar18 == 0) {
                bVar14 = true;
              }
              else {
                pbVar32 = (byte *)((long)local_120 + -0x17);
                if ((bVar7 & 1) != 0) {
                  pbVar32 = (byte *)local_120[-1];
                }
                pvVar20 = memchr(pbVar32,10,sVar18);
                bVar14 = pvVar20 == (void *)0x0 || (long)pvVar20 - (long)pbVar32 == -1;
              }
            }
            else {
              local_1e8 = uVar6 + uVar36;
              bVar14 = false;
            }
          }
          if ((local_150 & 1) != 0) {
            free(local_140);
          }
          if (uVar30 < uVar6) goto LAB_0060a328;
          uVar15 = uVar15 + 0x28;
        } while (uVar15 != uVar50);
        uVar15 = local_150 >> 0x10;
        local_150 = CONCAT62((uint6)uVar15 & 0xffffffffff00,0x7b02);
        uVar15 = *param_3;
        if (param_3[1] != uVar15) {
          uVar50 = 0;
          do {
            puVar53 = local_128;
            local_170 = (ulong *)0x0;
            uStack_168 = 0;
            plVar56 = (long *)(uVar15 + uVar50 * 0x28);
            local_160 = (void *)0x0;
            if (((*(byte *)(plVar56 + 4) & 1) == 0) && ((int *)*plVar56 != (int *)0x0)) {
              uVar35 = 0;
              uVar33 = 0xf;
              uVar38 = 0x2a372f52;
              uVar40 = 0x190f9482;
              iVar37 = 10;
              uVar48 = 0x61707865;
              uVar39 = 0x3320646e;
              uVar28 = 0x79622d32;
              uVar25 = 0x6b206574;
              local_ec = 0;
              uVar45 = uVar54;
              uVar24 = uVar52;
              uVar43 = uVar27;
              uVar23 = uVar55;
              uVar51 = uVar46;
              uVar49 = uVar44;
              uVar26 = uVar42;
              uVar41 = uVar47;
              do {
                uVar35 = uVar35 ^ uVar48 + uVar45;
                uVar38 = uVar38 ^ uVar28 + uVar23;
                uVar40 = uVar40 ^ uVar39 + uVar43;
                uVar8 = uVar35 >> 0x10 | uVar35 << 0x10;
                uVar33 = uVar33 ^ uVar25 + uVar26;
                uVar9 = uVar38 >> 0x10 | uVar38 << 0x10;
                uVar10 = uVar40 >> 0x10 | uVar40 << 0x10;
                uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
                uVar24 = uVar8 + uVar24;
                iVar37 = iVar37 + -1;
                uVar51 = uVar9 + uVar51;
                uVar41 = uVar10 + uVar41;
                uVar35 = uVar24 ^ uVar45;
                uVar38 = uVar51 ^ uVar23;
                uVar49 = uVar33 + uVar49;
                uVar40 = uVar41 ^ uVar43;
                uVar11 = uVar35 >> 0x14 | uVar35 << 0xc;
                uVar35 = uVar49 ^ uVar26;
                uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
                uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
                uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
                uVar39 = uVar40 + uVar39 + uVar43;
                uVar48 = uVar11 + uVar48 + uVar45;
                uVar28 = uVar38 + uVar28 + uVar23;
                uVar25 = uVar35 + uVar25 + uVar26;
                uVar10 = uVar39 ^ uVar10;
                uVar9 = uVar28 ^ uVar9;
                uVar33 = uVar25 ^ uVar33;
                uVar8 = uVar48 ^ uVar8;
                uVar43 = uVar10 >> 0x18 | uVar10 << 8;
                uVar26 = uVar9 >> 0x18 | uVar9 << 8;
                uVar33 = uVar33 >> 0x18 | uVar33 << 8;
                uVar23 = uVar8 >> 0x18 | uVar8 << 8;
                uVar41 = uVar43 + uVar41;
                uVar51 = uVar26 + uVar51;
                uVar49 = uVar33 + uVar49;
                uVar24 = uVar23 + uVar24;
                uVar40 = uVar41 ^ uVar40;
                uVar38 = uVar51 ^ uVar38;
                uVar35 = uVar49 ^ uVar35;
                uVar11 = uVar24 ^ uVar11;
                uVar40 = uVar40 >> 0x19 | uVar40 << 7;
                uVar38 = uVar38 >> 0x19 | uVar38 << 7;
                uVar35 = uVar35 >> 0x19 | uVar35 << 7;
                uVar45 = uVar11 >> 0x19 | uVar11 << 7;
                uVar48 = uVar40 + uVar48;
                uVar39 = uVar38 + uVar39;
                uVar28 = uVar35 + uVar28;
                uVar25 = uVar25 + uVar45;
                uVar33 = uVar33 ^ uVar48;
                uVar23 = uVar39 ^ uVar23;
                uVar43 = uVar28 ^ uVar43;
                uVar10 = uVar33 >> 0x10 | uVar33 << 0x10;
                uVar26 = uVar25 ^ uVar26;
                uVar33 = uVar23 >> 0x10 | uVar23 << 0x10;
                uVar23 = uVar43 >> 0x10 | uVar43 << 0x10;
                uVar43 = uVar26 >> 0x10 | uVar26 << 0x10;
                uVar51 = uVar10 + uVar51;
                uVar49 = uVar33 + uVar49;
                uVar24 = uVar23 + uVar24;
                uVar40 = uVar51 ^ uVar40;
                uVar38 = uVar49 ^ uVar38;
                uVar35 = uVar24 ^ uVar35;
                uVar41 = uVar43 + uVar41;
                uVar26 = uVar38 >> 0x14 | uVar38 << 0xc;
                uVar45 = uVar41 ^ uVar45;
                uVar9 = uVar40 >> 0x14 | uVar40 << 0xc;
                uVar8 = uVar35 >> 0x14 | uVar35 << 0xc;
                uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
                uVar39 = uVar26 + uVar39;
                uVar48 = uVar9 + uVar48;
                uVar28 = uVar8 + uVar28;
                uVar33 = uVar39 ^ uVar33;
                uVar25 = uVar45 + uVar25;
                uVar10 = uVar48 ^ uVar10;
                uVar23 = uVar28 ^ uVar23;
                uVar43 = uVar25 ^ uVar43;
                uVar35 = uVar33 >> 0x18 | uVar33 << 8;
                uVar33 = uVar10 >> 0x18 | uVar10 << 8;
                uVar40 = uVar23 >> 0x18 | uVar23 << 8;
                uVar38 = uVar43 >> 0x18 | uVar43 << 8;
                uVar49 = uVar35 + uVar49;
                uVar51 = uVar33 + uVar51;
                uVar24 = uVar40 + uVar24;
                uVar26 = uVar49 ^ uVar26;
                uVar41 = uVar38 + uVar41;
                uVar9 = uVar51 ^ uVar9;
                uVar8 = uVar24 ^ uVar8;
                uVar23 = uVar26 >> 0x19 | uVar26 << 7;
                uVar45 = uVar41 ^ uVar45;
                uVar43 = uVar9 >> 0x19 | uVar9 << 7;
                uVar26 = uVar8 >> 0x19 | uVar8 << 7;
                uVar45 = uVar45 >> 0x19 | uVar45 << 7;
              } while (iVar37 != 0);
              iVar37 = uVar48 + 0x61707865;
              auVar58._4_4_ = iVar37;
              auVar58._0_4_ = iVar37;
              auVar58._8_4_ = iVar37;
              auVar58._12_4_ = iVar37;
              auVar59 = NEON_ushl(auVar58,ZEXT816(0xffffffe8fffffff0),4);
              local_f0 = CONCAT13(auVar59[4],CONCAT12(auVar59[0],(short)iVar37)) ^ 0xf16ac0cd;
              if (*(int *)*plVar56 == 4) {
                lVar29 = *plVar56;
                if (((*(undefined1 (*) [16])(lVar29 + 0x58))[0] & 1) == 0) {
                  auVar59 = *(undefined1 (*) [16])(lVar29 + 0x58);
                  local_180 = *(void **)(lVar29 + 0x68);
                  uStack_188 = auVar59._8_8_;
                  local_190 = auVar59._0_8_;
                }
                else {
                    /* try { // try from 00609d24 to 00609d2b has its CatchHandler @ 0060a4e8 */
                  FUN_0024a7cc(&local_190,*(undefined8 *)(lVar29 + 0x68),
                               *(undefined8 *)(lVar29 + 0x60));
                }
                uVar15 = local_190 >> 1 & 0x7f;
                pvVar20 = (void *)((ulong)&local_190 | 1);
                if ((local_190 & 1) != 0) {
                  uVar15 = uStack_188;
                  pvVar20 = local_180;
                }
                    /* try { // try from 00609d48 to 00609d73 has its CatchHandler @ 0060a534 */
                uVar15 = FUN_007e2490(pvVar20,uVar15);
                if ((uVar15 & 1) == 0) {
                    /* try { // try from 00609d7c to 00609d8f has its CatchHandler @ 0060a4d8 */
                  FUN_0060a64c(local_1d8,param_2,*plVar56,param_4 + 1);
                    /* try { // try from 00609d90 to 00609da3 has its CatchHandler @ 0060a4b0 */
                  FUN_00406950(local_1c0,&DAT_0014f685,local_1d8);
                    /* try { // try from 00609da4 to 00609db3 has its CatchHandler @ 0060a474 */
                  FUN_00311508(&local_1a8,local_1c0,&local_f0);
                }
                else {
                  FUN_0037eb18(&local_1a8,&local_190,&DAT_00151c98);
                }
                if (((ulong)local_170 & 1) != 0) {
                  free(local_160);
                }
                local_170 = local_1a8;
                local_1a8 = (ulong *)((ulong)local_1a8 & 0xffffffffffff0000);
                uStack_168 = uStack_1a0;
                local_160 = local_198;
                if ((uVar15 & 1) == 0) {
                  if ((local_1c0[0] & 1) != 0) {
                    free(local_1b0);
                  }
                  if ((local_1d8[0] & 1) != 0) {
                    free(local_1c8);
                  }
                }
                if ((local_190 & 1) != 0) {
                  free(local_180);
                }
              }
              else {
                    /* try { // try from 00609c80 to 00609c93 has its CatchHandler @ 0060a530 */
                FUN_0060a64c(&local_1a8,param_2,*plVar56,param_4 + 1);
                    /* try { // try from 00609c94 to 00609cab has its CatchHandler @ 0060a520 */
                puVar17 = (ulong *)FUN_0081bf60(&local_1a8,0,&DAT_0014f685,1);
                local_180 = (void *)puVar17[2];
                local_190 = *puVar17;
                uStack_188 = puVar17[1];
                puVar17[1] = 0;
                puVar17[2] = 0;
                *puVar17 = 0;
                sVar18 = strlen((char *)&local_f0);
                    /* try { // try from 00609cd0 to 00609cdb has its CatchHandler @ 0060a500 */
                puVar19 = (undefined8 *)FUN_0081c200(&local_190,&local_f0,sVar18);
                uVar15 = puVar19[1];
                pvVar20 = (void *)puVar19[2];
                puVar19[1] = 0;
                puVar19[2] = 0;
                puVar17 = (ulong *)*puVar19;
                *puVar19 = 0;
                if (((ulong)local_170 & 1) != 0) {
                  free(local_160);
                }
                uStack_168 = uVar15;
                local_160 = pvVar20;
                local_170 = puVar17;
                if ((local_190 & 1) != 0) {
                  free(local_180);
                }
                if (((ulong)local_1a8 & 1) != 0) {
                  free(local_198);
                }
              }
            }
            uVar36 = (ulong)((byte)local_170 >> 1);
            uVar30 = *(ulong *)(param_2[3] + 0x60);
            uVar15 = uVar36;
            if (((ulong)local_170 & 1) != 0) {
              uVar15 = uStack_168;
            }
            if (uVar30 < uVar15) goto LAB_0060a2a4;
            puVar53 = puVar53 + uVar50 * 3;
            if (!bVar14) {
              uVar51 = *(int *)(param_2[3] + 0x10) * (param_4 + 1);
              uVar15 = (ulong)uVar51;
              if (uVar51 < 0x17) {
                local_1a8 = (ulong *)CONCAT71(local_1a8._1_7_,(char)uVar51 * '\x02');
                pvVar20 = (void *)((ulong)&local_1a8 | 1);
                if (uVar51 != 0) goto LAB_00609ff8;
              }
              else {
                uVar36 = 0x19;
                if ((uVar15 | 7) != 0x17) {
                  uVar36 = (uVar15 | 7) + 1;
                }
                    /* try { // try from 00609fe0 to 00609fe7 has its CatchHandler @ 0060a544 */
                pvVar20 = (void *)FUN_00860984(uVar36);
                local_1a8 = (ulong *)(uVar36 | 1);
                uStack_1a0 = uVar15;
                local_198 = pvVar20;
LAB_00609ff8:
                memset(pvVar20,0x20,uVar15);
              }
              *(undefined1 *)((long)pvVar20 + uVar15) = 0;
                    /* try { // try from 0060a00c to 0060a023 has its CatchHandler @ 0060a548 */
              pauVar21 = (undefined1 (*) [16])FUN_0081bf60(&local_1a8,0,&DAT_0015446d,1);
              local_180 = *(void **)pauVar21[1];
              uStack_188 = SUB168(*pauVar21,8);
              local_190 = SUB168(*pauVar21,0);
              *(undefined8 *)(*pauVar21 + 8) = 0;
              *(undefined8 *)pauVar21[1] = 0;
              *(undefined8 *)*pauVar21 = 0;
              if (((ulong)local_1a8 & 1) != 0) {
                free(local_198);
              }
              uVar15 = local_190 >> 1 & 0x7f;
              if ((local_190 & 1) != 0) {
                uVar15 = uStack_188;
              }
              uVar36 = local_150 >> 1 & 0x7f;
              if ((local_150 & 1) != 0) {
                uVar36 = uStack_148;
              }
              uVar30 = 0;
              if (uVar36 <= *(ulong *)(param_2[3] + 0x60)) {
                uVar30 = *(ulong *)(param_2[3] + 0x60) - uVar36;
              }
              if (uVar15 <= uVar30) {
                pvVar20 = (void *)((ulong)&local_190 | 1);
                if ((local_190 & 1) != 0) {
                  pvVar20 = local_180;
                }
                    /* try { // try from 0060a0a8 to 0060a193 has its CatchHandler @ 0060a590 */
                FUN_0081c200(&local_150,pvVar20);
                uVar15 = (ulong)local_170 >> 1 & 0x7f;
                if (((ulong)local_170 & 1) != 0) {
                  uVar15 = uStack_168;
                }
                uVar36 = local_150 >> 1 & 0x7f;
                if ((local_150 & 1) != 0) {
                  uVar36 = uStack_148;
                }
                uVar30 = 0;
                if (uVar36 <= *(ulong *)(param_2[3] + 0x60)) {
                  uVar30 = *(ulong *)(param_2[3] + 0x60) - uVar36;
                }
                if (uVar15 <= uVar30) {
                  pvVar20 = (void *)((ulong)&local_170 | 1);
                  if (((ulong)local_170 & 1) != 0) {
                    pvVar20 = local_160;
                  }
                  FUN_0081c200(&local_150,pvVar20);
                  bVar7 = (byte)*puVar53;
                  uVar15 = (ulong)(bVar7 >> 1);
                  if ((bVar7 & 1) != 0) {
                    uVar15 = puVar53[1];
                  }
                  uVar36 = local_150 >> 1 & 0x7f;
                  if ((local_150 & 1) != 0) {
                    uVar36 = uStack_148;
                  }
                  uVar30 = 0;
                  if (uVar36 <= *(ulong *)(param_2[3] + 0x60)) {
                    uVar30 = *(ulong *)(param_2[3] + 0x60) - uVar36;
                  }
                  if (uVar15 <= uVar30) {
                    pbVar32 = (byte *)puVar53[2];
                    if ((bVar7 & 1) == 0) {
                      pbVar32 = (byte *)((long)puVar53 + 1);
                    }
                    FUN_0081c200(&local_150,pbVar32);
                    uVar15 = local_150 >> 1 & 0x7f;
                    if ((local_150 & 1) != 0) {
                      uVar15 = uStack_148;
                    }
                    if (uVar15 < *(ulong *)(param_2[3] + 0x60)) {
                      FUN_0081c200(&local_150,&DAT_0014f874,1);
                      if ((local_190 & 1) != 0) {
                        free(local_180);
                      }
                      goto LAB_0060a1ac;
                    }
                  }
                }
              }
                    /* try { // try from 0060a2b4 to 0060a2bf has its CatchHandler @ 0060a444 */
              FUN_0060aa2c(param_1,&local_138);
              if ((local_190 & 1) != 0) {
                free(local_180);
              }
              goto LAB_0060a2f8;
            }
            if (uVar50 != 0) {
              uVar15 = (ulong)((byte)local_150 >> 1);
              if ((local_150 & 1) != 0) {
                uVar15 = uStack_148;
              }
              uVar36 = 0;
              if (uVar15 <= uVar30) {
                uVar36 = uVar30 - uVar15;
              }
              if (uVar36 < 2) goto LAB_0060a2a4;
                    /* try { // try from 00609ee0 to 00609fa3 has its CatchHandler @ 0060a588 */
              FUN_0081c200(&local_150,&DAT_0014cf5b,2);
              uVar30 = *(ulong *)(param_2[3] + 0x60);
              uVar36 = (ulong)((byte)local_170 >> 1);
            }
            if (((byte)local_170 & 1) != 0) {
              uVar36 = uStack_168;
            }
            uVar15 = (ulong)((byte)local_150 >> 1);
            if (((byte)local_150 & 1) != 0) {
              uVar15 = uStack_148;
            }
            uVar6 = 0;
            if (uVar15 <= uVar30) {
              uVar6 = uVar30 - uVar15;
            }
            if (uVar6 < uVar36) {
LAB_0060a2a4:
                    /* try { // try from 0060a2a4 to 0060a2af has its CatchHandler @ 0060a470 */
              FUN_0060aa2c(param_1,&local_138);
              goto LAB_0060a2f8;
            }
            pvVar20 = (void *)((ulong)&local_170 | 1);
            if (((byte)local_170 & 1) != 0) {
              pvVar20 = local_160;
            }
            FUN_0081c200(&local_150,pvVar20);
            bVar7 = (byte)*puVar53;
            uVar15 = (ulong)(bVar7 >> 1);
            if ((bVar7 & 1) != 0) {
              uVar15 = puVar53[1];
            }
            uVar36 = local_150 >> 1 & 0x7f;
            if ((local_150 & 1) != 0) {
              uVar36 = uStack_148;
            }
            uVar30 = 0;
            if (uVar36 <= *(ulong *)(param_2[3] + 0x60)) {
              uVar30 = *(ulong *)(param_2[3] + 0x60) - uVar36;
            }
            if (uVar30 < uVar15) goto LAB_0060a2a4;
            pbVar32 = (byte *)puVar53[2];
            if ((bVar7 & 1) == 0) {
              pbVar32 = (byte *)((long)puVar53 + 1);
            }
            FUN_0081c200(&local_150,pbVar32);
LAB_0060a1ac:
            if (((ulong)local_170 & 1) != 0) {
              free(local_160);
            }
            uVar15 = *param_3;
            uVar50 = uVar50 + 1;
          } while (uVar50 < (ulong)(((long)(param_3[1] - uVar15) >> 3) * -0x3333333333333333));
        }
        lVar29 = param_2[3];
        if (bVar14) {
LAB_0060a260:
                    /* try { // try from 0060a260 to 0060a273 has its CatchHandler @ 0060a4fc */
          uVar15 = FUN_0060bb78(lVar29,&local_150,&DAT_0014b180,1);
          if ((uVar15 & 1) == 0) {
                    /* try { // try from 0060a2dc to 0060a2e7 has its CatchHandler @ 0060a4fc */
            FUN_0060aa2c(param_1,&local_138);
          }
          else {
                    /* try { // try from 0060a27c to 0060a287 has its CatchHandler @ 0060a440 */
            local_170 = param_3;
            FUN_0060a618(param_2 + 0xa6,&local_170);
            pvVar20 = local_140;
            uVar50 = uStack_148;
            uVar15 = local_150;
            local_150 = 0;
            uStack_148 = 0;
            local_140 = (void *)0x0;
            param_1[1] = uVar50;
            *param_1 = uVar15;
            param_1[2] = (ulong)pvVar20;
          }
        }
        else {
                    /* try { // try from 0060a1e0 to 0060a1eb has its CatchHandler @ 0060a46c */
          FUN_002ead8c(&local_190,*(int *)(lVar29 + 0x10) * param_4,0x20);
                    /* try { // try from 0060a1ec to 0060a1ff has its CatchHandler @ 0060a454 */
          FUN_00406950(&local_170,&DAT_0015446d,&local_190);
          if ((local_190 & 1) != 0) {
            free(local_180);
          }
          if (((ulong)local_170 & 1) == 0) {
            uVar15 = (ulong)local_170 >> 1 & 0x7f;
            pvVar20 = (void *)((long)&local_170 + 1);
          }
          else {
            uVar15 = uStack_168;
            pvVar20 = local_160;
          }
                    /* try { // try from 0060a238 to 0060a23f has its CatchHandler @ 0060a4ec */
          uVar15 = FUN_0060bb78(param_2[3],&local_150,pvVar20,uVar15);
          if ((uVar15 & 1) != 0) {
            if (((ulong)local_170 & 1) != 0) {
              free(local_160);
            }
            lVar29 = param_2[3];
            goto LAB_0060a260;
          }
                    /* try { // try from 0060a2ec to 0060a2f7 has its CatchHandler @ 0060a4ec */
          FUN_0060aa2c(param_1,&local_138);
LAB_0060a2f8:
          if (((ulong)local_170 & 1) != 0) {
            free(local_160);
          }
        }
        if ((local_150 & 1) != 0) {
          free(local_140);
        }
LAB_0060a328:
        puVar53 = local_128;
        if (local_128 != (ulong *)0x0) {
          if (local_128 != local_120) {
            puVar17 = local_120;
            do {
              puVar16 = puVar17 + -3;
              if ((*puVar16 & 1) != 0) {
                free((void *)puVar17[-1]);
              }
              puVar17 = puVar16;
            } while (puVar16 != puVar53);
          }
          local_120 = puVar53;
          free(local_128);
        }
        goto LAB_0060a388;
      }
      local_128 = param_3;
      lVar29 = FUN_00656e7c(param_2 + 0xa6,&local_128);
      if (lVar29 != 0) {
        FUN_00656f84(param_2 + 0xa6,lVar29);
      }
    }
    *(undefined1 *)((long)param_1 + 3) = 0;
    *(undefined1 *)param_1 = 4;
    *(undefined2 *)((long)param_1 + 1) = 0x7d7b;
  }
  else {
    if ((*(byte *)(param_2 + 0xab) & 1) == 0) {
      uVar22 = *param_2;
      uVar39 = 0;
      uVar25 = 0xe;
      uVar28 = 0x377ebaf;
      uVar48 = 0x1a94e353;
      iVar37 = 10;
      uVar51 = 0x61707865;
      uVar49 = 0x3320646e;
      uVar24 = 0x79622d32;
      uVar41 = 0x6b206574;
      local_c0 = 0;
      do {
        uVar39 = uVar39 ^ uVar51 + uVar54;
        uVar48 = uVar48 ^ uVar49 + uVar27;
        uVar28 = uVar28 ^ uVar24 + uVar55;
        uVar35 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar25 = uVar25 ^ uVar41 + uVar42;
        uVar38 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar40 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar52 = uVar35 + uVar52;
        iVar37 = iVar37 + -1;
        uVar47 = uVar38 + uVar47;
        uVar46 = uVar40 + uVar46;
        uVar39 = uVar52 ^ uVar54;
        uVar44 = uVar25 + uVar44;
        uVar48 = uVar47 ^ uVar27;
        uVar28 = uVar46 ^ uVar55;
        uVar33 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar39 = uVar44 ^ uVar42;
        uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar51 = uVar33 + uVar51 + uVar54;
        uVar49 = uVar48 + uVar49 + uVar27;
        uVar24 = uVar28 + uVar24 + uVar55;
        uVar41 = uVar39 + uVar41 + uVar42;
        uVar35 = uVar51 ^ uVar35;
        uVar38 = uVar49 ^ uVar38;
        uVar40 = uVar24 ^ uVar40;
        uVar42 = uVar35 >> 0x18 | uVar35 << 8;
        uVar25 = uVar41 ^ uVar25;
        uVar55 = uVar38 >> 0x18 | uVar38 << 8;
        uVar54 = uVar40 >> 0x18 | uVar40 << 8;
        uVar27 = uVar25 >> 0x18 | uVar25 << 8;
        uVar52 = uVar42 + uVar52;
        uVar47 = uVar55 + uVar47;
        uVar46 = uVar54 + uVar46;
        uVar33 = uVar52 ^ uVar33;
        uVar44 = uVar27 + uVar44;
        uVar48 = uVar47 ^ uVar48;
        uVar28 = uVar46 ^ uVar28;
        uVar39 = uVar44 ^ uVar39;
        uVar48 = uVar48 >> 0x19 | uVar48 << 7;
        uVar28 = uVar28 >> 0x19 | uVar28 << 7;
        uVar39 = uVar39 >> 0x19 | uVar39 << 7;
        uVar25 = uVar33 >> 0x19 | uVar33 << 7;
        uVar51 = uVar48 + uVar51;
        uVar49 = uVar28 + uVar49;
        uVar24 = uVar39 + uVar24;
        uVar41 = uVar41 + uVar25;
        uVar27 = uVar27 ^ uVar51;
        uVar42 = uVar49 ^ uVar42;
        uVar55 = uVar24 ^ uVar55;
        uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar54 = uVar41 ^ uVar54;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
        uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar46 = uVar27 + uVar46;
        uVar44 = uVar42 + uVar44;
        uVar52 = uVar55 + uVar52;
        uVar48 = uVar46 ^ uVar48;
        uVar28 = uVar44 ^ uVar28;
        uVar39 = uVar52 ^ uVar39;
        uVar47 = uVar54 + uVar47;
        uVar35 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar38 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar25 = uVar47 ^ uVar25;
        uVar40 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar33 = uVar25 >> 0x14 | uVar25 << 0xc;
        uVar51 = uVar35 + uVar51;
        uVar49 = uVar38 + uVar49;
        uVar24 = uVar40 + uVar24;
        uVar41 = uVar33 + uVar41;
        uVar27 = uVar51 ^ uVar27;
        uVar42 = uVar49 ^ uVar42;
        uVar55 = uVar24 ^ uVar55;
        uVar25 = uVar27 >> 0x18 | uVar27 << 8;
        uVar54 = uVar41 ^ uVar54;
        uVar39 = uVar42 >> 0x18 | uVar42 << 8;
        uVar48 = uVar55 >> 0x18 | uVar55 << 8;
        uVar28 = uVar54 >> 0x18 | uVar54 << 8;
        uVar46 = uVar25 + uVar46;
        uVar44 = uVar39 + uVar44;
        uVar52 = uVar48 + uVar52;
        uVar35 = uVar46 ^ uVar35;
        uVar38 = uVar44 ^ uVar38;
        uVar47 = uVar28 + uVar47;
        uVar40 = uVar52 ^ uVar40;
        uVar55 = uVar38 >> 0x19 | uVar38 << 7;
        uVar33 = uVar47 ^ uVar33;
        uVar27 = uVar35 >> 0x19 | uVar35 << 7;
        uVar42 = uVar40 >> 0x19 | uVar40 << 7;
        uVar54 = uVar33 >> 0x19 | uVar33 << 7;
      } while (iVar37 != 0);
      iVar37 = uVar49 + 0x3320646e;
      iVar3 = uVar27 + 0x4bee3988;
      iVar4 = uVar41 + 0x6b206574;
      iVar5 = uVar42 + 0x93ad20e9;
      uStack_d8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                           CONCAT16((char)((uint)iVar4 >> 0x10),
                                    CONCAT15((char)((uint)iVar4 >> 8),
                                             CONCAT14((char)iVar4,uVar24 + 0x79622d32)))) ^
                  0x85989f0e0c7053eb;
      local_e0 = CONCAT17((char)((uint)iVar37 >> 0x18),
                          CONCAT16((char)((uint)iVar37 >> 0x10),
                                   CONCAT15((char)((uint)iVar37 >> 8),
                                            CONCAT14((char)iVar37,uVar51 + 0x61707865)))) ^
                 0x1c1ab13b713f800c;
      uStack_c8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                           CONCAT16((char)((uint)iVar5 >> 0x10),
                                    CONCAT15((char)((uint)iVar5 >> 8),
                                             CONCAT14((char)iVar5,uVar55 + 0x1238e50e)))) ^
                  0xc771875dbec908b3;
      uStack_d0 = CONCAT17((char)((uint)iVar3 >> 0x18),
                           CONCAT16((char)((uint)iVar3 >> 0x10),
                                    CONCAT15((char)((uint)iVar3 >> 8),
                                             CONCAT14((char)iVar3,uVar54 + 0xbbe22926)))) ^
                  0x73ff8d3c402571cf;
      sVar18 = strlen((char *)&local_e0);
      if (0xfffffffffffffff7 < sVar18) goto LAB_0060a408;
      if (sVar18 < 0x17) {
        pvVar20 = (void *)((ulong)&local_110 | 1);
        local_110 = CONCAT71(local_110._1_7_,(char)((int)sVar18 << 1));
        if (sVar18 != 0) goto LAB_006098cc;
      }
      else {
        uVar15 = 0x19;
        if ((sVar18 | 7) != 0x17) {
          uVar15 = (sVar18 | 7) + 1;
        }
        pvVar20 = (void *)FUN_00860984(uVar15);
        local_110 = uVar15 | 1;
        local_108 = sVar18;
        local_100 = pvVar20;
LAB_006098cc:
        memcpy(pvVar20,&local_e0,sVar18);
      }
      *(undefined1 *)((long)pvVar20 + sVar18) = 0;
                    /* try { // try from 006098e8 to 006098ff has its CatchHandler @ 0060a560 */
      FUN_005231d8(uVar22,1,&local_110,*(undefined4 *)(param_2 + 4),0xffffffff);
      if ((local_110 & 1) != 0) {
        free(local_100);
      }
      *(undefined1 *)(param_2 + 0xab) = 1;
    }
    *(undefined1 *)((long)param_1 + 3) = 0;
    *(undefined1 *)param_1 = 4;
    *(undefined2 *)((long)param_1 + 1) = 0x7d7b;
  }
LAB_0060a388:
  if (*(long *)(lVar12 + 0x28) == local_70) {
    return;
  }
LAB_0060a614:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


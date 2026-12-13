// function: FUN_005c7be0
// address: 0x5c7be0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_005c7be0(long *param_1)

{
  int iVar1;
  uint *puVar2;
  ulong *puVar3;
  undefined1 *puVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  bool bVar14;
  uint uVar15;
  ulong uVar16;
  long *plVar17;
  long *plVar18;
  size_t sVar19;
  ulong *puVar20;
  ulong *puVar21;
  void *pvVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  long lVar26;
  ulong uVar27;
  undefined1 *puVar28;
  byte *pbVar29;
  long lVar30;
  uint uVar31;
  ulong uVar32;
  ulong *puVar33;
  int iVar34;
  ulong uVar35;
  uint uVar36;
  long lVar37;
  ulong uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  ulong uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  byte *pbVar50;
  byte *pbVar51;
  undefined8 *__s;
  uint uVar52;
  undefined1 auVar53 [16];
  ulong local_1d0;
  ulong uStack_1c8;
  void *local_1c0;
  ulong local_1b0;
  ulong uStack_1a8;
  void *local_1a0;
  ulong local_190;
  ulong uStack_188;
  void *local_180;
  ulong local_170;
  ulong uStack_168;
  void *local_160;
  byte local_158;
  undefined1 uStack_157;
  undefined6 uStack_156;
  ulong uStack_150;
  void *local_148;
  ulong local_140;
  ulong uStack_138;
  void *local_130;
  ulong local_120;
  ulong uStack_118;
  void *local_110;
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  undefined8 local_e0;
  ulong uStack_d8;
  void *local_d0;
  ulong local_c8;
  byte local_c0;
  ulong local_b8;
  ulong uStack_b0;
  undefined7 local_a8;
  undefined1 uStack_a1;
  byte bStack_a0;
  byte bStack_9f;
  undefined1 uStack_9e;
  uint local_90;
  ushort local_8c;
  undefined8 local_80;
  long local_78;
  
  lVar11 = tpidr_el0;
  local_78 = *(long *)(lVar11 + 0x28);
  lVar26 = param_1[2];
  uVar27 = (*(long *)(lVar26 + 0xf0) - *(long *)(lVar26 + 0xe8) >> 3) * -0x3333333333333333;
  uVar32 = (*(long *)(lVar26 + 0x58) - *(long *)(lVar26 + 0x50) >> 2) * -0x5555555555555555;
  uVar35 = (param_1[0x13] - param_1[0x12] >> 3) * -0x5555555555555555;
  uVar16 = uVar27 + uVar32;
  if (CARRY8(uVar27,uVar32)) {
    uVar16 = 0xffffffffffffffff;
  }
  uVar38 = uVar35 + uVar16;
  if (CARRY8(uVar35,uVar16)) {
    uVar38 = 0xffffffffffffffff;
  }
  if ((*(long *)(lVar26 + 0xf0) == *(long *)(lVar26 + 0xe8)) ||
     (auVar53._8_8_ = 0, auVar53._0_8_ = uVar27, auVar10._8_8_ = 0, auVar10._0_8_ = uVar32,
     SUB168(auVar53 * auVar10,8) == 0)) {
    lVar26 = uVar38 + uVar32 * uVar27;
    if (CARRY8(uVar38,uVar32 * uVar27)) {
      lVar26 = -1;
    }
    uVar16 = FUN_00521fd4(*param_1,lVar26,(int)param_1[4]);
  }
  else {
    uVar16 = FUN_00521fd4(*param_1,0xffffffffffffffff,(int)param_1[4]);
  }
  if ((uVar16 & 1) == 0) goto LAB_005ca1bc;
  plVar17 = (long *)param_1[0x4c];
  uVar16 = local_e0 >> 0x20;
  local_e0 = CONCAT44((int)uVar16,0x475f04);
  if (plVar17 == (long *)0x0) {
LAB_005c80fc:
    if ((param_1[0x46] == 0) || (lVar26 = FUN_003f5668(param_1[0x46],&local_e0), lVar26 == 0)) {
      FUN_0033ef58(param_1 + 0x3c,&local_e0,&local_e0);
    }
  }
  else {
    local_100 = 2;
                    /* try { // try from 005c80f0 to 005c811f has its CatchHandler @ 005ca214 */
    uVar16 = (**(code **)(*plVar17 + 0x30))(plVar17,&local_100);
    if ((uVar16 & 1) != 0) goto LAB_005c80fc;
  }
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  for (plVar17 = (long *)param_1[0x26]; plVar17 != (long *)0x0; plVar17 = (long *)*plVar17) {
    plVar18 = (long *)param_1[0x4c];
    if (plVar18 == (long *)0x0) {
LAB_005c8c64:
      if ((param_1[0x46] == 0) || (lVar26 = FUN_003f5668(param_1[0x46],plVar17 + 3), lVar26 == 0)) {
        FUN_0033ef58(param_1 + 0x3c,plVar17 + 3,plVar17 + 3);
      }
    }
    else {
      local_e0 = (ulong)(*(byte *)(plVar17 + 3) >> 1);
      if ((*(byte *)(plVar17 + 3) & 1) != 0) {
        local_e0 = plVar17[4];
      }
      if (local_e0 < 2) {
        local_e0 = 1;
      }
      uVar16 = (**(code **)(*plVar18 + 0x30))(plVar18,&local_e0);
      if ((uVar16 & 1) != 0) goto LAB_005c8c64;
    }
  }
  pbVar29 = (byte *)param_1[0x3a];
  lVar26 = (long)pbVar29 - param_1[0x39] >> 3;
  param_1[0x46] = *param_1 + 0x18;
  uVar16 = (ulong)*(byte *)(param_1[2] + 2);
  bVar14 = uVar16 < (ulong)(lVar26 * -0x5555555555555555);
  lVar26 = uVar16 + lVar26 * 0x5555555555555555;
  if (bVar14 || lVar26 == 0) {
    if (bVar14) {
      pbVar50 = (byte *)(param_1[0x39] + uVar16 * 0x18);
      if (pbVar50 != pbVar29) {
        do {
          pbVar51 = pbVar29 + -0x18;
          if ((*pbVar51 & 1) != 0) {
            free(*(void **)(pbVar29 + -8));
          }
          pbVar29 = pbVar51;
        } while (pbVar51 != pbVar50);
      }
      param_1[0x3a] = (long)pbVar50;
    }
  }
  else {
    FUN_005e926c(param_1 + 0x39,lVar26);
  }
  lVar26 = param_1[2];
  if (*(char *)(lVar26 + 2) != '\0') {
    uVar16 = 0;
    do {
      local_e0 = 0;
      uStack_d8 = 0;
      local_d0 = (void *)0x0;
      if (uVar16 < (ulong)((param_1[6] - param_1[5] >> 3) * -0x5555555555555555)) {
        puVar33 = (ulong *)(param_1[5] + uVar16 * 0x18);
        bVar5 = (byte)*puVar33;
        uVar27 = (ulong)(bVar5 >> 1);
        if ((bVar5 & 1) != 0) {
          uVar27 = puVar33[1];
        }
        if (uVar27 == 0) goto LAB_005c8d7c;
        if (&local_e0 == puVar33) {
LAB_005c8e58:
          bVar14 = true;
        }
        else {
          if ((bVar5 & 1) != 0) {
                    /* try { // try from 005c8e50 to 005c8e6b has its CatchHandler @ 005ca41c */
            FUN_0026a954(&local_e0,puVar33[2]);
            goto LAB_005c8e58;
          }
          local_d0 = (void *)puVar33[2];
          uStack_d8 = puVar33[1];
          local_e0 = *puVar33;
          bVar14 = true;
        }
      }
      else {
LAB_005c8d7c:
        if ((uVar16 < (ulong)((*(long *)(lVar26 + 0x108) - *(long *)(lVar26 + 0x100) >> 3) *
                             -0x5555555555555555)) && (*(char *)(param_1[3] + 10) == '\x01')) {
          puVar33 = (ulong *)(*(long *)(lVar26 + 0x100) + uVar16 * 0x18);
          bVar5 = (byte)*puVar33;
          uVar27 = (ulong)(bVar5 >> 1);
          if ((bVar5 & 1) != 0) {
            uVar27 = puVar33[1];
          }
          if (uVar27 == 0) goto LAB_005c8dec;
          if (&local_e0 != puVar33) {
            if ((bVar5 & 1) == 0) {
              local_d0 = (void *)puVar33[2];
              uStack_d8 = puVar33[1];
              local_e0 = *puVar33;
              bVar14 = false;
              goto LAB_005c8e70;
            }
            FUN_0026a954(&local_e0,puVar33[2]);
          }
        }
        else {
LAB_005c8dec:
          if ((*(char *)(param_1[3] + 0xb) == '\x01') &&
             (uVar16 < (ulong)(*(long *)(lVar26 + 0x40) - *(long *)(lVar26 + 0x38)))) {
                    /* try { // try from 005c8e10 to 005c8e1b has its CatchHandler @ 005ca234 */
            FUN_007ebe38(&local_100,*(undefined1 *)(*(long *)(lVar26 + 0x38) + uVar16),
                         param_1[1] + 0x20);
            if ((local_e0 & 1) != 0) {
              free(local_d0);
            }
            bVar14 = false;
            uStack_d8 = uStack_f8;
            local_e0 = local_100;
            local_d0 = local_f0;
            goto LAB_005c8e70;
          }
        }
        bVar14 = false;
      }
LAB_005c8e70:
      uVar36 = 0;
      uVar39 = 0x43;
      uVar40 = 0xe93e2595;
      uVar41 = 0xcaad9b78;
      iVar34 = 10;
      uVar52 = 0x61707865;
      uVar43 = 0x3320646e;
      uVar25 = 0x79622d32;
      uVar24 = 0x6b206574;
      uVar46 = 0xc25665ba;
      uVar48 = 0x4bee3988;
      uVar15 = 0x754a8186;
      uVar23 = 0xbbe22926;
      uVar42 = 0x7b03ee4a;
      uVar31 = 0x1238e50e;
      uVar44 = 0x93ad20e9;
      uVar47 = 0xf4dac623;
      do {
        uVar36 = uVar36 ^ uVar52 + uVar23;
        uVar41 = uVar41 ^ uVar43 + uVar48;
        uVar40 = uVar40 ^ uVar25 + uVar31;
        uVar49 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar39 = uVar39 ^ uVar24 + uVar44;
        uVar6 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar7 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar46 = uVar49 + uVar46;
        iVar34 = iVar34 + -1;
        uVar42 = uVar6 + uVar42;
        uVar15 = uVar7 + uVar15;
        uVar36 = uVar46 ^ uVar23;
        uVar47 = uVar39 + uVar47;
        uVar41 = uVar42 ^ uVar48;
        uVar40 = uVar15 ^ uVar31;
        uVar8 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar36 = uVar47 ^ uVar44;
        uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
        uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar52 = uVar8 + uVar52 + uVar23;
        uVar43 = uVar41 + uVar43 + uVar48;
        uVar25 = uVar40 + uVar25 + uVar31;
        uVar24 = uVar36 + uVar24 + uVar44;
        uVar49 = uVar52 ^ uVar49;
        uVar6 = uVar43 ^ uVar6;
        uVar7 = uVar25 ^ uVar7;
        uVar31 = uVar49 >> 0x18 | uVar49 << 8;
        uVar39 = uVar24 ^ uVar39;
        uVar48 = uVar6 >> 0x18 | uVar6 << 8;
        uVar44 = uVar7 >> 0x18 | uVar7 << 8;
        uVar39 = uVar39 >> 0x18 | uVar39 << 8;
        uVar46 = uVar31 + uVar46;
        uVar42 = uVar48 + uVar42;
        uVar15 = uVar44 + uVar15;
        uVar8 = uVar46 ^ uVar8;
        uVar47 = uVar39 + uVar47;
        uVar41 = uVar42 ^ uVar41;
        uVar40 = uVar15 ^ uVar40;
        uVar36 = uVar47 ^ uVar36;
        uVar41 = uVar41 >> 0x19 | uVar41 << 7;
        uVar40 = uVar40 >> 0x19 | uVar40 << 7;
        uVar36 = uVar36 >> 0x19 | uVar36 << 7;
        uVar23 = uVar8 >> 0x19 | uVar8 << 7;
        uVar52 = uVar41 + uVar52;
        uVar43 = uVar40 + uVar43;
        uVar25 = uVar36 + uVar25;
        uVar24 = uVar24 + uVar23;
        uVar39 = uVar39 ^ uVar52;
        uVar31 = uVar43 ^ uVar31;
        uVar48 = uVar25 ^ uVar48;
        uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar44 = uVar24 ^ uVar44;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar15 = uVar39 + uVar15;
        uVar47 = uVar31 + uVar47;
        uVar46 = uVar48 + uVar46;
        uVar41 = uVar15 ^ uVar41;
        uVar40 = uVar47 ^ uVar40;
        uVar36 = uVar46 ^ uVar36;
        uVar42 = uVar44 + uVar42;
        uVar49 = uVar41 >> 0x14 | uVar41 << 0xc;
        uVar6 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar23 = uVar42 ^ uVar23;
        uVar7 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar52 = uVar49 + uVar52;
        uVar43 = uVar6 + uVar43;
        uVar25 = uVar7 + uVar25;
        uVar24 = uVar23 + uVar24;
        uVar39 = uVar52 ^ uVar39;
        uVar31 = uVar43 ^ uVar31;
        uVar48 = uVar25 ^ uVar48;
        uVar39 = uVar39 >> 0x18 | uVar39 << 8;
        uVar44 = uVar24 ^ uVar44;
        uVar36 = uVar31 >> 0x18 | uVar31 << 8;
        uVar41 = uVar48 >> 0x18 | uVar48 << 8;
        uVar40 = uVar44 >> 0x18 | uVar44 << 8;
        uVar15 = uVar39 + uVar15;
        uVar47 = uVar36 + uVar47;
        uVar46 = uVar41 + uVar46;
        uVar49 = uVar15 ^ uVar49;
        uVar6 = uVar47 ^ uVar6;
        uVar42 = uVar40 + uVar42;
        uVar7 = uVar46 ^ uVar7;
        uVar31 = uVar6 >> 0x19 | uVar6 << 7;
        uVar23 = uVar42 ^ uVar23;
        uVar48 = uVar49 >> 0x19 | uVar49 << 7;
        uVar44 = uVar7 >> 0x19 | uVar7 << 7;
        uVar23 = uVar23 >> 0x19 | uVar23 << 7;
      } while (iVar34 != 0);
      iVar34 = uVar52 + 0x61707865;
      iVar1 = uVar43 + 0x3320646e;
      auVar12[4] = (char)iVar34;
      auVar12._0_4_ = iVar34;
      auVar12[5] = (char)((uint)iVar34 >> 8);
      auVar12[6] = (char)((uint)iVar34 >> 0x10);
      auVar12[7] = (char)((uint)iVar34 >> 0x18);
      auVar12._8_4_ = iVar34;
      auVar12._12_4_ = iVar34;
      auVar53 = NEON_ushl(auVar12,ZEXT816(0xffffffe8fffffff0),4);
      local_80._0_6_ = (uint6)(byte)((byte)((uint)iVar1 >> 8) ^ 0x4e) << 0x28;
      local_80 = CONCAT26(0xf,(int6)local_80);
      local_80._0_6_ = (uint6)(CONCAT31(local_80._5_3_,(char)iVar1) ^ 0x11) << 0x20;
      uVar27 = local_e0 >> 1 & 0x7f;
      if ((local_e0 & 1) != 0) {
        uVar27 = uStack_d8;
      }
      local_80 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar1 >> 0x10),(int6)local_80) >> 0x20
                                       ),CONCAT13(auVar53[4],CONCAT12(auVar53[0],(short)iVar34))) ^
                 0xf00007a41936d;
      if (uVar27 == 0) {
                    /* try { // try from 005c91a8 to 005c91b3 has its CatchHandler @ 005ca2cc */
        FUN_0081cfb0(&local_100,(int)uVar16 + 1);
        sVar19 = strlen((char *)&local_80);
                    /* try { // try from 005c91c0 to 005c91cf has its CatchHandler @ 005ca2b4 */
        puVar33 = (ulong *)FUN_0081bf60(&local_100,0,&local_80,sVar19);
        uVar27 = puVar33[1];
        pvVar22 = (void *)puVar33[2];
        puVar33[1] = 0;
        puVar33[2] = 0;
        uVar32 = *puVar33;
        *puVar33 = 0;
        if ((local_e0 & 1) != 0) {
          free(local_d0);
        }
        local_e0 = uVar32;
        uStack_d8 = uVar27;
        local_d0 = pvVar22;
        if ((local_100 & 1) != 0) {
          free(local_f0);
        }
        if (bVar14) goto LAB_005c90f0;
LAB_005c9220:
        if ((local_e0 & 1) == 0) {
          uStack_168 = uStack_d8;
          local_170 = local_e0;
          local_160 = local_d0;
        }
        else {
                    /* try { // try from 005c9240 to 005c9247 has its CatchHandler @ 005ca250 */
          FUN_0024a7cc(&local_170,local_d0,uStack_d8);
        }
                    /* try { // try from 005c9248 to 005c9257 has its CatchHandler @ 005ca324 */
        FUN_005d451c(&local_100,param_1 + 0x3c,&local_170);
        if ((local_e0 & 1) != 0) {
          free(local_d0);
        }
        local_e0 = local_100;
        local_100 = local_100 & 0xffffffffffff0000;
        uStack_d8 = uStack_f8;
        local_d0 = local_f0;
        if ((local_170 & 1) != 0) {
          free(local_160);
        }
      }
      else {
        if (!bVar14) goto LAB_005c9220;
LAB_005c90f0:
        local_110 = local_d0;
        uStack_118 = uStack_d8;
        local_120 = local_e0;
        local_e0 = 0;
        uStack_d8 = 0;
        local_d0 = (void *)0x0;
                    /* try { // try from 005c9108 to 005c9113 has its CatchHandler @ 005ca2d8 */
        FUN_0081cfb0(&local_158,(int)uVar16 + 1);
        sVar19 = strlen((char *)&local_80);
                    /* try { // try from 005c9120 to 005c912f has its CatchHandler @ 005ca33c */
        puVar33 = (ulong *)FUN_0081bf60(&local_158,0,&local_80,sVar19);
        local_130 = (void *)puVar33[2];
        uStack_138 = puVar33[1];
        local_140 = *puVar33;
        puVar33[1] = 0;
        puVar33[2] = 0;
        *puVar33 = 0;
                    /* try { // try from 005c9148 to 005c9157 has its CatchHandler @ 005ca2e8 */
        FUN_007ea838(&local_100,&local_120,&local_140);
        if ((local_e0 & 1) != 0) {
          free(local_d0);
        }
        local_e0 = local_100;
        local_100 = local_100 & 0xffffffffffff0000;
        uStack_d8 = uStack_f8;
        local_d0 = local_f0;
        if ((local_140 & 1) == 0) {
          if ((local_158 & 1) != 0) goto LAB_005c92b8;
LAB_005c9194:
          if ((local_120 & 1) != 0) goto LAB_005c92d0;
LAB_005c919c:
          plVar17 = (long *)param_1[0x4c];
        }
        else {
          free(local_130);
          if ((local_158 & 1) == 0) goto LAB_005c9194;
LAB_005c92b8:
          free(local_148);
          if ((local_120 & 1) == 0) goto LAB_005c919c;
LAB_005c92d0:
          free(local_110);
          plVar17 = (long *)param_1[0x4c];
        }
        if (plVar17 == (long *)0x0) {
LAB_005c931c:
          if ((param_1[0x46] == 0) || (lVar26 = FUN_003f5668(param_1[0x46],&local_e0), lVar26 == 0))
          {
            FUN_0033ef58(param_1 + 0x3c,&local_e0,&local_e0);
          }
        }
        else {
          local_100 = local_e0 >> 1 & 0x7f;
          if ((local_e0 & 1) != 0) {
            local_100 = uStack_d8;
          }
          if (local_100 < 2) {
            local_100 = 1;
          }
                    /* try { // try from 005c9310 to 005c93a7 has its CatchHandler @ 005ca41c */
          uVar27 = (**(code **)(*plVar17 + 0x30))(plVar17,&local_100);
          if ((uVar27 & 1) != 0) goto LAB_005c931c;
        }
      }
      puVar33 = (ulong *)(param_1[0x39] + uVar16 * 0x18);
      if (puVar33 != &local_e0) {
        if ((*puVar33 & 1) == 0) {
          if ((local_e0 & 1) == 0) {
            puVar33[2] = (ulong)local_d0;
            puVar33[1] = uStack_d8;
            *puVar33 = local_e0;
          }
          else {
            FUN_0026a954(puVar33,local_d0,uStack_d8);
          }
        }
        else {
          uVar27 = local_e0 >> 1 & 0x7f;
          pvVar22 = (void *)((ulong)&local_e0 | 1);
          if ((local_e0 & 1) != 0) {
            uVar27 = uStack_d8;
            pvVar22 = local_d0;
          }
          FUN_0026a9fc(puVar33,pvVar22,uVar27);
        }
      }
      if ((local_e0 & 1) != 0) {
        free(local_d0);
      }
      lVar26 = param_1[2];
      uVar16 = uVar16 + 1;
    } while (uVar16 < *(byte *)(lVar26 + 2));
  }
  FUN_005d4660(param_1 + 0x33,
               (ulong)*(byte *)(lVar26 + 1) +
               (*(long *)(lVar26 + 0xf0) - *(long *)(lVar26 + 0xe8) >> 3) * -0x3333333333333333 +
               (*(long *)(lVar26 + 0x58) - *(long *)(lVar26 + 0x50) >> 2) * -0x5555555555555555);
  puVar2 = (uint *)param_1[0x12];
  if (puVar2 == (uint *)param_1[0x13]) {
    uVar15 = 0;
    lVar26 = param_1[2];
    bVar5 = *(byte *)(lVar26 + 1);
joined_r0x005c9438:
    if (bVar5 != 0) goto LAB_005c943c;
LAB_005c9484:
    __s = (undefined8 *)0x0;
  }
  else {
    if (puVar2[2] != 0x41) {
      uVar15 = *puVar2;
      lVar26 = param_1[2];
      bVar5 = *(byte *)(lVar26 + 1);
      goto joined_r0x005c9438;
    }
    uVar15 = puVar2[1];
    lVar26 = param_1[2];
    bVar5 = *(byte *)(lVar26 + 1);
    if (bVar5 == 0) goto LAB_005c9484;
LAB_005c943c:
    uVar16 = (ulong)bVar5 - 1 >> 6;
    __s = (undefined8 *)FUN_00860984((uVar16 + 1) * 8);
    if (bVar5 < 0x41) {
      *__s = 0;
    }
    else {
      __s[uVar16] = 0;
    }
    if (bVar5 >> 6 != 0) {
      memset(__s,0,(ulong)(bVar5 >> 6) << 3);
    }
    if ((bVar5 & 0x3f) != 0) {
      __s[bVar5 >> 6] =
           __s[bVar5 >> 6] &
           (0xffffffffffffffffU >> (-((ulong)bVar5 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
    }
  }
  puVar33 = *(ulong **)(lVar26 + 0xe8);
  puVar3 = *(ulong **)(lVar26 + 0xf0);
  if (puVar33 != puVar3) {
LAB_005c9504:
    local_c0 = 0;
    uStack_b0 = 0;
    local_a8 = 0;
    local_b8 = 0;
    uStack_a1 = 0;
    bStack_a0 = 0;
    bStack_9f = 0;
    uStack_9e = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    local_c8 = 0;
    local_d0 = (void *)0x0;
    if (&local_e0 != puVar33) {
      if ((*puVar33 & 1) == 0) {
        local_d0 = (void *)puVar33[2];
        uStack_d8 = puVar33[1];
        local_e0 = *puVar33;
      }
      else {
                    /* try { // try from 005c9544 to 005c954b has its CatchHandler @ 005ca254 */
        FUN_0026a954(&local_e0,puVar33[2],puVar33[1]);
      }
    }
    puVar20 = puVar33 + 3;
    local_c8 = *puVar20;
    local_c0 = (byte)puVar33[4];
    uStack_f8 = 0;
    local_f0 = (void *)0x0;
    local_100 = 0;
    bVar14 = (byte)puVar33[4] < *(byte *)(param_1[2] + 1);
    bStack_a0 = bVar14 && (uint)*puVar20 <= uVar15;
    if (*(char *)(param_1[3] + 10) == '\x01') {
      bVar5 = (byte)*puVar33;
      uVar16 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        uVar16 = puVar33[1];
      }
      if (uVar16 == 0) goto LAB_005c95d0;
      if (&local_100 != puVar33) {
        if ((bVar5 & 1) == 0) {
          local_f0 = (void *)puVar33[2];
          uStack_f8 = puVar33[1];
          local_100 = *puVar33;
        }
        else {
                    /* try { // try from 005c9914 to 005c991b has its CatchHandler @ 005ca2d0 */
          FUN_0026a954(&local_100,puVar33[2]);
        }
      }
    }
    else {
LAB_005c95d0:
      if (bVar14 && (uint)*puVar20 <= uVar15) {
                    /* try { // try from 005c95d4 to 005c95df has its CatchHandler @ 005ca25c */
        FUN_005cb508(&local_158,param_1);
LAB_005c95e0:
        if ((local_100 & 1) != 0) {
          free(local_f0);
        }
        local_100 = CONCAT62(uStack_156,CONCAT11(uStack_157,local_158));
        uStack_f8 = uStack_150;
        local_f0 = local_148;
      }
      else {
        uVar41 = 0;
        uVar31 = 0x41;
        uVar39 = 0xaf080a45;
        uVar40 = 0x68c97c1d;
        iVar34 = 10;
        uVar25 = 0x61707865;
        uVar43 = 0x3320646e;
        uVar24 = 0x79622d32;
        uVar36 = 0x6b206574;
        uVar49 = 0xbbe22926;
        uVar42 = 0xc25665ba;
        uVar44 = 0x4bee3988;
        uVar48 = 0x1238e50e;
        uVar47 = 0x754a8186;
        uVar46 = 0xf4dac623;
        uVar52 = 0x7b03ee4a;
        uVar23 = 0x93ad20e9;
        do {
          uVar41 = uVar41 ^ uVar25 + uVar49;
          uVar40 = uVar40 ^ uVar43 + uVar44;
          uVar39 = uVar39 ^ uVar24 + uVar48;
          uVar6 = uVar41 >> 0x10 | uVar41 << 0x10;
          uVar31 = uVar31 ^ uVar36 + uVar23;
          uVar7 = uVar40 >> 0x10 | uVar40 << 0x10;
          uVar8 = uVar39 >> 0x10 | uVar39 << 0x10;
          uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar42 = uVar6 + uVar42;
          iVar34 = iVar34 + -1;
          uVar52 = uVar7 + uVar52;
          uVar47 = uVar8 + uVar47;
          uVar41 = uVar42 ^ uVar49;
          uVar46 = uVar31 + uVar46;
          uVar40 = uVar52 ^ uVar44;
          uVar39 = uVar47 ^ uVar48;
          uVar9 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar41 = uVar46 ^ uVar23;
          uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
          uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
          uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar25 = uVar9 + uVar25 + uVar49;
          uVar43 = uVar40 + uVar43 + uVar44;
          uVar24 = uVar39 + uVar24 + uVar48;
          uVar36 = uVar41 + uVar36 + uVar23;
          uVar6 = uVar25 ^ uVar6;
          uVar7 = uVar43 ^ uVar7;
          uVar8 = uVar24 ^ uVar8;
          uVar31 = uVar36 ^ uVar31;
          uVar48 = uVar6 >> 0x18 | uVar6 << 8;
          uVar44 = uVar7 >> 0x18 | uVar7 << 8;
          uVar23 = uVar8 >> 0x18 | uVar8 << 8;
          uVar31 = uVar31 >> 0x18 | uVar31 << 8;
          uVar42 = uVar48 + uVar42;
          uVar52 = uVar44 + uVar52;
          uVar47 = uVar23 + uVar47;
          uVar46 = uVar31 + uVar46;
          uVar9 = uVar42 ^ uVar9;
          uVar40 = uVar52 ^ uVar40;
          uVar39 = uVar47 ^ uVar39;
          uVar41 = uVar46 ^ uVar41;
          uVar40 = uVar40 >> 0x19 | uVar40 << 7;
          uVar39 = uVar39 >> 0x19 | uVar39 << 7;
          uVar41 = uVar41 >> 0x19 | uVar41 << 7;
          uVar49 = uVar9 >> 0x19 | uVar9 << 7;
          uVar25 = uVar40 + uVar25;
          uVar43 = uVar39 + uVar43;
          uVar24 = uVar41 + uVar24;
          uVar36 = uVar36 + uVar49;
          uVar31 = uVar31 ^ uVar25;
          uVar48 = uVar43 ^ uVar48;
          uVar44 = uVar24 ^ uVar44;
          uVar6 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar23 = uVar36 ^ uVar23;
          uVar31 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar48 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar44 = uVar23 >> 0x10 | uVar23 << 0x10;
          uVar47 = uVar6 + uVar47;
          uVar46 = uVar31 + uVar46;
          uVar42 = uVar48 + uVar42;
          uVar40 = uVar47 ^ uVar40;
          uVar39 = uVar46 ^ uVar39;
          uVar41 = uVar42 ^ uVar41;
          uVar52 = uVar44 + uVar52;
          uVar23 = uVar39 >> 0x14 | uVar39 << 0xc;
          uVar49 = uVar52 ^ uVar49;
          uVar7 = uVar40 >> 0x14 | uVar40 << 0xc;
          uVar8 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
          uVar43 = uVar23 + uVar43;
          uVar25 = uVar7 + uVar25;
          uVar24 = uVar8 + uVar24;
          uVar31 = uVar43 ^ uVar31;
          uVar36 = uVar49 + uVar36;
          uVar6 = uVar25 ^ uVar6;
          uVar48 = uVar24 ^ uVar48;
          uVar44 = uVar36 ^ uVar44;
          uVar41 = uVar31 >> 0x18 | uVar31 << 8;
          uVar31 = uVar6 >> 0x18 | uVar6 << 8;
          uVar40 = uVar48 >> 0x18 | uVar48 << 8;
          uVar39 = uVar44 >> 0x18 | uVar44 << 8;
          uVar46 = uVar41 + uVar46;
          uVar47 = uVar31 + uVar47;
          uVar42 = uVar40 + uVar42;
          uVar23 = uVar46 ^ uVar23;
          uVar52 = uVar39 + uVar52;
          uVar7 = uVar47 ^ uVar7;
          uVar8 = uVar42 ^ uVar8;
          uVar48 = uVar23 >> 0x19 | uVar23 << 7;
          uVar49 = uVar52 ^ uVar49;
          uVar44 = uVar7 >> 0x19 | uVar7 << 7;
          uVar23 = uVar8 >> 0x19 | uVar8 << 7;
          uVar49 = uVar49 >> 0x19 | uVar49 << 7;
        } while (iVar34 != 0);
        iVar34 = uVar25 + 0x61707865;
        auVar13[4] = (char)iVar34;
        auVar13._0_4_ = iVar34;
        auVar13[5] = (char)((uint)iVar34 >> 8);
        auVar13[6] = (char)((uint)iVar34 >> 0x10);
        auVar13[7] = (char)((uint)iVar34 >> 0x18);
        auVar13._8_4_ = iVar34;
        auVar13._12_4_ = iVar34;
        auVar53 = NEON_ushl(auVar13,ZEXT816(0xffffffe8fffffff0),4);
        local_8c = (ushort)(byte)((char)uVar43 + 0x6eU ^ 0xdf);
        local_90 = CONCAT13(auVar53[4],CONCAT12(auVar53[0],(short)iVar34)) ^ 0xe8e131f2;
                    /* try { // try from 005c984c to 005c985b has its CatchHandler @ 005ca2d0 */
        FUN_0024480c(&local_100,&local_90);
        if (*(char *)(param_1[3] + 0xb) == '\x01') {
          puVar28 = *(undefined1 **)(param_1[2] + 0x50);
          puVar4 = *(undefined1 **)(param_1[2] + 0x58);
          if (puVar28 != puVar4) {
            do {
              if (puVar28[1] == (byte)puVar33[4]) {
                if ((*(uint *)(puVar28 + 4) == (uint)*puVar20) ||
                   ((*(uint *)(puVar28 + 4) < *(uint *)((long)puVar33 + 0x1c) &&
                    ((uint)*puVar20 < *(uint *)(puVar28 + 8))))) {
                    /* try { // try from 005c98d4 to 005c98df has its CatchHandler @ 005ca1f8 */
                  FUN_007ebe38(&local_158,*puVar28,param_1[1] + 0x20);
                  uVar16 = (ulong)(local_158 >> 1);
                  if ((local_158 & 1) != 0) {
                    uVar16 = uStack_150;
                  }
                  if (uVar16 != 0) goto LAB_005c95e0;
                  if ((local_158 & 1) != 0) {
                    free(local_148);
                  }
                  break;
                }
              }
              puVar28 = puVar28 + 0xc;
            } while (puVar28 != puVar4);
          }
        }
      }
    }
    uVar16 = param_1[0x2a];
    if (uVar16 != 0) {
      uVar32 = uVar16 - 1;
      uVar27 = (ulong)(byte)puVar33[4];
      uVar46 = (uint)uVar16;
      uVar47 = (uint)(byte)puVar33[4];
      if ((uVar16 & uVar32) == 0) {
        uVar35 = uVar46 - 1 & uVar27;
        plVar17 = *(long **)(param_1[0x29] + uVar35 * 8);
      }
      else {
        uVar35 = uVar27;
        if (uVar16 <= uVar27) {
          uVar42 = 0;
          if (uVar46 != 0) {
            uVar42 = uVar47 / uVar46;
          }
          uVar35 = (ulong)(uVar47 - uVar42 * uVar46);
        }
        plVar17 = *(long **)(param_1[0x29] + uVar35 * 8);
      }
      if ((plVar17 != (long *)0x0) && (plVar17 = (long *)*plVar17, plVar17 != (long *)0x0)) {
        if ((uVar16 & uVar32) == 0) {
          do {
            if (plVar17[1] == uVar27) {
              if (*(byte *)(plVar17 + 2) == uVar47) goto LAB_005c99ec;
            }
            else if ((plVar17[1] & uVar32) != uVar35) break;
            plVar17 = (long *)*plVar17;
          } while (plVar17 != (long *)0x0);
        }
        else {
          do {
            uVar32 = plVar17[1];
            if (uVar32 == uVar27) {
              if (*(byte *)(plVar17 + 2) == uVar47) goto LAB_005c99ec;
            }
            else {
              if (uVar16 <= uVar32) {
                uVar38 = 0;
                if (uVar16 != 0) {
                  uVar38 = uVar32 / uVar16;
                }
                uVar32 = uVar32 - uVar38 * uVar16;
              }
              if (uVar32 != uVar35) break;
            }
            plVar17 = (long *)*plVar17;
          } while (plVar17 != (long *)0x0);
        }
      }
    }
    goto LAB_005c9a40;
  }
LAB_005c9c6c:
  if (*(char *)(lVar26 + 1) == '\0') {
    lVar26 = param_1[0x36];
    pbVar29 = (byte *)param_1[0x37];
    uVar16 = 0;
    uVar27 = ((long)pbVar29 - lVar26 >> 3) * -0x5555555555555555;
LAB_005c9eb8:
    if (uVar16 < uVar27) {
      pbVar50 = (byte *)(lVar26 + uVar16 * 0x18);
      if (pbVar50 != pbVar29) {
        do {
          pbVar51 = pbVar29 + -0x18;
          if ((*pbVar51 & 1) != 0) {
            free(*(void **)(pbVar29 + -8));
          }
          pbVar29 = pbVar51;
        } while (pbVar51 != pbVar50);
      }
      param_1[0x37] = (long)pbVar50;
    }
  }
  else {
    uVar27 = 0;
    do {
      if (((ulong)__s[uVar27 >> 6] >> (uVar27 & 0x3f) & 1) == 0) {
        uStack_d8 = 0;
        local_d0 = (void *)0x0;
        uStack_9e = 0;
        uStack_b0 = 0;
        local_a8 = 0;
        uStack_a1 = 0;
        local_b8 = 0;
        local_c0 = (byte)uVar27;
        bStack_a0 = 1;
        bStack_9f = 1;
        local_c8 = ((ulong)(*(long *)(lVar26 + 0x70) - *(long *)(lVar26 + 0x68)) >> 2) << 0x20;
        bVar5 = *(byte *)(param_1[3] + 0xb);
        local_e0 = 0;
        if (bVar5 == 1) {
                    /* try { // try from 005c9cf0 to 005c9cff has its CatchHandler @ 005ca23c */
          FUN_005cb508(&local_1b0,param_1,uVar27 & 0xffffffff);
        }
        else {
                    /* try { // try from 005c9d04 to 005c9d0f has its CatchHandler @ 005ca248 */
          FUN_0081cfb0(&local_158,(int)uVar27 + 1);
                    /* try { // try from 005c9d10 to 005c9d23 has its CatchHandler @ 005ca240 */
          puVar33 = (ulong *)FUN_0081bf60(&local_158,0,&DAT_0014e1a0,3);
          local_1a0 = (void *)puVar33[2];
          uStack_1a8 = puVar33[1];
          local_1b0 = *puVar33;
          puVar33[1] = 0;
          puVar33[2] = 0;
          *puVar33 = 0;
        }
                    /* try { // try from 005c9d3c to 005c9d4b has its CatchHandler @ 005ca260 */
        FUN_005d451c(&local_100,param_1 + 0x3c,&local_1b0);
        if ((local_b8 & 1) != 0) {
          free((void *)CONCAT17(uStack_a1,local_a8));
        }
        local_b8 = local_100;
        local_100 = local_100 & 0xffffffffffff0000;
        uStack_b0 = uStack_f8;
        local_a8 = SUB87(local_f0,0);
        uStack_a1 = (undefined1)((ulong)local_f0 >> 0x38);
        if ((bVar5 & 1) == 0) {
          if ((local_1b0 & 1) != 0) {
            free(local_1a0);
          }
          if ((local_158 & 1) != 0) {
            pvVar22 = local_148;
            goto LAB_005c9db4;
          }
        }
        else if ((local_1b0 & 1) != 0) {
          pvVar22 = local_1a0;
LAB_005c9db4:
          free(pvVar22);
        }
        puVar33 = (ulong *)param_1[0x34];
        if (puVar33 < (ulong *)param_1[0x35]) {
          puVar33[2] = (ulong)local_d0;
          puVar33[1] = uStack_d8;
          *puVar33 = local_e0;
          uStack_d8 = 0;
          local_d0 = (void *)0x0;
          local_e0 = 0;
          puVar33[3] = local_c8;
          *(byte *)(puVar33 + 4) = local_c0;
          puVar33[6] = uStack_b0;
          puVar33[5] = local_b8;
          puVar33[7] = CONCAT17(uStack_a1,local_a8);
          uStack_b0 = 0;
          local_a8 = 0;
          uStack_a1 = 0;
          local_b8 = 0;
          *(undefined1 *)((long)puVar33 + 0x42) = uStack_9e;
          *(ushort *)(puVar33 + 8) = CONCAT11(bStack_9f,bStack_a0);
          param_1[0x34] = (long)(puVar33 + 9);
        }
        else {
                    /* try { // try from 005c9e24 to 005c9e2f has its CatchHandler @ 005ca238 */
          lVar26 = FUN_005ebc64(param_1 + 0x33,&local_e0);
          param_1[0x34] = lVar26;
          if ((local_b8 & 1) != 0) {
            free((void *)CONCAT17(uStack_a1,local_a8));
          }
        }
        if ((local_e0 & 1) != 0) {
          free(local_d0);
        }
        lVar26 = param_1[2];
      }
      uVar16 = (ulong)*(byte *)(lVar26 + 1);
      uVar27 = uVar27 + 1;
    } while (uVar27 < uVar16);
    lVar26 = param_1[0x36];
    pbVar29 = (byte *)param_1[0x37];
    lVar37 = (long)pbVar29 - lVar26 >> 3;
    uVar27 = lVar37 * -0x5555555555555555;
    lVar37 = uVar16 + lVar37 * 0x5555555555555555;
    if (uVar16 < uVar27 || lVar37 == 0) goto LAB_005c9eb8;
                    /* try { // try from 005c9e8c to 005c9e93 has its CatchHandler @ 005ca1f0 */
    FUN_005e926c(param_1 + 0x36,lVar37);
  }
  if (*(char *)(param_1[2] + 1) != '\0') {
    uVar16 = 0;
    do {
      uVar27 = (param_1[0x34] - param_1[0x33] >> 3) * -0x71c71c71c71c71c7;
      if (uVar27 < 2) {
        uVar27 = 1;
      }
                    /* try { // try from 005c9f6c to 005c9f6f has its CatchHandler @ 005ca400 */
      uVar27 = FUN_00521fd4(*param_1,uVar27,(int)param_1[4]);
      if ((uVar27 & 1) == 0) {
LAB_005ca040:
                    /* try { // try from 005ca040 to 005ca04b has its CatchHandler @ 005ca3a4 */
        FUN_0081cfb0(&local_100,(int)uVar16 + 1);
                    /* try { // try from 005ca04c to 005ca05f has its CatchHandler @ 005ca39c */
        puVar33 = (ulong *)FUN_0081bf60(&local_100,0,&DAT_0014e1a0,3);
        local_1c0 = (void *)puVar33[2];
        uStack_1c8 = puVar33[1];
        local_1d0 = *puVar33;
        puVar33[1] = 0;
        puVar33[2] = 0;
        *puVar33 = 0;
                    /* try { // try from 005ca078 to 005ca087 has its CatchHandler @ 005ca3a8 */
        FUN_005d451c(&local_e0,param_1 + 0x3c,&local_1d0);
        bVar14 = false;
        puVar33 = (ulong *)(param_1[0x36] + uVar16 * 0x18);
        bVar5 = (byte)*puVar33;
      }
      else {
        lVar26 = param_1[0x33];
        if (param_1[0x34] - lVar26 == 0) goto LAB_005ca040;
        uVar35 = 0;
        bVar14 = false;
        uVar38 = (param_1[0x34] - lVar26 >> 3) * -0x71c71c71c71c71c7;
        uVar27 = 0;
        uVar32 = 0;
        do {
          uVar45 = uVar32;
          pbVar29 = (byte *)(lVar26 + 0x20 + uVar45 * 0x48);
          while (((uVar16 != *pbVar29 || (uVar15 < *(uint *)(pbVar29 + -8))) ||
                 (*(uint *)(pbVar29 + -4) <= uVar15))) {
            uVar45 = uVar45 + 1;
            pbVar29 = pbVar29 + 0x48;
            if (uVar38 == uVar45) {
              if (!bVar14) goto LAB_005ca040;
              goto LAB_005ca00c;
            }
          }
          uVar35 = uVar45 >> 8;
          bVar14 = true;
          uVar27 = uVar45;
          uVar32 = uVar45 + 1;
        } while (uVar38 - 1 != uVar45);
LAB_005ca00c:
        lVar26 = lVar26 + uVar35 * 0x4800 + (uVar27 & 0xff) * 0x48;
        if ((*(byte *)(lVar26 + 0x28) & 1) == 0) {
          local_d0 = *(void **)(lVar26 + 0x38);
          uStack_d8 = *(ulong *)(lVar26 + 0x30);
          local_e0 = *(ulong *)(lVar26 + 0x28);
        }
        else {
                    /* try { // try from 005ca100 to 005ca107 has its CatchHandler @ 005ca230 */
          FUN_0024a7cc(&local_e0,*(undefined8 *)(lVar26 + 0x38),*(undefined8 *)(lVar26 + 0x30));
        }
        bVar14 = true;
        puVar33 = (ulong *)(param_1[0x36] + uVar16 * 0x18);
        bVar5 = (byte)*puVar33;
      }
      if ((bVar5 & 1) != 0) {
        free((void *)puVar33[2]);
      }
      puVar33[2] = (ulong)local_d0;
      puVar33[1] = uStack_d8;
      *puVar33 = local_e0;
      local_e0 = local_e0 & 0xffffffffffff0000;
      if (!bVar14) {
        if ((local_1d0 & 1) != 0) {
          free(local_1c0);
        }
        if ((local_100 & 1) != 0) {
          free(local_f0);
        }
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < *(byte *)(param_1[2] + 1));
  }
  lVar26 = param_1[0x33];
  lVar37 = param_1[0x34];
  lVar30 = lVar37 - lVar26;
  uVar16 = (lVar30 >> 3) * -0x71c71c71c71c71c7;
  if (lVar30 < 1) {
    pvVar22 = (void *)0x0;
    uVar27 = 0;
  }
  else {
    uVar27 = uVar16;
    do {
      pvVar22 = (void *)FUN_0085b168(uVar27 * 0x48,&DAT_00177e0b);
      if (pvVar22 != (void *)0x0) goto LAB_005ca184;
      uVar27 = uVar27 >> 1;
    } while (uVar27 != 0);
    pvVar22 = (void *)0x0;
  }
LAB_005ca184:
                    /* try { // try from 005ca184 to 005ca19b has its CatchHandler @ 005ca1fc */
  FUN_005f5630(lVar26,lVar37,uVar16,pvVar22,uVar27);
  if (pvVar22 != (void *)0x0) {
    free(pvVar22);
  }
  if (__s != (undefined8 *)0x0) {
    free(__s);
  }
LAB_005ca1bc:
  if (*(long *)(lVar11 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_005c99ec:
                    /* try { // try from 005c99ec to 005c99f7 has its CatchHandler @ 005ca210 */
  puVar21 = (ulong *)FUN_005d4870(param_1 + 0x24,(long)plVar17 + 0x14);
  if (((uint)puVar21[10] < (uint)*puVar20) || (*(uint *)((long)puVar33 + 0x1c) <= (uint)puVar21[10])
     ) {
LAB_005c9a40:
    if ((local_100 & 1) == 0) {
      uStack_188 = uStack_f8;
      local_190 = local_100;
      local_180 = local_f0;
    }
    else {
                    /* try { // try from 005c9a60 to 005c9a67 has its CatchHandler @ 005ca2d4 */
      FUN_0024a7cc(&local_190,local_f0,uStack_f8);
    }
                    /* try { // try from 005c9a68 to 005c9a77 has its CatchHandler @ 005ca3e0 */
    FUN_005d451c(&local_158,param_1 + 0x3c,&local_190);
    if ((local_b8 & 1) != 0) {
      free((void *)CONCAT17(uStack_a1,local_a8));
    }
    local_b8 = CONCAT62(uStack_156,CONCAT11(uStack_157,local_158));
    local_158 = 0;
    uStack_157 = 0;
    uStack_b0 = uStack_150;
    local_a8 = SUB87(local_148,0);
    uStack_a1 = (undefined1)((ulong)local_148 >> 0x38);
    if ((local_190 & 1) != 0) {
      free(local_180);
    }
  }
  else if (&local_b8 != puVar21) {
    bVar5 = (byte)*puVar21;
    if ((local_b8 & 1) == 0) {
      if ((bVar5 & 1) == 0) {
        uStack_b0 = puVar21[1];
        local_b8 = *puVar21;
        local_a8 = (undefined7)puVar21[2];
        uStack_a1 = (undefined1)(puVar21[2] >> 0x38);
      }
      else {
        FUN_0026a954(&local_b8,puVar21[2],puVar21[1]);
      }
    }
    else {
      uVar16 = puVar21[1];
      pbVar29 = (byte *)puVar21[2];
      if ((bVar5 & 1) == 0) {
        pbVar29 = (byte *)((long)puVar21 + 1);
        uVar16 = (ulong)(bVar5 >> 1);
      }
                    /* try { // try from 005c9c4c to 005c9c63 has its CatchHandler @ 005ca210 */
      FUN_0026a9fc(&local_b8,pbVar29,uVar16);
    }
  }
  if (*(char *)(param_1[3] + 10) == '\x01') {
    uVar16 = (ulong)(byte)((byte)*puVar33 >> 1);
    if (((byte)*puVar33 & 1) != 0) {
      uVar16 = puVar33[1];
    }
    if (uVar16 != 0) {
      lVar26 = *param_1;
      puVar20 = *(ulong **)(lVar26 + 0x48);
      if (puVar20 < *(ulong **)(lVar26 + 0x50)) {
        if ((local_b8 & 1) == 0) {
          puVar20[2] = CONCAT17(uStack_a1,local_a8);
          puVar20[1] = uStack_b0;
          *puVar20 = local_b8;
        }
        else {
                    /* try { // try from 005c9b24 to 005c9b2b has its CatchHandler @ 005ca224 */
          FUN_0024a7cc(puVar20,CONCAT17(uStack_a1,local_a8),uStack_b0);
        }
        puVar20 = puVar20 + 3;
        *(ulong **)(lVar26 + 0x48) = puVar20;
      }
      else {
                    /* try { // try from 005c9b10 to 005c9b1b has its CatchHandler @ 005ca374 */
        puVar20 = (ulong *)FUN_002edbfc(lVar26 + 0x40,&local_b8);
      }
      *(ulong **)(lVar26 + 0x48) = puVar20;
    }
  }
  bStack_9f = bStack_a0;
  if ((bStack_a0 & 1) != 0) {
    uVar16 = (ulong)(byte)((byte)puVar33[4] >> 3) & 0x18;
    *(ulong *)((long)__s + uVar16) =
         1L << ((ulong)(byte)puVar33[4] & 0x3f) | *(ulong *)((long)__s + uVar16);
  }
  puVar20 = (ulong *)param_1[0x34];
  if (puVar20 < (ulong *)param_1[0x35]) {
    puVar21 = puVar20 + 9;
    puVar20[2] = (ulong)local_d0;
    puVar20[1] = uStack_d8;
    *puVar20 = local_e0;
    uStack_d8 = 0;
    local_d0 = (void *)0x0;
    local_e0 = 0;
    puVar20[3] = local_c8;
    *(byte *)(puVar20 + 4) = local_c0;
    puVar20[6] = uStack_b0;
    puVar20[5] = local_b8;
    puVar20[7] = CONCAT17(uStack_a1,local_a8);
    uStack_b0 = 0;
    local_a8 = 0;
    uStack_a1 = 0;
    local_b8 = 0;
    *(undefined1 *)((long)puVar20 + 0x42) = uStack_9e;
    *(ushort *)(puVar20 + 8) = CONCAT11(bStack_a0,bStack_a0);
  }
  else {
                    /* try { // try from 005c9bc8 to 005c9bd3 has its CatchHandler @ 005ca374 */
    puVar21 = (ulong *)FUN_005ebc64(param_1 + 0x33,&local_e0);
  }
  param_1[0x34] = (long)puVar21;
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  if ((local_b8 & 1) != 0) {
    free((void *)CONCAT17(uStack_a1,local_a8));
  }
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  puVar33 = puVar33 + 5;
  if (puVar33 == puVar3) goto LAB_005c9c68;
  goto LAB_005c9504;
LAB_005c9c68:
  lVar26 = param_1[2];
  goto LAB_005c9c6c;
}


// function: FUN_006cac60
// address: 0x6cac60
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_006cac60(long param_1,uint *param_2,uint param_3,long *param_4,long param_5,long param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  bool bVar10;
  uint uVar11;
  uint uVar14;
  uint uVar12;
  int iVar13;
  uint *puVar15;
  int *piVar16;
  int *piVar17;
  undefined8 uVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  long lVar25;
  uint uVar26;
  undefined4 *puVar27;
  uint uVar28;
  uint uVar29;
  ulong uVar30;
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
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint *puVar46;
  ulong uVar47;
  uint uVar48;
  undefined1 auVar49 [16];
  long local_9b0;
  ulong *local_9a8;
  long *local_9a0;
  long local_998;
  uint *local_990;
  uint **local_988;
  uint local_980;
  uint uStack_97c;
  uint local_978;
  void *local_970;
  undefined8 uStack_968;
  void *local_960;
  undefined1 auStack_958 [24];
  long local_940;
  undefined8 local_938;
  undefined8 local_930;
  void *local_928;
  undefined8 local_920;
  byte local_918;
  undefined8 local_910;
  undefined8 uStack_908;
  ulong local_900;
  undefined8 uStack_8f8;
  void *local_8f0;
  ulong local_8e0;
  undefined8 uStack_8d8;
  void *local_8d0;
  ulong local_8c0;
  undefined8 uStack_8b8;
  void *local_8b0;
  ulong local_8a0;
  undefined8 uStack_898;
  void *local_890;
  long *local_880;
  byte local_878 [16];
  void *local_868;
  undefined1 auStack_860 [232];
  undefined1 auStack_778 [232];
  byte local_690 [16];
  void *local_680;
  byte local_5a8 [16];
  void *local_598;
  void *local_590;
  undefined8 uStack_588;
  void *local_580;
  void *local_570;
  void *local_568;
  undefined8 local_560;
  byte local_558 [16];
  void *local_548;
  ulong local_540;
  undefined8 uStack_538;
  void *local_530;
  uint local_51c;
  uint *local_518 [2];
  byte local_508 [16];
  void *local_4f8;
  undefined1 local_4c0;
  undefined1 auStack_420 [360];
  byte local_2b8 [16];
  void *local_2a8;
  undefined4 local_298;
  byte local_290 [16];
  void *local_280;
  undefined4 local_270;
  byte local_268;
  undefined1 uStack_267;
  undefined6 uStack_266;
  undefined8 uStack_260;
  void *local_258;
  uint local_100;
  undefined1 local_fc;
  uint local_f0;
  undefined1 local_ec;
  uint local_e0;
  ushort local_dc;
  uint local_d0;
  byte local_cc;
  byte local_cb;
  undefined1 uStack_ca;
  ulong local_c0;
  uint7 uStack_b8;
  byte bStack_b1;
  byte bStack_b0;
  byte bStack_af;
  undefined1 uStack_ae;
  ulong local_a0;
  undefined1 local_98;
  long local_88;
  
  lVar6 = tpidr_el0;
  local_88 = *(long *)(lVar6 + 0x28);
  if ((((((ulong)*param_2 < (ulong)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 2)) &&
        (uVar11 = *(uint *)(*(long *)(param_1 + 0xa8) + (ulong)*param_2 * 4), uVar11 != 0xffffffff))
       && (*(long *)(param_1 + 0x90) != 0)) &&
      ((puVar27 = (undefined4 *)(*(long *)(param_1 + 0x90) + (ulong)uVar11 * 0x18),
       puVar27[2] == 0x38 &&
       (uVar11 = FUN_005780d4(puVar27[3],*puVar27), (int)puVar27[1] < (int)uVar11)))) &&
     ((int)uVar11 <
      (int)((ulong)(*(long *)(*(long *)(param_1 + 0x10) + 0x70) -
                   *(long *)(*(long *)(param_1 + 0x10) + 0x68)) >> 2))) {
    local_518[0] = (uint *)0x0;
    puVar15 = (uint *)FUN_005cb1d8(param_1);
    if (((ulong)(uint)puVar27[1] <
         (ulong)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 2)) &&
       (uVar12 = *(uint *)(*(long *)(param_1 + 0xa8) + (ulong)(uint)puVar27[1] * 4),
       uVar12 != 0xffffffff)) {
      puVar46 = (uint *)(*(long *)(param_1 + 0x90) + (ulong)uVar12 * 0x18);
    }
    else {
      puVar46 = (uint *)0x0;
    }
    bVar10 = false;
    if ((uVar11 <= param_3) && (puVar15 != (uint *)0x0)) {
      if ((puVar15[2] == 0x39) && ((uint)*(byte *)((long)puVar27 + 0xd) == (puVar15[3] >> 8 & 0xff))
         ) {
        uVar12 = FUN_005780d4(puVar15[3],*puVar15);
        bVar10 = false;
        if (puVar46 == (uint *)0x0) {
LAB_006cd880:
          bVar10 = false;
        }
        else if (uVar12 == uVar11) {
          if ((puVar46[2] == 0x43) || (puVar46[2] == 0x17)) {
            uVar12 = FUN_005780d4(puVar46[3],*puVar46);
            if (uVar12 != uVar11) goto LAB_006cd880;
            uVar12 = puVar46[1];
            if (uVar12 == *puVar15) {
              lVar25 = *(long *)(param_1 + 0xc0);
              uVar30 = *(long *)(param_1 + 200) - lVar25;
              if (((uVar30 <= *puVar46) || (*(char *)(lVar25 + (ulong)*puVar46) == '\0')) &&
                 ((uVar30 <= uVar12 || (*(char *)(lVar25 + (ulong)uVar12) == '\0')))) {
                bVar10 = true;
                local_518[0] = puVar15;
                goto LAB_006cb294;
              }
            }
          }
          goto LAB_006cb290;
        }
      }
      else {
LAB_006cb290:
        bVar10 = false;
      }
    }
LAB_006cb294:
    puVar15 = *(uint **)(param_1 + 0x90);
    puVar46 = *(uint **)(param_1 + 0x98);
    if (puVar15 != puVar46) {
      do {
        if (local_518[0] != (uint *)0x0) goto LAB_006cb404;
        if ((uint)puVar27[1] <= *puVar15) {
          if (param_3 <= *puVar15) break;
          if ((((puVar15[2] == 0x39) &&
               ((uint)*(byte *)((long)puVar27 + 0xd) == (puVar15[3] >> 8 & 0xff))) &&
              (iVar13 = FUN_005780d4(), (int)puVar27[1] <= iVar13)) &&
             (iVar13 = FUN_005780d4(puVar15[3],*puVar15), iVar13 <= (int)*puVar15)) {
            if (puVar15[1] == uVar11) {
LAB_006cb3d4:
              local_518[0] = puVar15;
              goto LAB_006cb404;
            }
            piVar16 = (int *)FUN_006c86f4(param_1);
            piVar17 = (int *)FUN_006c86f4(param_1,uVar11);
            if ((piVar16 != (int *)0x0) && (piVar17 != (int *)0x0)) {
              if (*piVar16 == *piVar17) goto LAB_006cb3d4;
              if ((piVar16[2] == 0x16) && (piVar17[2] == 0x16)) {
                uVar12 = (uint)piVar16[3] >> 0x10 & 0xff;
                if ((uVar12 == ((uint)piVar17[3] >> 0x10 & 0xff)) &&
                   ((uVar12 == 1 ||
                    (((uint)piVar16[3] >> 8 & 0xff) == ((uint)piVar17[3] >> 8 & 0xff)))))
                goto LAB_006cb3d4;
              }
            }
          }
        }
        puVar15 = puVar15 + 6;
      } while (puVar15 != puVar46);
    }
    if (local_518[0] == (uint *)0x0) {
      uVar18 = 0;
      if (*(long *)(lVar6 + 0x28) == local_88) {
        return;
      }
      goto LAB_006cd878;
    }
LAB_006cb404:
    if (bVar10) {
      uVar12 = puVar27[1];
    }
    else {
      uVar12 = FUN_005780d4(local_518[0][3],*local_518[0]);
      if (uVar12 < (uint)puVar27[1]) goto LAB_006cb448;
    }
    if (uVar12 <= *local_518[0]) {
      uVar38 = puVar27[3];
      uVar47 = (ulong)(uVar38 >> 8) & 0xff;
      uVar30 = uVar47 + 2;
      local_51c = uVar12;
      if ((ulong)uVar12 < (ulong)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 2)) {
        uVar21 = *(uint *)(*(long *)(param_1 + 0xa8) + (ulong)uVar12 * 4);
        if ((((uVar21 != 0xffffffff) && (*(long *)(param_1 + 0x90) != 0)) &&
            (lVar25 = *(long *)(param_1 + 0x90) + (ulong)uVar21 * 0x18, *(int *)(lVar25 + 8) == 6))
           && ((*(uint *)(lVar25 + 0xc) >> 0x10 & 0xff) == ((uint)uVar30 & 0xff))) {
          uVar30 = (ulong)(*(uint *)(lVar25 + 0xc) >> 8);
          local_51c = *(uint *)(lVar25 + 4);
        }
      }
      else {
        uVar30 = uVar47 + 2;
      }
      uStack_538 = 0;
      local_540 = 0;
      local_530 = (void *)0x0;
                    /* try { // try from 006cb520 to 006cbfa7 has its CatchHandler @ 006cdc28 */
      auVar49 = FUN_005d58d4(param_1,uVar30,local_51c,1);
      uVar21 = 0x754a8186;
      uVar44 = 0x93ad20e9;
      uVar26 = 0xbbe22926;
      uVar23 = 0x4bee3988;
      uVar45 = 0xc25665ba;
      uVar48 = 0x7b03ee4a;
      uVar22 = 0xf4dac623;
      uVar24 = 0x1238e50e;
      if ((auVar49._8_8_ & 1) == 0) {
        uVar29 = 0;
        uVar33 = 0x79622d32;
        uVar28 = 0x6b206574;
        uVar31 = 0x3320646e;
        uVar35 = 0xb;
        uVar37 = 0x6a11fae6;
        uVar39 = 0x83b3032;
        iVar13 = 10;
        uVar34 = 0x61707865;
        uVar20 = uVar21;
        uVar42 = uVar45;
        uVar14 = uVar23;
        uVar43 = uVar22;
        uVar40 = uVar26;
        uVar32 = uVar48;
        uVar36 = uVar24;
        uVar41 = uVar44;
        do {
          uVar29 = uVar29 ^ uVar34 + uVar40;
          uVar39 = uVar39 ^ uVar31 + uVar14;
          uVar37 = uVar37 ^ uVar33 + uVar36;
          uVar2 = uVar29 >> 0x10 | uVar29 << 0x10;
          uVar35 = uVar35 ^ uVar28 + uVar41;
          uVar4 = uVar39 >> 0x10 | uVar39 << 0x10;
          uVar3 = uVar37 >> 0x10 | uVar37 << 0x10;
          uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
          uVar42 = uVar2 + uVar42;
          iVar13 = iVar13 + -1;
          uVar32 = uVar4 + uVar32;
          uVar20 = uVar3 + uVar20;
          uVar29 = uVar42 ^ uVar40;
          uVar39 = uVar32 ^ uVar14;
          uVar37 = uVar20 ^ uVar36;
          uVar43 = uVar35 + uVar43;
          uVar5 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
          uVar29 = uVar43 ^ uVar41;
          uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
          uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar34 = uVar5 + uVar34 + uVar40;
          uVar31 = uVar39 + uVar31 + uVar14;
          uVar33 = uVar37 + uVar33 + uVar36;
          uVar28 = uVar29 + uVar28 + uVar41;
          uVar2 = uVar34 ^ uVar2;
          uVar4 = uVar31 ^ uVar4;
          uVar3 = uVar33 ^ uVar3;
          uVar14 = uVar2 >> 0x18 | uVar2 << 8;
          uVar35 = uVar28 ^ uVar35;
          uVar36 = uVar4 >> 0x18 | uVar4 << 8;
          uVar41 = uVar3 >> 0x18 | uVar3 << 8;
          uVar35 = uVar35 >> 0x18 | uVar35 << 8;
          uVar42 = uVar14 + uVar42;
          uVar32 = uVar36 + uVar32;
          uVar20 = uVar41 + uVar20;
          uVar5 = uVar42 ^ uVar5;
          uVar39 = uVar32 ^ uVar39;
          uVar37 = uVar20 ^ uVar37;
          uVar43 = uVar35 + uVar43;
          uVar39 = uVar39 >> 0x19 | uVar39 << 7;
          uVar37 = uVar37 >> 0x19 | uVar37 << 7;
          uVar29 = uVar43 ^ uVar29;
          uVar40 = uVar5 >> 0x19 | uVar5 << 7;
          uVar29 = uVar29 >> 0x19 | uVar29 << 7;
          uVar34 = uVar39 + uVar34;
          uVar31 = uVar37 + uVar31;
          uVar33 = uVar29 + uVar33;
          uVar28 = uVar28 + uVar40;
          uVar35 = uVar35 ^ uVar34;
          uVar14 = uVar31 ^ uVar14;
          uVar36 = uVar33 ^ uVar36;
          uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
          uVar41 = uVar28 ^ uVar41;
          uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
          uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
          uVar20 = uVar35 + uVar20;
          uVar43 = uVar14 + uVar43;
          uVar42 = uVar36 + uVar42;
          uVar39 = uVar20 ^ uVar39;
          uVar37 = uVar43 ^ uVar37;
          uVar32 = uVar41 + uVar32;
          uVar29 = uVar42 ^ uVar29;
          uVar40 = uVar32 ^ uVar40;
          uVar2 = uVar39 >> 0x14 | uVar39 << 0xc;
          uVar4 = uVar37 >> 0x14 | uVar37 << 0xc;
          uVar3 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
          uVar34 = uVar2 + uVar34;
          uVar31 = uVar4 + uVar31;
          uVar33 = uVar3 + uVar33;
          uVar28 = uVar40 + uVar28;
          uVar35 = uVar34 ^ uVar35;
          uVar14 = uVar31 ^ uVar14;
          uVar36 = uVar33 ^ uVar36;
          uVar41 = uVar28 ^ uVar41;
          uVar35 = uVar35 >> 0x18 | uVar35 << 8;
          uVar29 = uVar14 >> 0x18 | uVar14 << 8;
          uVar39 = uVar36 >> 0x18 | uVar36 << 8;
          uVar37 = uVar41 >> 0x18 | uVar41 << 8;
          uVar20 = uVar35 + uVar20;
          uVar43 = uVar29 + uVar43;
          uVar42 = uVar39 + uVar42;
          uVar32 = uVar37 + uVar32;
          uVar2 = uVar20 ^ uVar2;
          uVar4 = uVar43 ^ uVar4;
          uVar3 = uVar42 ^ uVar3;
          uVar40 = uVar32 ^ uVar40;
          uVar14 = uVar2 >> 0x19 | uVar2 << 7;
          uVar36 = uVar4 >> 0x19 | uVar4 << 7;
          uVar41 = uVar3 >> 0x19 | uVar3 << 7;
          uVar40 = uVar40 >> 0x19 | uVar40 << 7;
        } while (iVar13 != 0);
        iVar13 = uVar34 + 0x61707865;
        auVar49[4] = (char)iVar13;
        auVar49._0_4_ = iVar13;
        auVar49[5] = (char)((uint)iVar13 >> 8);
        auVar49[6] = (char)((uint)iVar13 >> 0x10);
        auVar49[7] = (char)((uint)iVar13 >> 0x18);
        auVar49._8_4_ = iVar13;
        auVar49._12_4_ = iVar13;
        auVar49 = NEON_ushl(auVar49,ZEXT816(0xffffffe8fffffff0),4);
        local_dc = (ushort)(byte)((char)uVar31 + 0x6eU ^ 0xda);
        local_e0 = CONCAT13(auVar49[4],CONCAT12(auVar49[0],(short)iVar13)) ^ 0xe6587f9d;
                    /* try { // try from 006cc220 to 006cc22b has its CatchHandler @ 006cdc10 */
        FUN_0029a058(local_558,&local_e0);
                    /* try { // try from 006cc230 to 006cc243 has its CatchHandler @ 006cdbf4 */
        FUN_005d451c(&local_268,param_1 + 0x1e0,local_558);
        if ((local_540 & 1) != 0) {
          free(local_530);
        }
        local_540 = CONCAT62(uStack_266,CONCAT11(uStack_267,local_268));
        local_268 = 0;
        uStack_267 = 0;
        uStack_538 = uStack_260;
        local_530 = local_258;
        if ((local_558[0] & 1) != 0) {
          free(local_548);
        }
      }
      else {
        FUN_0081c768(&local_540,*(long *)(param_1 + 0x198) + auVar49._0_8_ * 0x48 + 0x28);
        *(undefined2 *)(*(long *)(param_1 + 0x198) + auVar49._0_8_ * 0x48 + 0x41) = 0x101;
      }
      local_568 = (void *)0x0;
      local_570 = (void *)0x0;
      local_560 = 0;
                    /* try { // try from 006cc2c8 to 006cc367 has its CatchHandler @ 006cdcb0 */
      if (((bVar10) ||
          (uVar19 = FUN_006bf2b4(param_1,uVar12,local_51c,*local_518[0],*local_518[0],uVar11,
                                 local_518[0][1],param_3,param_6,&local_570), (uVar19 & 1) != 0)) ||
         (*(long *)(param_1 + 0x5c8) == *(long *)(param_1 + 0x5d0))) {
        FUN_005deb18(param_1,local_51c,*local_518[0],local_518[0][1],param_4,param_5,1,1);
        FUN_006bfc68(param_1,local_51c,*local_518[0],*local_518[0],uVar11,&local_570,param_4,param_5
                     ,1,1);
        if (*(char *)(param_1 + 0x59c) == '\x01') goto LAB_006cc374;
        uStack_588 = 0;
        local_590 = (void *)0x0;
        local_580 = (void *)0x0;
        if (local_570 != local_568) {
          uVar29 = 0;
          uVar35 = 0xc;
          uVar39 = 0xf85c828a;
          uVar37 = 0xa0ca3cc7;
          iVar13 = 10;
          uVar34 = 0x61707865;
          uVar31 = 0x3320646e;
          uVar33 = 0x79622d32;
          uVar28 = 0x6b206574;
          local_98 = 0;
          uVar40 = uVar26;
          uVar36 = uVar23;
          uVar20 = uVar21;
          uVar43 = uVar22;
          uVar42 = uVar45;
          uVar14 = uVar24;
          uVar32 = uVar48;
          uVar41 = uVar44;
          do {
            uVar29 = uVar29 ^ uVar34 + uVar40;
            uVar39 = uVar39 ^ uVar33 + uVar14;
            uVar37 = uVar37 ^ uVar31 + uVar36;
            uVar2 = uVar29 >> 0x10 | uVar29 << 0x10;
            uVar35 = uVar35 ^ uVar28 + uVar41;
            uVar3 = uVar39 >> 0x10 | uVar39 << 0x10;
            uVar4 = uVar37 >> 0x10 | uVar37 << 0x10;
            uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
            uVar42 = uVar2 + uVar42;
            iVar13 = iVar13 + -1;
            uVar20 = uVar3 + uVar20;
            uVar32 = uVar4 + uVar32;
            uVar29 = uVar42 ^ uVar40;
            uVar39 = uVar20 ^ uVar14;
            uVar43 = uVar35 + uVar43;
            uVar37 = uVar32 ^ uVar36;
            uVar5 = uVar29 >> 0x14 | uVar29 << 0xc;
            uVar29 = uVar43 ^ uVar41;
            uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
            uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
            uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
            uVar34 = uVar5 + uVar34 + uVar40;
            uVar31 = uVar37 + uVar31 + uVar36;
            uVar33 = uVar39 + uVar33 + uVar14;
            uVar28 = uVar29 + uVar28 + uVar41;
            uVar2 = uVar34 ^ uVar2;
            uVar4 = uVar31 ^ uVar4;
            uVar3 = uVar33 ^ uVar3;
            uVar14 = uVar2 >> 0x18 | uVar2 << 8;
            uVar35 = uVar28 ^ uVar35;
            uVar36 = uVar4 >> 0x18 | uVar4 << 8;
            uVar41 = uVar3 >> 0x18 | uVar3 << 8;
            uVar35 = uVar35 >> 0x18 | uVar35 << 8;
            uVar42 = uVar14 + uVar42;
            uVar32 = uVar36 + uVar32;
            uVar20 = uVar41 + uVar20;
            uVar5 = uVar42 ^ uVar5;
            uVar43 = uVar35 + uVar43;
            uVar37 = uVar32 ^ uVar37;
            uVar39 = uVar20 ^ uVar39;
            uVar29 = uVar43 ^ uVar29;
            uVar37 = uVar37 >> 0x19 | uVar37 << 7;
            uVar39 = uVar39 >> 0x19 | uVar39 << 7;
            uVar29 = uVar29 >> 0x19 | uVar29 << 7;
            uVar40 = uVar5 >> 0x19 | uVar5 << 7;
            uVar34 = uVar37 + uVar34;
            uVar31 = uVar39 + uVar31;
            uVar33 = uVar29 + uVar33;
            uVar28 = uVar28 + uVar40;
            uVar35 = uVar35 ^ uVar34;
            uVar14 = uVar31 ^ uVar14;
            uVar36 = uVar33 ^ uVar36;
            uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
            uVar41 = uVar28 ^ uVar41;
            uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
            uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
            uVar20 = uVar35 + uVar20;
            uVar43 = uVar14 + uVar43;
            uVar42 = uVar36 + uVar42;
            uVar37 = uVar20 ^ uVar37;
            uVar39 = uVar43 ^ uVar39;
            uVar29 = uVar42 ^ uVar29;
            uVar32 = uVar41 + uVar32;
            uVar2 = uVar37 >> 0x14 | uVar37 << 0xc;
            uVar4 = uVar39 >> 0x14 | uVar39 << 0xc;
            uVar40 = uVar32 ^ uVar40;
            uVar3 = uVar29 >> 0x14 | uVar29 << 0xc;
            uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
            uVar34 = uVar2 + uVar34;
            uVar31 = uVar4 + uVar31;
            uVar33 = uVar3 + uVar33;
            uVar28 = uVar40 + uVar28;
            uVar35 = uVar34 ^ uVar35;
            uVar14 = uVar31 ^ uVar14;
            uVar36 = uVar33 ^ uVar36;
            uVar35 = uVar35 >> 0x18 | uVar35 << 8;
            uVar41 = uVar28 ^ uVar41;
            uVar29 = uVar14 >> 0x18 | uVar14 << 8;
            uVar37 = uVar36 >> 0x18 | uVar36 << 8;
            uVar39 = uVar41 >> 0x18 | uVar41 << 8;
            uVar20 = uVar35 + uVar20;
            uVar43 = uVar29 + uVar43;
            uVar42 = uVar37 + uVar42;
            uVar2 = uVar20 ^ uVar2;
            uVar4 = uVar43 ^ uVar4;
            uVar32 = uVar39 + uVar32;
            uVar3 = uVar42 ^ uVar3;
            uVar14 = uVar4 >> 0x19 | uVar4 << 7;
            uVar40 = uVar32 ^ uVar40;
            uVar36 = uVar2 >> 0x19 | uVar2 << 7;
            uVar41 = uVar3 >> 0x19 | uVar3 << 7;
            uVar40 = uVar40 >> 0x19 | uVar40 << 7;
          } while (iVar13 != 0);
          iVar13 = uVar31 + 0x3320646e;
          local_a0 = CONCAT17((char)((uint)iVar13 >> 0x18),
                              CONCAT16((char)((uint)iVar13 >> 0x10),
                                       CONCAT15((char)((uint)iVar13 >> 8),
                                                CONCAT14((char)iVar13,uVar34 + 0x61707865)))) ^
                     0x80bf66df5fceec36;
                    /* try { // try from 006cc5c4 to 006cc5cf has its CatchHandler @ 006cd9b4 */
          FUN_0029a058(local_5a8,&local_a0);
                    /* try { // try from 006cc5d0 to 006cc5df has its CatchHandler @ 006cd994 */
          FUN_005d451c(&local_268,param_1 + 0x1e0,local_5a8);
          if (((ulong)local_590 & 1) != 0) {
            free(local_580);
          }
          local_590 = (void *)CONCAT62(uStack_266,CONCAT11(uStack_267,local_268));
          local_268 = 0;
          uStack_267 = 0;
          uStack_588 = uStack_260;
          local_580 = local_258;
          if ((local_5a8[0] & 1) != 0) {
            free(local_598);
          }
          uStack_ca = 0;
          uVar29 = 0;
          uVar35 = 1;
          uVar37 = 0x5b6aec9a;
          uVar39 = 0xa110ba9d;
          iVar13 = 10;
          uVar31 = 0x61707865;
          uVar34 = 0x3320646e;
          uVar33 = 0x79622d32;
          uVar28 = 0x6b206574;
          uVar40 = uVar26;
          uVar42 = uVar45;
          uVar36 = uVar23;
          uVar20 = uVar21;
          uVar43 = uVar22;
          uVar14 = uVar24;
          uVar32 = uVar48;
          uVar41 = uVar44;
          do {
            uVar29 = uVar29 ^ uVar31 + uVar40;
            uVar39 = uVar39 ^ uVar34 + uVar36;
            uVar37 = uVar37 ^ uVar33 + uVar14;
            uVar2 = uVar29 >> 0x10 | uVar29 << 0x10;
            uVar35 = uVar35 ^ uVar28 + uVar41;
            uVar4 = uVar39 >> 0x10 | uVar39 << 0x10;
            uVar3 = uVar37 >> 0x10 | uVar37 << 0x10;
            uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
            uVar42 = uVar2 + uVar42;
            iVar13 = iVar13 + -1;
            uVar32 = uVar4 + uVar32;
            uVar20 = uVar3 + uVar20;
            uVar29 = uVar42 ^ uVar40;
            uVar43 = uVar35 + uVar43;
            uVar39 = uVar32 ^ uVar36;
            uVar37 = uVar20 ^ uVar14;
            uVar5 = uVar29 >> 0x14 | uVar29 << 0xc;
            uVar29 = uVar43 ^ uVar41;
            uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
            uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
            uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
            uVar31 = uVar5 + uVar31 + uVar40;
            uVar34 = uVar39 + uVar34 + uVar36;
            uVar33 = uVar37 + uVar33 + uVar14;
            uVar28 = uVar29 + uVar28 + uVar41;
            uVar2 = uVar31 ^ uVar2;
            uVar4 = uVar34 ^ uVar4;
            uVar3 = uVar33 ^ uVar3;
            uVar35 = uVar28 ^ uVar35;
            uVar14 = uVar2 >> 0x18 | uVar2 << 8;
            uVar36 = uVar4 >> 0x18 | uVar4 << 8;
            uVar41 = uVar3 >> 0x18 | uVar3 << 8;
            uVar35 = uVar35 >> 0x18 | uVar35 << 8;
            uVar42 = uVar14 + uVar42;
            uVar32 = uVar36 + uVar32;
            uVar20 = uVar41 + uVar20;
            uVar43 = uVar35 + uVar43;
            uVar5 = uVar42 ^ uVar5;
            uVar39 = uVar32 ^ uVar39;
            uVar37 = uVar20 ^ uVar37;
            uVar29 = uVar43 ^ uVar29;
            uVar39 = uVar39 >> 0x19 | uVar39 << 7;
            uVar37 = uVar37 >> 0x19 | uVar37 << 7;
            uVar29 = uVar29 >> 0x19 | uVar29 << 7;
            uVar40 = uVar5 >> 0x19 | uVar5 << 7;
            uVar31 = uVar39 + uVar31;
            uVar34 = uVar37 + uVar34;
            uVar33 = uVar29 + uVar33;
            uVar28 = uVar28 + uVar40;
            uVar35 = uVar35 ^ uVar31;
            uVar14 = uVar34 ^ uVar14;
            uVar36 = uVar33 ^ uVar36;
            uVar2 = uVar35 >> 0x10 | uVar35 << 0x10;
            uVar41 = uVar28 ^ uVar41;
            uVar35 = uVar14 >> 0x10 | uVar14 << 0x10;
            uVar14 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar36 = uVar41 >> 0x10 | uVar41 << 0x10;
            uVar20 = uVar2 + uVar20;
            uVar43 = uVar35 + uVar43;
            uVar42 = uVar14 + uVar42;
            uVar39 = uVar20 ^ uVar39;
            uVar37 = uVar43 ^ uVar37;
            uVar29 = uVar42 ^ uVar29;
            uVar32 = uVar36 + uVar32;
            uVar41 = uVar37 >> 0x14 | uVar37 << 0xc;
            uVar40 = uVar32 ^ uVar40;
            uVar4 = uVar39 >> 0x14 | uVar39 << 0xc;
            uVar3 = uVar29 >> 0x14 | uVar29 << 0xc;
            uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
            uVar34 = uVar41 + uVar34;
            uVar31 = uVar4 + uVar31;
            uVar33 = uVar3 + uVar33;
            uVar35 = uVar34 ^ uVar35;
            uVar28 = uVar40 + uVar28;
            uVar2 = uVar31 ^ uVar2;
            uVar14 = uVar33 ^ uVar14;
            uVar36 = uVar28 ^ uVar36;
            uVar29 = uVar35 >> 0x18 | uVar35 << 8;
            uVar35 = uVar2 >> 0x18 | uVar2 << 8;
            uVar39 = uVar14 >> 0x18 | uVar14 << 8;
            uVar37 = uVar36 >> 0x18 | uVar36 << 8;
            uVar43 = uVar29 + uVar43;
            uVar20 = uVar35 + uVar20;
            uVar42 = uVar39 + uVar42;
            uVar41 = uVar43 ^ uVar41;
            uVar32 = uVar37 + uVar32;
            uVar4 = uVar20 ^ uVar4;
            uVar3 = uVar42 ^ uVar3;
            uVar14 = uVar41 >> 0x19 | uVar41 << 7;
            uVar40 = uVar32 ^ uVar40;
            uVar36 = uVar4 >> 0x19 | uVar4 << 7;
            uVar41 = uVar3 >> 0x19 | uVar3 << 7;
            uVar40 = uVar40 >> 0x19 | uVar40 << 7;
          } while (iVar13 != 0);
          iVar13 = uVar31 + 0x61707865;
          auVar7[4] = (char)iVar13;
          auVar7._0_4_ = iVar13;
          auVar7[5] = (char)((uint)iVar13 >> 8);
          auVar7[6] = (char)((uint)iVar13 >> 0x10);
          auVar7[7] = (char)((uint)iVar13 >> 0x18);
          auVar7._8_4_ = iVar13;
          auVar7._12_4_ = iVar13;
          auVar49 = NEON_ushl(auVar7,ZEXT816(0xffffffe8fffffff0),4);
          local_cc = (byte)(uVar34 + 0x646e) ^ 0xb6;
          local_cb = (byte)(uVar34 + 0x646e >> 8) ^ 0x38;
          local_d0 = CONCAT13(auVar49[4],CONCAT12(auVar49[0],(short)iVar13)) ^ 0x2e3f04a3;
                    /* try { // try from 006cc894 to 006cc8a3 has its CatchHandler @ 006cd98c */
          FUN_0081cea8(local_690,&local_d0,&local_590);
          uVar29 = 0;
          uVar35 = 0xd;
          uVar39 = 0xa5e4e9b0;
          uVar37 = 0xa6e821e7;
          iVar13 = 10;
          uVar31 = 0x61707865;
          uVar34 = 0x3320646e;
          uVar33 = 0x79622d32;
          uVar28 = 0x6b206574;
          local_ec = 0;
          uVar40 = uVar26;
          uVar42 = uVar45;
          uVar36 = uVar23;
          uVar20 = uVar21;
          uVar43 = uVar22;
          uVar14 = uVar24;
          uVar32 = uVar48;
          uVar41 = uVar44;
          do {
            uVar29 = uVar29 ^ uVar31 + uVar40;
            uVar39 = uVar39 ^ uVar33 + uVar14;
            uVar37 = uVar37 ^ uVar34 + uVar36;
            uVar3 = uVar29 >> 0x10 | uVar29 << 0x10;
            uVar35 = uVar35 ^ uVar28 + uVar41;
            uVar4 = uVar39 >> 0x10 | uVar39 << 0x10;
            uVar2 = uVar37 >> 0x10 | uVar37 << 0x10;
            uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
            uVar42 = uVar3 + uVar42;
            iVar13 = iVar13 + -1;
            uVar20 = uVar4 + uVar20;
            uVar32 = uVar2 + uVar32;
            uVar29 = uVar42 ^ uVar40;
            uVar39 = uVar20 ^ uVar14;
            uVar43 = uVar35 + uVar43;
            uVar37 = uVar32 ^ uVar36;
            uVar5 = uVar29 >> 0x14 | uVar29 << 0xc;
            uVar29 = uVar43 ^ uVar41;
            uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
            uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
            uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
            uVar34 = uVar37 + uVar34 + uVar36;
            uVar31 = uVar5 + uVar31 + uVar40;
            uVar33 = uVar39 + uVar33 + uVar14;
            uVar28 = uVar29 + uVar28 + uVar41;
            uVar2 = uVar34 ^ uVar2;
            uVar4 = uVar33 ^ uVar4;
            uVar35 = uVar28 ^ uVar35;
            uVar3 = uVar31 ^ uVar3;
            uVar36 = uVar2 >> 0x18 | uVar2 << 8;
            uVar41 = uVar4 >> 0x18 | uVar4 << 8;
            uVar35 = uVar35 >> 0x18 | uVar35 << 8;
            uVar14 = uVar3 >> 0x18 | uVar3 << 8;
            uVar32 = uVar36 + uVar32;
            uVar20 = uVar41 + uVar20;
            uVar43 = uVar35 + uVar43;
            uVar42 = uVar14 + uVar42;
            uVar37 = uVar32 ^ uVar37;
            uVar39 = uVar20 ^ uVar39;
            uVar29 = uVar43 ^ uVar29;
            uVar5 = uVar42 ^ uVar5;
            uVar37 = uVar37 >> 0x19 | uVar37 << 7;
            uVar39 = uVar39 >> 0x19 | uVar39 << 7;
            uVar29 = uVar29 >> 0x19 | uVar29 << 7;
            uVar40 = uVar5 >> 0x19 | uVar5 << 7;
            uVar31 = uVar37 + uVar31;
            uVar34 = uVar39 + uVar34;
            uVar33 = uVar29 + uVar33;
            uVar28 = uVar28 + uVar40;
            uVar35 = uVar35 ^ uVar31;
            uVar14 = uVar34 ^ uVar14;
            uVar36 = uVar33 ^ uVar36;
            uVar2 = uVar35 >> 0x10 | uVar35 << 0x10;
            uVar41 = uVar28 ^ uVar41;
            uVar35 = uVar14 >> 0x10 | uVar14 << 0x10;
            uVar14 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar36 = uVar41 >> 0x10 | uVar41 << 0x10;
            uVar20 = uVar2 + uVar20;
            uVar43 = uVar35 + uVar43;
            uVar42 = uVar14 + uVar42;
            uVar37 = uVar20 ^ uVar37;
            uVar39 = uVar43 ^ uVar39;
            uVar29 = uVar42 ^ uVar29;
            uVar32 = uVar36 + uVar32;
            uVar41 = uVar39 >> 0x14 | uVar39 << 0xc;
            uVar40 = uVar32 ^ uVar40;
            uVar4 = uVar37 >> 0x14 | uVar37 << 0xc;
            uVar3 = uVar29 >> 0x14 | uVar29 << 0xc;
            uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
            uVar34 = uVar41 + uVar34;
            uVar31 = uVar4 + uVar31;
            uVar33 = uVar3 + uVar33;
            uVar35 = uVar34 ^ uVar35;
            uVar28 = uVar40 + uVar28;
            uVar2 = uVar31 ^ uVar2;
            uVar14 = uVar33 ^ uVar14;
            uVar36 = uVar28 ^ uVar36;
            uVar29 = uVar35 >> 0x18 | uVar35 << 8;
            uVar35 = uVar2 >> 0x18 | uVar2 << 8;
            uVar37 = uVar14 >> 0x18 | uVar14 << 8;
            uVar39 = uVar36 >> 0x18 | uVar36 << 8;
            uVar43 = uVar29 + uVar43;
            uVar20 = uVar35 + uVar20;
            uVar42 = uVar37 + uVar42;
            uVar41 = uVar43 ^ uVar41;
            uVar32 = uVar39 + uVar32;
            uVar4 = uVar20 ^ uVar4;
            uVar3 = uVar42 ^ uVar3;
            uVar14 = uVar41 >> 0x19 | uVar41 << 7;
            uVar40 = uVar32 ^ uVar40;
            uVar36 = uVar4 >> 0x19 | uVar4 << 7;
            uVar41 = uVar3 >> 0x19 | uVar3 << 7;
            uVar40 = uVar40 >> 0x19 | uVar40 << 7;
          } while (iVar13 != 0);
          iVar13 = uVar31 + 0x61707865;
          auVar8[4] = (char)iVar13;
          auVar8._0_4_ = iVar13;
          auVar8[5] = (char)((uint)iVar13 >> 8);
          auVar8[6] = (char)((uint)iVar13 >> 0x10);
          auVar8[7] = (char)((uint)iVar13 >> 0x18);
          auVar8._8_4_ = iVar13;
          auVar8._12_4_ = iVar13;
          auVar49 = NEON_ushl(auVar8,ZEXT816(0xffffffe8fffffff0),4);
          local_f0 = CONCAT13(auVar49[4],CONCAT12(auVar49[0],(short)iVar13)) ^ 0xb3393f09;
                    /* try { // try from 006ccad0 to 006ccadf has its CatchHandler @ 006cd974 */
          FUN_00311508(&local_268,local_690,&local_f0);
                    /* try { // try from 006ccae0 to 006ccaeb has its CatchHandler @ 006cd954 */
          FUN_005dafcc(param_5,&local_268);
          if ((local_268 & 1) != 0) {
            free(local_258);
          }
          if ((local_690[0] & 1) != 0) {
            free(local_680);
          }
        }
                    /* try { // try from 006ccb30 to 006ccb47 has its CatchHandler @ 006cdbec */
        FUN_0062f1c0(local_690,param_1,param_4,uVar47 + 2,*puVar27);
                    /* try { // try from 006ccb54 to 006ccb63 has its CatchHandler @ 006cdbe4 */
        FUN_0062f1c0(auStack_778,param_1,param_4,uVar38 >> 8,*puVar27);
                    /* try { // try from 006ccb6c to 006ccb7f has its CatchHandler @ 006cdbdc */
        FUN_0062f1c0(auStack_860,param_1,param_4,(uVar38 >> 8) + 1,*puVar27);
        uVar28 = 0;
        uVar37 = 0xe;
        uVar29 = 0x714f08cd;
        uVar39 = 0xe1a91aea;
        iVar13 = 10;
        uVar32 = 0x61707865;
        uVar34 = 0x3320646e;
        uVar31 = 0x79622d32;
        uVar33 = 0x6b206574;
        local_fc = 0;
        uVar41 = uVar26;
        uVar14 = uVar23;
        uVar38 = uVar21;
        uVar20 = uVar22;
        uVar43 = uVar45;
        uVar35 = uVar24;
        uVar42 = uVar48;
        uVar36 = uVar44;
        do {
          uVar28 = uVar28 ^ uVar32 + uVar41;
          uVar29 = uVar29 ^ uVar31 + uVar35;
          uVar39 = uVar39 ^ uVar34 + uVar14;
          uVar40 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar37 = uVar37 ^ uVar33 + uVar36;
          uVar4 = uVar29 >> 0x10 | uVar29 << 0x10;
          uVar2 = uVar39 >> 0x10 | uVar39 << 0x10;
          uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
          uVar43 = uVar40 + uVar43;
          iVar13 = iVar13 + -1;
          uVar38 = uVar4 + uVar38;
          uVar42 = uVar2 + uVar42;
          uVar28 = uVar43 ^ uVar41;
          uVar29 = uVar38 ^ uVar35;
          uVar20 = uVar37 + uVar20;
          uVar39 = uVar42 ^ uVar14;
          uVar3 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar28 = uVar20 ^ uVar36;
          uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
          uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar32 = uVar3 + uVar32 + uVar41;
          uVar34 = uVar39 + uVar34 + uVar14;
          uVar31 = uVar29 + uVar31 + uVar35;
          uVar33 = uVar28 + uVar33 + uVar36;
          uVar40 = uVar32 ^ uVar40;
          uVar2 = uVar34 ^ uVar2;
          uVar4 = uVar31 ^ uVar4;
          uVar35 = uVar40 >> 0x18 | uVar40 << 8;
          uVar37 = uVar33 ^ uVar37;
          uVar14 = uVar2 >> 0x18 | uVar2 << 8;
          uVar36 = uVar4 >> 0x18 | uVar4 << 8;
          uVar37 = uVar37 >> 0x18 | uVar37 << 8;
          uVar43 = uVar35 + uVar43;
          uVar42 = uVar14 + uVar42;
          uVar38 = uVar36 + uVar38;
          uVar3 = uVar43 ^ uVar3;
          uVar20 = uVar37 + uVar20;
          uVar39 = uVar42 ^ uVar39;
          uVar29 = uVar38 ^ uVar29;
          uVar28 = uVar20 ^ uVar28;
          uVar39 = uVar39 >> 0x19 | uVar39 << 7;
          uVar29 = uVar29 >> 0x19 | uVar29 << 7;
          uVar28 = uVar28 >> 0x19 | uVar28 << 7;
          uVar41 = uVar3 >> 0x19 | uVar3 << 7;
          uVar32 = uVar39 + uVar32;
          uVar34 = uVar29 + uVar34;
          uVar31 = uVar28 + uVar31;
          uVar33 = uVar33 + uVar41;
          uVar37 = uVar37 ^ uVar32;
          uVar35 = uVar34 ^ uVar35;
          uVar14 = uVar31 ^ uVar14;
          uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
          uVar36 = uVar33 ^ uVar36;
          uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
          uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
          uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar38 = uVar37 + uVar38;
          uVar20 = uVar35 + uVar20;
          uVar43 = uVar14 + uVar43;
          uVar39 = uVar38 ^ uVar39;
          uVar29 = uVar20 ^ uVar29;
          uVar28 = uVar43 ^ uVar28;
          uVar42 = uVar36 + uVar42;
          uVar40 = uVar39 >> 0x14 | uVar39 << 0xc;
          uVar2 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar41 = uVar42 ^ uVar41;
          uVar4 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar32 = uVar40 + uVar32;
          uVar34 = uVar2 + uVar34;
          uVar31 = uVar4 + uVar31;
          uVar33 = uVar41 + uVar33;
          uVar37 = uVar32 ^ uVar37;
          uVar35 = uVar34 ^ uVar35;
          uVar14 = uVar31 ^ uVar14;
          uVar37 = uVar37 >> 0x18 | uVar37 << 8;
          uVar36 = uVar33 ^ uVar36;
          uVar28 = uVar35 >> 0x18 | uVar35 << 8;
          uVar39 = uVar14 >> 0x18 | uVar14 << 8;
          uVar29 = uVar36 >> 0x18 | uVar36 << 8;
          uVar38 = uVar37 + uVar38;
          uVar20 = uVar28 + uVar20;
          uVar43 = uVar39 + uVar43;
          uVar40 = uVar38 ^ uVar40;
          uVar2 = uVar20 ^ uVar2;
          uVar42 = uVar29 + uVar42;
          uVar4 = uVar43 ^ uVar4;
          uVar35 = uVar2 >> 0x19 | uVar2 << 7;
          uVar41 = uVar42 ^ uVar41;
          uVar14 = uVar40 >> 0x19 | uVar40 << 7;
          uVar36 = uVar4 >> 0x19 | uVar4 << 7;
          uVar41 = uVar41 >> 0x19 | uVar41 << 7;
        } while (iVar13 != 0);
        iVar13 = uVar32 + 0x61707865;
        auVar9[4] = (char)iVar13;
        auVar9._0_4_ = iVar13;
        auVar9[5] = (char)((uint)iVar13 >> 8);
        auVar9[6] = (char)((uint)iVar13 >> 0x10);
        auVar9[7] = (char)((uint)iVar13 >> 0x18);
        auVar9._8_4_ = iVar13;
        auVar9._12_4_ = iVar13;
        auVar49 = NEON_ushl(auVar9,ZEXT816(0xffffffe8fffffff0),4);
        local_100 = CONCAT13(auVar49[4],CONCAT12(auVar49[0],(short)iVar13)) ^ 0xcd14c429;
                    /* try { // try from 006ccdbc to 006ccdcb has its CatchHandler @ 006cdbd4 */
        FUN_0081cea8(&local_938,&local_100,&local_540);
                    /* try { // try from 006ccdcc to 006ccddf has its CatchHandler @ 006cdbbc */
        FUN_00311508(&local_980,&local_938,&DAT_00151c98);
                    /* try { // try from 006ccde0 to 006ccdf3 has its CatchHandler @ 006cdbac */
        FUN_0060a64c(local_290,param_1,local_690,0);
                    /* try { // try from 006ccdf4 to 006cce07 has its CatchHandler @ 006cdb9c */
        FUN_00601b8c(local_508,&local_980,local_290);
                    /* try { // try from 006cce10 to 006cce23 has its CatchHandler @ 006cdb44 */
        FUN_00311508(&local_268,local_508,&DAT_0014cf5b);
                    /* try { // try from 006cce24 to 006cce37 has its CatchHandler @ 006cdb1c */
        FUN_0060a64c(local_2b8,param_1,auStack_778,0);
                    /* try { // try from 006cce38 to 006cce47 has its CatchHandler @ 006cdac8 */
        FUN_00601b8c(local_878,&local_268,local_2b8);
        if ((local_2b8[0] & 1) != 0) {
          free(local_2a8);
        }
        if ((local_268 & 1) != 0) {
          free(local_258);
        }
        if ((local_508[0] & 1) != 0) {
          free(local_4f8);
        }
        if ((local_290[0] & 1) != 0) {
          free(local_280);
        }
        if (((byte)local_980 & 1) != 0) {
          free(local_970);
        }
        if (((byte)local_938 & 1) != 0) {
          free(local_928);
        }
                    /* try { // try from 006cce88 to 006cce9b has its CatchHandler @ 006cdab8 */
        FUN_0060a64c(&local_268,param_1,auStack_860,0);
        uVar19 = FUN_00244bc8(&local_268,&DAT_00152c5c);
        if ((local_268 & 1) != 0) {
          free(local_258);
        }
        if ((uVar19 & 1) == 0) {
                    /* try { // try from 006ccecc to 006ccedf has its CatchHandler @ 006cd944 */
          FUN_0060a64c(local_508,param_1,auStack_860,0);
                    /* try { // try from 006ccee0 to 006ccef3 has its CatchHandler @ 006cd91c */
          FUN_00406950(&local_268,&DAT_0014cf5b,local_508);
                    /* try { // try from 006ccef4 to 006cceff has its CatchHandler @ 006cd8e0 */
          FUN_00540af0(local_878,&local_268);
          if ((local_268 & 1) != 0) {
            free(local_258);
          }
          if ((local_508[0] & 1) != 0) {
            free(local_4f8);
          }
        }
                    /* try { // try from 006ccf30 to 006ccf4f has its CatchHandler @ 006cdc18 */
        FUN_0081c200(local_878,&DAT_001598d8,3);
        FUN_005dafcc(param_5,local_878);
                    /* try { // try from 006ccf50 to 006ccf5b has its CatchHandler @ 006cdaa8 */
        FUN_00692b10(&local_880,param_4);
        if ((local_540 & 1) == 0) {
          uStack_898 = uStack_538;
          local_8a0 = local_540;
          local_890 = local_530;
        }
        else {
                    /* try { // try from 006cd004 to 006cd00b has its CatchHandler @ 006cd8d8 */
          FUN_0024a7cc(&local_8a0,local_530,uStack_538);
        }
        if ((local_540 & 1) == 0) {
          uStack_8b8 = uStack_538;
          local_8c0 = local_540;
          local_8b0 = local_530;
        }
        else {
                    /* try { // try from 006cd034 to 006cd03b has its CatchHandler @ 006cd8d0 */
          FUN_0024a7cc(&local_8c0,local_530,uStack_538);
        }
                    /* try { // try from 006cd03c to 006cd04f has its CatchHandler @ 006cda70 */
        FUN_006010c4(&local_268,5,&local_8a0,&local_8c0);
        FUN_005db5b4(*local_880 + (uVar47 + 2) * 0xe8,&local_268);
        FUN_00526810(&local_268);
        if ((local_8c0 & 1) == 0) {
          if ((local_8a0 & 1) != 0) goto LAB_006cd0c0;
LAB_006cd088:
          if ((local_540 & 1) != 0) goto LAB_006cd0d8;
LAB_006cd090:
          uStack_8d8 = uStack_538;
          local_8e0 = local_540;
          local_8d0 = local_530;
        }
        else {
          free(local_8b0);
          if ((local_8a0 & 1) == 0) goto LAB_006cd088;
LAB_006cd0c0:
          free(local_890);
          if ((local_540 & 1) == 0) goto LAB_006cd090;
LAB_006cd0d8:
                    /* try { // try from 006cd0e0 to 006cd0e7 has its CatchHandler @ 006cd8c8 */
          FUN_0024a7cc(&local_8e0,local_530,uStack_538);
        }
        if ((local_540 & 1) == 0) {
          uStack_8f8 = uStack_538;
          local_900 = local_540;
          local_8f0 = local_530;
        }
        else {
                    /* try { // try from 006cd110 to 006cd117 has its CatchHandler @ 006cd8c0 */
          FUN_0024a7cc(&local_900,local_530,uStack_538);
        }
                    /* try { // try from 006cd118 to 006cd12b has its CatchHandler @ 006cda40 */
        FUN_006010c4(&local_268,5,&local_8e0,&local_900);
        FUN_005db5b4(*local_880 + (uVar30 & 0xff) * 0xe8,&local_268);
        FUN_00526810(&local_268);
        if ((local_900 & 1) == 0) {
          if ((local_8e0 & 1) != 0) goto LAB_006cd208;
LAB_006cd168:
          lVar25 = *(long *)(param_5 + 0x30);
          uVar18 = *(undefined8 *)(param_5 + 0x18);
          auVar49 = *(undefined1 (*) [16])(param_5 + 0x28);
        }
        else {
          free(local_8f0);
          if ((local_8e0 & 1) == 0) goto LAB_006cd168;
LAB_006cd208:
          free(local_8d0);
          lVar25 = *(long *)(param_5 + 0x30);
          uVar18 = *(undefined8 *)(param_5 + 0x18);
          auVar49 = *(undefined1 (*) [16])(param_5 + 0x28);
        }
        if (lVar25 != 0) {
          FUN_0085c940(1,lVar25 + 8);
        }
        local_930 = 0;
        local_938 = 0;
        local_928 = (void *)0x0;
        iVar13 = (int)((ulong)uVar18 >> 0x20) + 1;
        local_918 = 0;
        uStack_908 = auVar49._8_8_;
        local_910 = auVar49._0_8_;
        local_920 = CONCAT17((char)((uint)iVar13 >> 0x18),
                             CONCAT16((char)((uint)iVar13 >> 0x10),
                                      CONCAT15((char)((uint)iVar13 >> 8),
                                               CONCAT14((char)iVar13,(int)uVar18))));
        uStack_97c = *local_518[0];
        local_980 = uVar12;
        local_978 = uVar11;
        if (((ulong)local_590 & 1) == 0) {
          uStack_968 = uStack_588;
          local_970 = local_590;
          local_960 = local_580;
        }
        else {
                    /* try { // try from 006cd234 to 006cd23b has its CatchHandler @ 006cd8b8 */
          FUN_0024a7cc(&local_970,local_580,uStack_588);
        }
                    /* try { // try from 006cd240 to 006cd24b has its CatchHandler @ 006cda20 */
        FUN_006cdd00(auStack_958,&local_570);
        local_940 = param_6;
        if (*(char *)(param_6 + 0x48) == '\0') {
          local_940 = 0;
        }
                    /* try { // try from 006cd260 to 006cd26b has its CatchHandler @ 006cda18 */
        FUN_005d6470(&local_268,param_1);
                    /* try { // try from 006cd26c to 006cd277 has its CatchHandler @ 006cda10 */
        FUN_005d67c0(local_290,param_1 + 0x360);
                    /* try { // try from 006cd278 to 006cd283 has its CatchHandler @ 006cda08 */
        FUN_005d6a20(local_2b8,param_1 + 0x388);
        local_988 = local_518;
        local_990 = &local_51c;
        local_9a8 = &local_540;
        local_9a0 = &local_998;
                    /* try { // try from 006cd2b8 to 006cd2cf has its CatchHandler @ 006cdc30 */
        local_9b0 = param_1;
        local_998 = param_1;
        FUN_006cdd90(&local_9b0,uVar47 + 2);
        FUN_006cdd90(&local_9b0,uVar30);
        uVar12 = local_51c;
        uVar11 = *local_518[0];
                    /* try { // try from 006cd2f0 to 006cd2fb has its CatchHandler @ 006cda04 */
        FUN_006e0e44(local_508,&local_980);
        local_4c0 = 1;
                    /* try { // try from 006cd304 to 006cd323 has its CatchHandler @ 006cd9f4 */
        FUN_00658000(param_1,uVar12,uVar11,local_880,&local_938,local_508,1);
        FUN_00689ff8(local_508);
        if ((byte *)(param_1 + 0x360) != local_290) {
          *(undefined4 *)(param_1 + 0x380) = local_270;
                    /* try { // try from 006cd354 to 006cd387 has its CatchHandler @ 006cdc30 */
          FUN_006a3b6c(param_1 + 0x360,local_280,0);
        }
        if ((byte *)(param_1 + 0x388) != local_2b8) {
          *(undefined4 *)(param_1 + 0x3a8) = local_298;
          FUN_006a49a8(param_1 + 0x388,local_2a8,0);
        }
        FUN_0069bc30(auStack_420,&local_268);
                    /* try { // try from 006cd394 to 006cd39f has its CatchHandler @ 006cd9e4 */
        FUN_005d7154(param_1,auStack_420);
        FUN_0069bf34(auStack_420);
        if ((local_918 & 1) == 0) {
          uStack_ae = 0;
          uVar43 = 0;
          uVar34 = 0xf;
          uVar32 = 0x6e51f5fe;
          uVar42 = 0x565ca913;
          iVar13 = 10;
          uVar11 = 0x61707865;
          uVar12 = 0x3320646e;
          uVar38 = 0x79622d32;
          uVar20 = 0x6b206574;
          do {
            uVar43 = uVar43 ^ uVar11 + uVar26;
            uVar42 = uVar42 ^ uVar12 + uVar23;
            uVar32 = uVar32 ^ uVar38 + uVar24;
            uVar31 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar34 = uVar34 ^ uVar20 + uVar44;
            uVar33 = uVar42 >> 0x10 | uVar42 << 0x10;
            uVar28 = uVar32 >> 0x10 | uVar32 << 0x10;
            uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
            uVar45 = uVar31 + uVar45;
            iVar13 = iVar13 + -1;
            uVar48 = uVar33 + uVar48;
            uVar21 = uVar28 + uVar21;
            uVar43 = uVar45 ^ uVar26;
            uVar42 = uVar48 ^ uVar23;
            uVar22 = uVar34 + uVar22;
            uVar32 = uVar21 ^ uVar24;
            uVar29 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
            uVar43 = uVar22 ^ uVar44;
            uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
            uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar11 = uVar29 + uVar11 + uVar26;
            uVar12 = uVar42 + uVar12 + uVar23;
            uVar38 = uVar32 + uVar38 + uVar24;
            uVar20 = uVar43 + uVar20 + uVar44;
            uVar31 = uVar11 ^ uVar31;
            uVar33 = uVar12 ^ uVar33;
            uVar28 = uVar38 ^ uVar28;
            uVar24 = uVar31 >> 0x18 | uVar31 << 8;
            uVar34 = uVar20 ^ uVar34;
            uVar44 = uVar33 >> 0x18 | uVar33 << 8;
            uVar26 = uVar28 >> 0x18 | uVar28 << 8;
            uVar23 = uVar34 >> 0x18 | uVar34 << 8;
            uVar45 = uVar24 + uVar45;
            uVar48 = uVar44 + uVar48;
            uVar21 = uVar26 + uVar21;
            uVar29 = uVar45 ^ uVar29;
            uVar42 = uVar48 ^ uVar42;
            uVar22 = uVar23 + uVar22;
            uVar32 = uVar21 ^ uVar32;
            uVar42 = uVar42 >> 0x19 | uVar42 << 7;
            uVar43 = uVar22 ^ uVar43;
            uVar32 = uVar32 >> 0x19 | uVar32 << 7;
            uVar34 = uVar29 >> 0x19 | uVar29 << 7;
            uVar43 = uVar43 >> 0x19 | uVar43 << 7;
            uVar11 = uVar42 + uVar11;
            uVar12 = uVar32 + uVar12;
            uVar38 = uVar43 + uVar38;
            uVar20 = uVar20 + uVar34;
            uVar23 = uVar23 ^ uVar11;
            uVar24 = uVar12 ^ uVar24;
            uVar44 = uVar38 ^ uVar44;
            uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
            uVar26 = uVar20 ^ uVar26;
            uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
            uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
            uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
            uVar21 = uVar23 + uVar21;
            uVar22 = uVar24 + uVar22;
            uVar45 = uVar44 + uVar45;
            uVar42 = uVar21 ^ uVar42;
            uVar48 = uVar26 + uVar48;
            uVar32 = uVar22 ^ uVar32;
            uVar43 = uVar45 ^ uVar43;
            uVar31 = uVar42 >> 0x14 | uVar42 << 0xc;
            uVar34 = uVar48 ^ uVar34;
            uVar33 = uVar32 >> 0x14 | uVar32 << 0xc;
            uVar28 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar29 = uVar34 >> 0x14 | uVar34 << 0xc;
            uVar11 = uVar31 + uVar11;
            uVar12 = uVar33 + uVar12;
            uVar38 = uVar28 + uVar38;
            uVar20 = uVar29 + uVar20;
            uVar23 = uVar11 ^ uVar23;
            uVar24 = uVar12 ^ uVar24;
            uVar44 = uVar38 ^ uVar44;
            uVar26 = uVar20 ^ uVar26;
            uVar34 = uVar23 >> 0x18 | uVar23 << 8;
            uVar43 = uVar24 >> 0x18 | uVar24 << 8;
            uVar42 = uVar44 >> 0x18 | uVar44 << 8;
            uVar32 = uVar26 >> 0x18 | uVar26 << 8;
            uVar21 = uVar34 + uVar21;
            uVar22 = uVar43 + uVar22;
            uVar45 = uVar42 + uVar45;
            uVar48 = uVar32 + uVar48;
            uVar31 = uVar21 ^ uVar31;
            uVar33 = uVar22 ^ uVar33;
            uVar28 = uVar45 ^ uVar28;
            uVar29 = uVar48 ^ uVar29;
            uVar23 = uVar31 >> 0x19 | uVar31 << 7;
            uVar24 = uVar33 >> 0x19 | uVar33 << 7;
            uVar44 = uVar28 >> 0x19 | uVar28 << 7;
            uVar26 = uVar29 >> 0x19 | uVar29 << 7;
          } while (iVar13 != 0);
          iVar13 = uVar12 + 0x3320646e;
          iVar1 = uVar20 + 0x6b206574;
          bStack_b0 = (byte)(uVar26 + 0xbbe22926) ^ 0x1f;
          uStack_b8 = CONCAT16((char)((uint)iVar1 >> 0x10),
                               CONCAT15((char)((uint)iVar1 >> 8),
                                        CONCAT14((char)iVar1,uVar38 + 0x79622d32))) ^
                      0xde123ec3d816fb;
          bStack_b1 = (byte)((uint)iVar1 >> 0x18) ^ 0x90;
          bStack_af = (byte)(uVar26 + 0xbbe22926 >> 8) ^ 0x1c;
          local_c0 = CONCAT17((char)((uint)iVar13 >> 0x18),
                              CONCAT16((char)((uint)iVar13 >> 0x10),
                                       CONCAT15((char)((uint)iVar13 >> 8),
                                                CONCAT14((char)iVar13,uVar11 + 0x61707865)))) ^
                     0xf6c79777bf89062b;
                    /* try { // try from 006cd620 to 006cd62b has its CatchHandler @ 006cd8b4 */
          FUN_0029a058(local_508,&local_c0);
                    /* try { // try from 006cd62c to 006cd637 has its CatchHandler @ 006cd8b0 */
          FUN_005dafcc(&local_938,local_508);
          if ((local_508[0] & 1) != 0) {
            free(local_4f8);
          }
        }
                    /* try { // try from 006cd658 to 006cd663 has its CatchHandler @ 006cdc30 */
        FUN_00662260(param_5,&local_938);
                    /* try { // try from 006cd664 to 006cd673 has its CatchHandler @ 006cd9e0 */
        FUN_0029a058(local_508,&DAT_001571f4);
                    /* try { // try from 006cd674 to 006cd67f has its CatchHandler @ 006cd9c0 */
        FUN_005dafcc(param_5,local_508);
        if ((local_508[0] & 1) != 0) {
          free(local_4f8);
        }
        if (uVar47 < (ulong)((param_4[1] - *param_4 >> 3) * 0x34f72c234f72c235)) {
                    /* try { // try from 006cd6c0 to 006cd747 has its CatchHandler @ 006cd9bc */
          FUN_005f2448(local_508);
          FUN_005db5b4(*param_4 + uVar47 * 0xe8,local_508);
          FUN_00526810(local_508);
          if (uVar47 + 1 < (ulong)((param_4[1] - *param_4 >> 3) * 0x34f72c234f72c235)) {
            FUN_005f2448(local_508);
            FUN_005db5b4(*param_4 + (uVar47 + 1) * 0xe8,local_508);
            FUN_00526810(local_508);
            if (uVar47 + 2 < (ulong)((param_4[1] - *param_4 >> 3) * 0x34f72c234f72c235)) {
              FUN_005f2448(local_508);
              FUN_005db5b4(*param_4 + (uVar47 + 2) * 0xe8,local_508);
              FUN_00526810(local_508);
            }
          }
        }
        uVar11 = param_3;
        if (((*(byte *)(param_1 + 0x59c) & 1) == 0) &&
           (uVar11 = local_518[0][1], local_570 != local_568)) {
                    /* try { // try from 006cd784 to 006cd7ab has its CatchHandler @ 006cdc30 */
          FUN_006c3330(param_1,param_2,uVar11,param_3,&local_590,&local_570,param_4,param_5,param_6)
          ;
        }
        else {
          *param_2 = uVar11;
        }
        FUN_005ca7ac(local_2b8);
        FUN_005ca804(local_290);
        FUN_0069bf34(&local_268);
        FUN_006ce75c(&local_980);
        FUN_006624fc(&local_938);
        FUN_0067aa98(&local_880);
        if ((local_878[0] & 1) != 0) {
          free(local_868);
        }
        FUN_00526810(auStack_860);
        FUN_00526810(auStack_778);
        FUN_00526810(local_690);
        if (((ulong)local_590 & 1) != 0) {
          free(local_580);
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x59c) = 1;
LAB_006cc374:
        *param_2 = param_3;
      }
      if (local_570 != (void *)0x0) {
        local_568 = local_570;
        free(local_570);
      }
      if ((local_540 & 1) != 0) {
        free(local_530);
      }
      uVar18 = 1;
      if (*(long *)(lVar6 + 0x28) == local_88) {
        return;
      }
      goto LAB_006cd878;
    }
  }
LAB_006cb448:
  uVar18 = 0;
  if (*(long *)(lVar6 + 0x28) == local_88) {
    return;
  }
LAB_006cd878:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar18);
}


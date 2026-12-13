// function: FUN_006d2f58
// address: 0x6d2f58
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_006d2f58(long param_1,uint *param_2,uint param_3,long *param_4,long param_5,ulong param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  void *pvVar9;
  bool bVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 *puVar17;
  ulong uVar18;
  ulong uVar19;
  uint extraout_w1;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  ulong uVar26;
  ulong uVar27;
  uint uVar28;
  uint uVar29;
  ulong uVar30;
  long *plVar31;
  uint uVar32;
  uint uVar33;
  ulong uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  long *plVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  undefined8 uVar46;
  long lVar47;
  uint *puVar48;
  void *pvVar49;
  long lVar50;
  uint uVar51;
  uint uVar52;
  undefined1 auVar53 [16];
  void **ppvVar54;
  ulong local_870;
  undefined4 local_630;
  undefined4 uStack_62c;
  uint local_628;
  void *local_620;
  undefined8 uStack_618;
  void *local_610;
  undefined1 auStack_608 [24];
  ulong local_5f0;
  undefined8 local_5e8;
  undefined8 local_5e0;
  undefined8 local_5d8;
  undefined8 local_5d0;
  byte local_5c8;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  long *local_5b0;
  byte local_5a8 [16];
  void *local_598;
  void *local_590;
  undefined8 uStack_588;
  void *local_580;
  void *local_578;
  void *local_570;
  undefined8 local_568;
  long local_560;
  uint *local_558;
  uint *local_550;
  uint local_548 [2];
  undefined1 auStack_540 [360];
  byte local_3d8 [16];
  void *local_3c8;
  undefined1 local_390;
  byte local_388;
  undefined1 uStack_387;
  undefined6 uStack_386;
  undefined8 uStack_380;
  void *local_378;
  long local_348;
  ulong local_340;
  void *local_298;
  void *local_290;
  void *local_278;
  void *local_270;
  byte local_260;
  undefined1 auStack_220 [232];
  undefined4 local_138;
  uint local_134;
  void *local_130;
  void *pvStack_128;
  long local_120;
  long local_118;
  void *local_110;
  void *local_108;
  byte local_f8;
  uint uStack_f0;
  byte bStack_ec;
  byte bStack_eb;
  undefined1 uStack_ea;
  uint local_e0;
  undefined1 local_dc;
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
  local_550 = local_548;
  local_560 = param_1;
  local_558 = param_2;
  local_548[0] = param_3;
  FUN_006d5560(auStack_220,&local_560,param_4);
                    /* try { // try from 006d3394 to 006d33cf has its CatchHandler @ 006d5530 */
  if ((((local_f8 != 1) ||
       (puVar17 = (undefined4 *)FUN_005cb1d8(param_1,local_134), puVar17 == (undefined4 *)0x0)) ||
      (puVar17[2] != 0x18)) ||
     ((iVar12 = FUN_005780d4(puVar17[3],*puVar17), iVar12 < 0 ||
      (iVar12 = FUN_005780d4(puVar17[3],*puVar17), (int)*param_2 < iVar12)))) {
LAB_006d33dc:
    uVar46 = 0;
    goto LAB_006d33e0;
  }
                    /* try { // try from 006d3490 to 006d34a7 has its CatchHandler @ 006d5524 */
  uVar18 = FUN_005deb18(param_1,local_138,*puVar17,local_134,param_4,param_5,0,0);
  if ((uVar18 & 1) != 0) {
    if (((ulong)*param_2 < (ulong)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 2)) &&
       (uVar52 = *(uint *)(*(long *)(param_1 + 0xa8) + (ulong)*param_2 * 4), uVar18 = (ulong)uVar52,
       uVar52 != 0xffffffff)) {
                    /* try { // try from 006d34d4 to 006d34e7 has its CatchHandler @ 006d5390 */
      iVar12 = FUN_005cb290(param_1);
      uVar26 = uVar18;
      do {
        local_870 = uVar26;
        if (local_870 == 0) {
          local_870 = 0;
          goto LAB_006d36ac;
        }
        lVar47 = *(long *)(param_1 + 0x90);
                    /* try { // try from 006d3500 to 006d358f has its CatchHandler @ 006d552c */
        iVar13 = FUN_005780d4(puVar17[3],*puVar17);
        uVar26 = local_870 - 1;
        puVar48 = (uint *)(lVar47 + uVar26 * 0x18);
        if (iVar13 < 0) {
          bVar10 = false;
        }
        else {
          uVar52 = *puVar48;
          uVar14 = FUN_005780d4(puVar17[3],*puVar17);
          bVar10 = uVar52 == uVar14;
        }
        uVar19 = FUN_00642ffc(param_1,puVar48);
        if ((uVar19 & 1) == 0) goto LAB_006d36ac;
        if ((((ulong)*puVar48 < (ulong)(*(long *)(param_1 + 200) - *(long *)(param_1 + 0xc0))) &&
            (*(char *)(*(long *)(param_1 + 0xc0) + (ulong)*puVar48) != '\0' && !bVar10)) ||
           ((iVar12 != 0 && (iVar13 = FUN_005cb290(param_1), iVar13 != iVar12)))) goto LAB_006d36ac;
        uVar19 = *(ulong *)(param_1 + 0x2f0);
        uVar52 = puVar48[3];
        if (uVar19 != 0) {
          uVar34 = uVar19 - 1;
          uVar27 = (ulong)(uVar52 >> 8) & 0xff;
          if ((uVar19 & uVar34) == 0) {
            uVar30 = (uint)uVar19 - 1 & uVar27;
          }
          else {
            uVar30 = uVar27;
            if (uVar19 <= uVar27) {
              uVar51 = uVar52 >> 8 & 0xff;
              uVar14 = (uint)uVar19 & 0xff;
              uVar23 = 0;
              if ((uVar19 & 0xff) != 0) {
                uVar23 = uVar51 / uVar14;
              }
              uVar30 = (ulong)(uVar51 - uVar23 * uVar14);
            }
          }
          plVar38 = *(long **)(*(long *)(param_1 + 0x2e8) + uVar30 * 8);
          if ((plVar38 != (long *)0x0) && (plVar38 = (long *)*plVar38, plVar38 != (long *)0x0)) {
            if ((uVar19 & uVar34) == 0) {
              do {
                if (plVar38[1] == uVar27) {
                  if ((uint)*(byte *)(plVar38 + 2) == (uVar52 >> 8 & 0xff)) goto LAB_006d36ac;
                }
                else if ((plVar38[1] & uVar34) != uVar30) break;
                plVar38 = (long *)*plVar38;
              } while (plVar38 != (long *)0x0);
            }
            else {
              do {
                uVar34 = plVar38[1];
                if (uVar34 == uVar27) {
                  if ((uint)*(byte *)(plVar38 + 2) == (uVar52 >> 8 & 0xff)) goto LAB_006d36ac;
                }
                else {
                  if (uVar19 <= uVar34) {
                    uVar5 = 0;
                    if (uVar19 != 0) {
                      uVar5 = uVar34 / uVar19;
                    }
                    uVar34 = uVar34 - uVar5 * uVar19;
                  }
                  if (uVar34 != uVar30) break;
                }
                plVar38 = (long *)*plVar38;
              } while (plVar38 != (long *)0x0);
            }
          }
        }
                    /* try { // try from 006d3678 to 006d3683 has its CatchHandler @ 006d54c8 */
        FUN_005d58d4(param_1,uVar52 >> 8,*puVar48,0);
      } while ((extraout_w1 & 1) == 0 && !bVar10);
      if ((extraout_w1 & 1) == 0) {
        local_870 = uVar26;
      }
LAB_006d36ac:
      if (local_870 < uVar18) {
        lVar50 = ~local_870 + uVar18;
        lVar47 = local_870 * 0x18;
        do {
                    /* try { // try from 006d36d4 to 006d36e3 has its CatchHandler @ 006d5528 */
          bVar11 = FUN_00635ad8(param_1,*(long *)(param_1 + 0x90) + lVar47,param_4,1);
          bVar10 = lVar50 != 0;
          lVar50 = lVar50 + -1;
          lVar47 = lVar47 + 0x18;
        } while ((bVar11 & bVar10) != 0);
      }
    }
                    /* try { // try from 006d36f8 to 006d3707 has its CatchHandler @ 006d54b4 */
    FUN_006d5560(&local_388,&local_560,param_4);
                    /* try { // try from 006d3708 to 006d3713 has its CatchHandler @ 006d54b0 */
    FUN_006a7bd4(auStack_220,&local_388);
    if (local_260 == 1) {
      if (local_278 != (void *)0x0) {
        local_270 = local_278;
        free(local_278);
      }
      pvVar9 = local_298;
      if (local_298 != (void *)0x0) {
        pvVar49 = local_290;
        if (local_298 != local_290) {
          do {
            pvVar49 = (void *)((long)pvVar49 + -0xe8);
            FUN_00526810(pvVar49);
          } while (pvVar49 != pvVar9);
        }
        local_290 = pvVar9;
        free(local_298);
      }
      FUN_00526810(&local_388);
    }
                    /* try { // try from 006d379c to 006d37d3 has its CatchHandler @ 006d5524 */
    if (((((local_f8 & 1) == 0) ||
         (puVar17 = (undefined4 *)FUN_005cb1d8(param_1,local_134), puVar17 == (undefined4 *)0x0)) ||
        (puVar17[2] != 0x18)) ||
       ((iVar12 = FUN_005780d4(puVar17[3],*puVar17), iVar12 < 0 ||
        (iVar12 = FUN_005780d4(puVar17[3],*puVar17), (int)*param_2 < iVar12)))) goto LAB_006d33dc;
  }
                    /* try { // try from 006d37e8 to 006d37ef has its CatchHandler @ 006d54c4 */
  uVar15 = FUN_005780d4(puVar17[3],*puVar17);
  local_570 = (void *)0x0;
  local_578 = (void *)0x0;
  local_568 = 0;
                    /* try { // try from 006d380c to 006d382b has its CatchHandler @ 006d54b8 */
  ppvVar54 = &local_578;
  uVar18 = param_6;
  uVar26 = FUN_006bf2b4(param_1,uVar15,local_138,*puVar17,*puVar17,local_134,local_134,local_548[0],
                        param_6,ppvVar54);
  if (((uVar26 & 1) == 0) && (*(long *)(param_1 + 0x5c8) != *(long *)(param_1 + 0x5d0))) {
    uVar46 = 1;
    *(undefined1 *)(param_1 + 0x59c) = 1;
    *param_2 = local_548[0];
  }
  else if (local_578 == local_570) {
LAB_006d38cc:
    uStack_588 = 0;
    local_590 = (void *)0x0;
    local_580 = (void *)0x0;
    uVar52 = 0x4bee3988;
    uVar44 = 0x93ad20e9;
    uVar25 = 0xbbe22926;
    uVar22 = 0x1238e50e;
    uVar23 = 0xc25665ba;
    uVar45 = 0x7b03ee4a;
    uVar14 = 0x754a8186;
    uVar51 = 0xf4dac623;
    if (local_578 != local_570) {
      uVar24 = 0;
      uVar28 = 0xc;
      uVar29 = 0xf85c828a;
      uVar32 = 0xa0ca3cc7;
      iVar12 = 10;
      uVar36 = 0x61707865;
      uVar37 = 0x3320646e;
      uVar33 = 0x79622d32;
      uVar20 = 0x6b206574;
      local_98 = 0;
      uVar42 = uVar25;
      uVar35 = uVar23;
      uVar39 = uVar52;
      uVar16 = uVar22;
      uVar41 = uVar14;
      uVar43 = uVar51;
      uVar21 = uVar44;
      uVar40 = uVar45;
      do {
        uVar24 = uVar24 ^ uVar36 + uVar42;
        uVar29 = uVar29 ^ uVar33 + uVar16;
        uVar32 = uVar32 ^ uVar37 + uVar39;
        uVar1 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar28 = uVar28 ^ uVar20 + uVar21;
        uVar2 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar3 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar35 = uVar1 + uVar35;
        iVar12 = iVar12 + -1;
        uVar41 = uVar2 + uVar41;
        uVar40 = uVar3 + uVar40;
        uVar24 = uVar35 ^ uVar42;
        uVar29 = uVar41 ^ uVar16;
        uVar43 = uVar28 + uVar43;
        uVar32 = uVar40 ^ uVar39;
        uVar4 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar24 = uVar43 ^ uVar21;
        uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar36 = uVar4 + uVar36 + uVar42;
        uVar37 = uVar32 + uVar37 + uVar39;
        uVar33 = uVar29 + uVar33 + uVar16;
        uVar20 = uVar24 + uVar20 + uVar21;
        uVar1 = uVar36 ^ uVar1;
        uVar3 = uVar37 ^ uVar3;
        uVar2 = uVar33 ^ uVar2;
        uVar16 = uVar1 >> 0x18 | uVar1 << 8;
        uVar28 = uVar20 ^ uVar28;
        uVar39 = uVar3 >> 0x18 | uVar3 << 8;
        uVar21 = uVar2 >> 0x18 | uVar2 << 8;
        uVar28 = uVar28 >> 0x18 | uVar28 << 8;
        uVar35 = uVar16 + uVar35;
        uVar40 = uVar39 + uVar40;
        uVar41 = uVar21 + uVar41;
        uVar4 = uVar35 ^ uVar4;
        uVar43 = uVar28 + uVar43;
        uVar32 = uVar40 ^ uVar32;
        uVar29 = uVar41 ^ uVar29;
        uVar24 = uVar43 ^ uVar24;
        uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        uVar29 = uVar29 >> 0x19 | uVar29 << 7;
        uVar24 = uVar24 >> 0x19 | uVar24 << 7;
        uVar42 = uVar4 >> 0x19 | uVar4 << 7;
        uVar36 = uVar32 + uVar36;
        uVar37 = uVar29 + uVar37;
        uVar33 = uVar24 + uVar33;
        uVar20 = uVar20 + uVar42;
        uVar28 = uVar28 ^ uVar36;
        uVar16 = uVar37 ^ uVar16;
        uVar39 = uVar33 ^ uVar39;
        uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar21 = uVar20 ^ uVar21;
        uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
        uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar41 = uVar28 + uVar41;
        uVar43 = uVar16 + uVar43;
        uVar35 = uVar39 + uVar35;
        uVar32 = uVar41 ^ uVar32;
        uVar29 = uVar43 ^ uVar29;
        uVar24 = uVar35 ^ uVar24;
        uVar40 = uVar21 + uVar40;
        uVar1 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar3 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar42 = uVar40 ^ uVar42;
        uVar2 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar36 = uVar1 + uVar36;
        uVar37 = uVar3 + uVar37;
        uVar33 = uVar2 + uVar33;
        uVar20 = uVar42 + uVar20;
        uVar28 = uVar36 ^ uVar28;
        uVar16 = uVar37 ^ uVar16;
        uVar39 = uVar33 ^ uVar39;
        uVar28 = uVar28 >> 0x18 | uVar28 << 8;
        uVar21 = uVar20 ^ uVar21;
        uVar24 = uVar16 >> 0x18 | uVar16 << 8;
        uVar32 = uVar39 >> 0x18 | uVar39 << 8;
        uVar29 = uVar21 >> 0x18 | uVar21 << 8;
        uVar41 = uVar28 + uVar41;
        uVar43 = uVar24 + uVar43;
        uVar35 = uVar32 + uVar35;
        uVar1 = uVar41 ^ uVar1;
        uVar3 = uVar43 ^ uVar3;
        uVar40 = uVar29 + uVar40;
        uVar2 = uVar35 ^ uVar2;
        uVar16 = uVar3 >> 0x19 | uVar3 << 7;
        uVar42 = uVar40 ^ uVar42;
        uVar39 = uVar1 >> 0x19 | uVar1 << 7;
        uVar21 = uVar2 >> 0x19 | uVar2 << 7;
        uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      } while (iVar12 != 0);
      iVar12 = uVar37 + 0x3320646e;
      local_a0 = CONCAT17((char)((uint)iVar12 >> 0x18),
                          CONCAT16((char)((uint)iVar12 >> 0x10),
                                   CONCAT15((char)((uint)iVar12 >> 8),
                                            CONCAT14((char)iVar12,uVar36 + 0x61707865)))) ^
                 0x80bf66df5fceec36;
                    /* try { // try from 006d439c to 006d43a7 has its CatchHandler @ 006d5388 */
      FUN_0029a058(local_5a8,&local_a0);
                    /* try { // try from 006d43a8 to 006d43bb has its CatchHandler @ 006d5370 */
      FUN_005d451c(&local_388,param_1 + 0x1e0,local_5a8);
      if (((ulong)local_590 & 1) != 0) {
        free(local_580);
      }
      local_590 = (void *)CONCAT62(uStack_386,CONCAT11(uStack_387,local_388));
      local_388 = 0;
      uStack_387 = 0;
      uStack_588 = uStack_380;
      local_580 = local_378;
      if ((local_5a8[0] & 1) != 0) {
        free(local_598);
      }
      uStack_ca = 0;
      uVar24 = 0;
      uVar28 = 1;
      uVar32 = 0x5b6aec9a;
      uVar29 = 0xa110ba9d;
      iVar12 = 10;
      uVar37 = 0x61707865;
      uVar36 = 0x3320646e;
      uVar33 = 0x79622d32;
      uVar20 = 0x6b206574;
      uVar42 = uVar25;
      uVar35 = uVar23;
      uVar39 = uVar52;
      uVar16 = uVar22;
      uVar41 = uVar14;
      uVar43 = uVar51;
      uVar21 = uVar44;
      uVar40 = uVar45;
      do {
        uVar24 = uVar24 ^ uVar37 + uVar42;
        uVar29 = uVar29 ^ uVar36 + uVar39;
        uVar32 = uVar32 ^ uVar33 + uVar16;
        uVar1 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar28 = uVar28 ^ uVar20 + uVar21;
        uVar3 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar2 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar35 = uVar1 + uVar35;
        iVar12 = iVar12 + -1;
        uVar40 = uVar3 + uVar40;
        uVar41 = uVar2 + uVar41;
        uVar24 = uVar35 ^ uVar42;
        uVar43 = uVar28 + uVar43;
        uVar29 = uVar40 ^ uVar39;
        uVar32 = uVar41 ^ uVar16;
        uVar4 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar24 = uVar43 ^ uVar21;
        uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar37 = uVar4 + uVar37 + uVar42;
        uVar36 = uVar29 + uVar36 + uVar39;
        uVar33 = uVar32 + uVar33 + uVar16;
        uVar20 = uVar24 + uVar20 + uVar21;
        uVar1 = uVar37 ^ uVar1;
        uVar3 = uVar36 ^ uVar3;
        uVar2 = uVar33 ^ uVar2;
        uVar28 = uVar20 ^ uVar28;
        uVar16 = uVar1 >> 0x18 | uVar1 << 8;
        uVar39 = uVar3 >> 0x18 | uVar3 << 8;
        uVar21 = uVar2 >> 0x18 | uVar2 << 8;
        uVar28 = uVar28 >> 0x18 | uVar28 << 8;
        uVar35 = uVar16 + uVar35;
        uVar40 = uVar39 + uVar40;
        uVar41 = uVar21 + uVar41;
        uVar43 = uVar28 + uVar43;
        uVar4 = uVar35 ^ uVar4;
        uVar29 = uVar40 ^ uVar29;
        uVar32 = uVar41 ^ uVar32;
        uVar24 = uVar43 ^ uVar24;
        uVar29 = uVar29 >> 0x19 | uVar29 << 7;
        uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        uVar24 = uVar24 >> 0x19 | uVar24 << 7;
        uVar42 = uVar4 >> 0x19 | uVar4 << 7;
        uVar37 = uVar29 + uVar37;
        uVar36 = uVar32 + uVar36;
        uVar33 = uVar24 + uVar33;
        uVar20 = uVar20 + uVar42;
        uVar28 = uVar28 ^ uVar37;
        uVar16 = uVar36 ^ uVar16;
        uVar39 = uVar33 ^ uVar39;
        uVar1 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar21 = uVar20 ^ uVar21;
        uVar28 = uVar16 >> 0x10 | uVar16 << 0x10;
        uVar16 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar39 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar41 = uVar1 + uVar41;
        uVar43 = uVar28 + uVar43;
        uVar35 = uVar16 + uVar35;
        uVar29 = uVar41 ^ uVar29;
        uVar32 = uVar43 ^ uVar32;
        uVar24 = uVar35 ^ uVar24;
        uVar40 = uVar39 + uVar40;
        uVar21 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar42 = uVar40 ^ uVar42;
        uVar3 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar2 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar36 = uVar21 + uVar36;
        uVar37 = uVar3 + uVar37;
        uVar33 = uVar2 + uVar33;
        uVar28 = uVar36 ^ uVar28;
        uVar20 = uVar42 + uVar20;
        uVar1 = uVar37 ^ uVar1;
        uVar16 = uVar33 ^ uVar16;
        uVar39 = uVar20 ^ uVar39;
        uVar24 = uVar28 >> 0x18 | uVar28 << 8;
        uVar28 = uVar1 >> 0x18 | uVar1 << 8;
        uVar29 = uVar16 >> 0x18 | uVar16 << 8;
        uVar32 = uVar39 >> 0x18 | uVar39 << 8;
        uVar43 = uVar24 + uVar43;
        uVar41 = uVar28 + uVar41;
        uVar35 = uVar29 + uVar35;
        uVar21 = uVar43 ^ uVar21;
        uVar40 = uVar32 + uVar40;
        uVar3 = uVar41 ^ uVar3;
        uVar2 = uVar35 ^ uVar2;
        uVar16 = uVar21 >> 0x19 | uVar21 << 7;
        uVar42 = uVar40 ^ uVar42;
        uVar39 = uVar3 >> 0x19 | uVar3 << 7;
        uVar21 = uVar2 >> 0x19 | uVar2 << 7;
        uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      } while (iVar12 != 0);
      iVar12 = uVar37 + 0x61707865;
      auVar53[4] = (char)iVar12;
      auVar53._0_4_ = iVar12;
      auVar53[5] = (char)((uint)iVar12 >> 8);
      auVar53[6] = (char)((uint)iVar12 >> 0x10);
      auVar53[7] = (char)((uint)iVar12 >> 0x18);
      auVar53._8_4_ = iVar12;
      auVar53._12_4_ = iVar12;
      auVar53 = NEON_ushl(auVar53,ZEXT816(0xffffffe8fffffff0),4);
      local_cc = (byte)(uVar36 + 0x646e) ^ 0xb6;
      local_cb = (byte)(uVar36 + 0x646e >> 8) ^ 0x38;
      local_d0 = CONCAT13(auVar53[4],CONCAT12(auVar53[0],(short)iVar12)) ^ 0x2e3f04a3;
                    /* try { // try from 006d4670 to 006d467f has its CatchHandler @ 006d5368 */
      FUN_0081cea8(local_3d8,&local_d0,&local_590);
      uVar24 = 0;
      uVar28 = 0xd;
      uVar29 = 0xa5e4e9b0;
      uVar32 = 0xa6e821e7;
      iVar12 = 10;
      uVar37 = 0x61707865;
      uVar36 = 0x3320646e;
      uVar33 = 0x79622d32;
      uVar20 = 0x6b206574;
      local_dc = 0;
      uVar42 = uVar25;
      uVar35 = uVar23;
      uVar16 = uVar22;
      uVar39 = uVar52;
      uVar41 = uVar14;
      uVar43 = uVar51;
      uVar21 = uVar44;
      uVar40 = uVar45;
      do {
        uVar24 = uVar24 ^ uVar37 + uVar42;
        uVar29 = uVar29 ^ uVar33 + uVar16;
        uVar32 = uVar32 ^ uVar36 + uVar39;
        uVar2 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar28 = uVar28 ^ uVar20 + uVar21;
        uVar3 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar1 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar35 = uVar2 + uVar35;
        iVar12 = iVar12 + -1;
        uVar41 = uVar3 + uVar41;
        uVar40 = uVar1 + uVar40;
        uVar24 = uVar35 ^ uVar42;
        uVar29 = uVar41 ^ uVar16;
        uVar43 = uVar28 + uVar43;
        uVar32 = uVar40 ^ uVar39;
        uVar4 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar24 = uVar43 ^ uVar21;
        uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar36 = uVar32 + uVar36 + uVar39;
        uVar37 = uVar4 + uVar37 + uVar42;
        uVar33 = uVar29 + uVar33 + uVar16;
        uVar20 = uVar24 + uVar20 + uVar21;
        uVar1 = uVar36 ^ uVar1;
        uVar3 = uVar33 ^ uVar3;
        uVar28 = uVar20 ^ uVar28;
        uVar2 = uVar37 ^ uVar2;
        uVar39 = uVar1 >> 0x18 | uVar1 << 8;
        uVar21 = uVar3 >> 0x18 | uVar3 << 8;
        uVar28 = uVar28 >> 0x18 | uVar28 << 8;
        uVar16 = uVar2 >> 0x18 | uVar2 << 8;
        uVar40 = uVar39 + uVar40;
        uVar41 = uVar21 + uVar41;
        uVar43 = uVar28 + uVar43;
        uVar35 = uVar16 + uVar35;
        uVar32 = uVar40 ^ uVar32;
        uVar29 = uVar41 ^ uVar29;
        uVar24 = uVar43 ^ uVar24;
        uVar4 = uVar35 ^ uVar4;
        uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        uVar29 = uVar29 >> 0x19 | uVar29 << 7;
        uVar24 = uVar24 >> 0x19 | uVar24 << 7;
        uVar42 = uVar4 >> 0x19 | uVar4 << 7;
        uVar37 = uVar32 + uVar37;
        uVar36 = uVar29 + uVar36;
        uVar33 = uVar24 + uVar33;
        uVar20 = uVar20 + uVar42;
        uVar28 = uVar28 ^ uVar37;
        uVar16 = uVar36 ^ uVar16;
        uVar39 = uVar33 ^ uVar39;
        uVar1 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar21 = uVar20 ^ uVar21;
        uVar28 = uVar16 >> 0x10 | uVar16 << 0x10;
        uVar16 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar39 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar41 = uVar1 + uVar41;
        uVar43 = uVar28 + uVar43;
        uVar35 = uVar16 + uVar35;
        uVar32 = uVar41 ^ uVar32;
        uVar29 = uVar43 ^ uVar29;
        uVar24 = uVar35 ^ uVar24;
        uVar40 = uVar39 + uVar40;
        uVar21 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar42 = uVar40 ^ uVar42;
        uVar3 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar2 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar36 = uVar21 + uVar36;
        uVar37 = uVar3 + uVar37;
        uVar33 = uVar2 + uVar33;
        uVar28 = uVar36 ^ uVar28;
        uVar20 = uVar42 + uVar20;
        uVar1 = uVar37 ^ uVar1;
        uVar16 = uVar33 ^ uVar16;
        uVar39 = uVar20 ^ uVar39;
        uVar24 = uVar28 >> 0x18 | uVar28 << 8;
        uVar28 = uVar1 >> 0x18 | uVar1 << 8;
        uVar32 = uVar16 >> 0x18 | uVar16 << 8;
        uVar29 = uVar39 >> 0x18 | uVar39 << 8;
        uVar43 = uVar24 + uVar43;
        uVar41 = uVar28 + uVar41;
        uVar35 = uVar32 + uVar35;
        uVar21 = uVar43 ^ uVar21;
        uVar40 = uVar29 + uVar40;
        uVar3 = uVar41 ^ uVar3;
        uVar2 = uVar35 ^ uVar2;
        uVar16 = uVar21 >> 0x19 | uVar21 << 7;
        uVar42 = uVar40 ^ uVar42;
        uVar39 = uVar3 >> 0x19 | uVar3 << 7;
        uVar21 = uVar2 >> 0x19 | uVar2 << 7;
        uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      } while (iVar12 != 0);
      iVar12 = uVar37 + 0x61707865;
      auVar7[4] = (char)iVar12;
      auVar7._0_4_ = iVar12;
      auVar7[5] = (char)((uint)iVar12 >> 8);
      auVar7[6] = (char)((uint)iVar12 >> 0x10);
      auVar7[7] = (char)((uint)iVar12 >> 0x18);
      auVar7._8_4_ = iVar12;
      auVar7._12_4_ = iVar12;
      auVar53 = NEON_ushl(auVar7,ZEXT816(0xffffffe8fffffff0),4);
      local_e0 = CONCAT13(auVar53[4],CONCAT12(auVar53[0],(short)iVar12)) ^ 0xb3393f09;
                    /* try { // try from 006d48ac to 006d48bb has its CatchHandler @ 006d5350 */
      FUN_00311508(&local_388,local_3d8,&local_e0);
                    /* try { // try from 006d48bc to 006d48c7 has its CatchHandler @ 006d5330 */
      FUN_005dafcc(param_5,&local_388);
      if ((local_388 & 1) != 0) {
        free(local_378);
      }
      if ((local_3d8[0] & 1) != 0) {
        free(local_3c8);
      }
    }
                    /* try { // try from 006d48fc to 006d490b has its CatchHandler @ 006d5498 */
    FUN_006ba668(param_1,auStack_220);
                    /* try { // try from 006d490c to 006d491f has its CatchHandler @ 006d5490 */
    FUN_0060a64c(&local_630,param_1,auStack_220,0);
    uStack_ea = 0;
    uVar24 = 0;
    uVar28 = 0x11;
    uVar32 = 0x7729fc89;
    uVar29 = 0xc4b1d4eb;
    iVar12 = 10;
    uVar37 = 0x61707865;
    uVar36 = 0x3320646e;
    uVar33 = 0x79622d32;
    uVar20 = 0x6b206574;
    uVar42 = uVar25;
    uVar35 = uVar23;
    uVar39 = uVar52;
    uVar16 = uVar22;
    uVar41 = uVar14;
    uVar43 = uVar51;
    uVar21 = uVar44;
    uVar40 = uVar45;
    do {
      uVar24 = uVar24 ^ uVar37 + uVar42;
      uVar29 = uVar29 ^ uVar36 + uVar39;
      uVar32 = uVar32 ^ uVar33 + uVar16;
      uVar1 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar28 = uVar28 ^ uVar20 + uVar21;
      uVar3 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar2 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar35 = uVar1 + uVar35;
      iVar12 = iVar12 + -1;
      uVar40 = uVar3 + uVar40;
      uVar41 = uVar2 + uVar41;
      uVar24 = uVar35 ^ uVar42;
      uVar43 = uVar28 + uVar43;
      uVar29 = uVar40 ^ uVar39;
      uVar32 = uVar41 ^ uVar16;
      uVar4 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar24 = uVar43 ^ uVar21;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar37 = uVar4 + uVar37 + uVar42;
      uVar36 = uVar29 + uVar36 + uVar39;
      uVar33 = uVar32 + uVar33 + uVar16;
      uVar20 = uVar24 + uVar20 + uVar21;
      uVar1 = uVar37 ^ uVar1;
      uVar3 = uVar36 ^ uVar3;
      uVar2 = uVar33 ^ uVar2;
      uVar28 = uVar20 ^ uVar28;
      uVar16 = uVar1 >> 0x18 | uVar1 << 8;
      uVar39 = uVar3 >> 0x18 | uVar3 << 8;
      uVar21 = uVar2 >> 0x18 | uVar2 << 8;
      uVar28 = uVar28 >> 0x18 | uVar28 << 8;
      uVar35 = uVar16 + uVar35;
      uVar40 = uVar39 + uVar40;
      uVar41 = uVar21 + uVar41;
      uVar43 = uVar28 + uVar43;
      uVar4 = uVar35 ^ uVar4;
      uVar29 = uVar40 ^ uVar29;
      uVar32 = uVar41 ^ uVar32;
      uVar24 = uVar43 ^ uVar24;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar32 = uVar32 >> 0x19 | uVar32 << 7;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar42 = uVar4 >> 0x19 | uVar4 << 7;
      uVar37 = uVar29 + uVar37;
      uVar36 = uVar32 + uVar36;
      uVar33 = uVar24 + uVar33;
      uVar20 = uVar20 + uVar42;
      uVar28 = uVar28 ^ uVar37;
      uVar16 = uVar36 ^ uVar16;
      uVar39 = uVar33 ^ uVar39;
      uVar1 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar21 = uVar20 ^ uVar21;
      uVar28 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar16 = uVar39 >> 0x10 | uVar39 << 0x10;
      uVar39 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar41 = uVar1 + uVar41;
      uVar43 = uVar28 + uVar43;
      uVar35 = uVar16 + uVar35;
      uVar29 = uVar41 ^ uVar29;
      uVar32 = uVar43 ^ uVar32;
      uVar24 = uVar35 ^ uVar24;
      uVar40 = uVar39 + uVar40;
      uVar21 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar42 = uVar40 ^ uVar42;
      uVar3 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar2 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar36 = uVar21 + uVar36;
      uVar37 = uVar3 + uVar37;
      uVar33 = uVar2 + uVar33;
      uVar28 = uVar36 ^ uVar28;
      uVar20 = uVar42 + uVar20;
      uVar1 = uVar37 ^ uVar1;
      uVar16 = uVar33 ^ uVar16;
      uVar39 = uVar20 ^ uVar39;
      uVar24 = uVar28 >> 0x18 | uVar28 << 8;
      uVar28 = uVar1 >> 0x18 | uVar1 << 8;
      uVar29 = uVar16 >> 0x18 | uVar16 << 8;
      uVar32 = uVar39 >> 0x18 | uVar39 << 8;
      uVar43 = uVar24 + uVar43;
      uVar41 = uVar28 + uVar41;
      uVar35 = uVar29 + uVar35;
      uVar21 = uVar43 ^ uVar21;
      uVar40 = uVar32 + uVar40;
      uVar3 = uVar41 ^ uVar3;
      uVar2 = uVar35 ^ uVar2;
      uVar16 = uVar21 >> 0x19 | uVar21 << 7;
      uVar42 = uVar40 ^ uVar42;
      uVar39 = uVar3 >> 0x19 | uVar3 << 7;
      uVar21 = uVar2 >> 0x19 | uVar2 << 7;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
    } while (iVar12 != 0);
    iVar12 = uVar37 + 0x61707865;
    auVar8[4] = (char)iVar12;
    auVar8._0_4_ = iVar12;
    auVar8[5] = (char)((uint)iVar12 >> 8);
    auVar8[6] = (char)((uint)iVar12 >> 0x10);
    auVar8[7] = (char)((uint)iVar12 >> 0x18);
    auVar8._8_4_ = iVar12;
    auVar8._12_4_ = iVar12;
    auVar53 = NEON_ushl(auVar8,ZEXT816(0xffffffe8fffffff0),4);
    bStack_ec = (byte)(uVar36 + 0x646e) ^ 0x1f;
    bStack_eb = (byte)(uVar36 + 0x646e >> 8) ^ 0xb9;
    uStack_f0 = CONCAT13(auVar53[4],CONCAT12(auVar53[0],(short)iVar12)) ^ 0xfe6e2c28;
                    /* try { // try from 006d4b7c to 006d4b8b has its CatchHandler @ 006d5470 */
    FUN_00406950(local_3d8,&uStack_f0,&local_630);
                    /* try { // try from 006d4b8c to 006d4b9f has its CatchHandler @ 006d5448 */
    FUN_00311508(&local_388,local_3d8,&DAT_001598d8);
                    /* try { // try from 006d4ba4 to 006d4baf has its CatchHandler @ 006d540c */
    FUN_005dafcc(param_5,&local_388);
    if ((local_388 & 1) != 0) {
      free(local_378);
    }
    if ((local_3d8[0] & 1) != 0) {
      free(local_3c8);
    }
    if (((byte)local_630 & 1) != 0) {
      free(local_620);
    }
                    /* try { // try from 006d4bd8 to 006d4bdf has its CatchHandler @ 006d5404 */
    local_5b0 = (long *)FUN_00860984(0x20);
    lVar47 = local_120;
    local_120 = 0;
    lVar50 = *(long *)(param_5 + 0x30);
    uVar46 = *(undefined8 *)(param_5 + 0x18);
    auVar53 = *(undefined1 (*) [16])(param_5 + 0x28);
    local_5b0[1] = (long)pvStack_128;
    *local_5b0 = (long)local_130;
    pvStack_128 = (void *)0x0;
    local_130 = (void *)0x0;
    local_5b0[2] = lVar47;
    local_5b0[3] = local_118;
    uStack_5b8 = auVar53._8_8_;
    if (lVar50 != 0) {
      FUN_0085c940(1,lVar50 + 8);
    }
    local_5e0 = 0;
    local_5e8 = 0;
    local_5d8 = 0;
    iVar12 = (int)((ulong)uVar46 >> 0x20) + 1;
    local_5c8 = 0;
    local_5c0 = auVar53._0_8_;
    local_5d0 = CONCAT17((char)((uint)iVar12 >> 0x18),
                         CONCAT16((char)((uint)iVar12 >> 0x10),
                                  CONCAT15((char)((uint)iVar12 >> 8),
                                           CONCAT14((char)iVar12,(int)uVar46))));
                    /* try { // try from 006d4c60 to 006d4cf3 has its CatchHandler @ 006d54a8 */
    local_630 = FUN_005780d4(puVar17[3],*puVar17);
    uStack_62c = *puVar17;
    local_628 = local_134;
    if (((ulong)local_590 & 1) == 0) {
      uStack_618 = uStack_588;
      local_620 = local_590;
      local_610 = local_580;
    }
    else {
      FUN_0024a7cc(&local_620,local_580,uStack_588);
    }
                    /* try { // try from 006d4cf8 to 006d4d03 has its CatchHandler @ 006d53e4 */
    FUN_006cdd00(auStack_608,&local_578);
    local_5f0 = param_6;
    if (*(char *)(param_6 + 0x48) == '\0') {
      local_5f0 = 0;
    }
                    /* try { // try from 006d4d18 to 006d4d23 has its CatchHandler @ 006d53dc */
    FUN_005d6470(&local_388,param_1);
    plVar38 = local_5b0;
    uVar15 = *puVar17;
                    /* try { // try from 006d4d30 to 006d4d3b has its CatchHandler @ 006d53d8 */
    FUN_006e0e44(local_3d8,&local_630);
    local_390 = 1;
                    /* try { // try from 006d4d44 to 006d4d67 has its CatchHandler @ 006d53c8 */
    FUN_00658000(param_1,local_138,uVar15,plVar38,&local_5e8,local_3d8,1);
    FUN_00689ff8(local_3d8);
    for (plVar38 = *(long **)(param_1 + 0x2f8); plVar38 != (long *)0x0; plVar38 = (long *)*plVar38)
    {
      uVar18 = (ulong)*(byte *)(plVar38 + 2);
      uVar41 = (uint)*(byte *)(plVar38 + 2);
      if (local_340 != 0) {
        uVar26 = local_340 - 1;
        uVar43 = (uint)local_340;
        if ((local_340 & uVar26) == 0) {
          uVar19 = uVar43 - 1 & uVar18;
          plVar31 = *(long **)(local_348 + uVar19 * 8);
        }
        else {
          uVar19 = uVar18;
          if (local_340 <= uVar18) {
            uVar35 = 0;
            if (uVar43 != 0) {
              uVar35 = uVar41 / uVar43;
            }
            uVar19 = (ulong)(uVar41 - uVar35 * uVar43);
          }
          plVar31 = *(long **)(local_348 + uVar19 * 8);
        }
        if ((plVar31 != (long *)0x0) && (plVar31 = (long *)*plVar31, plVar31 != (long *)0x0)) {
          if ((local_340 & uVar26) == 0) {
            do {
              if (plVar31[1] == uVar18) {
                if (*(byte *)(plVar31 + 2) == uVar41) goto LAB_006d4d94;
              }
              else if ((plVar31[1] & uVar26) != uVar19) break;
              plVar31 = (long *)*plVar31;
            } while (plVar31 != (long *)0x0);
          }
          else {
            do {
              uVar26 = plVar31[1];
              if (uVar26 == uVar18) {
                if (*(byte *)(plVar31 + 2) == uVar41) goto LAB_006d4d94;
              }
              else {
                if (local_340 <= uVar26) {
                  uVar27 = 0;
                  if (local_340 != 0) {
                    uVar27 = uVar26 / local_340;
                  }
                  uVar26 = uVar26 - uVar27 * local_340;
                }
                if (uVar26 != uVar19) break;
              }
              plVar31 = (long *)*plVar31;
            } while (plVar31 != (long *)0x0);
          }
        }
      }
      if ((uVar18 < (ulong)((local_5b0[1] - *local_5b0 >> 3) * 0x34f72c234f72c235)) &&
         (uVar18 < (ulong)((param_4[1] - *param_4 >> 3) * 0x34f72c234f72c235))) {
                    /* try { // try from 006d4ea8 to 006d4eab has its CatchHandler @ 006d54cc */
        FUN_005f20e4(*local_5b0 + uVar18 * 0xe8,*param_4 + uVar18 * 0xe8);
      }
LAB_006d4d94:
    }
    FUN_0069bc30(auStack_540,&local_388);
                    /* try { // try from 006d4ebc to 006d4ec7 has its CatchHandler @ 006d53b8 */
    FUN_005d7154(param_1,auStack_540);
    FUN_0069bf34(auStack_540);
    if ((local_5c8 & 1) == 0) {
      uStack_ae = 0;
      uVar36 = 0;
      uVar20 = 0xf;
      uVar33 = 0x6e51f5fe;
      uVar37 = 0x565ca913;
      iVar12 = 10;
      uVar41 = 0x61707865;
      uVar43 = 0x3320646e;
      uVar35 = 0x79622d32;
      uVar40 = 0x6b206574;
      do {
        uVar36 = uVar36 ^ uVar41 + uVar25;
        uVar37 = uVar37 ^ uVar43 + uVar52;
        uVar33 = uVar33 ^ uVar35 + uVar22;
        uVar24 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar20 = uVar20 ^ uVar40 + uVar44;
        uVar29 = uVar37 >> 0x10 | uVar37 << 0x10;
        uVar32 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar23 = uVar24 + uVar23;
        iVar12 = iVar12 + -1;
        uVar45 = uVar29 + uVar45;
        uVar14 = uVar32 + uVar14;
        uVar36 = uVar23 ^ uVar25;
        uVar37 = uVar45 ^ uVar52;
        uVar51 = uVar20 + uVar51;
        uVar33 = uVar14 ^ uVar22;
        uVar28 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
        uVar36 = uVar51 ^ uVar44;
        uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar41 = uVar28 + uVar41 + uVar25;
        uVar43 = uVar37 + uVar43 + uVar52;
        uVar35 = uVar33 + uVar35 + uVar22;
        uVar40 = uVar36 + uVar40 + uVar44;
        uVar24 = uVar41 ^ uVar24;
        uVar29 = uVar43 ^ uVar29;
        uVar32 = uVar35 ^ uVar32;
        uVar22 = uVar24 >> 0x18 | uVar24 << 8;
        uVar20 = uVar40 ^ uVar20;
        uVar44 = uVar29 >> 0x18 | uVar29 << 8;
        uVar25 = uVar32 >> 0x18 | uVar32 << 8;
        uVar52 = uVar20 >> 0x18 | uVar20 << 8;
        uVar23 = uVar22 + uVar23;
        uVar45 = uVar44 + uVar45;
        uVar14 = uVar25 + uVar14;
        uVar28 = uVar23 ^ uVar28;
        uVar37 = uVar45 ^ uVar37;
        uVar51 = uVar52 + uVar51;
        uVar33 = uVar14 ^ uVar33;
        uVar37 = uVar37 >> 0x19 | uVar37 << 7;
        uVar36 = uVar51 ^ uVar36;
        uVar33 = uVar33 >> 0x19 | uVar33 << 7;
        uVar20 = uVar28 >> 0x19 | uVar28 << 7;
        uVar36 = uVar36 >> 0x19 | uVar36 << 7;
        uVar41 = uVar37 + uVar41;
        uVar43 = uVar33 + uVar43;
        uVar35 = uVar36 + uVar35;
        uVar40 = uVar40 + uVar20;
        uVar52 = uVar52 ^ uVar41;
        uVar22 = uVar43 ^ uVar22;
        uVar44 = uVar35 ^ uVar44;
        uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
        uVar25 = uVar40 ^ uVar25;
        uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar14 = uVar52 + uVar14;
        uVar51 = uVar22 + uVar51;
        uVar23 = uVar44 + uVar23;
        uVar37 = uVar14 ^ uVar37;
        uVar45 = uVar25 + uVar45;
        uVar33 = uVar51 ^ uVar33;
        uVar36 = uVar23 ^ uVar36;
        uVar24 = uVar37 >> 0x14 | uVar37 << 0xc;
        uVar20 = uVar45 ^ uVar20;
        uVar29 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar32 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar28 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar41 = uVar24 + uVar41;
        uVar43 = uVar29 + uVar43;
        uVar35 = uVar32 + uVar35;
        uVar40 = uVar28 + uVar40;
        uVar52 = uVar41 ^ uVar52;
        uVar22 = uVar43 ^ uVar22;
        uVar44 = uVar35 ^ uVar44;
        uVar25 = uVar40 ^ uVar25;
        uVar20 = uVar52 >> 0x18 | uVar52 << 8;
        uVar36 = uVar22 >> 0x18 | uVar22 << 8;
        uVar37 = uVar44 >> 0x18 | uVar44 << 8;
        uVar33 = uVar25 >> 0x18 | uVar25 << 8;
        uVar14 = uVar20 + uVar14;
        uVar51 = uVar36 + uVar51;
        uVar23 = uVar37 + uVar23;
        uVar45 = uVar33 + uVar45;
        uVar24 = uVar14 ^ uVar24;
        uVar29 = uVar51 ^ uVar29;
        uVar32 = uVar23 ^ uVar32;
        uVar28 = uVar45 ^ uVar28;
        uVar52 = uVar24 >> 0x19 | uVar24 << 7;
        uVar22 = uVar29 >> 0x19 | uVar29 << 7;
        uVar44 = uVar32 >> 0x19 | uVar32 << 7;
        uVar25 = uVar28 >> 0x19 | uVar28 << 7;
      } while (iVar12 != 0);
      iVar12 = uVar43 + 0x3320646e;
      iVar13 = uVar40 + 0x6b206574;
      bStack_b0 = (byte)(uVar25 + 0xbbe22926) ^ 0x1f;
      uStack_b8 = CONCAT16((char)((uint)iVar13 >> 0x10),
                           CONCAT15((char)((uint)iVar13 >> 8),
                                    CONCAT14((char)iVar13,uVar35 + 0x79622d32))) ^ 0xde123ec3d816fb;
      bStack_b1 = (byte)((uint)iVar13 >> 0x18) ^ 0x90;
      bStack_af = (byte)(uVar25 + 0xbbe22926 >> 8) ^ 0x1c;
      local_c0 = CONCAT17((char)((uint)iVar12 >> 0x18),
                          CONCAT16((char)((uint)iVar12 >> 0x10),
                                   CONCAT15((char)((uint)iVar12 >> 8),
                                            CONCAT14((char)iVar12,uVar41 + 0x61707865)))) ^
                 0xf6c79777bf89062b;
                    /* try { // try from 006d513c to 006d5147 has its CatchHandler @ 006d532c */
      FUN_0029a058(local_3d8,&local_c0);
                    /* try { // try from 006d5148 to 006d5153 has its CatchHandler @ 006d5328 */
      FUN_005dafcc(&local_5e8,local_3d8);
      if ((local_3d8[0] & 1) != 0) {
        free(local_3c8);
      }
    }
                    /* try { // try from 006d516c to 006d517b has its CatchHandler @ 006d54a4 */
    FUN_00662260(param_5,&local_5e8);
                    /* try { // try from 006d517c to 006d518b has its CatchHandler @ 006d53b4 */
    FUN_0029a058(local_3d8,&DAT_001571f4);
                    /* try { // try from 006d518c to 006d5197 has its CatchHandler @ 006d5394 */
    FUN_005dafcc(param_5,local_3d8);
    if ((local_3d8[0] & 1) != 0) {
      free(local_3c8);
    }
    FUN_00685ef0(param_4,local_5b0);
    if (*(char *)(param_1 + 0x59c) == '\x01') {
      local_134 = local_548[0];
LAB_006d5214:
      *param_2 = local_134;
    }
    else {
      if (local_578 == local_570) goto LAB_006d5214;
                    /* try { // try from 006d51ec to 006d520f has its CatchHandler @ 006d54a4 */
      FUN_006c3330(param_1,param_2,local_134,local_548[0],&local_590,&local_578,param_4,param_5,
                   param_6);
    }
    FUN_0069bf34(&local_388);
    FUN_006ce75c(&local_630);
    FUN_006624fc(&local_5e8);
    FUN_0067aa98(&local_5b0);
    if (((ulong)local_590 & 1) != 0) {
      free(local_580);
    }
    uVar46 = 1;
  }
  else {
    lVar50 = *(long *)(param_1 + 0x300);
    lVar47 = *(long *)(param_1 + 0x328);
                    /* try { // try from 006d388c to 006d38a7 has its CatchHandler @ 006d54a0 */
    uVar18 = FUN_006bfc68(param_1,local_138,*puVar17,*puVar17,local_134,&local_578,param_4,param_5,
                          uVar18 & 0xffffffffffffff00,(ulong)ppvVar54 & 0xffffffffffffff00);
    if ((uVar18 & 1) == 0) {
      uVar46 = 1;
      *param_2 = local_548[0];
      goto LAB_006d52f0;
    }
    if ((*(long *)(param_1 + 0x300) == lVar50) && (*(long *)(param_1 + 0x328) == lVar47))
    goto LAB_006d38cc;
                    /* try { // try from 006d5258 to 006d5267 has its CatchHandler @ 006d5324 */
    FUN_006d5560(&local_388,&local_560,param_4);
    if ((local_260 & 1) == 0) {
LAB_006d52e4:
      FUN_006a293c(&local_388);
    }
    else {
                    /* try { // try from 006d5270 to 006d527b has its CatchHandler @ 006d530c */
      FUN_006a7bd4(auStack_220,&local_388);
                    /* try { // try from 006d5280 to 006d52bb has its CatchHandler @ 006d5310 */
      puVar17 = (undefined4 *)FUN_005cb1d8(param_1,local_134);
      if (((puVar17 == (undefined4 *)0x0) || (puVar17[2] != 0x18)) ||
         (iVar12 = FUN_005780d4(puVar17[3],*puVar17), iVar12 < 0)) goto LAB_006d52e4;
      iVar12 = FUN_005780d4(puVar17[3],*puVar17);
      uVar52 = *param_2;
      FUN_006a293c(&local_388);
      if (iVar12 <= (int)uVar52) goto LAB_006d38cc;
    }
    uVar46 = 0;
  }
LAB_006d52f0:
  if (local_578 != (void *)0x0) {
    local_570 = local_578;
    free(local_578);
  }
LAB_006d33e0:
  if (local_f8 == 1) {
    if (local_110 != (void *)0x0) {
      local_108 = local_110;
      free(local_110);
    }
    pvVar49 = local_130;
    pvVar9 = pvStack_128;
    if (local_130 != (void *)0x0) {
      for (; pvVar49 != pvVar9; pvVar9 = (void *)((long)pvVar9 + -0xe8)) {
        FUN_00526810((void *)((long)pvVar9 + -0xe8));
      }
      pvStack_128 = pvVar49;
      free(local_130);
    }
    FUN_00526810(auStack_220);
  }
  if (*(long *)(lVar6 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar46;
}


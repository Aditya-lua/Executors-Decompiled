// function: FUN_00770ac4
// address: 0x770ac4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00770ac4(long *param_1)

{
  bool bVar1;
  ulong *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  long *plVar15;
  void *pvVar16;
  byte bVar17;
  byte *pbVar18;
  void *pvVar19;
  bool bVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint *puVar24;
  byte *__dest;
  ulong uVar25;
  undefined4 *puVar26;
  uint uVar27;
  uint uVar28;
  char *__s2;
  ulong extraout_x1;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  undefined1 uVar35;
  char *pcVar36;
  ulong uVar37;
  undefined1 uVar38;
  uint uVar39;
  ulong uVar40;
  uint uVar41;
  uint uVar42;
  ulong uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  long *plVar53;
  long lVar54;
  uint uVar55;
  byte *pbVar56;
  uint uVar57;
  uint uVar58;
  undefined8 uVar59;
  void *pvVar60;
  uint *puVar61;
  uint uVar62;
  uint uVar63;
  long lVar64;
  size_t __n;
  undefined1 auVar65 [16];
  undefined4 local_10a8 [2];
  ulong local_10a0;
  ulong uStack_1098;
  char *local_1090;
  undefined8 local_1088;
  undefined8 uStack_1080;
  undefined8 local_1078;
  undefined4 local_1070;
  ushort local_106c;
  undefined8 local_1068;
  undefined8 uStack_1060;
  undefined8 local_1058;
  undefined8 local_1050;
  undefined8 uStack_1048;
  undefined8 local_1040;
  undefined2 local_1038;
  undefined8 local_1030;
  undefined8 uStack_1028;
  undefined8 local_1020;
  undefined8 uStack_1018;
  undefined8 local_1010;
  undefined8 uStack_1008;
  undefined8 local_1000;
  undefined8 uStack_ff8;
  undefined8 local_ff0;
  undefined6 uStack_fe8;
  undefined6 uStack_fe0;
  undefined8 local_fd8;
  undefined8 uStack_fd0;
  undefined8 local_fc8;
  byte local_fc0 [16];
  void *local_fb0;
  byte local_fa8 [16];
  void *local_f98;
  byte local_f90 [16];
  void *local_f80;
  byte local_f78 [16];
  void *local_f68;
  byte local_f60 [16];
  void *local_f50;
  byte local_f48 [16];
  void *local_f38;
  byte local_f30 [16];
  void *local_f20;
  undefined1 auStack_f18 [232];
  byte local_e30 [16];
  void *local_e20;
  uint local_e18 [2];
  undefined8 local_e10;
  undefined8 uStack_e08;
  undefined8 local_e00;
  undefined8 local_df8;
  undefined8 uStack_df0;
  undefined8 local_de8;
  undefined4 local_de0;
  ushort local_ddc;
  undefined8 local_dd8;
  undefined8 uStack_dd0;
  undefined8 local_dc8;
  ulong local_dc0;
  ulong uStack_db8;
  undefined8 local_db0;
  undefined2 local_da8;
  undefined8 local_da0;
  undefined8 uStack_d98;
  undefined8 local_d90;
  undefined8 uStack_d88;
  undefined8 local_d80;
  undefined8 uStack_d78;
  undefined8 local_d70;
  undefined8 uStack_d68;
  undefined8 local_d60;
  undefined8 local_d48;
  undefined8 uStack_d40;
  undefined8 local_d38;
  byte local_d30 [16];
  void *local_d20;
  undefined1 auStack_d18 [232];
  undefined1 auStack_c30 [232];
  undefined1 auStack_b48 [232];
  undefined1 auStack_a60 [232];
  byte local_978 [16];
  void *local_968;
  uint local_960 [2];
  undefined8 local_958;
  undefined8 uStack_950;
  undefined8 local_948;
  undefined8 local_940;
  undefined8 uStack_938;
  undefined8 local_930;
  undefined4 local_928;
  ushort local_924;
  undefined8 local_920;
  undefined8 uStack_918;
  undefined8 local_910;
  ulong local_908;
  ulong uStack_900;
  undefined8 local_8f8;
  undefined2 local_8f0;
  undefined8 local_8e8;
  undefined8 uStack_8e0;
  undefined8 local_8d8;
  undefined8 uStack_8d0;
  undefined8 local_8c8;
  undefined8 uStack_8c0;
  undefined8 local_8b8;
  undefined8 uStack_8b0;
  undefined8 local_8a8;
  undefined8 local_890;
  undefined8 uStack_888;
  undefined8 local_880;
  byte local_878 [16];
  void *local_868;
  undefined1 auStack_860 [232];
  undefined1 auStack_778 [232];
  byte local_690;
  undefined1 uStack_68f;
  undefined6 uStack_68e;
  ulong uStack_688;
  char *local_680;
  byte *local_5a8;
  byte *local_5a0;
  byte *pbStack_598;
  char *local_590;
  undefined8 uStack_588;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined4 local_570;
  ushort local_56c;
  undefined8 local_568;
  undefined8 uStack_560;
  undefined8 local_558;
  undefined8 local_550;
  undefined8 local_548;
  undefined8 uStack_540;
  undefined2 local_538;
  undefined8 local_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 local_4f0;
  undefined4 uStack_4e8;
  undefined2 uStack_4e4;
  undefined4 uStack_4e0;
  undefined2 uStack_4dc;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  long local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined8 local_4a8;
  long local_4a0;
  undefined8 uStack_498;
  undefined8 local_490;
  undefined8 local_488;
  undefined8 local_478;
  undefined8 local_470;
  undefined8 local_468;
  undefined8 local_460;
  void *local_458;
  void *local_450;
  undefined8 local_448;
  undefined8 local_440;
  void *local_438;
  void *local_430;
  undefined8 local_428;
  undefined8 local_420;
  undefined2 local_418;
  uint local_410 [2];
  size_t local_408;
  void *local_400;
  undefined1 local_3d4;
  undefined1 local_3d3;
  ulong auStack_3b8 [18];
  void *local_328;
  void *local_320;
  char local_308;
  void *local_300;
  undefined8 uStack_2f8;
  long *local_2f0;
  long lStack_2e8;
  undefined4 local_2e0;
  uint local_2d0 [2];
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined4 local_298;
  ushort local_294;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  ulong local_278;
  ulong uStack_270;
  undefined8 local_268;
  undefined2 local_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  byte local_1e8;
  undefined1 auStack_1e0 [60];
  char local_1a4;
  char local_1a3;
  uint local_f8;
  uint local_f4;
  void *local_f0;
  void *local_e8;
  undefined8 local_d8;
  void *local_d0;
  void *local_c8;
  char local_b8;
  uint local_b0;
  ushort local_ac;
  uint local_a0;
  undefined1 local_9c;
  uint uStack_90;
  byte bStack_8c;
  byte bStack_8b;
  undefined1 uStack_8a;
  uint uStack_80;
  byte bStack_7c;
  byte bStack_7b;
  undefined1 uStack_7a;
  long local_78;
  
  lVar11 = tpidr_el0;
  local_78 = *(long *)(lVar11 + 0x28);
  lVar54 = *param_1;
  FUN_006b18b8(auStack_1e0,lVar54,*(undefined4 *)param_1[1],*(undefined4 *)param_1[2],param_1[3]);
                    /* try { // try from 00770fa8 to 00770faf has its CatchHandler @ 00773c2c */
  if ((((local_b8 != '\x01') || (local_f4 <= local_f8)) || (*(uint *)param_1[2] <= local_f4)) ||
     (puVar24 = (uint *)FUN_005cb1d8(lVar54), puVar24 == (uint *)0x0)) {
LAB_007710ac:
    uVar59 = 0;
    goto LAB_007710b0;
  }
  if ((puVar24[2] == 0x43) || (puVar24[2] == 0x17)) {
    if (puVar24[1] == local_f4) {
                    /* try { // try from 00770fec to 0077100b has its CatchHandler @ 00773bc8 */
      iVar21 = FUN_005780d4(puVar24[3],*puVar24);
      if (iVar21 <= (int)local_f4) goto LAB_00771020;
      iVar21 = FUN_005780d4(puVar24[3],*puVar24);
      bVar20 = iVar21 <= *(int *)param_1[2];
      goto LAB_00771024;
    }
    bVar20 = false;
    if (puVar24[2] - 0x19 < 2) goto LAB_00771058;
LAB_00771158:
    uVar59 = 0;
    bVar1 = false;
    if (!bVar20) goto LAB_007710b0;
  }
  else {
LAB_00771020:
    bVar20 = false;
LAB_00771024:
    if (1 < puVar24[2] - 0x19) goto LAB_00771158;
LAB_00771058:
                    /* try { // try from 00771070 to 0077108f has its CatchHandler @ 00773bb4 */
    if ((puVar24[1] != local_f4) ||
       (iVar21 = FUN_005780d4(puVar24[3],*puVar24), iVar21 <= (int)local_f4)) goto LAB_00771158;
    iVar21 = FUN_005780d4(puVar24[3],*puVar24);
    if (iVar21 <= *(int *)param_1[2]) {
      bVar20 = true;
    }
    bVar1 = iVar21 <= *(int *)param_1[2];
    if (!bVar20) goto LAB_007710ac;
  }
                    /* try { // try from 00771170 to 00771173 has its CatchHandler @ 00773bc4 */
  uVar22 = FUN_005780d4(puVar24[3],*puVar24);
  local_1e8 = 0;
  local_2e0 = 0x3f800000;
  local_2d0[0] = local_2d0[0] & 0xffffff00;
  local_418 = 0;
  lStack_2e8 = 0;
  local_2f0 = (long *)0x0;
  uStack_2f8 = 0;
  local_300 = (void *)0x0;
  local_430 = (void *)0x0;
  local_438 = (void *)0x0;
  local_428 = 0;
                    /* try { // try from 007711d0 to 007711d7 has its CatchHandler @ 00773bb8 */
  FUN_00654dd0(&local_438,local_f0,local_e8,
               ((long)local_e8 - (long)local_f0 >> 3) * 0x34f72c234f72c235);
  uVar62 = local_f8;
  local_420 = local_d8;
  if (bVar1) {
    lVar64 = param_1[4];
    uVar63 = puVar24[3];
    local_418 = (ushort)(uVar63 >> 8) & 0xff | 0x100;
    uVar58 = *puVar24;
    local_448 = 0;
    local_458 = (void *)0x0;
    local_450 = (void *)0x0;
                    /* try { // try from 00771240 to 00771247 has its CatchHandler @ 00773bac */
    FUN_00654dd0(&local_458,local_438,local_430,
                 ((long)local_430 - (long)local_438 >> 3) * 0x34f72c234f72c235);
    local_440 = local_420;
                    /* try { // try from 00771254 to 0077126b has its CatchHandler @ 00773b9c */
    FUN_0076d838(local_410,lVar64,uVar62,uVar58,uVar63 >> 8 & 0xff,&local_458);
    pvVar60 = local_458;
    pvVar16 = local_450;
    if (local_458 != (void *)0x0) {
      for (; pvVar60 != pvVar16; pvVar16 = (void *)((long)pvVar16 + -0xe8)) {
        FUN_00526810((void *)((long)pvVar16 + -0xe8));
      }
      local_450 = pvVar60;
      free(local_458);
    }
    if (local_308 == '\x01') {
                    /* try { // try from 007712bc to 007712df has its CatchHandler @ 00773b88 */
      FUN_0077c4b0(local_2d0,local_410);
      FUN_005f8274(&local_300,&local_418,&local_418);
      pvVar16 = local_328;
      if (local_308 == '\x01') {
        if (local_328 != (void *)0x0) {
          pvVar60 = local_320;
          if (local_328 != local_320) {
            do {
              pvVar60 = (void *)((long)pvVar60 + -0xe8);
              FUN_00526810(pvVar60);
            } while (pvVar60 != pvVar16);
          }
          local_320 = pvVar16;
          free(local_328);
        }
        FUN_00526810(local_410);
      }
    }
  }
  else {
    uVar25 = (ulong)local_f8;
    uVar40 = (ulong)*puVar24;
    if (uVar25 < uVar40) {
      do {
        if ((((ulong)(*(long *)(lVar54 + 0xb0) - *(long *)(lVar54 + 0xa8) >> 2) <= uVar25) ||
            (uVar62 = *(uint *)(*(long *)(lVar54 + 0xa8) + uVar25 * 4), uVar62 == 0xffffffff)) ||
           (*(long *)(lVar54 + 0x90) == 0)) goto LAB_007717a0;
        puVar61 = (uint *)(*(long *)(lVar54 + 0x90) + (ulong)uVar62 * 0x18);
        uVar62 = *puVar61;
                    /* try { // try from 007713bc to 007713cf has its CatchHandler @ 00773be4 */
        if ((((uVar62 != local_f8) &&
             ((ulong)uVar62 < (ulong)(*(long *)(lVar54 + 200) - *(long *)(lVar54 + 0xc0)))) &&
            (*(char *)(*(long *)(lVar54 + 0xc0) + (ulong)uVar62) != '\0')) ||
           (uVar25 = FUN_006431e8(lVar54,puVar61,&local_438,1), (uVar25 & 1) == 0))
        goto LAB_007717a0;
        if (**(char **)(lVar54 + 0x10) != '\0') {
          uVar62 = 0;
          do {
            local_410[0] = CONCAT31(local_410[0]._1_3_,(char)uVar62);
                    /* try { // try from 00771400 to 00771427 has its CatchHandler @ 00773c38 */
            uVar25 = FUN_005fbab8(lVar54,puVar61,uVar62);
            if ((uVar25 & 1) != 0) {
              FUN_005f8274(&local_300,local_410,local_410);
            }
            uVar62 = uVar62 + 1;
          } while (uVar62 < **(byte **)(lVar54 + 0x10));
        }
        uVar25 = (ulong)puVar61[1];
        uVar40 = (ulong)*puVar24;
      } while (uVar25 < uVar40);
    }
    if (uVar25 == uVar40) {
      pbStack_598 = (byte *)0x0;
      local_5a0 = (byte *)0x0;
      local_5a8 = (byte *)0x0;
      if (((long *)param_1[3])[1] == *(long *)param_1[3]) {
        pbVar56 = (byte *)0x0;
      }
      else {
        pbVar56 = (byte *)0x0;
        uVar25 = 0;
        do {
          lVar64 = uVar25 * 0xe8;
          if (*(int *)((long)local_438 + lVar64) == *(int *)((long)local_f0 + lVar64)) {
                    /* try { // try from 007714d4 to 007714e7 has its CatchHandler @ 00773be8 */
            FUN_0060a64c(local_410,lVar54,(void *)((long)local_438 + lVar64),0);
                    /* try { // try from 007714f8 to 00771507 has its CatchHandler @ 00773c08 */
            FUN_0060a64c(&local_690,lVar54,(void *)((long)local_f0 + uVar25 * 0xe8),0);
            bVar17 = local_690;
            bVar5 = (byte)local_410[0];
            uVar43 = (ulong)((byte)local_410[0] >> 1);
            uVar40 = uVar43;
            if ((local_410[0] & 1) != 0) {
              uVar40 = local_408;
            }
            uVar37 = (ulong)(local_690 >> 1);
            if ((local_690 & 1) != 0) {
              uVar37 = uStack_688;
            }
            if (uVar40 == uVar37) {
              __s2 = (char *)((ulong)&local_690 | 1);
              if ((local_690 & 1) != 0) {
                __s2 = local_680;
              }
              if ((local_410[0] & 1) == 0) {
                if ((byte)local_410[0] >> 1 == 0) {
                  bVar20 = false;
                }
                else {
                  pcVar36 = (char *)((ulong)local_410 | 1);
                  do {
                    uVar43 = uVar43 - 1;
                    bVar20 = *pcVar36 != *__s2;
                    if (bVar20) break;
                    __s2 = __s2 + 1;
                    pcVar36 = pcVar36 + 1;
                  } while (uVar43 != 0);
                }
              }
              else {
                iVar21 = memcmp(local_400,__s2,local_408);
                bVar20 = iVar21 != 0;
              }
            }
            else {
              bVar20 = true;
            }
            if ((bVar17 & 1) != 0) {
              free(local_680);
              bVar5 = (byte)local_410[0];
            }
            if ((bVar5 & 1) != 0) {
              free(local_400);
            }
            if (bVar20) goto LAB_007715d0;
          }
          else {
LAB_007715d0:
            pbVar18 = local_5a8;
            if (pbVar56 < pbStack_598) {
              *pbVar56 = (byte)uVar25;
            }
            else {
              __n = (long)pbVar56 - (long)local_5a8;
              uVar40 = __n + 1;
              if ((long)uVar40 < 0) {
                if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* try { // try from 00773878 to 0077387f has its CatchHandler @ 00773bcc */
                  uVar59 = FUN_0024ab84(&local_5a8);
                    /* catch() { ... } // from try @ 00772fbc with catch @ 00773880 */
                  FUN_00526810(auStack_f18);
                  if ((local_e30[0] & 1) != 0) {
                    free(local_e20);
                  }
                  FUN_00526810(auStack_b48);
                  FUN_00526810(local_e18);
                  if ((local_d30[0] & 1) != 0) {
                    free(local_d20);
                  }
                  FUN_00526810(auStack_c30);
                  FUN_00526810(auStack_d18);
                  FUN_00526810(&local_5a8);
                  FUN_0076d7b4(local_410);
                  FUN_006395cc(&local_4a0);
                  FUN_006395cc(&local_438);
                  FUN_005ca754(&local_300);
                  if (local_1e8 == 1) {
                    FUN_00526810(local_2d0);
                  }
                  FUN_006a293c(auStack_1e0);
                  if (*(long *)(uVar25 + 0x28) == local_78) {
                    FUN_0085cbfc(uVar59);
                  }
                }
                goto LAB_00773c98;
              }
              uVar43 = ((long)pbStack_598 - (long)local_5a8) * 2;
              if (uVar43 <= uVar40) {
                uVar43 = uVar40;
              }
              if (0x3ffffffffffffffe < (ulong)((long)pbStack_598 - (long)local_5a8)) {
                uVar43 = 0x7fffffffffffffff;
              }
              if (uVar43 == 0) {
                __dest = (byte *)0x0;
              }
              else {
                    /* try { // try from 00771610 to 00771617 has its CatchHandler @ 00773bb0 */
                __dest = (byte *)FUN_00860984(uVar43);
              }
              pbVar56 = __dest + __n;
              *pbVar56 = (byte)uVar25;
              memcpy(__dest,pbVar18,__n);
              local_5a8 = __dest;
              pbStack_598 = __dest + uVar43;
              if (pbVar18 != (byte *)0x0) {
                free(pbVar18);
              }
            }
            pbVar56 = pbVar56 + 1;
            local_5a0 = pbVar56;
          }
          uVar25 = (ulong)((int)uVar25 + 1);
        } while (uVar25 < (ulong)((((long *)param_1[3])[1] - *(long *)param_1[3] >> 3) *
                                 0x34f72c234f72c235));
      }
      uVar62 = local_f8;
      pbVar18 = local_5a8;
      if ((((long)pbVar56 - (long)local_5a8 == 1) &&
          (bVar5 = *local_5a8, *(int *)((long)local_438 + (ulong)bVar5 * 0xe8) != 0)) ||
         ((local_5a8 == pbVar56 &&
          ((lStack_2e8 == 1 &&
           (bVar5 = *(byte *)(local_2f0 + 2), *(int *)((long)local_438 + (ulong)bVar5 * 0xe8) != 0))
          )))) {
        local_418 = bVar5 | 0x100;
      }
      if (local_418._1_1_ == '\x01') {
        lVar64 = param_1[4];
        uVar38 = (byte)local_418;
        uVar63 = *puVar24;
        local_468 = 0;
        local_478 = 0;
        local_470 = 0;
                    /* try { // try from 00771724 to 0077172b has its CatchHandler @ 00773b54 */
        FUN_00654dd0(&local_478,local_f0,local_e8,
                     ((long)local_e8 - (long)local_f0 >> 3) * 0x34f72c234f72c235);
        local_460 = local_d8;
                    /* try { // try from 00771734 to 0077174f has its CatchHandler @ 00773b40 */
        FUN_0076d838(local_410,lVar64,uVar62,uVar63,uVar38,&local_478);
        FUN_006395cc(&local_478);
        if (local_308 == '\x01') {
                    /* try { // try from 00771770 to 0077177f has its CatchHandler @ 00773b00 */
          FUN_0077c4b0(local_2d0,local_410);
        }
        FUN_0076d7b4(local_410);
      }
      if (pbVar18 != (byte *)0x0) {
        local_5a0 = pbVar18;
        free(pbVar18);
      }
    }
  }
LAB_007717a0:
  uVar59 = 0;
  if ((local_418._1_1_ == '\x01') && (plVar15 = local_2f0, (local_1e8 & 1) != 0)) {
    for (; plVar15 != (long *)0x0; plVar15 = (long *)*plVar15) {
      bVar5 = *(byte *)(plVar15 + 2);
      uVar25 = (ulong)bVar5;
      if (bVar5 != (byte)local_418) {
                    /* try { // try from 007718ec to 00771a9f has its CatchHandler @ 00773c28 */
        FUN_005d58d4(lVar54,bVar5,local_f8,0);
        if ((extraout_x1 & 1) == 0) {
          uVar40 = *(ulong *)(lVar54 + 0x318);
          uVar62 = (uint)bVar5;
          if (uVar40 != 0) {
            uVar43 = uVar40 - 1;
            if ((uVar40 & uVar43) == 0) {
              uVar37 = (uint)uVar40 - 1 & uVar25;
            }
            else {
              uVar37 = uVar25;
              if (uVar40 <= uVar25) {
                uVar63 = (uint)uVar40 & 0xff;
                uVar58 = 0;
                if ((uVar40 & 0xff) != 0) {
                  uVar58 = uVar62 / uVar63;
                }
                uVar37 = (ulong)(uVar62 - uVar58 * uVar63);
              }
            }
            plVar53 = *(long **)(*(long *)(lVar54 + 0x310) + uVar37 * 8);
            if ((plVar53 != (long *)0x0) && (plVar53 = (long *)*plVar53, plVar53 != (long *)0x0)) {
              if ((uVar40 & uVar43) == 0) {
                do {
                  if (plVar53[1] == uVar25) {
                    if (*(byte *)(plVar53 + 2) == uVar62) goto LAB_00771aa4;
                  }
                  else if ((plVar53[1] & uVar43) != uVar37) break;
                  plVar53 = (long *)*plVar53;
                } while (plVar53 != (long *)0x0);
              }
              else {
                do {
                  uVar43 = plVar53[1];
                  if (uVar43 == uVar25) {
                    if (*(byte *)(plVar53 + 2) == uVar62) goto LAB_00771aa4;
                  }
                  else {
                    if (uVar40 <= uVar43) {
                      uVar10 = 0;
                      if (uVar40 != 0) {
                        uVar10 = uVar43 / uVar40;
                      }
                      uVar43 = uVar43 - uVar10 * uVar40;
                    }
                    if (uVar43 != uVar37) break;
                  }
                  plVar53 = (long *)*plVar53;
                } while (plVar53 != (long *)0x0);
              }
            }
          }
          uVar40 = *(ulong *)(lVar54 + 0x3b8);
          if (uVar40 != 0) {
            uVar43 = uVar40 - 1;
            if ((uVar40 & uVar43) == 0) {
              uVar37 = (uint)uVar40 - 1 & uVar25;
            }
            else {
              uVar37 = uVar25;
              if (uVar40 <= uVar25) {
                uVar63 = (uint)uVar40 & 0xff;
                uVar58 = 0;
                if ((uVar40 & 0xff) != 0) {
                  uVar58 = uVar62 / uVar63;
                }
                uVar37 = (ulong)(uVar62 - uVar58 * uVar63);
              }
            }
            plVar53 = *(long **)(*(long *)(lVar54 + 0x3b0) + uVar37 * 8);
            if ((plVar53 != (long *)0x0) && (plVar53 = (long *)*plVar53, plVar53 != (long *)0x0)) {
              if ((uVar40 & uVar43) == 0) {
                do {
                  if (plVar53[1] == uVar25) {
                    if (*(byte *)(plVar53 + 2) == uVar62) goto LAB_00771aa4;
                  }
                  else if ((plVar53[1] & uVar43) != uVar37) break;
                  plVar53 = (long *)*plVar53;
                } while (plVar53 != (long *)0x0);
              }
              else {
                do {
                  uVar43 = plVar53[1];
                  if (uVar43 == uVar25) {
                    if (*(byte *)(plVar53 + 2) == uVar62) goto LAB_00771aa4;
                  }
                  else {
                    if (uVar40 <= uVar43) {
                      uVar10 = 0;
                      if (uVar40 != 0) {
                        uVar10 = uVar43 / uVar40;
                      }
                      uVar43 = uVar43 - uVar10 * uVar40;
                    }
                    if (uVar43 != uVar37) break;
                  }
                  plVar53 = (long *)*plVar53;
                } while (plVar53 != (long *)0x0);
              }
            }
          }
          uVar25 = FUN_00773c9c(param_1[5],uVar25,uVar22);
          if ((uVar25 & 1) == 0) goto LAB_007718d0;
        }
LAB_00771aa4:
        uVar59 = 0;
        goto LAB_00771b10;
      }
LAB_007718d0:
    }
                    /* try { // try from 007717c8 to 007717cf has its CatchHandler @ 00773b84 */
    FUN_00635a80(&local_4a0,param_1[3]);
    puVar4 = *(uint **)(lVar54 + 0x98);
    for (puVar61 = *(uint **)(lVar54 + 0x90); puVar61 != puVar4; puVar61 = puVar61 + 6) {
      if (*(uint *)param_1[1] <= *puVar61) {
        if (local_f8 <= *puVar61) break;
                    /* try { // try from 00771808 to 00771813 has its CatchHandler @ 00773bd0 */
        uVar25 = FUN_005fbab8(lVar54,puVar61,(byte)local_418);
        if ((uVar25 & 1) != 0) {
                    /* try { // try from 00771818 to 0077181f has its CatchHandler @ 00773b14 */
          FUN_005f2448(local_410);
          FUN_005db5b4(local_4a0 + (ulong)(byte)local_418 * 0xe8,local_410);
          FUN_00526810(local_410);
          break;
        }
      }
    }
    local_4b0 = local_490;
    uStack_4b8 = uStack_498;
    local_4c0 = local_4a0;
    local_4a0 = 0;
    uStack_498 = 0;
    local_490 = 0;
    local_4a8 = local_488;
                    /* try { // try from 00771870 to 0077188b has its CatchHandler @ 00773b70 */
    FUN_0076c580(local_410,param_1[6],param_1[6],local_f4,uVar22,(byte)local_418,&local_4c0,0);
    FUN_006395cc(&local_4c0);
    if (local_308 == '\x01') {
                    /* try { // try from 007718ac to 007718b3 has its CatchHandler @ 00773b5c */
      uVar25 = FUN_00773c9c(param_1[5],(byte)local_418,uVar22);
      if ((uVar25 & 1) == 0) goto LAB_00771afc;
      lVar64 = *(long *)(lVar54 + 0x198);
      if (lVar64 != *(long *)(lVar54 + 0x1a0)) {
        do {
          if (((((*(byte *)(lVar64 + 0x40) & 1) == 0) && ((*(byte *)(lVar64 + 0x41) & 1) == 0)) &&
              (uVar62 = *(uint *)(lVar64 + 0x18), uVar62 <= uVar22)) &&
             ((*(uint *)param_1[1] < uVar62 &&
              ((uVar59 = 0, uVar62 != uVar22 || (*(char *)(lVar64 + 0x20) != (byte)local_418))))))
          goto LAB_00771b00;
          lVar64 = lVar64 + 0x48;
        } while (lVar64 != *(long *)(lVar54 + 0x1a0));
      }
      puVar61 = *(uint **)(lVar54 + 0xf0);
      if (puVar61 != *(uint **)(lVar54 + 0xf8)) {
        do {
          uVar62 = puVar61[1];
          if (((uVar62 == uVar22) && (uVar63 = *puVar61, uVar63 != *puVar24)) &&
             ((uVar59 = 0, uVar22 <= uVar63 || (uVar63 < local_f4)))) goto LAB_00771b00;
          if ((uVar62 < uVar22) && (local_f8 <= uVar62)) {
            uVar59 = 0;
            if ((uVar22 <= *puVar61) || (*puVar61 < *(uint *)param_1[1])) goto LAB_00771b00;
          }
          puVar61 = puVar61 + 2;
        } while (puVar61 != *(uint **)(lVar54 + 0xf8));
      }
                    /* try { // try from 00771c30 to 00771c3f has its CatchHandler @ 00773b5c */
      FUN_006ba668(lVar54,auStack_1e0);
      local_570 = 100;
      local_56c = 0x101;
      uStack_4e8 = 0xffffffff;
      pbStack_598 = (byte *)0x0;
      local_5a0 = (byte *)0x0;
      uStack_588 = 0;
      local_590 = (char *)0x0;
      uStack_578 = 0;
      local_580 = 0;
      uStack_560 = 0;
      local_568 = 0;
      local_550 = 0;
      local_558 = 0;
      uStack_540 = 0;
      local_548 = 0;
      uStack_528 = 0;
      local_530 = 0;
      uStack_518 = 0;
      local_520 = 0;
      uStack_508 = 0;
      local_510 = 0;
      uStack_4f8 = 0;
      local_500 = 0;
      uStack_4e0 = 0xffffffff;
      uStack_4dc = 0xff;
      local_5a8 = (byte *)((ulong)local_5a8 & 0xffffffff00000000);
      local_538 = 0;
      local_4f0 = 0xffffffff;
      uStack_4e4 = 0;
      uStack_4d0 = 0;
      local_4d8 = 0;
      local_4c8 = 0;
      if (bVar1) {
        if (puVar24[2] == 0x19) {
                    /* try { // try from 00771cd0 to 00771cdf has its CatchHandler @ 007739b0 */
          FUN_005dad10(auStack_860,auStack_1e0);
                    /* try { // try from 00771ce0 to 00771cef has its CatchHandler @ 0077399c */
          FUN_0029a058(local_878,&DAT_00154253);
          uStack_950 = uStack_2c0;
          uStack_2c0 = 0;
          local_958 = local_2c8;
          local_960[0] = local_2d0[0];
          uStack_938 = uStack_2a8;
          local_940 = local_2b0;
          local_930 = local_2a0;
          uStack_918 = uStack_288;
          local_920 = local_290;
          local_924 = local_294;
          uStack_900 = uStack_270;
          local_908 = local_278;
          local_910 = local_280;
          uStack_8e0 = uStack_250;
          local_8e8 = local_258;
          local_948 = local_2b8;
          uStack_8d0 = uStack_240;
          local_8d8 = local_248;
          local_8f0 = local_260;
          uStack_8c0 = uStack_230;
          local_8c8 = local_238;
          local_928 = local_298;
          uStack_8b0 = uStack_220;
          local_8b8 = local_228;
          local_8a8 = local_218;
          local_2c8 = 0;
          local_2b8 = 0;
          local_2b0 = 0;
          uStack_2a8 = 0;
          local_2a0 = 0;
          uStack_288 = 0;
          local_290 = 0;
          local_8f8 = local_268;
          local_278 = 0;
          uStack_270 = 0;
          local_268 = 0;
          local_280 = 0;
          local_258 = 0;
          uStack_250 = 0;
          local_248 = 0;
          uStack_240 = 0;
          local_238 = 0;
          uStack_230 = 0;
          local_228 = 0;
          uStack_888 = uStack_1f8;
          local_890 = local_200;
          local_880 = local_1f0;
          uStack_220 = 0;
          local_200 = 0;
          uStack_1f8 = 0;
          local_1f0 = 0;
                    /* try { // try from 00771dec to 00771e03 has its CatchHandler @ 0077395c */
          FUN_00611318(auStack_778,lVar54,auStack_860,local_878,local_960);
                    /* try { // try from 00771e04 to 00771e13 has its CatchHandler @ 00773930 */
          FUN_0029a058(local_978,&DAT_00151b0d);
                    /* try { // try from 00771e14 to 00771e1f has its CatchHandler @ 007738e0 */
          FUN_005dad10(auStack_a60,local_410);
                    /* try { // try from 00771e20 to 00771e37 has its CatchHandler @ 007738b8 */
          FUN_00611318(&local_690,lVar54,auStack_778,local_978,auStack_a60);
          FUN_005db5b4(&local_5a8,&local_690);
          FUN_00526810(&local_690);
          FUN_00526810(auStack_a60);
          if ((local_978[0] & 1) != 0) {
            free(local_968);
          }
          FUN_00526810(auStack_778);
          FUN_00526810(local_960);
          if ((local_878[0] & 1) != 0) {
            free(local_868);
          }
          FUN_00526810(auStack_860);
        }
        else {
                    /* try { // try from 00772e5c to 00772e6b has its CatchHandler @ 007739ac */
          FUN_005dad10(auStack_d18,auStack_1e0);
                    /* try { // try from 00772e6c to 00772e7b has its CatchHandler @ 0077398c */
          FUN_0062ee40(auStack_c30,lVar54,auStack_d18);
                    /* try { // try from 00772e7c to 00772e8b has its CatchHandler @ 00773944 */
          FUN_0029a058(local_d30,&DAT_00151b0d);
          uStack_e08 = uStack_2c0;
          uStack_2c0 = 0;
          local_e10 = local_2c8;
          local_e18[0] = local_2d0[0];
          uStack_df0 = uStack_2a8;
          local_df8 = local_2b0;
          local_e00 = local_2b8;
          uStack_dd0 = uStack_288;
          local_dd8 = local_290;
          local_ddc = local_294;
          uStack_db8 = uStack_270;
          local_dc0 = local_278;
          local_dc8 = local_280;
          uStack_d98 = uStack_250;
          local_da0 = local_258;
          local_de8 = local_2a0;
          uStack_d88 = uStack_240;
          local_d90 = local_248;
          local_da8 = local_260;
          uStack_d78 = uStack_230;
          local_d80 = local_238;
          local_de0 = local_298;
          uStack_d68 = uStack_220;
          local_d70 = local_228;
          local_d60 = local_218;
          local_2c8 = 0;
          local_2b8 = 0;
          local_2b0 = 0;
          uStack_2a8 = 0;
          local_2a0 = 0;
          uStack_288 = 0;
          local_290 = 0;
          local_db0 = local_268;
          local_278 = 0;
          uStack_270 = 0;
          local_268 = 0;
          local_280 = 0;
          local_258 = 0;
          uStack_250 = 0;
          local_248 = 0;
          uStack_240 = 0;
          local_238 = 0;
          uStack_230 = 0;
          local_228 = 0;
          uStack_d40 = uStack_1f8;
          local_d48 = local_200;
          local_d38 = local_1f0;
          uStack_220 = 0;
          local_200 = 0;
          uStack_1f8 = 0;
          local_1f0 = 0;
                    /* try { // try from 00772f88 to 00772f9f has its CatchHandler @ 00773904 */
          FUN_00611318(auStack_b48,lVar54,auStack_c30,local_d30,local_e18);
                    /* try { // try from 00772fa0 to 00772faf has its CatchHandler @ 007738cc */
          FUN_0029a058(local_e30,&DAT_00154253);
                    /* try { // try from 00772fb0 to 00772fbb has its CatchHandler @ 00773894 */
          FUN_005dad10(auStack_f18,local_410);
                    /* try { // try from 00772fbc to 00772fd3 has its CatchHandler @ 00773880 */
          FUN_00611318(&local_690,lVar54,auStack_b48,local_e30,auStack_f18);
          FUN_005db5b4(&local_5a8,&local_690);
          FUN_00526810(&local_690);
          FUN_00526810(auStack_f18);
          if ((local_e30[0] & 1) != 0) {
            free(local_e20);
          }
          FUN_00526810(auStack_b48);
          FUN_00526810(local_e18);
          if ((local_d30[0] & 1) != 0) {
            free(local_d20);
          }
          FUN_00526810(auStack_c30);
          FUN_00526810(auStack_d18);
        }
      }
      else {
        uVar28 = 0x7b03ee4a;
        uVar31 = 0xbbe22926;
        uVar33 = 0x4bee3988;
        uVar34 = 0x93ad20e9;
        uVar29 = 0xc25665ba;
        uVar62 = 0x1238e50e;
        uVar63 = 0x754a8186;
        uVar57 = 0x79622d32;
        uVar55 = 0x6b206574;
        uVar58 = 0xf4dac623;
        if (local_2d0[0] == 2) {
          local_9c = 0;
          uVar41 = 0;
          uVar39 = 0xc;
          uVar42 = 0x370907f8;
          uVar44 = 0x5e7ef7f1;
          iVar21 = 10;
          uVar48 = 0x61707865;
          uVar47 = 0x3320646e;
          uVar32 = 0x79622d32;
          uVar27 = 0x6b206574;
          uVar23 = uVar62;
          uVar51 = uVar31;
          uVar46 = uVar29;
          uVar49 = uVar33;
          uVar50 = uVar63;
          uVar52 = uVar58;
          uVar45 = uVar28;
          uVar30 = uVar34;
          do {
            uVar41 = uVar41 ^ uVar48 + uVar51;
            uVar42 = uVar42 ^ uVar32 + uVar23;
            uVar44 = uVar44 ^ uVar47 + uVar49;
            uVar6 = uVar41 >> 0x10 | uVar41 << 0x10;
            uVar39 = uVar39 ^ uVar27 + uVar30;
            uVar7 = uVar42 >> 0x10 | uVar42 << 0x10;
            uVar8 = uVar44 >> 0x10 | uVar44 << 0x10;
            uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
            uVar46 = uVar6 + uVar46;
            iVar21 = iVar21 + -1;
            uVar50 = uVar7 + uVar50;
            uVar45 = uVar8 + uVar45;
            uVar41 = uVar46 ^ uVar51;
            uVar42 = uVar50 ^ uVar23;
            uVar52 = uVar39 + uVar52;
            uVar44 = uVar45 ^ uVar49;
            uVar9 = uVar41 >> 0x14 | uVar41 << 0xc;
            uVar41 = uVar52 ^ uVar30;
            uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
            uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
            uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
            uVar47 = uVar44 + uVar47 + uVar49;
            uVar48 = uVar9 + uVar48 + uVar51;
            uVar32 = uVar42 + uVar32 + uVar23;
            uVar27 = uVar41 + uVar27 + uVar30;
            uVar8 = uVar47 ^ uVar8;
            uVar7 = uVar32 ^ uVar7;
            uVar39 = uVar27 ^ uVar39;
            uVar6 = uVar48 ^ uVar6;
            uVar49 = uVar8 >> 0x18 | uVar8 << 8;
            uVar30 = uVar7 >> 0x18 | uVar7 << 8;
            uVar39 = uVar39 >> 0x18 | uVar39 << 8;
            uVar23 = uVar6 >> 0x18 | uVar6 << 8;
            uVar45 = uVar49 + uVar45;
            uVar50 = uVar30 + uVar50;
            uVar52 = uVar39 + uVar52;
            uVar46 = uVar23 + uVar46;
            uVar44 = uVar45 ^ uVar44;
            uVar42 = uVar50 ^ uVar42;
            uVar41 = uVar52 ^ uVar41;
            uVar9 = uVar46 ^ uVar9;
            uVar44 = uVar44 >> 0x19 | uVar44 << 7;
            uVar42 = uVar42 >> 0x19 | uVar42 << 7;
            uVar41 = uVar41 >> 0x19 | uVar41 << 7;
            uVar51 = uVar9 >> 0x19 | uVar9 << 7;
            uVar48 = uVar44 + uVar48;
            uVar47 = uVar42 + uVar47;
            uVar32 = uVar41 + uVar32;
            uVar27 = uVar27 + uVar51;
            uVar39 = uVar39 ^ uVar48;
            uVar23 = uVar47 ^ uVar23;
            uVar49 = uVar32 ^ uVar49;
            uVar8 = uVar39 >> 0x10 | uVar39 << 0x10;
            uVar30 = uVar27 ^ uVar30;
            uVar39 = uVar23 >> 0x10 | uVar23 << 0x10;
            uVar23 = uVar49 >> 0x10 | uVar49 << 0x10;
            uVar49 = uVar30 >> 0x10 | uVar30 << 0x10;
            uVar50 = uVar8 + uVar50;
            uVar52 = uVar39 + uVar52;
            uVar46 = uVar23 + uVar46;
            uVar44 = uVar50 ^ uVar44;
            uVar42 = uVar52 ^ uVar42;
            uVar41 = uVar46 ^ uVar41;
            uVar45 = uVar49 + uVar45;
            uVar30 = uVar42 >> 0x14 | uVar42 << 0xc;
            uVar51 = uVar45 ^ uVar51;
            uVar7 = uVar44 >> 0x14 | uVar44 << 0xc;
            uVar6 = uVar41 >> 0x14 | uVar41 << 0xc;
            uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
            uVar47 = uVar30 + uVar47;
            uVar48 = uVar7 + uVar48;
            uVar32 = uVar6 + uVar32;
            uVar39 = uVar47 ^ uVar39;
            uVar27 = uVar51 + uVar27;
            uVar8 = uVar48 ^ uVar8;
            uVar23 = uVar32 ^ uVar23;
            uVar49 = uVar27 ^ uVar49;
            uVar41 = uVar39 >> 0x18 | uVar39 << 8;
            uVar39 = uVar8 >> 0x18 | uVar8 << 8;
            uVar44 = uVar23 >> 0x18 | uVar23 << 8;
            uVar42 = uVar49 >> 0x18 | uVar49 << 8;
            uVar52 = uVar41 + uVar52;
            uVar50 = uVar39 + uVar50;
            uVar46 = uVar44 + uVar46;
            uVar30 = uVar52 ^ uVar30;
            uVar45 = uVar42 + uVar45;
            uVar7 = uVar50 ^ uVar7;
            uVar6 = uVar46 ^ uVar6;
            uVar23 = uVar30 >> 0x19 | uVar30 << 7;
            uVar51 = uVar45 ^ uVar51;
            uVar49 = uVar7 >> 0x19 | uVar7 << 7;
            uVar30 = uVar6 >> 0x19 | uVar6 << 7;
            uVar51 = uVar51 >> 0x19 | uVar51 << 7;
          } while (iVar21 != 0);
          iVar21 = uVar48 + 0x61707865;
          auVar65[4] = (char)iVar21;
          auVar65._0_4_ = iVar21;
          auVar65[5] = (char)((uint)iVar21 >> 8);
          auVar65[6] = (char)((uint)iVar21 >> 0x10);
          auVar65[7] = (char)((uint)iVar21 >> 0x18);
          auVar65._8_4_ = iVar21;
          auVar65._12_4_ = iVar21;
          auVar65 = NEON_ushl(auVar65,ZEXT816(0xffffffe8fffffff0),4);
          local_a0 = CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar21)) ^ 0x4f0f6f38;
          uVar25 = FUN_00244bc8(&local_2c8,&local_a0);
          if (((uVar25 & 1) != 0) && (local_410[0] == 2)) {
            uVar41 = 0;
            uVar39 = 0xd;
            uVar44 = 0xffb67d85;
            uVar42 = 0x2aa25f3b;
            iVar21 = 10;
            uVar48 = 0x61707865;
            uVar47 = 0x3320646e;
            uVar32 = 0x79622d32;
            uVar27 = 0x6b206574;
            uVar23 = uVar62;
            uVar51 = uVar31;
            uVar46 = uVar29;
            uVar49 = uVar33;
            uVar50 = uVar63;
            uVar52 = uVar58;
            uVar45 = uVar28;
            uVar30 = uVar34;
            do {
              uVar41 = uVar41 ^ uVar48 + uVar51;
              uVar42 = uVar42 ^ uVar47 + uVar49;
              uVar44 = uVar44 ^ uVar32 + uVar23;
              uVar8 = uVar41 >> 0x10 | uVar41 << 0x10;
              uVar39 = uVar39 ^ uVar27 + uVar30;
              uVar7 = uVar42 >> 0x10 | uVar42 << 0x10;
              uVar6 = uVar44 >> 0x10 | uVar44 << 0x10;
              uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
              uVar46 = uVar8 + uVar46;
              iVar21 = iVar21 + -1;
              uVar45 = uVar7 + uVar45;
              uVar50 = uVar6 + uVar50;
              uVar41 = uVar46 ^ uVar51;
              uVar52 = uVar39 + uVar52;
              uVar42 = uVar45 ^ uVar49;
              uVar44 = uVar50 ^ uVar23;
              uVar9 = uVar41 >> 0x14 | uVar41 << 0xc;
              uVar41 = uVar52 ^ uVar30;
              uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
              uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
              uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
              uVar48 = uVar9 + uVar48 + uVar51;
              uVar47 = uVar42 + uVar47 + uVar49;
              uVar32 = uVar44 + uVar32 + uVar23;
              uVar27 = uVar41 + uVar27 + uVar30;
              uVar8 = uVar48 ^ uVar8;
              uVar7 = uVar47 ^ uVar7;
              uVar6 = uVar32 ^ uVar6;
              uVar39 = uVar27 ^ uVar39;
              uVar23 = uVar8 >> 0x18 | uVar8 << 8;
              uVar49 = uVar7 >> 0x18 | uVar7 << 8;
              uVar30 = uVar6 >> 0x18 | uVar6 << 8;
              uVar39 = uVar39 >> 0x18 | uVar39 << 8;
              uVar46 = uVar23 + uVar46;
              uVar45 = uVar49 + uVar45;
              uVar50 = uVar30 + uVar50;
              uVar52 = uVar39 + uVar52;
              uVar9 = uVar46 ^ uVar9;
              uVar42 = uVar45 ^ uVar42;
              uVar44 = uVar50 ^ uVar44;
              uVar41 = uVar52 ^ uVar41;
              uVar42 = uVar42 >> 0x19 | uVar42 << 7;
              uVar44 = uVar44 >> 0x19 | uVar44 << 7;
              uVar41 = uVar41 >> 0x19 | uVar41 << 7;
              uVar51 = uVar9 >> 0x19 | uVar9 << 7;
              uVar48 = uVar42 + uVar48;
              uVar47 = uVar44 + uVar47;
              uVar32 = uVar41 + uVar32;
              uVar27 = uVar27 + uVar51;
              uVar39 = uVar39 ^ uVar48;
              uVar23 = uVar47 ^ uVar23;
              uVar49 = uVar32 ^ uVar49;
              uVar8 = uVar39 >> 0x10 | uVar39 << 0x10;
              uVar30 = uVar27 ^ uVar30;
              uVar39 = uVar23 >> 0x10 | uVar23 << 0x10;
              uVar23 = uVar49 >> 0x10 | uVar49 << 0x10;
              uVar49 = uVar30 >> 0x10 | uVar30 << 0x10;
              uVar50 = uVar8 + uVar50;
              uVar52 = uVar39 + uVar52;
              uVar46 = uVar23 + uVar46;
              uVar42 = uVar50 ^ uVar42;
              uVar44 = uVar52 ^ uVar44;
              uVar41 = uVar46 ^ uVar41;
              uVar45 = uVar49 + uVar45;
              uVar30 = uVar44 >> 0x14 | uVar44 << 0xc;
              uVar51 = uVar45 ^ uVar51;
              uVar7 = uVar42 >> 0x14 | uVar42 << 0xc;
              uVar6 = uVar41 >> 0x14 | uVar41 << 0xc;
              uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
              uVar47 = uVar30 + uVar47;
              uVar48 = uVar7 + uVar48;
              uVar32 = uVar6 + uVar32;
              uVar39 = uVar47 ^ uVar39;
              uVar27 = uVar51 + uVar27;
              uVar8 = uVar48 ^ uVar8;
              uVar23 = uVar32 ^ uVar23;
              uVar49 = uVar27 ^ uVar49;
              uVar41 = uVar39 >> 0x18 | uVar39 << 8;
              uVar39 = uVar8 >> 0x18 | uVar8 << 8;
              uVar42 = uVar23 >> 0x18 | uVar23 << 8;
              uVar44 = uVar49 >> 0x18 | uVar49 << 8;
              uVar52 = uVar41 + uVar52;
              uVar50 = uVar39 + uVar50;
              uVar46 = uVar42 + uVar46;
              uVar30 = uVar52 ^ uVar30;
              uVar45 = uVar44 + uVar45;
              uVar7 = uVar50 ^ uVar7;
              uVar6 = uVar46 ^ uVar6;
              uVar23 = uVar30 >> 0x19 | uVar30 << 7;
              uVar51 = uVar45 ^ uVar51;
              uVar49 = uVar7 >> 0x19 | uVar7 << 7;
              uVar30 = uVar6 >> 0x19 | uVar6 << 7;
              uVar51 = uVar51 >> 0x19 | uVar51 << 7;
            } while (iVar21 != 0);
            iVar21 = uVar48 + 0x61707865;
            auVar12[4] = (char)iVar21;
            auVar12._0_4_ = iVar21;
            auVar12[5] = (char)((uint)iVar21 >> 8);
            auVar12[6] = (char)((uint)iVar21 >> 0x10);
            auVar12[7] = (char)((uint)iVar21 >> 0x18);
            auVar12._8_4_ = iVar21;
            auVar12._12_4_ = iVar21;
            auVar65 = NEON_ushl(auVar12,ZEXT816(0xffffffe8fffffff0),4);
            local_ac = (ushort)(byte)((char)uVar47 + 0x6eU ^ 0x53);
            local_b0 = CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar21)) ^ 0x303214ff;
            uVar25 = FUN_00244bc8(&local_408,&local_b0);
                    /* try { // try from 00772de8 to 00772df7 has its CatchHandler @ 00773afc */
            if (((uVar25 & 1) != 0) &&
               (uVar25 = FUN_0062d89c(lVar54,auStack_1e0), (uVar25 & 1) != 0)) {
              FUN_005db5b4(&local_5a8,auStack_1e0);
              goto LAB_00773678;
            }
          }
        }
        uVar38 = 0;
        local_5a8 = (byte *)CONCAT44(local_5a8._4_4_,8);
        local_570 = 0;
        if ((local_1a4 == '\x01') && ((local_294 & 1) != 0)) {
          uVar38 = local_3d4;
        }
        uVar35 = 0;
        if ((local_1a3 == '\x01') && ((local_294 & 0x100) != 0)) {
          uVar35 = local_3d3;
        }
        local_56c = CONCAT11(uVar35,uVar38) & 0x101;
        uVar25 = local_278 >> 1 & 0x7f;
        if ((local_278 & 1) != 0) {
          uVar25 = uStack_270;
        }
        puVar2 = auStack_3b8;
        if (uVar25 != 0) {
          puVar2 = &local_278;
        }
                    /* try { // try from 007730a4 to 007730ab has its CatchHandler @ 00773afc */
        FUN_0081c768(&local_550,puVar2);
                    /* try { // try from 007730ac to 007730c3 has its CatchHandler @ 00773af8 */
        FUN_0060a64c(local_f90,lVar54,auStack_1e0,0);
                    /* try { // try from 007730c4 to 007730d7 has its CatchHandler @ 00773ad8 */
        FUN_00406950(local_f78,&DAT_0014ff34,local_f90);
        uStack_7a = 0;
        uVar41 = 0;
        uVar39 = 1;
        uVar44 = 0x110f801d;
        uVar42 = 0x28ec5339;
        iVar21 = 10;
        uVar47 = 0x61707865;
        uVar48 = 0x3320646e;
        uVar32 = 0x79622d32;
        uVar27 = 0x6b206574;
        uVar23 = uVar62;
        uVar51 = uVar31;
        uVar46 = uVar29;
        uVar49 = uVar33;
        uVar50 = uVar63;
        uVar52 = uVar58;
        uVar45 = uVar28;
        uVar30 = uVar34;
        do {
          uVar41 = uVar41 ^ uVar47 + uVar51;
          uVar42 = uVar42 ^ uVar48 + uVar49;
          uVar44 = uVar44 ^ uVar32 + uVar23;
          uVar8 = uVar41 >> 0x10 | uVar41 << 0x10;
          uVar39 = uVar39 ^ uVar27 + uVar30;
          uVar7 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar6 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
          uVar46 = uVar8 + uVar46;
          iVar21 = iVar21 + -1;
          uVar45 = uVar7 + uVar45;
          uVar50 = uVar6 + uVar50;
          uVar41 = uVar46 ^ uVar51;
          uVar52 = uVar39 + uVar52;
          uVar42 = uVar45 ^ uVar49;
          uVar44 = uVar50 ^ uVar23;
          uVar9 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar41 = uVar52 ^ uVar30;
          uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
          uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar47 = uVar9 + uVar47 + uVar51;
          uVar48 = uVar42 + uVar48 + uVar49;
          uVar32 = uVar44 + uVar32 + uVar23;
          uVar27 = uVar41 + uVar27 + uVar30;
          uVar8 = uVar47 ^ uVar8;
          uVar7 = uVar48 ^ uVar7;
          uVar6 = uVar32 ^ uVar6;
          uVar23 = uVar8 >> 0x18 | uVar8 << 8;
          uVar39 = uVar27 ^ uVar39;
          uVar49 = uVar7 >> 0x18 | uVar7 << 8;
          uVar30 = uVar6 >> 0x18 | uVar6 << 8;
          uVar39 = uVar39 >> 0x18 | uVar39 << 8;
          uVar46 = uVar23 + uVar46;
          uVar45 = uVar49 + uVar45;
          uVar50 = uVar30 + uVar50;
          uVar9 = uVar46 ^ uVar9;
          uVar52 = uVar39 + uVar52;
          uVar42 = uVar45 ^ uVar42;
          uVar44 = uVar50 ^ uVar44;
          uVar41 = uVar52 ^ uVar41;
          uVar42 = uVar42 >> 0x19 | uVar42 << 7;
          uVar44 = uVar44 >> 0x19 | uVar44 << 7;
          uVar41 = uVar41 >> 0x19 | uVar41 << 7;
          uVar51 = uVar9 >> 0x19 | uVar9 << 7;
          uVar47 = uVar42 + uVar47;
          uVar48 = uVar44 + uVar48;
          uVar32 = uVar41 + uVar32;
          uVar27 = uVar27 + uVar51;
          uVar39 = uVar39 ^ uVar47;
          uVar23 = uVar48 ^ uVar23;
          uVar49 = uVar32 ^ uVar49;
          uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
          uVar30 = uVar27 ^ uVar30;
          uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
          uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
          uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
          uVar50 = uVar39 + uVar50;
          uVar52 = uVar23 + uVar52;
          uVar46 = uVar49 + uVar46;
          uVar42 = uVar50 ^ uVar42;
          uVar44 = uVar52 ^ uVar44;
          uVar41 = uVar46 ^ uVar41;
          uVar45 = uVar30 + uVar45;
          uVar8 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar7 = uVar44 >> 0x14 | uVar44 << 0xc;
          uVar51 = uVar45 ^ uVar51;
          uVar6 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
          uVar47 = uVar8 + uVar47;
          uVar48 = uVar7 + uVar48;
          uVar32 = uVar6 + uVar32;
          uVar27 = uVar51 + uVar27;
          uVar39 = uVar47 ^ uVar39;
          uVar23 = uVar48 ^ uVar23;
          uVar49 = uVar32 ^ uVar49;
          uVar39 = uVar39 >> 0x18 | uVar39 << 8;
          uVar30 = uVar27 ^ uVar30;
          uVar41 = uVar23 >> 0x18 | uVar23 << 8;
          uVar42 = uVar49 >> 0x18 | uVar49 << 8;
          uVar44 = uVar30 >> 0x18 | uVar30 << 8;
          uVar50 = uVar39 + uVar50;
          uVar52 = uVar41 + uVar52;
          uVar46 = uVar42 + uVar46;
          uVar8 = uVar50 ^ uVar8;
          uVar7 = uVar52 ^ uVar7;
          uVar45 = uVar44 + uVar45;
          uVar6 = uVar46 ^ uVar6;
          uVar23 = uVar7 >> 0x19 | uVar7 << 7;
          uVar51 = uVar45 ^ uVar51;
          uVar49 = uVar8 >> 0x19 | uVar8 << 7;
          uVar30 = uVar6 >> 0x19 | uVar6 << 7;
          uVar51 = uVar51 >> 0x19 | uVar51 << 7;
        } while (iVar21 != 0);
        iVar21 = uVar47 + 0x61707865;
        auVar13[4] = (char)iVar21;
        auVar13._0_4_ = iVar21;
        auVar13[5] = (char)((uint)iVar21 >> 8);
        auVar13[6] = (char)((uint)iVar21 >> 0x10);
        auVar13[7] = (char)((uint)iVar21 >> 0x18);
        auVar13._8_4_ = iVar21;
        auVar13._12_4_ = iVar21;
        auVar65 = NEON_ushl(auVar13,ZEXT816(0xffffffe8fffffff0),4);
        bStack_7c = (byte)(uVar48 + 0x646e) ^ 0xca;
        bStack_7b = (byte)(uVar48 + 0x646e >> 8) ^ 0x78;
        uStack_80 = CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar21)) ^ 0xe3afc6a5;
                    /* try { // try from 00773344 to 00773353 has its CatchHandler @ 00773ac8 */
        FUN_00311508(local_f60,local_f78,&uStack_80);
                    /* try { // try from 00773354 to 0077336b has its CatchHandler @ 00773ab8 */
        FUN_0060a64c(local_fa8,lVar54,local_2d0,0);
                    /* try { // try from 0077336c to 0077337b has its CatchHandler @ 00773aa8 */
        FUN_00601b8c(local_f48,local_f60,local_fa8);
        uStack_8a = 0;
        uVar46 = 0;
        uVar48 = 2;
        uVar47 = 0x3656f5f0;
        uVar45 = 0x8ab22d50;
        iVar21 = 10;
        uVar50 = 0x61707865;
        uVar52 = 0x3320646e;
        do {
          uVar46 = uVar46 ^ uVar50 + uVar31;
          uVar45 = uVar45 ^ uVar52 + uVar33;
          uVar47 = uVar47 ^ uVar57 + uVar62;
          uVar41 = uVar46 >> 0x10 | uVar46 << 0x10;
          uVar48 = uVar48 ^ uVar55 + uVar34;
          uVar32 = uVar45 >> 0x10 | uVar45 << 0x10;
          uVar27 = uVar47 >> 0x10 | uVar47 << 0x10;
          uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar29 = uVar41 + uVar29;
          iVar21 = iVar21 + -1;
          uVar28 = uVar32 + uVar28;
          uVar63 = uVar27 + uVar63;
          uVar46 = uVar29 ^ uVar31;
          uVar45 = uVar28 ^ uVar33;
          uVar47 = uVar63 ^ uVar62;
          uVar58 = uVar48 + uVar58;
          uVar42 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
          uVar46 = uVar58 ^ uVar34;
          uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar52 = uVar45 + uVar52 + uVar33;
          uVar50 = uVar42 + uVar50 + uVar31;
          uVar57 = uVar47 + uVar57 + uVar62;
          uVar55 = uVar46 + uVar55 + uVar34;
          uVar32 = uVar52 ^ uVar32;
          uVar27 = uVar57 ^ uVar27;
          uVar41 = uVar50 ^ uVar41;
          uVar48 = uVar55 ^ uVar48;
          uVar31 = uVar32 >> 0x18 | uVar32 << 8;
          uVar34 = uVar27 >> 0x18 | uVar27 << 8;
          uVar33 = uVar41 >> 0x18 | uVar41 << 8;
          uVar62 = uVar48 >> 0x18 | uVar48 << 8;
          uVar28 = uVar31 + uVar28;
          uVar63 = uVar34 + uVar63;
          uVar29 = uVar33 + uVar29;
          uVar45 = uVar28 ^ uVar45;
          uVar47 = uVar63 ^ uVar47;
          uVar58 = uVar62 + uVar58;
          uVar42 = uVar29 ^ uVar42;
          uVar45 = uVar45 >> 0x19 | uVar45 << 7;
          uVar47 = uVar47 >> 0x19 | uVar47 << 7;
          uVar46 = uVar58 ^ uVar46;
          uVar48 = uVar42 >> 0x19 | uVar42 << 7;
          uVar46 = uVar46 >> 0x19 | uVar46 << 7;
          uVar50 = uVar45 + uVar50;
          uVar52 = uVar47 + uVar52;
          uVar55 = uVar55 + uVar48;
          uVar62 = uVar62 ^ uVar50;
          uVar33 = uVar52 ^ uVar33;
          uVar57 = uVar46 + uVar57;
          uVar62 = uVar62 >> 0x10 | uVar62 << 0x10;
          uVar34 = uVar55 ^ uVar34;
          uVar31 = uVar57 ^ uVar31;
          uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
          uVar32 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar34 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar63 = uVar62 + uVar63;
          uVar58 = uVar33 + uVar58;
          uVar29 = uVar34 + uVar29;
          uVar45 = uVar63 ^ uVar45;
          uVar47 = uVar58 ^ uVar47;
          uVar28 = uVar32 + uVar28;
          uVar46 = uVar29 ^ uVar46;
          uVar31 = uVar45 >> 0x14 | uVar45 << 0xc;
          uVar48 = uVar28 ^ uVar48;
          uVar27 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar41 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar42 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar50 = uVar31 + uVar50;
          uVar52 = uVar27 + uVar52;
          uVar57 = uVar41 + uVar57;
          uVar62 = uVar50 ^ uVar62;
          uVar55 = uVar42 + uVar55;
          uVar33 = uVar52 ^ uVar33;
          uVar34 = uVar57 ^ uVar34;
          uVar48 = uVar62 >> 0x18 | uVar62 << 8;
          uVar32 = uVar55 ^ uVar32;
          uVar46 = uVar33 >> 0x18 | uVar33 << 8;
          uVar45 = uVar34 >> 0x18 | uVar34 << 8;
          uVar47 = uVar32 >> 0x18 | uVar32 << 8;
          uVar63 = uVar48 + uVar63;
          uVar58 = uVar46 + uVar58;
          uVar29 = uVar45 + uVar29;
          uVar31 = uVar63 ^ uVar31;
          uVar28 = uVar47 + uVar28;
          uVar27 = uVar58 ^ uVar27;
          uVar41 = uVar29 ^ uVar41;
          uVar33 = uVar31 >> 0x19 | uVar31 << 7;
          uVar42 = uVar28 ^ uVar42;
          uVar62 = uVar27 >> 0x19 | uVar27 << 7;
          uVar34 = uVar41 >> 0x19 | uVar41 << 7;
          uVar31 = uVar42 >> 0x19 | uVar42 << 7;
        } while (iVar21 != 0);
        iVar21 = uVar50 + 0x61707865;
        auVar14[4] = (char)iVar21;
        auVar14._0_4_ = iVar21;
        auVar14[5] = (char)((uint)iVar21 >> 8);
        auVar14[6] = (char)((uint)iVar21 >> 0x10);
        auVar14[7] = (char)((uint)iVar21 >> 0x18);
        auVar14._8_4_ = iVar21;
        auVar14._12_4_ = iVar21;
        auVar65 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
        bStack_8c = (byte)(uVar52 + 0x646e) ^ 0xea;
        bStack_8b = (byte)(uVar52 + 0x646e >> 8) ^ 0x9a;
        uStack_90 = CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar21)) ^ 0x8c077d02;
                    /* try { // try from 007735b8 to 007735c7 has its CatchHandler @ 00773a38 */
        FUN_00311508(local_f30,local_f48,&uStack_90);
                    /* try { // try from 007735c8 to 007735df has its CatchHandler @ 00773a10 */
        FUN_0060a64c(local_fc0,lVar54,local_410,0);
                    /* try { // try from 007735f4 to 00773603 has its CatchHandler @ 007739b4 */
        FUN_00601b8c(&local_690,local_f30,local_fc0);
        if (((ulong)local_5a0 & 1) != 0) {
          free(local_590);
        }
        local_5a0 = (byte *)CONCAT62(uStack_68e,CONCAT11(uStack_68f,local_690));
        local_690 = 0;
        uStack_68f = 0;
        pbStack_598 = (byte *)uStack_688;
        local_590 = local_680;
        if ((local_fc0[0] & 1) != 0) {
          free(local_fb0);
        }
        if ((local_f30[0] & 1) != 0) {
          free(local_f20);
        }
        if ((local_f48[0] & 1) != 0) {
          free(local_f38);
        }
        if ((local_fa8[0] & 1) != 0) {
          free(local_f98);
        }
        if ((local_f60[0] & 1) != 0) {
          free(local_f50);
        }
        if ((local_f78[0] & 1) != 0) {
          free(local_f68);
        }
        if ((local_f90[0] & 1) != 0) {
          free(local_f80);
        }
      }
LAB_00773678:
                    /* try { // try from 00773678 to 00773683 has its CatchHandler @ 00773b2c */
      puVar26 = (undefined4 *)FUN_005cb1d8(lVar54,uVar22);
      uStack_1098 = (ulong)pbStack_598;
      local_10a0 = (ulong)local_5a0;
      local_5a0 = (byte *)0x0;
      pbStack_598 = (byte *)0x0;
      local_10a8[0] = local_5a8._0_4_;
      local_1090 = local_590;
      local_1078 = uStack_578;
      uStack_1080 = local_580;
      local_1088 = uStack_588;
      local_106c = local_56c;
      uStack_1060 = uStack_560;
      local_1068 = local_568;
      local_1058 = local_558;
      local_1040 = uStack_540;
      uStack_1048 = local_548;
      local_1050 = local_550;
      local_590 = (char *)0x0;
      uStack_1028 = uStack_528;
      local_1030 = local_530;
      local_1038 = local_538;
      uStack_fe0 = CONCAT24(uStack_4dc,uStack_4e0);
      uStack_1018 = uStack_518;
      local_1020 = local_520;
      uStack_1008 = uStack_508;
      local_1010 = local_510;
      local_fc8 = local_4c8;
      uStack_ff8 = uStack_4f8;
      local_1000 = local_500;
      uStack_fe8 = CONCAT24(uStack_4e4,uStack_4e8);
      puVar3 = (undefined4 *)param_1[1];
      if (puVar26 != (undefined4 *)0x0) {
        puVar3 = puVar26;
      }
      local_580 = 0;
      local_ff0 = local_4f0;
      uStack_588 = 0;
      local_1070 = local_570;
      local_568 = 0;
      uStack_560 = 0;
      local_558 = 0;
      uStack_578 = 0;
      local_550 = 0;
      local_548 = 0;
      uStack_540 = 0;
      local_530 = 0;
      uStack_528 = 0;
      uStack_518 = 0;
      local_520 = 0;
      uStack_508 = 0;
      local_510 = 0;
      uStack_4f8 = 0;
      local_500 = 0;
      uStack_fd0 = uStack_4d0;
      local_fd8 = local_4d8;
      local_4d8 = 0;
      uStack_4d0 = 0;
      local_4c8 = 0;
                    /* try { // try from 007737a0 to 007737af has its CatchHandler @ 00773b18 */
      FUN_0063263c(lVar54,param_1[3],param_1[7],(byte)local_418,local_10a8,*puVar3,1);
      FUN_00526810(local_10a8);
      *(uint *)param_1[1] = uVar22;
      FUN_00526810(&local_5a8);
      uVar59 = 1;
    }
    else {
LAB_00771afc:
      uVar59 = 0;
    }
LAB_00771b00:
    FUN_0076d7b4(local_410);
    FUN_006395cc(&local_4a0);
  }
LAB_00771b10:
  pvVar19 = local_438;
  pvVar16 = local_300;
  plVar15 = local_2f0;
  pvVar60 = local_430;
  if (local_438 != (void *)0x0) {
    for (; pvVar19 != pvVar60; pvVar60 = (void *)((long)pvVar60 + -0xe8)) {
      FUN_00526810((void *)((long)pvVar60 + -0xe8));
    }
    local_430 = pvVar19;
    free(local_438);
    pvVar16 = local_300;
    plVar15 = local_2f0;
  }
  while (plVar15 != (long *)0x0) {
    plVar53 = (long *)*plVar15;
    local_300 = pvVar16;
    free(plVar15);
    pvVar16 = local_300;
    plVar15 = plVar53;
  }
  local_300 = (void *)0x0;
  if (pvVar16 != (void *)0x0) {
    free(pvVar16);
  }
  if (local_1e8 == 1) {
    FUN_00526810(local_2d0);
  }
LAB_007710b0:
  if (local_b8 == '\x01') {
    if (local_d0 != (void *)0x0) {
      local_c8 = local_d0;
      free(local_d0);
    }
    pvVar16 = local_f0;
    if (local_f0 != (void *)0x0) {
      pvVar60 = local_e8;
      if (local_f0 != local_e8) {
        do {
          pvVar60 = (void *)((long)pvVar60 + -0xe8);
          FUN_00526810(pvVar60);
        } while (pvVar60 != pvVar16);
      }
      local_e8 = pvVar16;
      free(local_f0);
    }
    FUN_00526810(auStack_1e0);
  }
  if (*(long *)(lVar11 + 0x28) == local_78) {
    return uVar59;
  }
LAB_00773c98:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


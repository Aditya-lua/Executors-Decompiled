// function: FUN_0068e584
// address: 0x68e584
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_0068e584(void **param_1,uint *param_2,uint param_3,long param_4,long param_5,undefined8 param_6)

{
  int iVar1;
  size_t sVar2;
  uint *puVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  bool bVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  int iVar20;
  ulong uVar21;
  long *plVar22;
  int *piVar23;
  undefined4 *puVar24;
  long *plVar25;
  void *pvVar26;
  size_t sVar27;
  ulong *puVar28;
  uint uVar29;
  ulong extraout_x1;
  char *pcVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  undefined4 *puVar39;
  uint *puVar40;
  long lVar41;
  uint uVar42;
  uint uVar43;
  undefined4 *puVar44;
  ulong uVar45;
  char *pcVar46;
  uint *puVar47;
  uint *puVar48;
  uint uVar49;
  uint uVar50;
  undefined8 uVar51;
  undefined4 *puVar52;
  uint uVar53;
  byte *pbVar54;
  uint uVar55;
  void *pvVar56;
  long *plVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  ulong *puVar66;
  ulong *puVar67;
  byte *pbVar68;
  undefined8 *puVar69;
  undefined8 *puVar70;
  undefined4 *puVar71;
  void *pvVar72;
  byte *pbVar73;
  uint uVar74;
  int *piVar75;
  void *pvVar76;
  long lVar77;
  uint uVar78;
  undefined8 *puVar79;
  ulong *puVar80;
  undefined4 *puVar81;
  undefined8 *__dest;
  undefined8 *puVar82;
  undefined1 auVar83 [16];
  undefined8 uVar84;
  undefined8 uVar85;
  undefined8 local_790;
  long local_588;
  ulong local_580;
  ulong local_528;
  byte local_4f0 [8];
  ulong local_4e8;
  void *local_4e0;
  long *local_4d8;
  size_t local_4d0;
  void *local_4c8;
  ulong local_4c0;
  size_t sStack_4b8;
  void *local_4b0;
  undefined1 local_4a8 [4];
  undefined2 local_4a4 [2];
  void *local_4a0;
  long *plStack_498;
  void *local_490;
  void *local_488;
  long local_480;
  ulong *local_478;
  ulong *local_470;
  ulong *local_468;
  undefined1 auStack_460 [232];
  long *local_378;
  undefined4 *local_370;
  undefined4 *local_368;
  undefined4 *local_360;
  uint local_358 [2];
  byte *local_350;
  byte *pbStack_348;
  undefined8 *local_340;
  undefined8 local_338;
  uint local_330;
  undefined8 local_328;
  long *plStack_320;
  void *local_310;
  void *pvStack_308;
  void *local_300;
  char local_2f8;
  void *local_2f0;
  void *pvStack_2e8;
  undefined8 *puStack_2e0;
  void *local_2d8;
  void *local_2d0;
  long *plStack_2c8;
  char local_2c0;
  void *local_2b0 [2];
  undefined8 *local_2a0;
  long *local_288 [2];
  undefined8 *local_278;
  byte *local_260;
  byte *local_258;
  byte *local_250;
  undefined8 *local_238;
  undefined8 *local_230;
  undefined8 *local_228;
  void *local_210;
  undefined8 uStack_208;
  undefined8 *local_200;
  undefined8 uStack_1f8;
  undefined4 local_1f0;
  void **local_1e8;
  void **local_1e0;
  void **ppvStack_1d8;
  undefined8 **local_1d0;
  byte **local_1c8;
  long **pplStack_1c0;
  void **local_1b8;
  undefined8 local_1b0;
  void **local_1a8;
  undefined2 *puStack_1a0;
  undefined1 *local_198;
  void **local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined2 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined6 uStack_128;
  undefined2 uStack_122;
  undefined6 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  uint local_f8;
  void *local_f0;
  void *pvStack_e8;
  undefined8 local_e0;
  long local_d8;
  uint local_d0;
  undefined1 local_cc;
  uint local_c0;
  ushort local_bc;
  ulong local_b0;
  byte bStack_a8;
  uint7 uStack_a7;
  byte local_a0;
  uint7 uStack_9f;
  undefined1 uStack_98;
  undefined8 local_90;
  long local_88;
  
  lVar12 = tpidr_el0;
  local_88 = *(long *)(lVar12 + 0x28);
  local_358[0] = param_3;
  if (((((ulong)*param_2 < (ulong)((long)param_1[0x16] - (long)param_1[0x15] >> 2)) &&
       (uVar35 = *(uint *)((long)param_1[0x15] + (ulong)*param_2 * 4), uVar35 != 0xffffffff)) &&
      (param_1[0x12] != (void *)0x0)) &&
     (uVar21 = FUN_007e21dc(*(undefined4 *)((long)param_1[0x12] + (ulong)uVar35 * 0x18 + 8)),
     (uVar21 & 1) != 0)) {
    local_368 = (undefined4 *)0x0;
    local_370 = (undefined4 *)0x0;
    local_360 = (undefined4 *)0x0;
                    /* try { // try from 0068e9f4 to 0068e9fb has its CatchHandler @ 00692a70 */
    plVar22 = (long *)FUN_00860984(0x20);
    *plVar22 = 0;
    plVar22[1] = 0;
    plVar22[2] = 0;
                    /* try { // try from 0068ea28 to 0068ea2f has its CatchHandler @ 00692a5c */
    FUN_00654dd0();
    local_790 = 0;
    uVar65 = 0xbbe22926;
    uVar33 = 0x1238e50e;
    uVar38 = 0x93ad20e9;
    uVar31 = 0xc25665ba;
    uVar29 = 0x7b03ee4a;
    uVar74 = 0x4bee3988;
    uVar35 = 0x754a8186;
    uVar37 = 0xf4dac623;
    plVar22[3] = *(long *)(param_4 + 0x18);
    local_580 = (ulong)*param_2;
    iVar20 = 0;
    local_378 = plVar22;
LAB_0068f3b8:
    if (((local_580 < (ulong)((long)param_1[0x16] - (long)param_1[0x15] >> 2)) &&
        (uVar18 = *(uint *)((long)param_1[0x15] + local_580 * 4), uVar18 != 0xffffffff)) &&
       (param_1[0x12] != (void *)0x0)) {
      puVar79 = (undefined8 *)((long)param_1[0x12] + (ulong)uVar18 * 0x18);
                    /* try { // try from 0068f3ec to 0068f3ef has its CatchHandler @ 00692a78 */
      uVar21 = FUN_007e21dc(*(undefined4 *)(puVar79 + 1));
      if ((uVar21 & 1) != 0) {
                    /* try { // try from 0068f3fc to 0068f3ff has its CatchHandler @ 00692a58 */
        uVar16 = FUN_005780d4(*(undefined4 *)((long)puVar79 + 0xc),*(undefined4 *)puVar79);
        uVar18 = *(uint *)((long)puVar79 + 4);
                    /* try { // try from 0068f424 to 0068f42f has its CatchHandler @ 00692a54 */
        if (((uVar18 < uVar16) && ((int)uVar16 <= (int)param_3)) &&
           (((int)uVar18 < (int)uVar16 &&
            (((piVar23 = (int *)FUN_005cb1d8(param_1,uVar16), piVar23 != (int *)0x0 &&
              (piVar23[2] == 0x16)) && (piVar23[1] == uVar16)))))) {
          do {
                    /* try { // try from 0068f468 to 0068f4c7 has its CatchHandler @ 00692adc */
            uVar21 = FUN_00521fd4(*param_1,1,*(undefined4 *)(param_1 + 4));
            if ((uVar21 & 1) == 0) goto LAB_00690f84;
            if ((((ulong)((long)param_1[0x16] - (long)param_1[0x15] >> 2) <= (ulong)uVar18) ||
                (uVar18 = *(uint *)((long)param_1[0x15] + (ulong)uVar18 * 4), uVar18 == 0xffffffff))
               || ((param_1[0x12] == (void *)0x0 ||
                   ((piVar75 = (int *)((long)param_1[0x12] + (ulong)uVar18 * 0x18),
                    *piVar75 != *piVar23 &&
                    ((piVar75[2] == 0x16 || (uVar21 = FUN_00692b94(piVar75), (uVar21 & 1) != 0))))))
                  )) goto LAB_00690f84;
            plVar22 = local_378;
            uVar18 = piVar75[1];
          } while (uVar18 < uVar16);
          if ((uVar18 == uVar16) &&
             (((5 < *(int *)(puVar79 + 1) - 0x1bU ||
               ((uint)*(byte *)(puVar79 + 2) != (*(uint *)((long)puVar79 + 0xc) >> 8 & 0xff))) ||
              (*(int *)(*local_378 + ((ulong)(*(uint *)((long)puVar79 + 0xc) >> 8) & 0xff) * 0xe8) -
               1U < 5)))) {
                    /* try { // try from 0068f524 to 0068f53b has its CatchHandler @ 00692a1c */
            FUN_006407ac(auStack_460,param_1,puVar79,local_378,0);
                    /* try { // try from 0068f53c to 0068f54b has its CatchHandler @ 00692a0c */
            FUN_0062ee40(&local_1e8,param_1,auStack_460);
            local_100 = *puVar79;
            pvStack_e8 = (void *)0x0;
            local_e0 = 0;
            local_f0 = (void *)0x0;
                    /* try { // try from 0068f588 to 0068f58f has its CatchHandler @ 006929fc */
            local_f8 = uVar16;
            FUN_00654dd0(&local_f0,*plVar22,plVar22[1],
                         (plVar22[1] - *plVar22 >> 3) * 0x34f72c234f72c235);
            local_d8 = plVar22[3];
            FUN_00526810(auStack_460);
            puVar81 = local_368;
            puVar71 = local_370;
            if (local_360 <= local_368) {
              lVar41 = (long)local_368 - (long)local_370;
              uVar21 = (lVar41 >> 3) * -0x5075075075075075 + 1;
              if (uVar21 < 0xea0ea0ea0ea0eb) {
                lVar77 = (long)local_360 - (long)local_370 >> 3;
                uVar45 = lVar77 * 0x5f15f15f15f15f16;
                if (uVar45 <= uVar21) {
                  uVar45 = uVar21;
                }
                if (0x75075075075074 < (ulong)(lVar77 * -0x5075075075075075)) {
                  uVar45 = 0xea0ea0ea0ea0ea;
                }
                if (uVar45 < 0xea0ea0ea0ea0eb) {
                    /* try { // try from 0068f758 to 0068f75b has its CatchHandler @ 0069293c */
                  puVar24 = (undefined4 *)FUN_00860984(uVar45 * 0x118);
                  uVar84 = local_e0;
                  puVar52 = (undefined4 *)((long)puVar24 + lVar41);
                  *puVar52 = local_1e8._0_4_;
                  *(void ***)(puVar52 + 4) = ppvStack_1d8;
                  *(void ***)(puVar52 + 2) = local_1e0;
                  *(void ***)(puVar52 + 0xc) = local_1b8;
                  *(long ***)(puVar52 + 10) = pplStack_1c0;
                  *(byte ***)(puVar52 + 8) = local_1c8;
                  *(undefined2 *)(puVar52 + 0xf) = local_1b0._4_2_;
                  *(undefined8 ***)(puVar52 + 6) = local_1d0;
                  local_1e0 = (void **)0x0;
                  ppvStack_1d8 = (void **)0x0;
                  *(undefined2 **)(puVar52 + 0x12) = puStack_1a0;
                  *(void ***)(puVar52 + 0x10) = local_1a8;
                  *(undefined1 **)(puVar52 + 0x14) = local_198;
                  *(undefined8 *)(puVar52 + 0x18) = uStack_188;
                  *(void ***)(puVar52 + 0x16) = local_190;
                  *(undefined8 *)(puVar52 + 0x1a) = local_180;
                  *(undefined8 *)(puVar52 + 0x20) = uStack_168;
                  *(undefined8 *)(puVar52 + 0x1e) = local_170;
                  *(undefined2 *)(puVar52 + 0x1c) = local_178;
                  *(undefined8 *)(puVar52 + 0x24) = uStack_158;
                  *(undefined8 *)(puVar52 + 0x22) = local_160;
                  *(ulong *)((long)puVar52 + 0xc6) = CONCAT62(uStack_120,uStack_122);
                  *(undefined8 *)(puVar52 + 0x28) = uStack_148;
                  *(undefined8 *)(puVar52 + 0x26) = local_150;
                  puVar52[0xe] = (undefined4)local_1b0;
                  *(undefined8 *)(puVar52 + 0x2c) = uStack_138;
                  *(undefined8 *)(puVar52 + 0x2a) = local_140;
                  local_1d0 = (undefined8 **)0x0;
                  local_1c8 = (byte **)0x0;
                  *(ulong *)(puVar52 + 0x30) = CONCAT26(uStack_122,uStack_128);
                  *(undefined8 *)(puVar52 + 0x2e) = local_130;
                  pplStack_1c0 = (long **)0x0;
                  local_1b8 = (void **)0x0;
                  puVar52[0x3c] = local_f8;
                  *(undefined8 *)(puVar52 + 0x36) = uStack_110;
                  *(undefined8 *)(puVar52 + 0x34) = local_118;
                  *(undefined8 *)(puVar52 + 0x38) = local_108;
                  *(undefined8 *)(puVar52 + 0x3a) = local_100;
                  local_1a8 = (void **)0x0;
                  puStack_1a0 = (undefined2 *)0x0;
                  local_198 = (undefined1 *)0x0;
                  local_190 = (void **)0x0;
                  uStack_188 = 0;
                  local_180 = 0;
                  local_170 = 0;
                  uStack_168 = 0;
                  local_160 = 0;
                  uStack_158 = 0;
                  local_150 = 0;
                  uStack_148 = 0;
                  local_140 = 0;
                  uStack_138 = 0;
                  local_118 = 0;
                  uStack_110 = 0;
                  local_108 = 0;
                  *(void **)(puVar52 + 0x40) = pvStack_e8;
                  *(void **)(puVar52 + 0x3e) = local_f0;
                  local_f0 = (void *)0x0;
                  pvStack_e8 = (void *)0x0;
                  local_e0 = 0;
                  *(undefined8 *)(puVar52 + 0x42) = uVar84;
                  *(long *)(puVar52 + 0x44) = local_d8;
                  if (puVar71 != puVar81) {
                    puVar39 = puVar71;
                    puVar44 = puVar24;
                    do {
                      *puVar44 = *puVar39;
                      uVar85 = *(undefined8 *)(puVar39 + 4);
                      uVar84 = *(undefined8 *)(puVar39 + 2);
                      *(undefined8 *)(puVar44 + 6) = *(undefined8 *)(puVar39 + 6);
                      *(undefined8 *)(puVar44 + 4) = uVar85;
                      *(undefined8 *)(puVar44 + 2) = uVar84;
                      uVar85 = *(undefined8 *)(puVar39 + 10);
                      uVar84 = *(undefined8 *)(puVar39 + 8);
                      *(undefined8 *)(puVar39 + 4) = 0;
                      *(undefined8 *)(puVar39 + 6) = 0;
                      *(undefined8 *)(puVar39 + 2) = 0;
                      *(undefined8 *)(puVar44 + 0xc) = *(undefined8 *)(puVar39 + 0xc);
                      *(undefined8 *)(puVar44 + 10) = uVar85;
                      *(undefined8 *)(puVar44 + 8) = uVar84;
                      uVar19 = puVar39[0xe];
                      *(undefined8 *)(puVar39 + 10) = 0;
                      *(undefined8 *)(puVar39 + 0xc) = 0;
                      *(undefined8 *)(puVar39 + 8) = 0;
                      *(undefined2 *)(puVar44 + 0xf) = *(undefined2 *)(puVar39 + 0xf);
                      puVar44[0xe] = uVar19;
                      *(undefined8 *)(puVar44 + 0x12) = 0;
                      *(undefined8 *)(puVar44 + 0x14) = 0;
                      *(undefined8 *)(puVar44 + 0x10) = 0;
                      uVar84 = *(undefined8 *)(puVar39 + 0x10);
                      *(undefined8 *)(puVar44 + 0x12) = *(undefined8 *)(puVar39 + 0x12);
                      *(undefined8 *)(puVar44 + 0x10) = uVar84;
                      *(undefined8 *)(puVar44 + 0x14) = *(undefined8 *)(puVar39 + 0x14);
                      uVar85 = *(undefined8 *)(puVar39 + 0x18);
                      uVar84 = *(undefined8 *)(puVar39 + 0x16);
                      *(undefined8 *)(puVar39 + 0x10) = 0;
                      *(undefined8 *)(puVar39 + 0x12) = 0;
                      *(undefined8 *)(puVar39 + 0x14) = 0;
                      *(undefined8 *)(puVar44 + 0x1a) = *(undefined8 *)(puVar39 + 0x1a);
                      *(undefined8 *)(puVar44 + 0x18) = uVar85;
                      *(undefined8 *)(puVar44 + 0x16) = uVar84;
                      *(undefined8 *)(puVar39 + 0x18) = 0;
                      *(undefined8 *)(puVar39 + 0x1a) = 0;
                      *(undefined8 *)(puVar39 + 0x16) = 0;
                      *(undefined2 *)(puVar44 + 0x1c) = *(undefined2 *)(puVar39 + 0x1c);
                      uVar84 = *(undefined8 *)(puVar39 + 0x1e);
                      *(undefined8 *)(puVar44 + 0x20) = *(undefined8 *)(puVar39 + 0x20);
                      *(undefined8 *)(puVar44 + 0x1e) = uVar84;
                      uVar84 = *(undefined8 *)(puVar39 + 0x22);
                      *(undefined8 *)(puVar39 + 0x1e) = 0;
                      *(undefined8 *)(puVar39 + 0x20) = 0;
                      *(undefined8 *)(puVar44 + 0x24) = *(undefined8 *)(puVar39 + 0x24);
                      *(undefined8 *)(puVar44 + 0x22) = uVar84;
                      uVar84 = *(undefined8 *)(puVar39 + 0x26);
                      *(undefined8 *)(puVar39 + 0x22) = 0;
                      *(undefined8 *)(puVar39 + 0x24) = 0;
                      *(undefined8 *)(puVar44 + 0x28) = *(undefined8 *)(puVar39 + 0x28);
                      *(undefined8 *)(puVar44 + 0x26) = uVar84;
                      uVar84 = *(undefined8 *)(puVar39 + 0x2a);
                      *(undefined8 *)(puVar39 + 0x26) = 0;
                      *(undefined8 *)(puVar39 + 0x28) = 0;
                      *(undefined8 *)(puVar44 + 0x2c) = *(undefined8 *)(puVar39 + 0x2c);
                      *(undefined8 *)(puVar44 + 0x2a) = uVar84;
                      uVar51 = *(undefined8 *)((long)puVar39 + 0xc6);
                      uVar85 = *(undefined8 *)(puVar39 + 0x30);
                      uVar84 = *(undefined8 *)(puVar39 + 0x2e);
                      *(undefined8 *)(puVar39 + 0x2a) = 0;
                      *(undefined8 *)(puVar39 + 0x2c) = 0;
                      *(undefined8 *)(puVar44 + 0x36) = 0;
                      *(undefined8 *)(puVar44 + 0x38) = 0;
                      *(undefined8 *)((long)puVar44 + 0xc6) = uVar51;
                      *(undefined8 *)(puVar44 + 0x30) = uVar85;
                      *(undefined8 *)(puVar44 + 0x2e) = uVar84;
                      *(undefined8 *)(puVar44 + 0x34) = 0;
                      uVar84 = *(undefined8 *)(puVar39 + 0x34);
                      *(undefined8 *)(puVar44 + 0x36) = *(undefined8 *)(puVar39 + 0x36);
                      *(undefined8 *)(puVar44 + 0x34) = uVar84;
                      *(undefined8 *)(puVar44 + 0x38) = *(undefined8 *)(puVar39 + 0x38);
                      uVar84 = *(undefined8 *)(puVar39 + 0x3a);
                      *(undefined8 *)(puVar39 + 0x34) = 0;
                      *(undefined8 *)(puVar39 + 0x36) = 0;
                      *(undefined8 *)(puVar39 + 0x38) = 0;
                      puVar44[0x3c] = puVar39[0x3c];
                      *(undefined8 *)(puVar44 + 0x3a) = uVar84;
                      *(undefined8 *)(puVar44 + 0x40) = 0;
                      *(undefined8 *)(puVar44 + 0x42) = 0;
                      *(undefined8 *)(puVar44 + 0x3e) = 0;
                      uVar84 = *(undefined8 *)(puVar39 + 0x3e);
                      *(undefined8 *)(puVar44 + 0x40) = *(undefined8 *)(puVar39 + 0x40);
                      *(undefined8 *)(puVar44 + 0x3e) = uVar84;
                      *(undefined8 *)(puVar44 + 0x42) = *(undefined8 *)(puVar39 + 0x42);
                      puVar79 = (undefined8 *)(puVar39 + 0x44);
                      *(undefined8 *)(puVar39 + 0x3e) = 0;
                      *(undefined8 *)(puVar39 + 0x40) = 0;
                      *(undefined8 *)(puVar39 + 0x42) = 0;
                      puVar39 = puVar39 + 0x46;
                      *(undefined8 *)(puVar44 + 0x44) = *puVar79;
                      puVar44 = puVar44 + 0x46;
                    } while (puVar39 != puVar81);
                    do {
                      pvVar76 = *(void **)(puVar71 + 0x3e);
                      if (pvVar76 != (void *)0x0) {
                        pvVar72 = *(void **)(puVar71 + 0x40);
                        pvVar26 = pvVar76;
                        if (pvVar76 != pvVar72) {
                          do {
                            pvVar72 = (void *)((long)pvVar72 + -0xe8);
                            FUN_00526810(pvVar72);
                          } while (pvVar72 != pvVar76);
                          pvVar26 = *(void **)(puVar71 + 0x3e);
                        }
                        *(void **)(puVar71 + 0x40) = pvVar76;
                        free(pvVar26);
                      }
                      FUN_00526810(puVar71);
                      puVar71 = puVar71 + 0x46;
                    } while (puVar71 != puVar81);
                    puVar71 = local_370;
                  }
                  local_360 = puVar24 + uVar45 * 0x46;
                  puVar52 = puVar52 + 0x46;
                  local_370 = puVar24;
                  if (puVar71 != (undefined4 *)0x0) {
                    local_368 = puVar52;
                    free(puVar71);
                  }
                  goto LAB_0068fa3c;
                }
                goto LAB_00692664;
              }
              goto LAB_0069267c;
            }
            *(undefined8 *)(local_368 + 0x10) = 0;
            *(undefined8 *)(local_368 + 0x12) = 0;
            *(undefined8 *)(local_368 + 0x14) = 0;
            *local_368 = local_1e8._0_4_;
            *(undefined8 *)(local_368 + 0x34) = 0;
            *(undefined8 *)(local_368 + 0x36) = 0;
            *(undefined8 *)(local_368 + 0x38) = 0;
            *(undefined8 ***)(local_368 + 6) = local_1d0;
            *(void ***)(local_368 + 4) = ppvStack_1d8;
            *(void ***)(local_368 + 2) = local_1e0;
            *(undefined8 *)(local_368 + 0x3e) = 0;
            *(undefined8 *)(local_368 + 0x40) = 0;
            *(undefined8 *)(local_368 + 0x42) = 0;
            *(long ***)(local_368 + 10) = pplStack_1c0;
            *(byte ***)(local_368 + 8) = local_1c8;
            *(void ***)(local_368 + 0xc) = local_1b8;
            local_1e0 = (void **)0x0;
            ppvStack_1d8 = (void **)0x0;
            local_1d0 = (undefined8 **)0x0;
            local_1c8 = (byte **)0x0;
            *(undefined2 *)(local_368 + 0xf) = local_1b0._4_2_;
            local_368[0xe] = (undefined4)local_1b0;
            pplStack_1c0 = (long **)0x0;
            local_1b8 = (void **)0x0;
            *(undefined2 **)(local_368 + 0x12) = puStack_1a0;
            *(void ***)(local_368 + 0x10) = local_1a8;
            local_1a8 = (void **)0x0;
            puStack_1a0 = (undefined2 *)0x0;
            *(undefined1 **)(local_368 + 0x14) = local_198;
            *(undefined8 *)(local_368 + 0x1a) = local_180;
            *(undefined8 *)(local_368 + 0x18) = uStack_188;
            *(void ***)(local_368 + 0x16) = local_190;
            local_198 = (undefined1 *)0x0;
            local_190 = (void **)0x0;
            uStack_188 = 0;
            local_180 = 0;
            *(undefined2 *)(local_368 + 0x1c) = local_178;
            *(undefined8 *)(local_368 + 0x20) = uStack_168;
            *(undefined8 *)(local_368 + 0x1e) = local_170;
            local_170 = 0;
            uStack_168 = 0;
            *(undefined8 *)(local_368 + 0x24) = uStack_158;
            *(undefined8 *)(local_368 + 0x22) = local_160;
            local_160 = 0;
            uStack_158 = 0;
            *(undefined8 *)(local_368 + 0x28) = uStack_148;
            *(undefined8 *)(local_368 + 0x26) = local_150;
            local_150 = 0;
            uStack_148 = 0;
            *(undefined8 *)(local_368 + 0x2c) = uStack_138;
            *(undefined8 *)(local_368 + 0x2a) = local_140;
            local_140 = 0;
            uStack_138 = 0;
            *(ulong *)((long)local_368 + 0xc6) = CONCAT62(uStack_120,uStack_122);
            *(ulong *)(local_368 + 0x30) = CONCAT26(uStack_122,uStack_128);
            *(undefined8 *)(local_368 + 0x2e) = local_130;
            *(undefined8 *)(local_368 + 0x36) = uStack_110;
            *(undefined8 *)(local_368 + 0x34) = local_118;
            local_118 = 0;
            uStack_110 = 0;
            *(undefined8 *)(local_368 + 0x38) = local_108;
            local_108 = 0;
            local_368[0x3c] = local_f8;
            *(undefined8 *)(local_368 + 0x3a) = local_100;
            puVar52 = local_368 + 0x46;
            *(void **)(local_368 + 0x40) = pvStack_e8;
            *(void **)(local_368 + 0x3e) = local_f0;
            local_f0 = (void *)0x0;
            pvStack_e8 = (void *)0x0;
            *(undefined8 *)(local_368 + 0x42) = local_e0;
            local_e0 = 0;
            *(long *)(local_368 + 0x44) = local_d8;
LAB_0068fa3c:
            plVar22 = local_378;
            local_368 = puVar52;
                    /* try { // try from 0068fa44 to 0068fa4b has its CatchHandler @ 006929f4 */
            plVar25 = (long *)FUN_00860984(0x20);
            *plVar25 = 0;
            plVar25[1] = 0;
            plVar25[2] = 0;
                    /* try { // try from 0068fa78 to 0068fa7b has its CatchHandler @ 006929e0 */
            FUN_00654dd0();
            local_230 = (undefined8 *)0x0;
            plVar25[3] = plVar22[3];
            local_238 = (undefined8 *)0x0;
            local_228 = (undefined8 *)0x0;
            local_288[0] = plVar25;
            if (uVar16 < param_3) {
              puVar79 = (undefined8 *)0x0;
              bVar15 = false;
              uVar49 = 0;
              puVar82 = (undefined8 *)0x0;
              puVar69 = (undefined8 *)0x0;
              uVar18 = uVar16;
              do {
                    /* try { // try from 0068fac4 to 0068facb has its CatchHandler @ 00692a40 */
                uVar21 = FUN_00521fd4(*param_1,1,*(undefined4 *)(param_1 + 4));
                if ((((uVar21 & 1) == 0) ||
                    ((ulong)((long)param_1[0x16] - (long)param_1[0x15] >> 2) <= (ulong)uVar18)) ||
                   ((uVar18 = *(uint *)((long)param_1[0x15] + (ulong)uVar18 * 4),
                    uVar18 == 0xffffffff || (param_1[0x12] == (void *)0x0)))) {
LAB_00690cb8:
                  iVar17 = 1;
                  goto LAB_00690cc0;
                }
                puVar40 = (uint *)((long)param_1[0x12] + (ulong)uVar18 * 0x18);
                    /* try { // try from 0068fb10 to 0068fbe3 has its CatchHandler @ 00692a4c */
                uVar21 = FUN_007e21dc(puVar40[2]);
                if ((uVar21 & 1) != 0) {
                  if (((bVar15) && (uVar49 != (puVar40[3] >> 8 & 0xff))) &&
                     ((5 < puVar40[2] - 0x1b ||
                      ((uVar49 != (byte)puVar40[4] ||
                       (3 < *(int *)(*local_288[0] + ((ulong)(puVar40[3] >> 8) & 0xff) * 0xe8) - 1U)
                       ))))) goto LAB_00690cb8;
                  pvVar76 = param_1[0x33];
                  goto joined_r0x0068fd0c;
                }
                uVar42 = uVar16;
                if (((puVar40[2] == 0x16) || (uVar21 = FUN_00642ffc(param_1), (uVar21 & 1) == 0)) ||
                   (uVar21 = FUN_00692b94(puVar40), (uVar21 & 1) != 0)) break;
                uVar18 = puVar40[2];
                if (0x24 < (int)uVar18) {
                  if (uVar18 != 0x25) {
                    if (uVar18 == 0x42) goto LAB_0068fb90;
                    if (uVar18 != 0x2b) goto LAB_00690cb8;
                  }
                  if (!bVar15) {
                    bVar15 = true;
                    uVar49 = (uint)*(byte *)((long)puVar40 + 0xd);
                    goto LAB_0068fb90;
                  }
                  goto LAB_00690cb8;
                }
                if (3 < uVar18 - 2) goto LAB_00690cb8;
LAB_0068fb90:
                if (puVar82 < puVar79) {
                  puVar70 = puVar82 + 1;
                  *puVar82 = puVar40;
                  __dest = puVar69;
                }
                else {
                  sVar27 = (long)puVar82 - (long)puVar69;
                  uVar21 = ((long)sVar27 >> 3) + 1;
                  if (uVar21 >> 0x3d != 0) goto LAB_00692648;
                  uVar45 = (long)puVar79 - (long)puVar69 >> 2;
                  if (uVar45 <= uVar21) {
                    uVar45 = uVar21;
                  }
                  if (0x7ffffffffffffff7 < (ulong)((long)puVar79 - (long)puVar69)) {
                    uVar45 = 0x1fffffffffffffff;
                  }
                  if (uVar45 >> 0x3d != 0) goto LAB_00692630;
                  lVar41 = FUN_00860984(uVar45 << 3);
                  puVar82 = (undefined8 *)(lVar41 + sVar27);
                  puVar79 = (undefined8 *)(lVar41 + uVar45 * 8);
                  __dest = puVar82 + -((long)sVar27 >> 3);
                  puVar70 = puVar82 + 1;
                  *puVar82 = puVar40;
                  memcpy(__dest,puVar69,sVar27);
                  local_238 = __dest;
                  local_228 = puVar79;
                  if (puVar69 != (undefined8 *)0x0) {
                    local_230 = puVar70;
                    free(puVar69);
                    plVar25 = local_288[0];
                  }
                }
                local_230 = puVar70;
                    /* try { // try from 0068fc38 to 0068fc47 has its CatchHandler @ 00692a4c */
                uVar21 = FUN_00635ad8(param_1,puVar40,plVar25,0);
                if ((uVar21 & 1) == 0) goto LAB_00690cb8;
                uVar18 = puVar40[1];
                puVar82 = puVar70;
                puVar69 = __dest;
              } while (uVar18 < param_3);
              do {
                    /* try { // try from 0068fc70 to 0068fcb3 has its CatchHandler @ 00692a38 */
                uVar21 = FUN_00521fd4(*param_1,1,*(undefined4 *)(param_1 + 4));
                if ((((uVar21 & 1) == 0) ||
                    ((ulong)((long)param_1[0x16] - (long)param_1[0x15] >> 2) <= (ulong)uVar42)) ||
                   ((uVar18 = *(uint *)((long)param_1[0x15] + (ulong)uVar42 * 4),
                    uVar18 == 0xffffffff || (param_1[0x12] == (void *)0x0)))) break;
                pvVar76 = (void *)((long)param_1[0x12] + (ulong)uVar18 * 0x18);
                uVar21 = FUN_00692b94(pvVar76);
                if ((uVar21 & 1) != 0) break;
                uVar42 = *(uint *)((long)pvVar76 + 4);
                if (*(int *)((long)pvVar76 + 8) == 0x16) {
                  if (uVar42 == param_3) {
                    iVar17 = 2;
                    local_790 = CONCAT44(param_3,uVar16);
                    goto LAB_00690cc0;
                  }
                  break;
                }
              } while (uVar42 < param_3);
LAB_00690388:
              iVar17 = 1;
              goto LAB_00690cc0;
            }
            iVar17 = 1;
            goto LAB_00690cc4;
          }
        }
      }
    }
    goto LAB_00690f84;
  }
  uVar84 = 0;
LAB_00690e4c:
  if (*(long *)(lVar12 + 0x28) == local_88) {
    return uVar84;
  }
LAB_00692b0c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
joined_r0x0068fd0c:
  if (pvVar76 == param_1[0x34]) goto LAB_0068fd10;
  if (((((*(byte *)((long)pvVar76 + 0x40) & 1) == 0) && ((*(byte *)((long)pvVar76 + 0x41) & 1) == 0)
       ) && (uVar16 <= *(uint *)((long)pvVar76 + 0x18))) &&
     (*(uint *)((long)pvVar76 + 0x18) <= *puVar40)) goto LAB_00690388;
  pvVar76 = (void *)((long)pvVar76 + 0x48);
  goto joined_r0x0068fd0c;
LAB_0068fd10:
  local_2d0 = (void *)CONCAT44(local_2d0._4_4_,0x3f800000);
  local_330 = 0x3f800000;
  pbStack_348 = (byte *)0x0;
  local_350 = (byte *)0x0;
  local_338 = 0;
  local_340 = (undefined8 *)0x0;
  pvStack_2e8 = (void *)0x0;
  local_2f0 = (void *)0x0;
  local_2d8 = (void *)0x0;
  puStack_2e0 = (undefined8 *)0x0;
  if (*(char *)param_1[2] != '\0') {
    uVar18 = 0;
    do {
      local_210 = (void *)CONCAT71(local_210._1_7_,(char)uVar18);
                    /* try { // try from 0068fd64 to 0068fd93 has its CatchHandler @ 00692a30 */
      uVar21 = FUN_005fb648(param_1,puVar40,uVar18);
      if ((uVar21 & 1) != 0) {
        FUN_005f8274(&local_2f0,&local_210,&local_210);
        FUN_005f8274(&local_350,&local_210,&local_210);
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < *(byte *)param_1[2]);
  }
  local_588 = (long)puVar82 - (long)puVar69 >> 3;
  local_1f0 = 0x3f800000;
  uStack_208 = 0;
  local_210 = (void *)0x0;
  uStack_1f8 = 0;
  local_200 = (undefined8 *)0x0;
LAB_0068fdfc:
  plVar22 = local_378;
  puVar79 = puStack_2e0;
  puVar82 = local_200;
  if (local_588 != 0) {
    local_588 = local_588 + -1;
    puVar71 = (undefined4 *)local_238[local_588];
    local_258 = (byte *)0x0;
    local_260 = (byte *)0x0;
    local_250 = (byte *)0x0;
    if (*(char *)param_1[2] == '\0') {
      bVar15 = false;
    }
    else {
      pbVar68 = (byte *)0x0;
      uVar18 = 0;
      do {
                    /* try { // try from 0068fe60 to 0068feb7 has its CatchHandler @ 00692a7c */
        uVar21 = FUN_005fbab8(param_1,puVar71,uVar18);
        pbVar54 = local_260;
        if ((uVar21 & 1) != 0) {
          if (pbVar68 < local_250) {
            *pbVar68 = (byte)uVar18;
          }
          else {
            sVar27 = (long)pbVar68 - (long)local_260;
            uVar21 = sVar27 + 1;
            if ((long)uVar21 < 0) {
              if (*(long *)(lVar12 + 0x28) != local_88) goto LAB_00692b0c;
                    /* try { // try from 00692628 to 0069262f has its CatchHandler @ 00692a48 */
              FUN_0024ab84(&local_260);
              goto LAB_00692630;
            }
            uVar45 = ((long)local_250 - (long)local_260) * 2;
            if (uVar45 <= uVar21) {
              uVar45 = uVar21;
            }
            if (0x3ffffffffffffffe < (ulong)((long)local_250 - (long)local_260)) {
              uVar45 = 0x7fffffffffffffff;
            }
            if (uVar45 == 0) {
              pbVar73 = (byte *)0x0;
            }
            else {
              pbVar73 = (byte *)FUN_00860984(uVar45);
            }
            pbVar68 = pbVar73 + sVar27;
            *pbVar68 = (byte)uVar18;
            memcpy(pbVar73,pbVar54,sVar27);
            local_260 = pbVar73;
            local_250 = pbVar73 + uVar45;
            if (pbVar54 != (byte *)0x0) {
              free(pbVar54);
            }
          }
          pbVar68 = pbVar68 + 1;
          local_258 = pbVar68;
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 < *(byte *)param_1[2]);
      if (local_260 == pbVar68) {
        bVar15 = false;
      }
      else {
        if (pvStack_2e8 != (void *)0x0) {
          pbVar54 = local_260;
          pbVar73 = local_260;
          if (((ulong)pvStack_2e8 & (long)pvStack_2e8 - 1U) == 0) {
            do {
              bVar6 = *pbVar54;
              uVar21 = (long)pvStack_2e8 + 0xffU & (ulong)bVar6;
              plVar22 = *(long **)((long)local_2f0 + uVar21 * 8);
              if (plVar22 != (long *)0x0) {
                do {
                  while( true ) {
                    plVar22 = (long *)*plVar22;
                    if (plVar22 == (long *)0x0) goto LAB_0068ffa8;
                    if (plVar22[1] != (ulong)bVar6) break;
                    if (*(byte *)(plVar22 + 2) == bVar6) goto LAB_00690004;
                  }
                } while ((plVar22[1] & (long)pvStack_2e8 - 1U) == uVar21);
              }
LAB_0068ffa8:
              pbVar54 = pbVar54 + 1;
            } while (pbVar54 != pbVar68);
          }
          else {
            do {
              pvVar26 = (void *)(ulong)*pbVar54;
              uVar18 = (uint)*pbVar54;
              pvVar76 = pvVar26;
              if (pvStack_2e8 <= pvVar26) {
                uVar49 = 0;
                uVar42 = (uint)pvStack_2e8;
                if (uVar42 != 0) {
                  uVar49 = uVar18 / uVar42;
                }
                pvVar76 = (void *)(ulong)(uVar18 - uVar49 * uVar42);
              }
              plVar22 = *(long **)((long)local_2f0 + (long)pvVar76 * 8);
              if (plVar22 != (long *)0x0) {
                do {
                  while( true ) {
                    plVar22 = (long *)*plVar22;
                    if (plVar22 == (long *)0x0) goto LAB_0068ff38;
                    pvVar72 = (void *)plVar22[1];
                    if (pvVar72 != pvVar26) break;
                    if (*(byte *)(plVar22 + 2) == uVar18) goto LAB_00690004;
                  }
                  if (pvStack_2e8 <= pvVar72) {
                    uVar21 = 0;
                    if (pvStack_2e8 != (void *)0x0) {
                      uVar21 = (ulong)pvVar72 / (ulong)pvStack_2e8;
                    }
                    pvVar72 = (void *)((long)pvVar72 - uVar21 * (long)pvStack_2e8);
                  }
                } while (pvVar72 == pvVar76);
              }
LAB_0068ff38:
              pbVar54 = pbVar54 + 1;
            } while (pbVar54 != pbVar68);
          }
        }
LAB_006902f0:
        bVar15 = false;
      }
    }
    goto LAB_006902f8;
  }
  goto joined_r0x00690398;
LAB_00690004:
  bVar6 = *pbVar73;
  pvVar76 = (void *)(ulong)bVar6;
  local_2b0[0] = (void *)CONCAT71(local_2b0[0]._1_7_,bVar6);
  if (pvStack_2e8 != (void *)0x0) {
    uVar21 = (long)pvStack_2e8 - 1;
    uVar18 = (uint)bVar6;
    uVar49 = (uint)pvStack_2e8;
    if (((ulong)pvStack_2e8 & uVar21) == 0) {
      pvVar26 = (void *)((ulong)(uVar49 - 1) & (ulong)pvVar76);
    }
    else {
      pvVar26 = pvVar76;
      if (pvStack_2e8 <= pvVar76) {
        uVar42 = 0;
        if (uVar49 != 0) {
          uVar42 = bVar6 / uVar49;
        }
        pvVar26 = (void *)(ulong)(uVar18 - uVar42 * uVar49);
      }
    }
    plVar22 = *(long **)((long)local_2f0 + (long)pvVar26 * 8);
    if ((plVar22 != (long *)0x0) && (plVar22 = (long *)*plVar22, plVar22 != (long *)0x0)) {
      if (((ulong)pvStack_2e8 & uVar21) == 0) {
        do {
          if ((void *)plVar22[1] == pvVar76) {
            if (*(byte *)(plVar22 + 2) == uVar18) goto LAB_006900cc;
          }
          else if ((void *)((ulong)plVar22[1] & uVar21) != pvVar26) break;
          plVar22 = (long *)*plVar22;
        } while (plVar22 != (long *)0x0);
      }
      else {
        do {
          pvVar72 = (void *)plVar22[1];
          if (pvVar72 == pvVar76) {
            if (*(byte *)(plVar22 + 2) == uVar18) goto LAB_006900cc;
          }
          else {
            if (pvStack_2e8 <= pvVar72) {
              uVar21 = 0;
              if (pvStack_2e8 != (void *)0x0) {
                uVar21 = (ulong)pvVar72 / (ulong)pvStack_2e8;
              }
              pvVar72 = (void *)((long)pvVar72 - uVar21 * (long)pvStack_2e8);
            }
            if (pvVar72 != pvVar26) break;
          }
          plVar22 = (long *)*plVar22;
        } while (plVar22 != (long *)0x0);
      }
    }
  }
  goto LAB_006900d4;
LAB_006900cc:
                    /* try { // try from 006900cc to 006900e3 has its CatchHandler @ 00692934 */
  FUN_00657a20(&local_2f0);
LAB_006900d4:
  FUN_005f8274(&local_210,local_2b0,local_2b0);
                    /* try { // try from 006900ec to 006900f7 has its CatchHandler @ 00692930 */
  FUN_005d58d4(param_1,(ulong)local_2b0[0] & 0xff,*puVar71,0);
  if ((extraout_x1 & 1) != 0) goto LAB_006902f0;
  pvVar26 = param_1[0x5e];
  pvVar76 = (void *)((ulong)local_2b0[0] & 0xff);
  uVar18 = (uint)(byte)local_2b0[0];
  if (pvVar26 != (void *)0x0) {
    uVar21 = (long)pvVar26 - 1;
    uVar49 = (uint)pvVar26;
    if (((ulong)pvVar26 & uVar21) == 0) {
      pvVar72 = (void *)((ulong)(uVar49 - 1) & (ulong)pvVar76);
    }
    else {
      pvVar72 = pvVar76;
      if (pvVar26 <= pvVar76) {
        uVar42 = 0;
        if (uVar49 != 0) {
          uVar42 = uVar18 / uVar49;
        }
        pvVar72 = (void *)(ulong)(uVar18 - uVar42 * uVar49);
      }
    }
    plVar22 = *(long **)((long)param_1[0x5d] + (long)pvVar72 * 8);
    if ((plVar22 != (long *)0x0) && (plVar22 = (long *)*plVar22, plVar22 != (long *)0x0)) {
      if (((ulong)pvVar26 & uVar21) == 0) {
        do {
          if ((void *)plVar22[1] == pvVar76) {
            if (*(byte *)(plVar22 + 2) == uVar18) goto LAB_006902f0;
          }
          else if ((void *)((ulong)plVar22[1] & uVar21) != pvVar72) break;
          plVar22 = (long *)*plVar22;
        } while (plVar22 != (long *)0x0);
      }
      else {
        do {
          pvVar56 = (void *)plVar22[1];
          if (pvVar56 == pvVar76) {
            if (*(byte *)(plVar22 + 2) == uVar18) goto LAB_006902f0;
          }
          else {
            if (pvVar26 <= pvVar56) {
              uVar21 = 0;
              if (pvVar26 != (void *)0x0) {
                uVar21 = (ulong)pvVar56 / (ulong)pvVar26;
              }
              pvVar56 = (void *)((long)pvVar56 - uVar21 * (long)pvVar26);
            }
            if (pvVar56 != pvVar72) break;
          }
          plVar22 = (long *)*plVar22;
        } while (plVar22 != (long *)0x0);
      }
    }
  }
  pvVar26 = param_1[99];
  if (pvVar26 != (void *)0x0) {
    uVar21 = (long)pvVar26 - 1;
    uVar49 = (uint)pvVar26;
    if (((ulong)pvVar26 & uVar21) == 0) {
      pvVar72 = (void *)((ulong)(uVar49 - 1) & (ulong)pvVar76);
    }
    else {
      pvVar72 = pvVar76;
      if (pvVar26 <= pvVar76) {
        uVar42 = 0;
        if (uVar49 != 0) {
          uVar42 = uVar18 / uVar49;
        }
        pvVar72 = (void *)(ulong)(uVar18 - uVar42 * uVar49);
      }
    }
    plVar22 = *(long **)((long)param_1[0x62] + (long)pvVar72 * 8);
    if ((plVar22 != (long *)0x0) && (plVar22 = (long *)*plVar22, plVar22 != (long *)0x0)) {
      if (((ulong)pvVar26 & uVar21) == 0) {
        do {
          if ((void *)plVar22[1] == pvVar76) {
            if (*(byte *)(plVar22 + 2) == uVar18) goto LAB_006902f0;
          }
          else if ((void *)((ulong)plVar22[1] & uVar21) != pvVar72) break;
          plVar22 = (long *)*plVar22;
        } while (plVar22 != (long *)0x0);
      }
      else {
        do {
          pvVar56 = (void *)plVar22[1];
          if (pvVar56 == pvVar76) {
            if (*(byte *)(plVar22 + 2) == uVar18) goto LAB_006902f0;
          }
          else {
            if (pvVar26 <= pvVar56) {
              uVar21 = 0;
              if (pvVar26 != (void *)0x0) {
                uVar21 = (ulong)pvVar56 / (ulong)pvVar26;
              }
              pvVar56 = (void *)((long)pvVar56 - uVar21 * (long)pvVar26);
            }
            if (pvVar56 != pvVar72) break;
          }
          plVar22 = (long *)*plVar22;
        } while (plVar22 != (long *)0x0);
      }
    }
  }
  for (pvVar76 = param_1[0x33]; pvVar76 != param_1[0x34]; pvVar76 = (void *)((long)pvVar76 + 0x48))
  {
    if (((((*(byte *)((long)pvVar76 + 0x40) & 1) == 0) &&
         (*(byte *)((long)pvVar76 + 0x20) == uVar18)) && (uVar16 <= *(uint *)((long)pvVar76 + 0x18))
        ) && (*(uint *)((long)pvVar76 + 0x18) <= *puVar40)) goto LAB_006902f0;
  }
  pbVar73 = pbVar73 + 1;
  if (pbVar73 == pbVar68) goto LAB_00690314;
  goto LAB_00690004;
LAB_00690314:
  if (*(char *)param_1[2] != '\0') {
    uVar18 = 0;
    do {
      local_2b0[0] = (void *)CONCAT71(local_2b0[0]._1_7_,(char)uVar18);
                    /* try { // try from 00690344 to 00690367 has its CatchHandler @ 0069284c */
      uVar21 = FUN_005fb648(param_1,puVar71,uVar18);
      if ((uVar21 & 1) != 0) {
        FUN_005f8274(&local_2f0,local_2b0,local_2b0);
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < *(byte *)param_1[2]);
  }
  bVar15 = true;
LAB_006902f8:
  if (local_260 != (byte *)0x0) {
    local_258 = local_260;
    free(local_260);
  }
  if (!bVar15) goto LAB_00690da4;
  goto LAB_0068fdfc;
joined_r0x00690398:
  local_200 = puVar82;
  if (puVar79 != (undefined8 *)0x0) {
    bVar6 = *(byte *)(puVar79 + 2);
    pvVar76 = (void *)(ulong)bVar6;
    lVar77 = *plVar22;
                    /* try { // try from 006903b4 to 006903c7 has its CatchHandler @ 00692844 */
    auVar83 = FUN_005d58d4(param_1,pvVar76,uVar16,0);
    lVar41 = auVar83._0_8_;
    piVar23 = (int *)(lVar77 + (long)pvVar76 * 0xe8);
    if (((auVar83._8_8_ & 1) == 0) || (*piVar23 != 5)) {
LAB_00690470:
      bVar15 = false;
    }
    else {
      pvVar26 = param_1[0x33];
      bVar4 = *(byte *)(piVar23 + 2);
      uVar21 = (ulong)(bVar4 >> 1);
      sVar27 = uVar21;
      if ((bVar4 & 1) != 0) {
        sVar27 = *(size_t *)(piVar23 + 4);
      }
      bVar5 = *(byte *)((long)pvVar26 + lVar41 * 0x48 + 0x28);
      sVar2 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        sVar2 = *(size_t *)((long)pvVar26 + lVar41 * 0x48 + 0x30);
      }
      if (sVar27 != sVar2) goto LAB_00690470;
      pcVar30 = (char *)((long)pvVar26 + lVar41 * 0x48 + 0x29);
      if ((bVar5 & 1) != 0) {
        pcVar30 = *(char **)((long)pvVar26 + lVar41 * 0x48 + 0x38);
      }
      if ((bVar4 & 1) == 0) {
        if (bVar4 >> 1 == 0) {
          bVar15 = true;
        }
        else {
          pcVar46 = (char *)(lVar77 + (long)pvVar76 * 0xe8 + 9);
          do {
            uVar21 = uVar21 - 1;
            bVar15 = *pcVar46 == *pcVar30;
            if (!bVar15) break;
            pcVar30 = pcVar30 + 1;
            pcVar46 = pcVar46 + 1;
          } while (uVar21 != 0);
        }
      }
      else {
        iVar17 = memcmp(*(void **)(piVar23 + 6),pcVar30,*(size_t *)(piVar23 + 4));
        bVar15 = iVar17 == 0;
      }
    }
    pvVar26 = param_1[0x4f];
    if (pvVar26 != (void *)0x0) {
      uVar21 = (long)pvVar26 - 1;
      if (((ulong)pvVar26 & uVar21) == 0) {
        pvVar72 = (void *)((ulong)((uint)pvVar26 - 1) & (ulong)pvVar76);
      }
      else {
        pvVar72 = pvVar76;
        if (pvVar26 <= pvVar76) {
          uVar18 = (uint)pvVar26 & 0xff;
          uVar49 = 0;
          if (((ulong)pvVar26 & 0xff) != 0) {
            uVar49 = bVar6 / uVar18;
          }
          pvVar72 = (void *)(ulong)((uint)bVar6 - uVar49 * uVar18);
        }
      }
      plVar25 = *(long **)((long)param_1[0x4e] + (long)pvVar72 * 8);
      if ((plVar25 != (long *)0x0) && (plVar25 = (long *)*plVar25, plVar25 != (long *)0x0)) {
        uVar18 = (uint)bVar6;
        if (((ulong)pvVar26 & uVar21) == 0) {
          do {
            if ((void *)plVar25[1] == pvVar76) {
              if (*(byte *)(plVar25 + 2) == uVar18) goto LAB_00690550;
            }
            else if ((void *)((ulong)plVar25[1] & uVar21) != pvVar72) break;
            plVar25 = (long *)*plVar25;
          } while (plVar25 != (long *)0x0);
        }
        else {
          do {
            pvVar56 = (void *)plVar25[1];
            if (pvVar56 == pvVar76) {
              if (*(byte *)(plVar25 + 2) == uVar18) goto LAB_00690550;
            }
            else {
              if (pvVar26 <= pvVar56) {
                uVar21 = 0;
                if (pvVar26 != (void *)0x0) {
                  uVar21 = (ulong)pvVar56 / (ulong)pvVar26;
                }
                pvVar56 = (void *)((long)pvVar56 - uVar21 * (long)pvVar26);
              }
              if (pvVar56 != pvVar72) break;
            }
            plVar25 = (long *)*plVar25;
          } while (plVar25 != (long *)0x0);
        }
      }
    }
    goto LAB_00690638;
  }
  goto LAB_006906f0;
LAB_00690550:
  pvVar26 = param_1[0x5e];
  if (pvVar26 != (void *)0x0) {
    uVar21 = (long)pvVar26 - 1;
    if (((ulong)pvVar26 & uVar21) == 0) {
      pvVar72 = (void *)((ulong)((uint)pvVar26 - 1) & (ulong)pvVar76);
    }
    else {
      pvVar72 = pvVar76;
      if (pvVar26 <= pvVar76) {
        uVar49 = (uint)pvVar26 & 0xff;
        uVar42 = 0;
        if (((ulong)pvVar26 & 0xff) != 0) {
          uVar42 = uVar18 / uVar49;
        }
        pvVar72 = (void *)(ulong)(uVar18 - uVar42 * uVar49);
      }
    }
    plVar57 = *(long **)((long)param_1[0x5d] + (long)pvVar72 * 8);
    if ((plVar57 != (long *)0x0) && (plVar57 = (long *)*plVar57, plVar57 != (long *)0x0)) {
      if (((ulong)pvVar26 & uVar21) == 0) {
        do {
          if ((void *)plVar57[1] == pvVar76) {
            if (*(byte *)(plVar57 + 2) == uVar18) goto LAB_00690650;
          }
          else if ((void *)((ulong)plVar57[1] & uVar21) != pvVar72) break;
          plVar57 = (long *)*plVar57;
        } while (plVar57 != (long *)0x0);
      }
      else {
        do {
          pvVar56 = (void *)plVar57[1];
          if (pvVar56 == pvVar76) {
            if (*(byte *)(plVar57 + 2) == uVar18) goto LAB_00690650;
          }
          else {
            if (pvVar26 <= pvVar56) {
              uVar21 = 0;
              if (pvVar26 != (void *)0x0) {
                uVar21 = (ulong)pvVar56 / (ulong)pvVar26;
              }
              pvVar56 = (void *)((long)pvVar56 - uVar21 * (long)pvVar26);
            }
            if (pvVar56 != pvVar72) break;
          }
          plVar57 = (long *)*plVar57;
        } while (plVar57 != (long *)0x0);
      }
    }
  }
LAB_00690638:
  if (bVar15) goto LAB_006903a4;
LAB_0069063c:
  if (3 < *piVar23 - 1U) goto LAB_00690da4;
LAB_006903a4:
  puVar79 = (undefined8 *)*puVar79;
  puVar82 = local_200;
  goto joined_r0x00690398;
LAB_00690650:
  if (bVar15) goto LAB_006903a4;
  if (*piVar23 == 5) {
    bVar6 = *(byte *)(piVar23 + 2);
    bVar4 = *(byte *)(plVar25 + 3);
    uVar21 = (ulong)(bVar6 >> 1);
    sVar27 = uVar21;
    if ((bVar6 & 1) != 0) {
      sVar27 = *(size_t *)(piVar23 + 4);
    }
    sVar2 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      sVar2 = plVar25[4];
    }
    if (sVar27 == sVar2) {
      pcVar30 = (char *)((long)plVar25 + 0x19);
      if ((bVar4 & 1) != 0) {
        pcVar30 = (char *)plVar25[5];
      }
      if ((bVar6 & 1) == 0) {
        if (bVar6 >> 1 != 0) {
          pcVar46 = (char *)(lVar77 + (long)pvVar76 * 0xe8 + 9);
          do {
            if (*pcVar46 != *pcVar30) goto LAB_0069063c;
            uVar21 = uVar21 - 1;
            pcVar30 = pcVar30 + 1;
            pcVar46 = pcVar46 + 1;
          } while (uVar21 != 0);
        }
        goto LAB_006903a4;
      }
      iVar17 = memcmp(*(void **)(piVar23 + 6),pcVar30,*(size_t *)(piVar23 + 4));
      if (iVar17 == 0) goto LAB_006903a4;
    }
  }
  goto LAB_0069063c;
LAB_006906f0:
  if (puVar82 != (undefined8 *)0x0) {
LAB_006906fc:
    pbVar68 = (byte *)(ulong)*(byte *)(puVar82 + 2);
    uVar18 = (uint)*(byte *)(puVar82 + 2);
    if (pbStack_348 != (byte *)0x0) {
      pbVar54 = pbStack_348 + -1;
      if (((ulong)pbStack_348 & (ulong)pbVar54) == 0) {
        pbVar73 = (byte *)((ulong)((uint)pbStack_348 - 1) & (ulong)pbVar68);
      }
      else {
        pbVar73 = pbVar68;
        if (pbStack_348 <= pbVar68) {
          uVar16 = (uint)pbStack_348 & 0xff;
          uVar49 = 0;
          if (((ulong)pbStack_348 & 0xff) != 0) {
            uVar49 = uVar18 / uVar16;
          }
          pbVar73 = (byte *)(ulong)(uVar18 - uVar49 * uVar16);
        }
      }
      if ((*(long **)(local_350 + (long)pbVar73 * 8) != (long *)0x0) &&
         (plVar22 = (long *)**(long **)(local_350 + (long)pbVar73 * 8), plVar22 != (long *)0x0)) {
        if (((ulong)pbStack_348 & (ulong)pbVar54) == 0) {
          do {
            if ((byte *)plVar22[1] == pbVar68) {
              if (*(byte *)(plVar22 + 2) == uVar18) goto LAB_006907c4;
            }
            else if ((byte *)((ulong)plVar22[1] & (ulong)pbVar54) != pbVar73) break;
            plVar22 = (long *)*plVar22;
          } while (plVar22 != (long *)0x0);
        }
        else {
          do {
            pbVar54 = (byte *)plVar22[1];
            if (pbVar54 == pbVar68) {
              if (*(byte *)(plVar22 + 2) == uVar18) goto LAB_006907c4;
            }
            else {
              if (pbStack_348 <= pbVar54) {
                uVar21 = 0;
                if (pbStack_348 != (byte *)0x0) {
                  uVar21 = (ulong)pbVar54 / (ulong)pbStack_348;
                }
                pbVar54 = pbVar54 + -(uVar21 * (long)pbStack_348);
              }
              if (pbVar54 != pbVar73) break;
            }
            plVar22 = (long *)*plVar22;
          } while (plVar22 != (long *)0x0);
        }
      }
    }
    goto LAB_00690808;
  }
LAB_00690c48:
  local_580 = (ulong)*puVar40;
  FUN_00685ef0(local_378,local_288[0]);
  iVar17 = 0;
  pvVar76 = local_210;
  puVar79 = local_200;
joined_r0x00690dac:
  while (puVar79 != (void *)0x0) {
    pvVar26 = (void *)*puVar79;
    local_210 = pvVar76;
    free(puVar79);
    pvVar76 = local_210;
    puVar79 = pvVar26;
  }
  local_210 = (void *)0x0;
  pbVar68 = local_350;
  puVar79 = local_340;
  if (pvVar76 != (void *)0x0) {
    free(pvVar76);
    pbVar68 = local_350;
    puVar79 = local_340;
  }
  while (puVar79 != (void *)0x0) {
    pvVar76 = (void *)*puVar79;
    local_350 = pbVar68;
    free(puVar79);
    pbVar68 = local_350;
    puVar79 = pvVar76;
  }
  local_350 = (byte *)0x0;
  pvVar76 = local_2f0;
  puVar79 = puStack_2e0;
  if (pbVar68 != (byte *)0x0) {
    free(pbVar68);
    pvVar76 = local_2f0;
    puVar79 = puStack_2e0;
  }
  while (puVar79 != (void *)0x0) {
    pvVar26 = (void *)*puVar79;
    local_2f0 = pvVar76;
    free(puVar79);
    pvVar76 = local_2f0;
    puVar79 = pvVar26;
  }
  local_2f0 = (void *)0x0;
  if (pvVar76 != (void *)0x0) {
    free(pvVar76);
  }
LAB_00690cc0:
LAB_00690cc4:
  if (local_238 != (undefined8 *)0x0) {
    local_230 = local_238;
    free(local_238);
  }
  plVar22 = local_288[0];
  local_288[0] = (long *)0x0;
  if (plVar22 != (long *)0x0) {
    pvVar76 = (void *)*plVar22;
    if (pvVar76 != (void *)0x0) {
      pvVar72 = (void *)plVar22[1];
      pvVar26 = pvVar76;
      if (pvVar76 != pvVar72) {
        do {
          pvVar72 = (void *)((long)pvVar72 + -0xe8);
          FUN_00526810(pvVar72);
        } while (pvVar72 != pvVar76);
        pvVar26 = (void *)*plVar22;
      }
      plVar22[1] = (long)pvVar76;
      free(pvVar26);
    }
    free(plVar22);
  }
  pvVar26 = local_f0;
  pvVar76 = pvStack_e8;
  if (local_f0 != (void *)0x0) {
    for (; pvVar26 != pvVar76; pvVar76 = (void *)((long)pvVar76 + -0xe8)) {
      FUN_00526810((void *)((long)pvVar76 + -0xe8));
    }
    pvStack_e8 = pvVar26;
    free(local_f0);
  }
  FUN_00526810(&local_1e8);
  puVar81 = local_368;
  puVar71 = local_370;
  if (iVar17 != 0) {
    if (iVar17 != 2) goto LAB_00690f84;
    goto LAB_00690e8c;
  }
  iVar20 = iVar20 + 1;
  if (iVar20 == 0x40) goto LAB_00690e8c;
  goto LAB_0068f3b8;
LAB_006907c4:
  if (puVar40[2] - 0x1b < 6) {
    if ((uVar18 == (puVar40[3] >> 8 & 0xff)) == (uVar18 == (byte)puVar40[4])) goto LAB_00690da4;
  }
  else if (uVar18 != (puVar40[3] >> 8 & 0xff)) goto LAB_00690da4;
LAB_00690808:
                    /* try { // try from 00690814 to 00690817 has its CatchHandler @ 0069280c */
  iVar17 = FUN_005780d4(puVar40[3],*puVar40);
  if (iVar17 < 0) goto LAB_00690da4;
  uVar18 = puVar40[1];
  local_470 = (ulong *)0x0;
  local_478 = (ulong *)0x0;
  local_468 = (ulong *)0x0;
                    /* try { // try from 00690834 to 0069083b has its CatchHandler @ 00692808 */
  local_478 = (ulong *)FUN_00860984(8);
  local_470 = local_478 + 1;
  *local_478 = CONCAT44(iVar17,uVar18);
                    /* try { // try from 00690850 to 0069085b has its CatchHandler @ 00692800 */
  local_468 = local_470;
  FUN_005e3020(&local_260,param_1);
  if (local_478 != local_470) {
    do {
      local_470 = (ulong *)((long)local_470 + -4);
      uVar18 = *(uint *)local_470;
      if (param_3 <= uVar18) goto LAB_00690878;
      if (((ulong)uVar18 < (ulong)((long)param_1[0x16] - (long)param_1[0x15] >> 2)) &&
         (uVar18 = *(uint *)((long)param_1[0x15] + (ulong)uVar18 * 4), uVar21 = (ulong)uVar18,
         uVar18 != 0xffffffff)) {
                    /* try { // try from 006908c0 to 006908f3 has its CatchHandler @ 00692938 */
        uVar45 = FUN_0064df64(local_258,uVar21);
        if ((uVar45 & 1) == 0) goto LAB_00690878;
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
        uVar21 = 0xffffffff;
      }
      uVar16 = FUN_00521fd4(*param_1,1,*(undefined4 *)(param_1 + 4));
      if (((uVar18 & uVar16) != 1) || (param_1[0x12] == (void *)0x0)) {
LAB_00690bcc:
        bVar15 = false;
        goto LAB_00690be0;
      }
                    /* try { // try from 0069090c to 00690933 has its CatchHandler @ 00692944 */
      puVar71 = (undefined4 *)((long)param_1[0x12] + uVar21 * 0x18);
      uVar21 = FUN_005fb648(param_1,puVar71,pbVar68);
      if ((uVar21 & 1) != 0) goto LAB_00690bcc;
      uVar21 = FUN_005fbab8(param_1,puVar71,pbVar68);
      if ((uVar21 & 1) == 0) {
        iVar17 = puVar71[2];
        if (iVar17 - 0x17U < 2) {
LAB_00690958:
                    /* try { // try from 00690960 to 00690a9f has its CatchHandler @ 00692840 */
          uVar18 = FUN_005780d4(puVar71[3],*puVar71);
          puVar28 = local_478;
          if ((-1 < (int)uVar18) && ((int)uVar18 < (int)param_3)) {
            if (local_470 < local_468) {
              puVar66 = (ulong *)((long)local_470 + 4);
              *(uint *)local_470 = uVar18;
            }
            else {
              sVar27 = (long)local_470 - (long)local_478;
              lVar41 = (long)sVar27 >> 2;
              uVar21 = lVar41 + 1;
              if (uVar21 >> 0x3e != 0) goto LAB_006926cc;
              uVar45 = (long)local_468 - (long)local_478 >> 1;
              if (uVar45 <= uVar21) {
                uVar45 = uVar21;
              }
              if (0x7ffffffffffffffb < (ulong)((long)local_468 - (long)local_478)) {
                uVar45 = 0x3fffffffffffffff;
              }
              if (uVar45 >> 0x3e != 0) goto LAB_006926e8;
              lVar77 = FUN_00860984(uVar45 << 2);
LAB_00690b4c:
              puVar48 = (uint *)(lVar77 + sVar27);
              puVar80 = (ulong *)(puVar48 + -lVar41);
              puVar67 = (ulong *)(lVar77 + uVar45 * 4);
              puVar66 = (ulong *)(puVar48 + 1);
              *puVar48 = uVar18;
              memcpy(puVar80,puVar28,sVar27);
              local_478 = puVar80;
              local_468 = puVar67;
              if (puVar28 != (ulong *)0x0) {
                local_470 = puVar66;
                free(puVar28);
              }
            }
LAB_00690874:
            local_470 = puVar66;
          }
        }
        else if (iVar17 != 0x16) {
          if (iVar17 == 0x43) goto LAB_00690958;
          uVar21 = FUN_007e21dc();
          if (((uVar21 & 1) == 0) && (uVar21 = FUN_007e21fc(puVar71[2]), (uVar21 & 1) == 0)) {
            uVar18 = puVar71[2] - 0x3c;
            if ((0x20 < uVar18) || ((1L << ((ulong)uVar18 & 0x3f) & 0x12000e101U) == 0)) {
              if ((puVar71[2] == 3) && ((uint)puVar71[3] >> 0x18 != 0)) {
                uVar19 = FUN_005780d4(puVar71[3],*puVar71);
                FUN_006a35fc(local_358,&local_478,uVar19);
              }
              else {
                    /* try { // try from 00690ba0 to 00690bc7 has its CatchHandler @ 00692840 */
                FUN_0054e194(&local_478,puVar71 + 1);
              }
              goto LAB_00690878;
            }
          }
          uVar18 = FUN_005780d4(puVar71[3],*puVar71);
          puVar28 = local_478;
          if ((-1 < (int)uVar18) && ((int)uVar18 < (int)param_3)) {
            if (local_470 < local_468) {
              puVar67 = (ulong *)((long)local_470 + 4);
              *(uint *)local_470 = uVar18;
            }
            else {
              sVar27 = (long)local_470 - (long)local_478;
              uVar21 = ((long)sVar27 >> 2) + 1;
              if (uVar21 >> 0x3e != 0) goto LAB_006926cc;
              uVar45 = (long)local_468 - (long)local_478 >> 1;
              if (uVar45 <= uVar21) {
                uVar45 = uVar21;
              }
              if (0x7ffffffffffffffb < (ulong)((long)local_468 - (long)local_478)) {
                uVar45 = 0x3fffffffffffffff;
              }
              if (uVar45 >> 0x3e != 0) goto LAB_006926e8;
              lVar41 = FUN_00860984(uVar45 << 2);
              puVar48 = (uint *)(lVar41 + sVar27);
              puVar66 = (ulong *)(lVar41 + uVar45 * 4);
              puVar80 = (ulong *)(puVar48 + -((long)sVar27 >> 2));
              puVar67 = (ulong *)(puVar48 + 1);
              *puVar48 = uVar18;
              memcpy(puVar80,puVar28,sVar27);
              local_478 = puVar80;
              local_468 = puVar66;
              if (puVar28 != (ulong *)0x0) {
                local_470 = puVar67;
                free(puVar28);
              }
            }
            local_470 = puVar67;
          }
          puVar28 = local_478;
          if (local_470 < local_468) {
            puVar66 = (ulong *)((long)local_470 + 4);
            *(undefined4 *)local_470 = puVar71[1];
            goto LAB_00690874;
          }
          sVar27 = (long)local_470 - (long)local_478;
          lVar41 = (long)sVar27 >> 2;
          uVar21 = lVar41 + 1;
          if (uVar21 >> 0x3e == 0) {
            uVar45 = (long)local_468 - (long)local_478 >> 1;
            if (uVar45 <= uVar21) {
              uVar45 = uVar21;
            }
            if (0x7ffffffffffffffb < (ulong)((long)local_468 - (long)local_478)) {
              uVar45 = 0x3fffffffffffffff;
            }
            if (uVar45 >> 0x3e == 0) {
                    /* try { // try from 00690b44 to 00690b47 has its CatchHandler @ 00692840 */
              lVar77 = FUN_00860984(uVar45 << 2);
              uVar18 = puVar71[1];
              goto LAB_00690b4c;
            }
            goto LAB_006926e8;
          }
          goto LAB_006926cc;
        }
      }
LAB_00690878:
    } while (local_478 != local_470);
  }
  bVar15 = true;
LAB_00690be0:
  if (local_258 != (byte *)0x0) {
    puVar48 = *(uint **)(local_258 + 0x18);
    puVar3 = *(uint **)(local_258 + 0x20);
    if (puVar48 != puVar3) {
      do {
        puVar47 = puVar48 + 1;
        *(undefined1 *)(*(long *)local_258 + (ulong)*puVar48) = 0;
        puVar48 = puVar47;
      } while (puVar47 != puVar3);
      puVar48 = *(uint **)(local_258 + 0x18);
    }
    *(uint **)(local_258 + 0x20) = puVar48;
  }
  if (local_260 != (byte *)0x0) {
    *(long *)(local_260 + 0x610) = *(long *)(local_260 + 0x610) + -1;
  }
  if (local_478 != (ulong *)0x0) {
    local_470 = local_478;
    free(local_478);
  }
  if (!bVar15) goto LAB_00690da4;
  puVar82 = (undefined8 *)*puVar82;
  if (puVar82 == (undefined8 *)0x0) goto LAB_00690c48;
  goto LAB_006906fc;
LAB_00690da4:
  iVar17 = 1;
  pvVar76 = local_210;
  puVar79 = local_200;
  goto joined_r0x00690dac;
LAB_00692630:
  if (*(long *)(lVar12 + 0x28) != local_88) goto LAB_00692b0c;
                    /* try { // try from 00692644 to 00692663 has its CatchHandler @ 00692a28 */
  FUN_00266a44();
LAB_00692648:
  if (*(long *)(lVar12 + 0x28) != local_88) goto LAB_00692b0c;
  FUN_0067d588(&local_238);
LAB_00692664:
  if (*(long *)(lVar12 + 0x28) != local_88) goto LAB_00692b0c;
                    /* try { // try from 00692678 to 00692693 has its CatchHandler @ 00692a20 */
  FUN_00266a44();
LAB_0069267c:
  if (*(long *)(lVar12 + 0x28) != local_88) goto LAB_00692b0c;
  FUN_006a2aec();
  goto LAB_00692694;
LAB_00690e8c:
  if ((1 < (ulong)(((long)local_368 - (long)local_370 >> 3) * -0x5075075075075075)) &&
     (local_790._4_4_ == param_3)) {
    piVar75 = param_1[0x13];
    for (piVar23 = param_1[0x12]; piVar23 != piVar75; piVar23 = piVar23 + 6) {
                    /* try { // try from 00690ef0 to 00690ef7 has its CatchHandler @ 006927f8 */
      uVar21 = FUN_00692b94(piVar23);
                    /* try { // try from 00690f20 to 00690f23 has its CatchHandler @ 006927f4 */
      if (((((uVar21 & 1) != 0) ||
           ((piVar23[2] - 0x38U < 0x15 &&
            ((1 << (ulong)(piVar23[2] - 0x38U & 0x1f) & 0x10002fU) != 0)))) &&
          (iVar20 = FUN_005780d4(piVar23[3],*piVar23), iVar20 < (int)param_3)) &&
         ((int)*param_2 < iVar20)) {
        if (puVar71 == puVar81) goto LAB_00690f84;
        puVar52 = puVar71;
        while ((*piVar23 != puVar52[0x3a] || (iVar20 != puVar52[0x3c]))) {
          puVar52 = puVar52 + 0x46;
          if (puVar52 == puVar81) goto LAB_00690f84;
        }
      }
    }
    pvVar76 = param_1[0x33];
    pvVar26 = param_1[0x34];
    local_1e8 = &local_490;
    local_488 = (void *)0x0;
    local_490 = (void *)0x0;
    lVar41 = (long)pvVar26 - (long)pvVar76;
    local_480 = 0;
    local_1e0 = (void **)((ulong)local_1e0 & 0xffffffffffffff00);
    if (lVar41 == 0) {
LAB_00691104:
                    /* try { // try from 00691104 to 0069110f has its CatchHandler @ 006927d0 */
      FUN_005d67c0(&local_210,param_1 + 0x4e);
                    /* try { // try from 00691110 to 0069111b has its CatchHandler @ 006927c8 */
      FUN_005d68f0(&local_238,param_1 + 0x5d);
                    /* try { // try from 0069112c to 00691137 has its CatchHandler @ 006927c0 */
      FUN_005d68f0(&local_260,param_1 + 0x62);
                    /* try { // try from 00691138 to 00691143 has its CatchHandler @ 006927b8 */
      FUN_005d6a20(local_288,param_1 + 0x67);
                    /* try { // try from 00691144 to 0069114f has its CatchHandler @ 006927b0 */
      FUN_005d68f0(local_2b0,param_1 + 0x76);
      plStack_498 = param_1[0x99];
      local_4a0 = param_1[0x98];
      if (param_1[0x99] != (void *)0x0) {
        FUN_0085c940(1,(long)param_1[0x99] + 8);
      }
      uVar21 = (ulong)local_2f0 >> 8;
      local_2f0 = (void *)((ulong)local_2f0 & 0xffffffffffffff00);
      local_2c0 = '\0';
      if (*(char *)(param_1 + 0xa0) == '\x01') {
        local_2f0 = (void *)CONCAT71((int7)uVar21,*(undefined1 *)(param_1 + 0x9a));
        if (((ulong)param_1[0x9b] & 1) == 0) {
          puStack_2e0 = param_1[0x9c];
          pvStack_2e8 = param_1[0x9b];
          local_2d8 = param_1[0x9d];
        }
        else {
                    /* try { // try from 006911b4 to 006911bb has its CatchHandler @ 00692768 */
          FUN_0024a7cc(&pvStack_2e8,param_1[0x9d],param_1[0x9c]);
        }
        plStack_2c8 = param_1[0x9f];
        local_2d0 = param_1[0x9e];
        if (param_1[0x9f] != (void *)0x0) {
          FUN_0085c940(1,(long)param_1[0x9f] + 8);
        }
        local_2c0 = '\x01';
      }
      local_4a4[0] = *(undefined2 *)(param_1 + 0xa1);
      local_4a8[0] = *(undefined1 *)((long)param_1 + 0x50a);
      local_310 = (void *)((ulong)local_310 & 0xffffffffffffff00);
      local_2f8 = '\0';
      if (*(char *)(param_1 + 0xa5) == '\x01') {
        if (((ulong)param_1[0xa2] & 1) == 0) {
          pvStack_308 = param_1[0xa3];
          local_310 = param_1[0xa2];
          local_300 = param_1[0xa4];
        }
        else {
                    /* try { // try from 00691248 to 0069124f has its CatchHandler @ 00692754 */
          FUN_0024a7cc(&local_310,param_1[0xa4],param_1[0xa3]);
        }
        local_2f8 = '\x01';
      }
      ppvStack_1d8 = &local_210;
      local_1e0 = &local_490;
      local_1a8 = &local_2f0;
      local_1c8 = &local_260;
      local_1d0 = &local_238;
      local_1b8 = local_2b0;
      uVar16 = 0x79622d32;
      pplStack_1c0 = local_288;
      puStack_1a0 = local_4a4;
      local_198 = local_4a8;
      local_1b0 = &local_4a0;
      local_190 = &local_310;
      uVar18 = 0x3320646e;
      local_528 = 0;
      local_1e8 = param_1;
      do {
        uVar78 = 0x6b206574;
        uVar50 = 0;
        uVar43 = 2;
        uVar58 = 0xfdf8f8b4;
        uStack_98 = 0;
        uVar60 = 0x9ca4c8d0;
        iVar20 = 10;
        uVar36 = 0x61707865;
        uVar59 = 0x3320646e;
        uVar34 = 0x79622d32;
        uVar61 = 0x6b206574;
        uVar49 = uVar35;
        uVar42 = uVar37;
        uVar55 = uVar65;
        uVar63 = uVar31;
        uVar53 = uVar74;
        uVar62 = uVar33;
        uVar64 = uVar38;
        uVar32 = uVar29;
        do {
          uVar60 = uVar60 ^ uVar59 + uVar53;
          uVar50 = uVar50 ^ uVar36 + uVar55;
          uVar58 = uVar58 ^ uVar34 + uVar62;
          uVar43 = uVar43 ^ uVar61 + uVar64;
          uVar7 = uVar60 >> 0x10 | uVar60 << 0x10;
          uVar8 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar9 = uVar58 >> 0x10 | uVar58 << 0x10;
          uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
          uVar32 = uVar7 + uVar32;
          iVar20 = iVar20 + -1;
          uVar63 = uVar8 + uVar63;
          uVar49 = uVar9 + uVar49;
          uVar60 = uVar32 ^ uVar53;
          uVar42 = uVar43 + uVar42;
          uVar50 = uVar63 ^ uVar55;
          uVar58 = uVar49 ^ uVar62;
          uVar10 = uVar60 >> 0x14 | uVar60 << 0xc;
          uVar60 = uVar42 ^ uVar64;
          uVar11 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar50 = uVar58 >> 0x14 | uVar58 << 0xc;
          uVar60 = uVar60 >> 0x14 | uVar60 << 0xc;
          uVar59 = uVar10 + uVar59 + uVar53;
          uVar36 = uVar11 + uVar36 + uVar55;
          uVar34 = uVar50 + uVar34 + uVar62;
          uVar61 = uVar60 + uVar61 + uVar64;
          uVar7 = uVar59 ^ uVar7;
          uVar8 = uVar36 ^ uVar8;
          uVar9 = uVar34 ^ uVar9;
          uVar43 = uVar61 ^ uVar43;
          uVar53 = uVar7 >> 0x18 | uVar7 << 8;
          uVar62 = uVar8 >> 0x18 | uVar8 << 8;
          uVar64 = uVar9 >> 0x18 | uVar9 << 8;
          uVar58 = uVar43 >> 0x18 | uVar43 << 8;
          uVar32 = uVar53 + uVar32;
          uVar63 = uVar62 + uVar63;
          uVar49 = uVar64 + uVar49;
          uVar10 = uVar32 ^ uVar10;
          uVar42 = uVar58 + uVar42;
          uVar50 = uVar49 ^ uVar50;
          uVar60 = uVar42 ^ uVar60;
          uVar11 = uVar63 ^ uVar11;
          uVar43 = uVar10 >> 0x19 | uVar10 << 7;
          uVar50 = uVar50 >> 0x19 | uVar50 << 7;
          uVar60 = uVar60 >> 0x19 | uVar60 << 7;
          uVar55 = uVar11 >> 0x19 | uVar11 << 7;
          uVar36 = uVar43 + uVar36;
          uVar59 = uVar50 + uVar59;
          uVar34 = uVar60 + uVar34;
          uVar61 = uVar61 + uVar55;
          uVar58 = uVar58 ^ uVar36;
          uVar62 = uVar59 ^ uVar62;
          uVar53 = uVar34 ^ uVar53;
          uVar7 = uVar58 >> 0x10 | uVar58 << 0x10;
          uVar64 = uVar61 ^ uVar64;
          uVar58 = uVar62 >> 0x10 | uVar62 << 0x10;
          uVar62 = uVar53 >> 0x10 | uVar53 << 0x10;
          uVar53 = uVar64 >> 0x10 | uVar64 << 0x10;
          uVar49 = uVar7 + uVar49;
          uVar42 = uVar58 + uVar42;
          uVar63 = uVar62 + uVar63;
          uVar43 = uVar49 ^ uVar43;
          uVar50 = uVar42 ^ uVar50;
          uVar60 = uVar63 ^ uVar60;
          uVar32 = uVar53 + uVar32;
          uVar64 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar55 = uVar32 ^ uVar55;
          uVar8 = uVar43 >> 0x14 | uVar43 << 0xc;
          uVar9 = uVar60 >> 0x14 | uVar60 << 0xc;
          uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
          uVar59 = uVar64 + uVar59;
          uVar36 = uVar8 + uVar36;
          uVar34 = uVar9 + uVar34;
          uVar58 = uVar59 ^ uVar58;
          uVar61 = uVar55 + uVar61;
          uVar7 = uVar36 ^ uVar7;
          uVar62 = uVar34 ^ uVar62;
          uVar53 = uVar61 ^ uVar53;
          uVar50 = uVar58 >> 0x18 | uVar58 << 8;
          uVar43 = uVar7 >> 0x18 | uVar7 << 8;
          uVar60 = uVar62 >> 0x18 | uVar62 << 8;
          uVar58 = uVar53 >> 0x18 | uVar53 << 8;
          uVar42 = uVar50 + uVar42;
          uVar49 = uVar43 + uVar49;
          uVar63 = uVar60 + uVar63;
          uVar64 = uVar42 ^ uVar64;
          uVar32 = uVar58 + uVar32;
          uVar8 = uVar49 ^ uVar8;
          uVar9 = uVar63 ^ uVar9;
          uVar62 = uVar64 >> 0x19 | uVar64 << 7;
          uVar55 = uVar32 ^ uVar55;
          uVar53 = uVar8 >> 0x19 | uVar8 << 7;
          uVar64 = uVar9 >> 0x19 | uVar9 << 7;
          uVar55 = uVar55 >> 0x19 | uVar55 << 7;
        } while (iVar20 != 0);
        iVar20 = uVar59 + 0x3320646e;
        iVar17 = uVar53 + 0x4bee3988;
        iVar1 = uVar61 + 0x6b206574;
        bStack_a8 = (byte)(uVar34 + 0x79622d32) ^ 0x70;
        uStack_a7 = (uint7)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                     CONCAT16((char)((uint)iVar1 >> 0x10),
                                              CONCAT15((char)((uint)iVar1 >> 8),
                                                       CONCAT14((char)iVar1,uVar34 + 0x79622d32))))
                           >> 8) ^ 0xa52e94d1210e1e;
        local_b0 = CONCAT17((char)((uint)iVar20 >> 0x18),
                            CONCAT16((char)((uint)iVar20 >> 0x10),
                                     CONCAT15((char)((uint)iVar20 >> 8),
                                              CONCAT14((char)iVar20,uVar36 + 0x61707865)))) ^
                   0x7f52279485c3f9c9;
        local_a0 = (byte)(uVar55 + 0xbbe22926) ^ 0x36;
        uStack_9f = (uint7)(CONCAT17((char)((uint)iVar17 >> 0x18),
                                     CONCAT16((char)((uint)iVar17 >> 0x10),
                                              CONCAT15((char)((uint)iVar17 >> 8),
                                                       CONCAT14((char)iVar17,uVar55 + 0xbbe22926))))
                           >> 8) ^ 0x87ebd9c04501be;
        if ((ulong)(((long)puVar81 - (long)puVar71 >> 3) * -0x5075075075075075) <= local_528) {
                    /* try { // try from 00691e7c to 00691e83 has its CatchHandler @ 006927a8 */
          FUN_00692cb4(&local_1e8);
          uVar42 = 0;
          uVar59 = 3;
          uVar32 = 0x8861ec42;
          uVar63 = 0xe43eb263;
          iVar20 = 10;
          uVar49 = 0x61707865;
          local_cc = 0;
          do {
            uVar42 = uVar42 ^ uVar49 + uVar65;
            uVar63 = uVar63 ^ uVar18 + uVar74;
            uVar32 = uVar32 ^ uVar16 + uVar33;
            uVar61 = uVar42 >> 0x10 | uVar42 << 0x10;
            uVar59 = uVar59 ^ uVar78 + uVar38;
            uVar36 = uVar63 >> 0x10 | uVar63 << 0x10;
            uVar34 = uVar32 >> 0x10 | uVar32 << 0x10;
            uVar59 = uVar59 >> 0x10 | uVar59 << 0x10;
            uVar31 = uVar61 + uVar31;
            iVar20 = iVar20 + -1;
            uVar29 = uVar36 + uVar29;
            uVar35 = uVar34 + uVar35;
            uVar42 = uVar31 ^ uVar65;
            uVar37 = uVar59 + uVar37;
            uVar63 = uVar29 ^ uVar74;
            uVar32 = uVar35 ^ uVar33;
            uVar60 = uVar42 >> 0x14 | uVar42 << 0xc;
            uVar42 = uVar37 ^ uVar38;
            uVar63 = uVar63 >> 0x14 | uVar63 << 0xc;
            uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
            uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
            uVar18 = uVar63 + uVar18 + uVar74;
            uVar49 = uVar60 + uVar49 + uVar65;
            uVar16 = uVar32 + uVar16 + uVar33;
            uVar78 = uVar42 + uVar78 + uVar38;
            uVar36 = uVar18 ^ uVar36;
            uVar34 = uVar16 ^ uVar34;
            uVar59 = uVar78 ^ uVar59;
            uVar61 = uVar49 ^ uVar61;
            uVar38 = uVar36 >> 0x18 | uVar36 << 8;
            uVar65 = uVar34 >> 0x18 | uVar34 << 8;
            uVar74 = uVar59 >> 0x18 | uVar59 << 8;
            uVar33 = uVar61 >> 0x18 | uVar61 << 8;
            uVar29 = uVar38 + uVar29;
            uVar35 = uVar65 + uVar35;
            uVar37 = uVar74 + uVar37;
            uVar31 = uVar33 + uVar31;
            uVar63 = uVar29 ^ uVar63;
            uVar32 = uVar35 ^ uVar32;
            uVar42 = uVar37 ^ uVar42;
            uVar60 = uVar31 ^ uVar60;
            uVar63 = uVar63 >> 0x19 | uVar63 << 7;
            uVar32 = uVar32 >> 0x19 | uVar32 << 7;
            uVar42 = uVar42 >> 0x19 | uVar42 << 7;
            uVar59 = uVar60 >> 0x19 | uVar60 << 7;
            uVar49 = uVar63 + uVar49;
            uVar18 = uVar32 + uVar18;
            uVar16 = uVar42 + uVar16;
            uVar78 = uVar78 + uVar59;
            uVar74 = uVar74 ^ uVar49;
            uVar33 = uVar18 ^ uVar33;
            uVar38 = uVar16 ^ uVar38;
            uVar74 = uVar74 >> 0x10 | uVar74 << 0x10;
            uVar65 = uVar78 ^ uVar65;
            uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
            uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
            uVar65 = uVar65 >> 0x10 | uVar65 << 0x10;
            uVar35 = uVar74 + uVar35;
            uVar37 = uVar33 + uVar37;
            uVar31 = uVar38 + uVar31;
            uVar63 = uVar35 ^ uVar63;
            uVar32 = uVar37 ^ uVar32;
            uVar42 = uVar31 ^ uVar42;
            uVar29 = uVar65 + uVar29;
            uVar36 = uVar63 >> 0x14 | uVar63 << 0xc;
            uVar34 = uVar32 >> 0x14 | uVar32 << 0xc;
            uVar59 = uVar29 ^ uVar59;
            uVar61 = uVar42 >> 0x14 | uVar42 << 0xc;
            uVar60 = uVar59 >> 0x14 | uVar59 << 0xc;
            uVar49 = uVar36 + uVar49;
            uVar18 = uVar34 + uVar18;
            uVar16 = uVar61 + uVar16;
            uVar74 = uVar49 ^ uVar74;
            uVar78 = uVar60 + uVar78;
            uVar33 = uVar18 ^ uVar33;
            uVar38 = uVar16 ^ uVar38;
            uVar59 = uVar74 >> 0x18 | uVar74 << 8;
            uVar65 = uVar78 ^ uVar65;
            uVar42 = uVar33 >> 0x18 | uVar33 << 8;
            uVar63 = uVar38 >> 0x18 | uVar38 << 8;
            uVar32 = uVar65 >> 0x18 | uVar65 << 8;
            uVar35 = uVar59 + uVar35;
            uVar37 = uVar42 + uVar37;
            uVar31 = uVar63 + uVar31;
            uVar36 = uVar35 ^ uVar36;
            uVar34 = uVar37 ^ uVar34;
            uVar61 = uVar31 ^ uVar61;
            uVar29 = uVar32 + uVar29;
            uVar74 = uVar36 >> 0x19 | uVar36 << 7;
            uVar60 = uVar29 ^ uVar60;
            uVar33 = uVar34 >> 0x19 | uVar34 << 7;
            uVar38 = uVar61 >> 0x19 | uVar61 << 7;
            uVar65 = uVar60 >> 0x19 | uVar60 << 7;
          } while (iVar20 != 0);
          iVar20 = uVar49 + 0x61707865;
          auVar83[4] = (char)iVar20;
          auVar83._0_4_ = iVar20;
          auVar83[5] = (char)((uint)iVar20 >> 8);
          auVar83[6] = (char)((uint)iVar20 >> 0x10);
          auVar83[7] = (char)((uint)iVar20 >> 0x18);
          auVar83._8_4_ = iVar20;
          auVar83._12_4_ = iVar20;
          auVar83 = NEON_ushl(auVar83,ZEXT816(0xffffffe8fffffff0),4);
          local_d0 = CONCAT13(auVar83[4],CONCAT12(auVar83[0],(short)iVar20)) ^ 0x60863700;
          pbVar68 = (byte *)strlen((char *)&local_d0);
          if ((byte *)0xfffffffffffffff7 < pbVar68) goto LAB_00692700;
          if (&DAT_00000016 < pbVar68) {
            uVar21 = 0x19;
            if (((ulong)pbVar68 | 7) != 0x17) {
              uVar21 = ((ulong)pbVar68 | 7) + 1;
            }
                    /* try { // try from 006920dc to 006920e3 has its CatchHandler @ 006927e8 */
            puVar79 = (undefined8 *)FUN_00860984(uVar21);
            local_350 = (byte *)(uVar21 | 1);
            pbStack_348 = pbVar68;
            local_340 = puVar79;
LAB_00692100:
            memcpy(puVar79,&local_d0,(size_t)pbVar68);
          }
          else {
            puVar79 = (undefined8 *)((ulong)&local_350 | 1);
            local_350 = (byte *)CONCAT71(local_350._1_7_,(char)((int)pbVar68 << 1));
            if (pbVar68 != (byte *)0x0) goto LAB_00692100;
          }
          *(byte *)((long)puVar79 + (long)pbVar68) = 0;
                    /* try { // try from 00692114 to 0069211f has its CatchHandler @ 00692790 */
          FUN_005dafcc(param_5,&local_350);
          if (((ulong)local_350 & 1) != 0) {
            free(local_340);
          }
          uVar85 = *(undefined8 *)(param_5 + 0x18);
          plVar22 = *(long **)(param_5 + 0x30);
          uVar84 = *(undefined8 *)(param_5 + 0x28);
          if (*(long *)(param_5 + 0x30) != 0) {
            FUN_0085c940(1,*(long *)(param_5 + 0x30) + 8);
          }
          plVar25 = local_378;
          iVar20 = (int)((ulong)uVar85 >> 0x20) + 1;
          pbStack_348 = (byte *)0x0;
          local_350 = (byte *)0x0;
          local_338 = CONCAT17((char)((uint)iVar20 >> 0x18),
                               CONCAT16((char)((uint)iVar20 >> 0x10),
                                        CONCAT15((char)((uint)iVar20 >> 8),
                                                 CONCAT14((char)iVar20,(int)uVar85))));
          local_340 = (undefined8 *)0x0;
          local_330 = local_330 & 0xffffff00;
          local_328 = uVar84;
          plStack_320 = plVar22;
                    /* try { // try from 00692184 to 0069218b has its CatchHandler @ 00692788 */
          local_4d8 = (long *)FUN_00860984(0x20);
          lVar41 = *plVar25;
          local_4d8[1] = plVar25[1];
          *local_4d8 = lVar41;
          local_4d8[2] = plVar25[2];
          *plVar25 = 0;
          plVar25[1] = 0;
          plVar25[2] = 0;
          local_4d8[3] = plVar25[3];
                    /* try { // try from 006921b4 to 006921cf has its CatchHandler @ 006927f0 */
          FUN_00658000(param_1,local_790 & 0xffffffff,param_3,local_4d8,&local_350,param_6,1);
          if ((local_330 & 1) == 0) {
            sVar27 = strlen((char *)&local_b0);
            if (sVar27 < 0xfffffffffffffff8) {
              if (sVar27 < 0x17) {
                pvVar76 = (void *)((ulong)&local_4c0 | 1);
                local_4c0 = CONCAT71(local_4c0._1_7_,(char)((int)sVar27 << 1));
                if (sVar27 != 0) goto LAB_00692238;
              }
              else {
                uVar21 = 0x19;
                if ((sVar27 | 7) != 0x17) {
                  uVar21 = (sVar27 | 7) + 1;
                }
                    /* try { // try from 0069221c to 00692223 has its CatchHandler @ 00692780 */
                pvVar76 = (void *)FUN_00860984(uVar21);
                local_4c0 = uVar21 | 1;
                sStack_4b8 = sVar27;
                local_4b0 = pvVar76;
LAB_00692238:
                memcpy(pvVar76,&local_b0,sVar27);
              }
              *(undefined1 *)((long)pvVar76 + sVar27) = 0;
                    /* try { // try from 0069224c to 00692257 has its CatchHandler @ 00692770 */
              FUN_005dafcc(&local_350,&local_4c0);
              if ((local_4c0 & 1) != 0) {
                free(local_4b0);
              }
              goto LAB_00692274;
            }
            goto LAB_00692738;
          }
LAB_00692274:
                    /* try { // try from 00692274 to 0069227f has its CatchHandler @ 006927f0 */
          FUN_00662260(param_5,&local_350);
          local_4c0 = CONCAT35(local_4c0._5_3_,0x646e6506);
                    /* try { // try from 00692298 to 006922a3 has its CatchHandler @ 00692784 */
          FUN_005dafcc(param_5,&local_4c0);
          if ((local_4c0 & 1) != 0) {
            free(local_4b0);
          }
                    /* try { // try from 006922bc to 006922c3 has its CatchHandler @ 006927f0 */
          FUN_00692cb4(&local_1e8);
          plVar22 = local_4d8;
          local_4d8 = (long *)0x0;
          *param_2 = param_3;
          if (plVar22 != (long *)0x0) {
            pvVar76 = (void *)*plVar22;
            if (pvVar76 != (void *)0x0) {
              pvVar72 = (void *)plVar22[1];
              pvVar26 = pvVar76;
              if (pvVar76 != pvVar72) {
                do {
                  pvVar72 = (void *)((long)pvVar72 + -0xe8);
                  FUN_00526810(pvVar72);
                } while (pvVar72 != pvVar76);
                pvVar26 = (void *)*plVar22;
              }
              plVar22[1] = (long)pvVar76;
              free(pvVar26);
            }
            free(plVar22);
          }
          plVar22 = plStack_320;
          if ((plStack_320 != (long *)0x0) &&
             (lVar41 = FUN_0085c9a0(0xffffffffffffffff,plStack_320 + 1), lVar41 == 0)) {
            (**(code **)(*plVar22 + 0x10))(plVar22);
            FUN_0081a3bc(plVar22);
          }
          pbVar68 = local_350;
          if (local_350 != (byte *)0x0) {
            if (local_350 != pbStack_348) {
              pbVar54 = pbStack_348;
              do {
                pbVar73 = pbVar54 + -0x18;
                if ((*pbVar73 & 1) != 0) {
                  free(*(void **)(pbVar54 + -8));
                }
                pbVar54 = pbVar73;
              } while (pbVar73 != pbVar68);
            }
            pbStack_348 = pbVar68;
            free(local_350);
          }
          if ((local_2f8 == '\x01') && (((ulong)local_310 & 1) != 0)) {
            free(local_300);
          }
          plVar22 = plStack_2c8;
          if (local_2c0 == '\x01') {
            if ((plStack_2c8 != (long *)0x0) &&
               (lVar41 = FUN_0085c9a0(0xffffffffffffffff,plStack_2c8 + 1), lVar41 == 0)) {
              (**(code **)(*plVar22 + 0x10))(plVar22);
              FUN_0081a3bc(plVar22);
            }
            if (((ulong)pvStack_2e8 & 1) != 0) {
              free(local_2d8);
            }
          }
          plVar22 = plStack_498;
          pvVar76 = local_2b0[0];
          if (plStack_498 != (long *)0x0) {
            lVar41 = FUN_0085c9a0(0xffffffffffffffff,plStack_498 + 1);
            pvVar76 = local_2b0[0];
            if (lVar41 == 0) {
              (**(code **)(*plVar22 + 0x10))(plVar22);
              FUN_0081a3bc(plVar22);
              pvVar76 = local_2b0[0];
            }
          }
          while (local_2a0 != (void *)0x0) {
            pvVar26 = (void *)*local_2a0;
            local_2b0[0] = pvVar76;
            free(local_2a0);
            pvVar76 = local_2b0[0];
            local_2a0 = pvVar26;
          }
          local_2b0[0] = (void *)0x0;
          plVar22 = local_288[0];
          if (pvVar76 != (void *)0x0) {
            free(pvVar76);
            plVar22 = local_288[0];
          }
          while (local_278 != (void *)0x0) {
            pvVar76 = (void *)*local_278;
            local_288[0] = plVar22;
            free(local_278);
            plVar22 = local_288[0];
            local_278 = pvVar76;
          }
          local_288[0] = (long *)0x0;
          pbVar68 = local_260;
          pbVar54 = local_250;
          if (plVar22 != (long *)0x0) {
            free(plVar22);
            pbVar68 = local_260;
            pbVar54 = local_250;
          }
          while (pbVar54 != (byte *)0x0) {
            pbVar73 = *(byte **)pbVar54;
            local_260 = pbVar68;
            free(pbVar54);
            pbVar68 = local_260;
            pbVar54 = pbVar73;
          }
          local_260 = (byte *)0x0;
          puVar79 = local_238;
          puVar82 = local_228;
          if (pbVar68 != (byte *)0x0) {
            free(pbVar68);
            puVar79 = local_238;
            puVar82 = local_228;
          }
          while (puVar82 != (undefined8 *)0x0) {
            puVar69 = (undefined8 *)*puVar82;
            local_238 = puVar79;
            free(puVar82);
            puVar79 = local_238;
            puVar82 = puVar69;
          }
          local_238 = (undefined8 *)0x0;
          pvVar76 = local_210;
          puVar82 = local_200;
          if (puVar79 != (undefined8 *)0x0) {
            free(puVar79);
            pvVar76 = local_210;
            puVar82 = local_200;
          }
          while (puVar82 != (undefined8 *)0x0) {
            puVar79 = (undefined8 *)*puVar82;
            local_210 = pvVar76;
            if ((*(byte *)(puVar82 + 3) & 1) != 0) {
              free((void *)puVar82[5]);
            }
            free(puVar82);
            pvVar76 = local_210;
            puVar82 = puVar79;
          }
          local_210 = (void *)0x0;
          if (pvVar76 != (void *)0x0) {
            free(pvVar76);
          }
          pvVar26 = local_490;
          pvVar76 = local_488;
          if (local_490 != (void *)0x0) {
            for (; pvVar26 != pvVar76; pvVar76 = (void *)((long)pvVar76 + -0x48)) {
              if ((*(byte *)((long)pvVar76 + -0x20) & 1) == 0) {
                bVar6 = *(byte *)((long)pvVar76 + -0x48);
              }
              else {
                free(*(void **)((long)pvVar76 + -0x10));
                bVar6 = *(byte *)((long)pvVar76 + -0x48);
              }
              if ((bVar6 & 1) != 0) {
                free(*(void **)((long)pvVar76 + -0x38));
              }
            }
            local_488 = pvVar26;
            free(local_490);
          }
          uVar84 = 1;
          plVar22 = local_378;
          goto joined_r0x0069260c;
        }
                    /* try { // try from 006915dc to 006915e3 has its CatchHandler @ 00692928 */
        FUN_00692cb4(&local_1e8);
        uVar78 = 0;
        uVar58 = 0;
        uVar50 = 0x8e4c935f;
        uVar60 = 0x6047d265;
        iVar20 = 10;
        uVar36 = 0x61707865;
        uVar59 = 0x3320646e;
        uVar34 = 0x79622d32;
        uVar61 = 0x6b206574;
        uVar63 = uVar31;
        uVar32 = uVar29;
        uVar43 = uVar33;
        uVar49 = uVar35;
        uVar53 = uVar38;
        uVar42 = uVar37;
        uVar64 = uVar65;
        uVar62 = uVar74;
        do {
          uVar78 = uVar78 ^ uVar36 + uVar64;
          uVar60 = uVar60 ^ uVar59 + uVar62;
          uVar50 = uVar50 ^ uVar34 + uVar43;
          uVar55 = uVar78 >> 0x10 | uVar78 << 0x10;
          uVar58 = uVar58 ^ uVar61 + uVar53;
          uVar7 = uVar60 >> 0x10 | uVar60 << 0x10;
          uVar8 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
          uVar63 = uVar55 + uVar63;
          iVar20 = iVar20 + -1;
          uVar32 = uVar7 + uVar32;
          uVar49 = uVar8 + uVar49;
          uVar78 = uVar63 ^ uVar64;
          uVar42 = uVar58 + uVar42;
          uVar60 = uVar32 ^ uVar62;
          uVar50 = uVar49 ^ uVar43;
          uVar9 = uVar78 >> 0x14 | uVar78 << 0xc;
          uVar78 = uVar42 ^ uVar53;
          uVar60 = uVar60 >> 0x14 | uVar60 << 0xc;
          uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar78 = uVar78 >> 0x14 | uVar78 << 0xc;
          uVar36 = uVar9 + uVar36 + uVar64;
          uVar59 = uVar60 + uVar59 + uVar62;
          uVar34 = uVar50 + uVar34 + uVar43;
          uVar61 = uVar78 + uVar61 + uVar53;
          uVar55 = uVar36 ^ uVar55;
          uVar7 = uVar59 ^ uVar7;
          uVar8 = uVar34 ^ uVar8;
          uVar58 = uVar61 ^ uVar58;
          uVar43 = uVar55 >> 0x18 | uVar55 << 8;
          uVar62 = uVar7 >> 0x18 | uVar7 << 8;
          uVar53 = uVar8 >> 0x18 | uVar8 << 8;
          uVar58 = uVar58 >> 0x18 | uVar58 << 8;
          uVar63 = uVar43 + uVar63;
          uVar32 = uVar62 + uVar32;
          uVar49 = uVar53 + uVar49;
          uVar42 = uVar58 + uVar42;
          uVar9 = uVar63 ^ uVar9;
          uVar60 = uVar32 ^ uVar60;
          uVar50 = uVar49 ^ uVar50;
          uVar78 = uVar42 ^ uVar78;
          uVar60 = uVar60 >> 0x19 | uVar60 << 7;
          uVar50 = uVar50 >> 0x19 | uVar50 << 7;
          uVar78 = uVar78 >> 0x19 | uVar78 << 7;
          uVar64 = uVar9 >> 0x19 | uVar9 << 7;
          uVar36 = uVar60 + uVar36;
          uVar59 = uVar50 + uVar59;
          uVar34 = uVar78 + uVar34;
          uVar61 = uVar61 + uVar64;
          uVar58 = uVar58 ^ uVar36;
          uVar43 = uVar59 ^ uVar43;
          uVar62 = uVar34 ^ uVar62;
          uVar55 = uVar58 >> 0x10 | uVar58 << 0x10;
          uVar53 = uVar61 ^ uVar53;
          uVar58 = uVar43 >> 0x10 | uVar43 << 0x10;
          uVar43 = uVar62 >> 0x10 | uVar62 << 0x10;
          uVar62 = uVar53 >> 0x10 | uVar53 << 0x10;
          uVar49 = uVar55 + uVar49;
          uVar42 = uVar58 + uVar42;
          uVar63 = uVar43 + uVar63;
          uVar60 = uVar49 ^ uVar60;
          uVar50 = uVar42 ^ uVar50;
          uVar78 = uVar63 ^ uVar78;
          uVar32 = uVar62 + uVar32;
          uVar53 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar64 = uVar32 ^ uVar64;
          uVar7 = uVar60 >> 0x14 | uVar60 << 0xc;
          uVar8 = uVar78 >> 0x14 | uVar78 << 0xc;
          uVar64 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar59 = uVar53 + uVar59;
          uVar36 = uVar7 + uVar36;
          uVar34 = uVar8 + uVar34;
          uVar58 = uVar59 ^ uVar58;
          uVar61 = uVar64 + uVar61;
          uVar55 = uVar36 ^ uVar55;
          uVar43 = uVar34 ^ uVar43;
          uVar62 = uVar61 ^ uVar62;
          uVar78 = uVar58 >> 0x18 | uVar58 << 8;
          uVar58 = uVar55 >> 0x18 | uVar55 << 8;
          uVar60 = uVar43 >> 0x18 | uVar43 << 8;
          uVar50 = uVar62 >> 0x18 | uVar62 << 8;
          uVar42 = uVar78 + uVar42;
          uVar49 = uVar58 + uVar49;
          uVar63 = uVar60 + uVar63;
          uVar53 = uVar42 ^ uVar53;
          uVar32 = uVar50 + uVar32;
          uVar7 = uVar49 ^ uVar7;
          uVar8 = uVar63 ^ uVar8;
          uVar43 = uVar53 >> 0x19 | uVar53 << 7;
          uVar64 = uVar32 ^ uVar64;
          uVar62 = uVar7 >> 0x19 | uVar7 << 7;
          uVar53 = uVar8 >> 0x19 | uVar8 << 7;
          uVar64 = uVar64 >> 0x19 | uVar64 << 7;
        } while (iVar20 != 0);
        iVar20 = uVar59 + 0x3320646e;
        iVar17 = uVar36 + 0x61707865;
        local_90._0_6_ = CONCAT15((byte)((uint)iVar20 >> 8) ^ 0x4f,0xa72fa358e5);
        local_90 = CONCAT26(0xd8,(int6)local_90);
        auVar13[4] = (char)iVar17;
        auVar13._0_4_ = iVar17;
        auVar13[5] = (char)((uint)iVar17 >> 8);
        auVar13[6] = (char)((uint)iVar17 >> 0x10);
        auVar13[7] = (char)((uint)iVar17 >> 0x18);
        auVar13._8_4_ = iVar17;
        auVar13._12_4_ = iVar17;
        auVar83 = NEON_ushl(auVar13,ZEXT816(0xffffffe8fffffff0),4);
        local_90._0_6_ = (uint6)(CONCAT31(local_90._5_3_,(char)iVar20) ^ 0xa7) << 0x20;
        pcVar30 = "if ";
        if (local_528 != 0) {
          pcVar30 = (char *)&local_90;
        }
        local_90 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar20 >> 0x10),(int6)local_90) >>
                                         0x20),
                                   CONCAT13(auVar83[4],CONCAT12(auVar83[0],(short)iVar17))) ^
                   0xd800002fa358e5;
        sVar27 = strlen(pcVar30);
        if (0xfffffffffffffff7 < sVar27) goto LAB_00692694;
        if (sVar27 < 0x17) {
          local_4d8 = (long *)CONCAT71(local_4d8._1_7_,(char)((int)sVar27 << 1));
          pvVar76 = (void *)((ulong)&local_4d8 | 1);
          if (sVar27 != 0) goto LAB_006918b0;
        }
        else {
          uVar21 = 0x19;
          if ((sVar27 | 7) != 0x17) {
            uVar21 = (sVar27 | 7) + 1;
          }
                    /* try { // try from 00691894 to 0069189b has its CatchHandler @ 00692838 */
          pvVar76 = (void *)FUN_00860984(uVar21);
          local_4d8 = (long *)(uVar21 | 1);
          local_4d0 = sVar27;
          local_4c8 = pvVar76;
LAB_006918b0:
          memcpy(pvVar76,pcVar30,sVar27);
        }
        *(undefined1 *)((long)pvVar76 + sVar27) = 0;
        puVar71 = puVar71 + local_528 * 0x46;
                    /* try { // try from 006918d8 to 006918eb has its CatchHandler @ 00692908 */
        FUN_0060a64c(local_4f0,param_1,puVar71,0);
        uVar21 = (ulong)(local_4f0[0] >> 1);
        pvVar76 = (void *)((ulong)local_4f0 | 1);
        if ((local_4f0[0] & 1) != 0) {
          uVar21 = local_4e8;
          pvVar76 = local_4e0;
        }
                    /* try { // try from 0069190c to 00691913 has its CatchHandler @ 006928e0 */
        puVar28 = (ulong *)FUN_0081c200(&local_4d8,pvVar76,uVar21);
        local_4b0 = (void *)puVar28[2];
        sStack_4b8 = puVar28[1];
        local_4c0 = *puVar28;
        uVar78 = 0;
        puVar28[1] = 0;
        puVar28[2] = 0;
        uVar58 = 1;
        uVar50 = 0xa6ba7f2f;
        *puVar28 = 0;
        uVar60 = 0x25c22943;
        iVar20 = 10;
        uVar59 = 0x61707865;
        uVar36 = 0x3320646e;
        uVar34 = 0x79622d32;
        uVar61 = 0x6b206574;
        uVar63 = uVar31;
        uVar32 = uVar29;
        uVar64 = uVar65;
        uVar62 = uVar74;
        uVar43 = uVar33;
        uVar53 = uVar38;
        uVar49 = uVar35;
        uVar42 = uVar37;
        do {
          uVar78 = uVar78 ^ uVar59 + uVar64;
          uVar60 = uVar60 ^ uVar36 + uVar62;
          uVar50 = uVar50 ^ uVar34 + uVar43;
          uVar55 = uVar78 >> 0x10 | uVar78 << 0x10;
          uVar58 = uVar58 ^ uVar61 + uVar53;
          uVar7 = uVar60 >> 0x10 | uVar60 << 0x10;
          uVar8 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
          uVar63 = uVar55 + uVar63;
          iVar20 = iVar20 + -1;
          uVar32 = uVar7 + uVar32;
          uVar49 = uVar8 + uVar49;
          uVar78 = uVar63 ^ uVar64;
          uVar42 = uVar58 + uVar42;
          uVar60 = uVar32 ^ uVar62;
          uVar50 = uVar49 ^ uVar43;
          uVar9 = uVar78 >> 0x14 | uVar78 << 0xc;
          uVar78 = uVar42 ^ uVar53;
          uVar60 = uVar60 >> 0x14 | uVar60 << 0xc;
          uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar78 = uVar78 >> 0x14 | uVar78 << 0xc;
          uVar59 = uVar9 + uVar59 + uVar64;
          uVar36 = uVar60 + uVar36 + uVar62;
          uVar34 = uVar50 + uVar34 + uVar43;
          uVar61 = uVar78 + uVar61 + uVar53;
          uVar55 = uVar59 ^ uVar55;
          uVar7 = uVar36 ^ uVar7;
          uVar8 = uVar34 ^ uVar8;
          uVar43 = uVar55 >> 0x18 | uVar55 << 8;
          uVar58 = uVar61 ^ uVar58;
          uVar62 = uVar7 >> 0x18 | uVar7 << 8;
          uVar53 = uVar8 >> 0x18 | uVar8 << 8;
          uVar58 = uVar58 >> 0x18 | uVar58 << 8;
          uVar63 = uVar43 + uVar63;
          uVar32 = uVar62 + uVar32;
          uVar49 = uVar53 + uVar49;
          uVar9 = uVar63 ^ uVar9;
          uVar42 = uVar58 + uVar42;
          uVar60 = uVar32 ^ uVar60;
          uVar50 = uVar49 ^ uVar50;
          uVar78 = uVar42 ^ uVar78;
          uVar60 = uVar60 >> 0x19 | uVar60 << 7;
          uVar50 = uVar50 >> 0x19 | uVar50 << 7;
          uVar78 = uVar78 >> 0x19 | uVar78 << 7;
          uVar64 = uVar9 >> 0x19 | uVar9 << 7;
          uVar59 = uVar60 + uVar59;
          uVar36 = uVar50 + uVar36;
          uVar34 = uVar78 + uVar34;
          uVar61 = uVar61 + uVar64;
          uVar58 = uVar58 ^ uVar59;
          uVar43 = uVar36 ^ uVar43;
          uVar62 = uVar34 ^ uVar62;
          uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
          uVar53 = uVar61 ^ uVar53;
          uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
          uVar62 = uVar62 >> 0x10 | uVar62 << 0x10;
          uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
          uVar49 = uVar58 + uVar49;
          uVar42 = uVar43 + uVar42;
          uVar63 = uVar62 + uVar63;
          uVar60 = uVar49 ^ uVar60;
          uVar50 = uVar42 ^ uVar50;
          uVar78 = uVar63 ^ uVar78;
          uVar32 = uVar53 + uVar32;
          uVar55 = uVar60 >> 0x14 | uVar60 << 0xc;
          uVar7 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar64 = uVar32 ^ uVar64;
          uVar8 = uVar78 >> 0x14 | uVar78 << 0xc;
          uVar64 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar59 = uVar55 + uVar59;
          uVar36 = uVar7 + uVar36;
          uVar34 = uVar8 + uVar34;
          uVar61 = uVar64 + uVar61;
          uVar58 = uVar59 ^ uVar58;
          uVar43 = uVar36 ^ uVar43;
          uVar62 = uVar34 ^ uVar62;
          uVar58 = uVar58 >> 0x18 | uVar58 << 8;
          uVar53 = uVar61 ^ uVar53;
          uVar78 = uVar43 >> 0x18 | uVar43 << 8;
          uVar60 = uVar62 >> 0x18 | uVar62 << 8;
          uVar50 = uVar53 >> 0x18 | uVar53 << 8;
          uVar49 = uVar58 + uVar49;
          uVar42 = uVar78 + uVar42;
          uVar63 = uVar60 + uVar63;
          uVar55 = uVar49 ^ uVar55;
          uVar7 = uVar42 ^ uVar7;
          uVar8 = uVar63 ^ uVar8;
          uVar32 = uVar50 + uVar32;
          uVar43 = uVar7 >> 0x19 | uVar7 << 7;
          uVar64 = uVar32 ^ uVar64;
          uVar62 = uVar55 >> 0x19 | uVar55 << 7;
          uVar53 = uVar8 >> 0x19 | uVar8 << 7;
          uVar64 = uVar64 >> 0x19 | uVar64 << 7;
        } while (iVar20 != 0);
        iVar20 = uVar59 + 0x61707865;
        auVar14[4] = (char)iVar20;
        auVar14._0_4_ = iVar20;
        auVar14[5] = (char)((uint)iVar20 >> 8);
        auVar14[6] = (char)((uint)iVar20 >> 0x10);
        auVar14[7] = (char)((uint)iVar20 >> 0x18);
        auVar14._8_4_ = iVar20;
        auVar14._12_4_ = iVar20;
        auVar83 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
        local_bc = (ushort)(byte)((char)uVar36 + 0x6eU ^ 0x56);
        local_c0 = CONCAT13(auVar83[4],CONCAT12(auVar83[0],(short)iVar20)) ^ 0x59975221;
        sVar27 = strlen((char *)&local_c0);
                    /* try { // try from 00691b7c to 00691b87 has its CatchHandler @ 006928b8 */
        puVar28 = (ulong *)FUN_0081c200(&local_4c0,&local_c0,sVar27);
        local_340 = (undefined8 *)puVar28[2];
        pbStack_348 = (byte *)puVar28[1];
        local_350 = (byte *)*puVar28;
        puVar28[1] = 0;
        puVar28[2] = 0;
        *puVar28 = 0;
                    /* try { // try from 00691ba4 to 00691baf has its CatchHandler @ 00692874 */
        FUN_005dafcc(param_5,&local_350);
        if (((ulong)local_350 & 1) == 0) {
          if ((local_4c0 & 1) == 0) goto LAB_00691bc0;
LAB_00691cd4:
          free(local_4b0);
          if ((local_4f0[0] & 1) != 0) goto LAB_00691cec;
LAB_00691bc8:
          if (((ulong)local_4d8 & 1) == 0) goto LAB_00691bd0;
LAB_00691d04:
          free(local_4c8);
          lVar41 = *(long *)(param_5 + 0x30);
          uVar84 = *(undefined8 *)(param_5 + 0x18);
          auVar83 = *(undefined1 (*) [16])(param_5 + 0x28);
        }
        else {
          free(local_340);
          if ((local_4c0 & 1) != 0) goto LAB_00691cd4;
LAB_00691bc0:
          if ((local_4f0[0] & 1) == 0) goto LAB_00691bc8;
LAB_00691cec:
          free(local_4e0);
          if (((ulong)local_4d8 & 1) != 0) goto LAB_00691d04;
LAB_00691bd0:
          lVar41 = *(long *)(param_5 + 0x30);
          uVar84 = *(undefined8 *)(param_5 + 0x18);
          auVar83 = *(undefined1 (*) [16])(param_5 + 0x28);
        }
        if (lVar41 != 0) {
          FUN_0085c940(1,lVar41 + 8);
        }
        iVar20 = (int)((ulong)uVar84 >> 0x20) + 1;
        pbStack_348 = (byte *)0x0;
        local_350 = (byte *)0x0;
        local_340 = (undefined8 *)0x0;
        local_338 = CONCAT17((char)((uint)iVar20 >> 0x18),
                             CONCAT16((char)((uint)iVar20 >> 0x10),
                                      CONCAT15((char)((uint)iVar20 >> 8),
                                               CONCAT14((char)iVar20,(int)uVar84))));
        local_330 = local_330 & 0xffffff00;
        plStack_320 = auVar83._8_8_;
        local_328 = auVar83._0_8_;
                    /* try { // try from 00691c18 to 00691c1f has its CatchHandler @ 0069286c */
        plVar22 = (long *)FUN_00860984(0x20);
        *plVar22 = 0;
        plVar22[1] = 0;
        plVar22[2] = 0;
                    /* try { // try from 00691c4c to 00691c4f has its CatchHandler @ 00692858 */
        FUN_00654dd0();
        plVar22[3] = *(long *)(puVar71 + 0x44);
                    /* try { // try from 00691c60 to 00691c77 has its CatchHandler @ 00692964 */
        local_4d8 = plVar22;
        FUN_00658000(param_1,puVar71[0x3b],puVar71[0x3c],plVar22,&local_350,param_6,0);
        if ((local_330 & 1) == 0) {
          sVar27 = strlen((char *)&local_b0);
          if (sVar27 < 0xfffffffffffffff8) {
            if (sVar27 < 0x17) {
              local_4c0 = CONCAT71(local_4c0._1_7_,(char)((int)sVar27 << 1));
              pvVar76 = (void *)((ulong)&local_4c0 | 1);
              if (sVar27 != 0) goto LAB_00691d58;
            }
            else {
              uVar21 = 0x19;
              if ((sVar27 | 7) != 0x17) {
                uVar21 = (sVar27 | 7) + 1;
              }
                    /* try { // try from 00691d3c to 00691d43 has its CatchHandler @ 00692810 */
              pvVar76 = (void *)FUN_00860984(uVar21);
              local_4c0 = uVar21 | 1;
              sStack_4b8 = sVar27;
              local_4b0 = pvVar76;
LAB_00691d58:
              memcpy(pvVar76,&local_b0,sVar27);
            }
            *(undefined1 *)((long)pvVar76 + sVar27) = 0;
                    /* try { // try from 00691d6c to 00691d77 has its CatchHandler @ 00692818 */
            FUN_005dafcc(&local_350,&local_4c0);
            if ((local_4c0 & 1) != 0) {
              free(local_4b0);
            }
            goto LAB_00691d94;
          }
          goto LAB_006926b0;
        }
LAB_00691d94:
                    /* try { // try from 00691d94 to 00691d9b has its CatchHandler @ 00692964 */
        FUN_00662260(param_5,&local_350);
        plVar22 = local_4d8;
        local_4d8 = (long *)0x0;
        if (plVar22 != (long *)0x0) {
          pvVar76 = (void *)*plVar22;
          if (pvVar76 != (void *)0x0) {
            pvVar72 = (void *)plVar22[1];
            pvVar26 = pvVar76;
            if (pvVar76 != pvVar72) {
              do {
                pvVar72 = (void *)((long)pvVar72 + -0xe8);
                FUN_00526810(pvVar72);
              } while (pvVar72 != pvVar76);
              pvVar26 = (void *)*plVar22;
            }
            plVar22[1] = (long)pvVar76;
            free(pvVar26);
          }
          free(plVar22);
        }
        plVar22 = plStack_320;
        if ((plStack_320 != (long *)0x0) &&
           (lVar41 = FUN_0085c9a0(0xffffffffffffffff,plStack_320 + 1), lVar41 == 0)) {
          (**(code **)(*plVar22 + 0x10))(plVar22);
          FUN_0081a3bc(plVar22);
        }
        pbVar68 = local_350;
        if (local_350 != (byte *)0x0) {
          if (local_350 != pbStack_348) {
            pbVar54 = pbStack_348;
            do {
              pbVar73 = pbVar54 + -0x18;
              if ((*pbVar73 & 1) != 0) {
                free(*(void **)(pbVar54 + -8));
              }
              pbVar54 = pbVar73;
            } while (pbVar73 != pbVar68);
          }
          pbStack_348 = pbVar68;
          free(local_350);
        }
        local_528 = local_528 + 1;
        puVar81 = local_368;
        puVar71 = local_370;
      } while( true );
    }
    if ((ulong)((lVar41 >> 3) * -0x71c71c71c71c71c7) < 0x38e38e38e38e38f) {
                    /* try { // try from 006910cc to 006910d3 has its CatchHandler @ 006927d8 */
      local_490 = (void *)FUN_00860984(lVar41);
      local_480 = (long)local_490 + lVar41;
                    /* try { // try from 006910e8 to 006910fb has its CatchHandler @ 00692774 */
      local_488 = local_490;
      local_488 = (void *)FUN_005ebf3c(&local_480,pvVar76,pvVar26,local_490);
      goto LAB_00691104;
    }
    goto LAB_0069271c;
  }
LAB_00690f84:
  uVar84 = 0;
  plVar22 = local_378;
joined_r0x0069260c:
  local_378 = (long *)0x0;
  if (plVar22 != (long *)0x0) {
    local_378 = (long *)0x0;
    pvVar76 = (void *)*plVar22;
    if (pvVar76 != (void *)0x0) {
      pvVar72 = (void *)plVar22[1];
      pvVar26 = pvVar76;
      if (pvVar76 != pvVar72) {
        do {
          pvVar72 = (void *)((long)pvVar72 + -0xe8);
          FUN_00526810(pvVar72);
        } while (pvVar72 != pvVar76);
        pvVar26 = (void *)*plVar22;
      }
      plVar22[1] = (long)pvVar76;
      free(pvVar26);
    }
    free(plVar22);
  }
  puVar81 = local_370;
  puVar71 = local_368;
  if (local_370 != (undefined4 *)0x0) {
    for (; puVar81 != puVar71; puVar71 = puVar71 + -0x46) {
      pvVar76 = *(void **)(puVar71 + -8);
      if (pvVar76 != (void *)0x0) {
        pvVar72 = *(void **)(puVar71 + -6);
        pvVar26 = pvVar76;
        if (pvVar76 != pvVar72) {
          do {
            pvVar72 = (void *)((long)pvVar72 + -0xe8);
            FUN_00526810(pvVar72);
          } while (pvVar72 != pvVar76);
          pvVar26 = *(void **)(puVar71 + -8);
        }
        *(void **)(puVar71 + -6) = pvVar76;
        free(pvVar26);
      }
      FUN_00526810(puVar71 + -0x46);
    }
    free(local_370);
  }
  goto LAB_00690e4c;
LAB_00692694:
  if (*(long *)(lVar12 + 0x28) != local_88) goto LAB_00692b0c;
                    /* try { // try from 006926a8 to 006926af has its CatchHandler @ 00692850 */
  FUN_001f3b50(&local_4d8);
LAB_006926b0:
  if (*(long *)(lVar12 + 0x28) != local_88) goto LAB_00692b0c;
                    /* try { // try from 006926c4 to 006926cb has its CatchHandler @ 00692814 */
  FUN_001f3b50(&local_4c0);
LAB_006926cc:
  if (*(long *)(lVar12 + 0x28) != local_88) goto LAB_00692b0c;
                    /* try { // try from 006926e0 to 006926ff has its CatchHandler @ 006927fc */
  FUN_00306218(&local_478);
LAB_006926e8:
  if (*(long *)(lVar12 + 0x28) != local_88) goto LAB_00692b0c;
  FUN_00266a44();
LAB_00692700:
  if (*(long *)(lVar12 + 0x28) != local_88) goto LAB_00692b0c;
                    /* try { // try from 00692714 to 0069271b has its CatchHandler @ 006927e8 */
  FUN_001f3b50(&local_350);
LAB_0069271c:
  if (*(long *)(lVar12 + 0x28) == local_88) {
                    /* try { // try from 00692730 to 00692737 has its CatchHandler @ 006927d8 */
    FUN_005eaf5c(&local_490);
LAB_00692738:
    if (*(long *)(lVar12 + 0x28) == local_88) {
                    /* try { // try from 0069274c to 00692753 has its CatchHandler @ 00692780 */
      uVar84 = FUN_001f3b50(&local_4c0);
                    /* catch() { ... } // from try @ 00691248 with catch @ 00692754 */
      if ((local_2f8 == '\x01') && (((ulong)local_310 & 1) != 0)) {
        free(local_300);
      }
      FUN_005ca62c(&local_2f0);
      FUN_005ca6ac(&local_4a0);
      FUN_005ca754(local_2b0);
      FUN_005ca7ac(local_288);
      FUN_005ca754(&local_260);
      FUN_005ca754(&local_238);
      FUN_005ca804(&local_210);
      FUN_005ca888(&local_490);
      FUN_0067aa98(&local_378);
      FUN_00692e60(&local_370);
      if (*(long *)(lVar12 + 0x28) == local_88) {
        FUN_0085cbfc(uVar84);
      }
    }
  }
  goto LAB_00692b0c;
}


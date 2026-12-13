// function: FUN_00685f84
// address: 0x685f84
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x00688f2c) */
/* WARNING: Removing unreachable block (ram,0x0068928c) */

byte FUN_00685f84(undefined8 *param_1,uint *param_2,uint param_3,long *param_4,long param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  long lVar9;
  byte bVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 uVar22;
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
  bool bVar36;
  ulong *puVar37;
  void *pvVar38;
  byte *pbVar39;
  long lVar40;
  byte *pbVar41;
  size_t sVar42;
  size_t sVar43;
  ulong *puVar44;
  uint uVar45;
  int iVar46;
  uint *puVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  ulong uVar56;
  uint uVar57;
  uint uVar58;
  byte *pbVar59;
  uint uVar60;
  byte bVar61;
  uint uVar62;
  int iVar63;
  byte *pbVar64;
  uint uVar65;
  byte *pbVar66;
  uint uVar67;
  byte *pbVar68;
  uint uVar69;
  undefined8 *puVar70;
  byte *pbVar71;
  uint uVar72;
  uint uVar73;
  uint uVar74;
  ulong uVar75;
  byte *pbVar76;
  uint uVar77;
  uint uVar78;
  ulong uVar79;
  uint uVar80;
  ulong uVar81;
  long lVar82;
  long lVar83;
  ulong *puVar84;
  long *plVar85;
  uint uVar86;
  byte *pbVar87;
  uint uVar88;
  long *plVar89;
  uint uVar90;
  byte bVar91;
  undefined1 uVar92;
  undefined1 uVar93;
  undefined1 uVar94;
  undefined1 uVar95;
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined8 uVar98;
  undefined8 uVar99;
  undefined8 uVar100;
  ulong local_3f0;
  ulong uStack_3e8;
  void *local_3e0;
  ulong local_3d0;
  void *pvStack_3c8;
  void *local_3c0;
  undefined8 local_3b8;
  byte *local_3b0;
  void *local_3a8;
  ulong local_3a0;
  ulong uStack_398;
  void *local_390;
  ulong local_380;
  undefined8 uStack_378;
  void *local_370;
  void *pvStack_368;
  void *local_360;
  undefined8 local_358;
  byte *local_350;
  byte *pbStack_348;
  undefined8 local_340;
  ulong *local_330;
  ulong *local_328;
  ulong *local_320;
  ulong local_318;
  size_t local_310;
  void *local_308;
  undefined8 local_300;
  byte *pbStack_2f8;
  byte *local_2f0;
  byte local_2e0 [16];
  void *local_2d0;
  char local_2c8;
  byte *local_2c0;
  ulong uStack_2b8;
  void *local_2b0;
  void *local_2a8;
  void *local_2a0;
  void *local_298;
  void *local_290;
  undefined4 local_288;
  undefined1 uStack_284;
  undefined1 uStack_283;
  undefined8 local_280;
  ulong uStack_278;
  undefined8 uStack_270;
  ulong local_268;
  ulong local_260;
  void *pvStack_258;
  undefined2 local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined4 local_200;
  undefined2 local_1fc;
  undefined4 local_1f8;
  undefined2 local_1f4;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  uint local_1d0;
  byte local_1cc;
  byte local_1cb;
  undefined1 uStack_1ca;
  uint7 local_1c0;
  byte bStack_1b9;
  uint local_1b8;
  byte local_1b4;
  byte local_1b3;
  undefined1 uStack_1b2;
  ulong local_1b0;
  ushort local_1a8;
  undefined8 local_1a0;
  ulong local_190;
  ushort local_188;
  ulong local_180;
  uint local_178;
  ulong local_170;
  undefined1 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined7 auStack_150 [5];
  undefined7 uStack_128;
  undefined1 local_121;
  undefined7 uStack_120;
  ulong local_110;
  ulong uStack_108;
  ulong uStack_100;
  ulong uStack_f8;
  ulong local_f0;
  ulong uStack_e8;
  ulong local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  uint local_b0;
  int iStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  int local_98;
  int iStack_94;
  long local_88;
  
  lVar18 = tpidr_el0;
  local_88 = *(long *)(lVar18 + 0x28);
  uVar79 = param_1[0x25];
  if (uVar79 != 0) {
    uVar81 = uVar79 - 1;
    uVar74 = *param_2;
    uVar56 = (ulong)uVar74;
    uVar78 = (uint)uVar79;
    if ((uVar79 & uVar81) == 0) {
      uVar75 = (ulong)(uVar78 - 1 & uVar74);
      plVar89 = *(long **)(param_1[0x24] + uVar75 * 8);
    }
    else {
      uVar75 = uVar56;
      if (uVar79 <= uVar56) {
        uVar55 = 0;
        if (uVar78 != 0) {
          uVar55 = uVar74 / uVar78;
        }
        uVar75 = (ulong)(uVar74 - uVar55 * uVar78);
      }
      plVar89 = *(long **)(param_1[0x24] + uVar75 * 8);
    }
    if ((plVar89 != (long *)0x0) && (plVar89 = (long *)*plVar89, plVar89 != (long *)0x0)) {
      if ((uVar79 & uVar81) == 0) {
        do {
          if (plVar89[1] == uVar56) {
            if (*(uint *)(plVar89 + 2) == uVar74) goto LAB_006864c4;
          }
          else if ((plVar89[1] & uVar81) != uVar75) break;
          plVar89 = (long *)*plVar89;
        } while (plVar89 != (long *)0x0);
      }
      else {
        do {
          uVar81 = plVar89[1];
          if (uVar81 == uVar56) {
            if (*(uint *)(plVar89 + 2) == uVar74) goto LAB_006864c4;
          }
          else {
            if (uVar79 <= uVar81) {
              uVar17 = 0;
              if (uVar79 != 0) {
                uVar17 = uVar81 / uVar79;
              }
              uVar81 = uVar81 - uVar17 * uVar79;
            }
            if (uVar81 != uVar75) break;
          }
          plVar89 = (long *)*plVar89;
        } while (plVar89 != (long *)0x0);
      }
    }
  }
LAB_006864d8:
  bVar91 = 0;
LAB_006864dc:
  if (*(long *)(lVar18 + 0x28) == local_88) {
    return bVar91;
  }
LAB_00689e90:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_006864c4:
  if (param_3 < *(uint *)((long)plVar89 + 0x6c)) goto LAB_006864d8;
  pbStack_2f8 = (byte *)0x0;
  local_300 = (byte *)0x0;
  local_2f0 = (byte *)0x0;
  uVar80 = 0x93ad20e9;
  uVar55 = 0x754a8186;
  uVar49 = 0x7b03ee4a;
  uVar53 = 0xf4dac623;
  uVar74 = 0x4bee3988;
  uVar78 = 0x1238e50e;
  uVar90 = 0xbbe22926;
  uVar51 = 0xc25665ba;
  if (*(char *)((long)plVar89 + 0x75) == -1) {
LAB_00687960:
    local_328 = (ulong *)0x0;
    local_330 = (ulong *)0x0;
    local_320 = (ulong *)0x0;
                    /* try { // try from 00687984 to 0068798b has its CatchHandler @ 00689da0 */
    FUN_00689e94(&local_330,(plVar89[0xb] - plVar89[10] >> 4) * -0x5555555555555555);
    puVar37 = (ulong *)plVar89[10];
    puVar44 = (ulong *)plVar89[0xb];
    if (puVar37 != puVar44) {
      bVar61 = 1;
      do {
        if ((((ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2) <=
              (ulong)*(uint *)((long)puVar37 + 0x1c)) ||
            (uVar73 = *(uint *)(param_1[0x15] + (ulong)*(uint *)((long)puVar37 + 0x1c) * 4),
            uVar73 == 0xffffffff)) || (param_1[0x12] == 0)) {
LAB_006887e4:
          bVar91 = 0;
          goto LAB_00689a30;
        }
        lVar82 = param_1[0x12] + (ulong)uVar73 * 0x18;
        local_2c0 = (byte *)((ulong)local_2c0 & 0xffffffffffffff00);
        uStack_278 = uStack_278 & 0xffffffffffffff00;
                    /* try { // try from 00687a08 to 00687a17 has its CatchHandler @ 00689d94 */
        uVar79 = FUN_00662ba0(param_1,lVar82,param_4,param_5,&local_2c0);
        if ((char)uStack_278 == '\x01') {
          if (local_298 != (void *)0x0) {
            local_290 = local_298;
            free(local_298);
          }
          if (((ulong)local_2b0 & 1) != 0) {
            free(local_2a0);
          }
        }
        while( true ) {
          if ((uVar79 & 1) == 0) goto LAB_006887e4;
          uVar73 = *(uint *)(lVar82 + 4);
          if ((uint)puVar37[4] <= uVar73) break;
          if (((((ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2) <= (ulong)uVar73) ||
               (uVar73 = *(uint *)(param_1[0x15] + (ulong)uVar73 * 4), uVar73 == 0xffffffff)) ||
              (param_1[0x12] == 0)) ||
             (lVar82 = param_1[0x12] + (ulong)uVar73 * 0x18, *(int *)(lVar82 + 8) != 0x46))
          goto LAB_006887e4;
          local_2c0 = (byte *)((ulong)local_2c0 & 0xffffffffffffff00);
          uStack_278 = uStack_278 & 0xffffffffffffff00;
                    /* try { // try from 00687ab8 to 00687acb has its CatchHandler @ 00689db0 */
          uVar79 = FUN_00662ba0(param_1,lVar82,param_4,param_5,&local_2c0);
          if ((char)uStack_278 == '\x01') {
            if (local_298 != (void *)0x0) {
              local_290 = local_298;
              free(local_298);
            }
            if (((ulong)local_2b0 & 1) != 0) {
              free(local_2a0);
            }
          }
        }
                    /* try { // try from 00687b10 to 00687b17 has its CatchHandler @ 00689c60 */
        uVar79 = FUN_00639b78(param_1);
        if ((((uVar79 & 1) == 0) || (puVar47 = (uint *)param_1[0x98], puVar47 == (uint *)0x0)) ||
           (uVar73 = *puVar47, uVar73 != (uint)puVar37[3])) goto LAB_006887e4;
        lVar82 = *(long *)(puVar47 + 2);
        lVar9 = *(long *)(puVar47 + 4);
        local_2e0[0] = 0;
        local_2c8 = '\0';
        uStack_378 = 0;
        local_380 = 0;
        lVar83 = *(long *)(param_1[1] + 800);
        pvStack_368 = (void *)0x0;
        local_370 = (void *)0x0;
        local_358 = 0;
        local_360 = (void *)0x0;
        pbStack_348 = (byte *)0x0;
        local_350 = (byte *)0x0;
        local_340 = 0;
                    /* try { // try from 00687b68 to 00687b7f has its CatchHandler @ 00689c18 */
        FUN_0060c020(&local_d0,*param_1,uVar73,puVar47 + 2,local_2e0,0,&local_380);
        pbVar41 = local_350;
        if (local_350 != (byte *)0x0) {
          if (local_350 != pbStack_348) {
            pbVar87 = pbStack_348;
            do {
              pbVar76 = pbVar87 + -0x18;
              if ((*pbVar76 & 1) != 0) {
                free(*(void **)(pbVar87 + -8));
              }
              pbVar87 = pbVar76;
            } while (pbVar76 != pbVar41);
          }
          pbStack_348 = pbVar41;
          free(local_350);
        }
        if (pvStack_368 != (void *)0x0) {
          local_360 = pvStack_368;
          free(pvStack_368);
        }
        if ((local_380 & 1) != 0) {
          free(local_370);
        }
        if ((local_2c8 == '\x01') && ((local_2e0[0] & 1) != 0)) {
          free(local_2d0);
        }
        pbVar87 = local_d0;
        pbVar41 = (byte *)((ulong)local_d0 >> 1 & 0x7f);
        if (((ulong)local_d0 & 1) != 0) {
          pbVar41 = uStack_c8;
        }
        if (pbVar41 == (byte *)0x0) {
          pbVar76 = (byte *)0xffffffffffffffff;
        }
        else {
          pbVar76 = (byte *)((ulong)&local_d0 | 1);
          if (((ulong)local_d0 & 1) != 0) {
            pbVar76 = local_c0;
          }
          pvVar38 = memchr(pbVar76,0x28,(size_t)pbVar41);
          pbVar76 = (byte *)((long)pvVar38 - (long)pbVar76);
          if (pvVar38 == (void *)0x0) {
            pbVar76 = (byte *)0xffffffffffffffff;
          }
        }
        uVar69 = 0;
        uVar48 = 0x79622d32;
        uVar67 = 0x6b206574;
        uVar60 = 5;
        uVar50 = 0xebde2b38;
        uVar62 = 0xf98fdac8;
        iVar63 = 10;
        uVar77 = 0x61707865;
        uVar54 = 0x3320646e;
        local_168 = 0;
        uVar57 = uVar51;
        uVar86 = uVar74;
        uVar45 = uVar49;
        uVar72 = uVar55;
        uVar65 = uVar80;
        uVar58 = uVar53;
        uVar52 = uVar90;
        uVar88 = uVar78;
        do {
          uVar69 = uVar69 ^ uVar77 + uVar52;
          uVar62 = uVar62 ^ uVar54 + uVar86;
          uVar50 = uVar50 ^ uVar48 + uVar88;
          uVar13 = uVar69 >> 0x10 | uVar69 << 0x10;
          uVar60 = uVar60 ^ uVar67 + uVar65;
          uVar14 = uVar62 >> 0x10 | uVar62 << 0x10;
          uVar15 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
          uVar57 = uVar13 + uVar57;
          iVar63 = iVar63 + -1;
          uVar45 = uVar14 + uVar45;
          uVar72 = uVar15 + uVar72;
          uVar69 = uVar57 ^ uVar52;
          uVar62 = uVar45 ^ uVar86;
          uVar58 = uVar60 + uVar58;
          uVar50 = uVar72 ^ uVar88;
          uVar16 = uVar69 >> 0x14 | uVar69 << 0xc;
          uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar69 = uVar58 ^ uVar65;
          uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar69 = uVar69 >> 0x14 | uVar69 << 0xc;
          uVar77 = uVar16 + uVar77 + uVar52;
          uVar54 = uVar62 + uVar54 + uVar86;
          uVar48 = uVar50 + uVar48 + uVar88;
          uVar67 = uVar69 + uVar67 + uVar65;
          uVar13 = uVar77 ^ uVar13;
          uVar14 = uVar54 ^ uVar14;
          uVar88 = uVar13 >> 0x18 | uVar13 << 8;
          uVar60 = uVar67 ^ uVar60;
          uVar86 = uVar14 >> 0x18 | uVar14 << 8;
          uVar15 = uVar48 ^ uVar15;
          uVar60 = uVar60 >> 0x18 | uVar60 << 8;
          uVar65 = uVar15 >> 0x18 | uVar15 << 8;
          uVar57 = uVar88 + uVar57;
          uVar45 = uVar86 + uVar45;
          uVar16 = uVar57 ^ uVar16;
          uVar62 = uVar45 ^ uVar62;
          uVar58 = uVar60 + uVar58;
          uVar72 = uVar65 + uVar72;
          uVar69 = uVar58 ^ uVar69;
          uVar50 = uVar72 ^ uVar50;
          uVar62 = uVar62 >> 0x19 | uVar62 << 7;
          uVar69 = uVar69 >> 0x19 | uVar69 << 7;
          uVar50 = uVar50 >> 0x19 | uVar50 << 7;
          uVar52 = uVar16 >> 0x19 | uVar16 << 7;
          uVar77 = uVar62 + uVar77;
          uVar48 = uVar69 + uVar48;
          uVar54 = uVar50 + uVar54;
          uVar67 = uVar67 + uVar52;
          puVar84 = (ulong *)(ulong)uVar67;
          uVar60 = uVar60 ^ uVar77;
          uVar86 = uVar48 ^ uVar86;
          uVar88 = uVar54 ^ uVar88;
          uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
          uVar65 = uVar67 ^ uVar65;
          uVar13 = uVar86 >> 0x10 | uVar86 << 0x10;
          uVar86 = uVar88 >> 0x10 | uVar88 << 0x10;
          uVar88 = uVar65 >> 0x10 | uVar65 << 0x10;
          uVar72 = uVar60 + uVar72;
          uVar57 = uVar13 + uVar57;
          uVar58 = uVar86 + uVar58;
          uVar62 = uVar72 ^ uVar62;
          uVar69 = uVar57 ^ uVar69;
          uVar45 = uVar88 + uVar45;
          uVar50 = uVar58 ^ uVar50;
          uVar65 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar52 = uVar45 ^ uVar52;
          uVar14 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar15 = uVar69 >> 0x14 | uVar69 << 0xc;
          uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
          uVar77 = uVar65 + uVar77;
          uVar54 = uVar14 + uVar54;
          uVar48 = uVar15 + uVar48;
          uVar60 = uVar77 ^ uVar60;
          uVar67 = uVar52 + uVar67;
          uVar86 = uVar54 ^ uVar86;
          uVar13 = uVar48 ^ uVar13;
          uVar88 = uVar67 ^ uVar88;
          uVar60 = uVar60 >> 0x18 | uVar60 << 8;
          uVar69 = uVar86 >> 0x18 | uVar86 << 8;
          uVar62 = uVar13 >> 0x18 | uVar13 << 8;
          uVar50 = uVar88 >> 0x18 | uVar88 << 8;
          uVar72 = uVar60 + uVar72;
          uVar58 = uVar69 + uVar58;
          uVar57 = uVar62 + uVar57;
          uVar45 = uVar50 + uVar45;
          uVar65 = uVar72 ^ uVar65;
          uVar14 = uVar58 ^ uVar14;
          uVar15 = uVar57 ^ uVar15;
          uVar52 = uVar45 ^ uVar52;
          uVar86 = uVar65 >> 0x19 | uVar65 << 7;
          uVar88 = uVar14 >> 0x19 | uVar14 << 7;
          uVar65 = uVar15 >> 0x19 | uVar15 << 7;
          uVar52 = uVar52 >> 0x19 | uVar52 << 7;
        } while (iVar63 != 0);
        iVar63 = uVar54 + 0x3320646e;
        pbVar8 = (byte *)((ulong)&local_d0 | 1);
        if (((ulong)pbVar87 & 1) != 0) {
          pbVar8 = local_c0;
        }
        bVar91 = (byte)(uVar77 + 0x61707865) ^ 0x8a;
        local_170 = CONCAT17((char)((uint)iVar63 >> 0x18),
                             CONCAT16((char)((uint)iVar63 >> 0x10),
                                      CONCAT15((char)((uint)iVar63 >> 8),
                                               CONCAT14((char)iVar63,uVar77 + 0x61707865)))) ^
                    0x9c07200e81987b8a;
        pbVar39 = (byte *)strlen((char *)&local_170);
        pbVar87 = pbVar39;
        if (pbVar41 <= pbVar39) {
          pbVar87 = pbVar41;
        }
        pbVar7 = pbVar8 + (long)pbVar87;
        pbVar59 = pbVar7;
        if (pbVar87 != (byte *)0x0) {
          pbVar64 = pbVar8;
          while( true ) {
            uVar56 = (long)(pbVar87 + (long)pbVar8) - (long)pbVar64;
            for (uVar79 = uVar56 & 3; uVar79 != 0; uVar79 = uVar79 - 1) {
              if (*pbVar64 == bVar91) goto LAB_00687f98;
              pbVar64 = pbVar64 + 1;
            }
            if (uVar56 - 1 < 3) break;
            pbVar64 = pbVar64 + 3;
            while (pbVar64[-3] != bVar91) {
              if (pbVar64[-2] == bVar91) {
                pbVar64 = pbVar64 + -2;
                goto LAB_00687f98;
              }
              if (pbVar64[-1] == bVar91) {
                pbVar64 = pbVar64 + -1;
                goto LAB_00687f98;
              }
              if (*pbVar64 == bVar91) goto LAB_00687f98;
              pbVar66 = pbVar64 + 1;
              pbVar64 = pbVar64 + 4;
              if (pbVar66 == pbVar7) goto LAB_00687fe8;
            }
            pbVar64 = pbVar64 + -3;
LAB_00687f98:
            pbVar71 = (byte *)((ulong)&local_170 | 1);
            pbVar66 = pbVar64;
            pbVar68 = pbVar39;
            do {
              pbVar68 = pbVar68 + -1;
              pbVar66 = pbVar66 + 1;
              if (pbVar68 == (byte *)0x0) {
                pbVar59 = pbVar64;
                break;
              }
              if (pbVar66 == pbVar7) goto LAB_00687fe8;
              bVar10 = *pbVar71;
              pbVar71 = pbVar71 + 1;
            } while (*pbVar66 == bVar10);
            pbVar64 = pbVar64 + 1;
            if (pbVar64 == pbVar7) break;
          }
        }
LAB_00687fe8:
        bVar36 = false;
        if (pbVar76 == (byte *)0xffffffffffffffff) {
          bVar91 = 0;
        }
        else if (pbVar39 == (byte *)0x0 || pbVar59 != pbVar7) {
          bVar91 = 0;
          if (pbVar59 == pbVar8) {
            uVar79 = (long)pbVar41 - (long)pbVar76;
            if (pbVar41 < pbVar76) goto LAB_00689bac;
            if (0xfffffffffffffff7 < uVar79) goto LAB_00689bc8;
            if (uVar79 < 0x17) {
              local_2c0 = (byte *)CONCAT71(local_2c0._1_7_,(char)((int)uVar79 << 1));
              pvVar38 = (void *)((ulong)&local_2c0 | 1);
              if (pbVar41 != pbVar76) goto LAB_00688090;
            }
            else {
              uVar56 = 0x19;
              if ((uVar79 | 7) != 0x17) {
                uVar56 = (uVar79 | 7) + 1;
              }
                    /* try { // try from 00688070 to 00688077 has its CatchHandler @ 00689c10 */
              pvVar38 = (void *)FUN_00860984(uVar56);
              local_2c0 = (byte *)(uVar56 | 1);
              uStack_2b8 = uVar79;
              local_2b0 = pvVar38;
LAB_00688090:
              memmove(pvVar38,pbVar8 + (long)pbVar76,uVar79);
            }
            puVar84 = local_328;
            *(undefined1 *)((long)pvVar38 + uVar79) = 0;
            if (local_328 < local_320) {
              if ((*puVar37 & 1) == 0) {
                uVar56 = puVar37[1];
                uVar79 = *puVar37;
                local_328[2] = puVar37[2];
                local_328[1] = uVar56;
                *local_328 = uVar79;
              }
              else {
                    /* try { // try from 0068811c to 00688123 has its CatchHandler @ 00689be4 */
                FUN_0024a7cc(local_328,puVar37[2],puVar37[1]);
              }
              local_328 = puVar84 + 6;
              puVar84[4] = uStack_2b8;
              puVar84[3] = (ulong)local_2c0;
              puVar84[5] = (ulong)local_2b0;
            }
            else {
                    /* try { // try from 006880d8 to 006880e7 has its CatchHandler @ 00689bf0 */
              local_328 = (ulong *)FUN_0068d01c(&local_330,puVar37,&local_2c0);
              if (((ulong)local_2c0 & 1) != 0) {
                free(local_2b0);
              }
            }
            plVar85 = (long *)param_1[0x99];
            param_1[0x99] = 0;
            param_1[0x98] = 0;
            if ((plVar85 != (long *)0x0) &&
               (lVar40 = FUN_0085c9a0(0xffffffffffffffff,plVar85 + 1), lVar40 == 0)) {
              (**(code **)(*plVar85 + 0x10))(plVar85);
              FUN_0081a3bc(plVar85);
            }
            if (*(char *)(param_1 + 0xa0) == '\x01') {
              plVar85 = (long *)param_1[0x9f];
              if ((plVar85 != (long *)0x0) &&
                 (lVar40 = FUN_0085c9a0(0xffffffffffffffff,plVar85 + 1), lVar40 == 0)) {
                (**(code **)(*plVar85 + 0x10))(plVar85);
                FUN_0081a3bc(plVar85);
              }
              if ((*(byte *)(param_1 + 0x9b) & 1) != 0) {
                free((void *)param_1[0x9d]);
              }
              *(undefined1 *)(param_1 + 0xa0) = 0;
              if (*(char *)((long)param_1 + 0x509) != '\x01') goto LAB_006881ec;
LAB_0068820c:
              *(undefined1 *)((long)param_1 + 0x509) = 0;
              cVar11 = *(char *)(param_1 + 0xa5);
              *(undefined1 *)((long)param_1 + 0x50a) = 0;
            }
            else {
              if (*(char *)((long)param_1 + 0x509) == '\x01') goto LAB_0068820c;
LAB_006881ec:
              cVar11 = *(char *)(param_1 + 0xa5);
              *(undefined1 *)((long)param_1 + 0x50a) = 0;
            }
            if (cVar11 == '\x01') {
              if ((*(byte *)(param_1 + 0xa2) & 1) != 0) {
                free((void *)param_1[0xa4]);
              }
              *(undefined1 *)(param_1 + 0xa5) = 0;
            }
                    /* try { // try from 00688240 to 00688247 has its CatchHandler @ 00689c14 */
            FUN_005f2448(&local_2c0);
            FUN_005db5b4(*param_4 + (ulong)(byte)puVar37[5] * 0xe8,&local_2c0);
            FUN_00526810(&local_2c0);
            bVar36 = lVar9 - lVar82 >> 5 == (ulong)*(byte *)(lVar83 + (ulong)uVar73 * 0x118 + 2);
            bVar91 = bVar36 & bVar61;
          }
        }
        else {
          bVar91 = 0;
        }
        if (((ulong)local_d0 & 1) != 0) {
          free(local_c0);
        }
        if (!bVar36) goto LAB_00689a30;
        puVar37 = puVar37 + 6;
        bVar61 = bVar91;
      } while (puVar37 != puVar44);
    }
    uVar67 = 0;
    uVar50 = 6;
    uVar62 = 0x6d4989b;
    uVar69 = 0x7f1a0235;
    iVar63 = 10;
    uVar45 = 0x61707865;
    uVar77 = 0x3320646e;
    uVar54 = 0x79622d32;
    uVar48 = 0x6b206574;
    uVar57 = uVar51;
    uVar88 = uVar80;
    uVar65 = uVar90;
    uVar86 = uVar74;
    uVar58 = uVar49;
    uVar60 = uVar78;
    uVar73 = uVar55;
    uVar72 = uVar53;
    do {
      uVar67 = uVar67 ^ uVar45 + uVar65;
      uVar69 = uVar69 ^ uVar77 + uVar86;
      uVar62 = uVar62 ^ uVar54 + uVar60;
      uVar52 = uVar67 >> 0x10 | uVar67 << 0x10;
      uVar50 = uVar50 ^ uVar48 + uVar88;
      uVar13 = uVar69 >> 0x10 | uVar69 << 0x10;
      uVar14 = uVar62 >> 0x10 | uVar62 << 0x10;
      uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar57 = uVar52 + uVar57;
      iVar63 = iVar63 + -1;
      uVar58 = uVar13 + uVar58;
      uVar73 = uVar14 + uVar73;
      uVar67 = uVar57 ^ uVar65;
      uVar69 = uVar58 ^ uVar86;
      uVar62 = uVar73 ^ uVar60;
      uVar72 = uVar50 + uVar72;
      uVar15 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar69 = uVar69 >> 0x14 | uVar69 << 0xc;
      uVar67 = uVar72 ^ uVar88;
      uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
      uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar45 = uVar15 + uVar45 + uVar65;
      uVar77 = uVar69 + uVar77 + uVar86;
      uVar54 = uVar62 + uVar54 + uVar60;
      uVar48 = uVar67 + uVar48 + uVar88;
      uVar52 = uVar45 ^ uVar52;
      uVar13 = uVar77 ^ uVar13;
      uVar14 = uVar54 ^ uVar14;
      uVar60 = uVar52 >> 0x18 | uVar52 << 8;
      uVar50 = uVar48 ^ uVar50;
      uVar86 = uVar13 >> 0x18 | uVar13 << 8;
      uVar88 = uVar14 >> 0x18 | uVar14 << 8;
      uVar50 = uVar50 >> 0x18 | uVar50 << 8;
      uVar57 = uVar60 + uVar57;
      uVar58 = uVar86 + uVar58;
      uVar73 = uVar88 + uVar73;
      uVar15 = uVar57 ^ uVar15;
      uVar69 = uVar58 ^ uVar69;
      uVar62 = uVar73 ^ uVar62;
      uVar72 = uVar50 + uVar72;
      uVar69 = uVar69 >> 0x19 | uVar69 << 7;
      uVar62 = uVar62 >> 0x19 | uVar62 << 7;
      uVar67 = uVar72 ^ uVar67;
      uVar65 = uVar15 >> 0x19 | uVar15 << 7;
      uVar67 = uVar67 >> 0x19 | uVar67 << 7;
      uVar45 = uVar69 + uVar45;
      uVar77 = uVar62 + uVar77;
      uVar54 = uVar67 + uVar54;
      uVar48 = uVar48 + uVar65;
      uVar50 = uVar50 ^ uVar45;
      uVar60 = uVar77 ^ uVar60;
      uVar86 = uVar54 ^ uVar86;
      uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar88 = uVar48 ^ uVar88;
      uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
      uVar86 = uVar86 >> 0x10 | uVar86 << 0x10;
      uVar88 = uVar88 >> 0x10 | uVar88 << 0x10;
      uVar73 = uVar50 + uVar73;
      uVar72 = uVar60 + uVar72;
      uVar57 = uVar86 + uVar57;
      uVar69 = uVar73 ^ uVar69;
      uVar62 = uVar72 ^ uVar62;
      uVar58 = uVar88 + uVar58;
      uVar67 = uVar57 ^ uVar67;
      uVar52 = uVar69 >> 0x14 | uVar69 << 0xc;
      uVar13 = uVar62 >> 0x14 | uVar62 << 0xc;
      uVar65 = uVar58 ^ uVar65;
      uVar14 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar65 = uVar65 >> 0x14 | uVar65 << 0xc;
      uVar45 = uVar52 + uVar45;
      uVar77 = uVar13 + uVar77;
      uVar54 = uVar14 + uVar54;
      uVar48 = uVar65 + uVar48;
      uVar50 = uVar45 ^ uVar50;
      uVar60 = uVar77 ^ uVar60;
      uVar86 = uVar54 ^ uVar86;
      uVar50 = uVar50 >> 0x18 | uVar50 << 8;
      uVar88 = uVar48 ^ uVar88;
      uVar67 = uVar60 >> 0x18 | uVar60 << 8;
      uVar69 = uVar86 >> 0x18 | uVar86 << 8;
      uVar62 = uVar88 >> 0x18 | uVar88 << 8;
      uVar73 = uVar50 + uVar73;
      uVar72 = uVar67 + uVar72;
      uVar57 = uVar69 + uVar57;
      uVar52 = uVar73 ^ uVar52;
      uVar13 = uVar72 ^ uVar13;
      uVar58 = uVar62 + uVar58;
      uVar14 = uVar57 ^ uVar14;
      uVar60 = uVar13 >> 0x19 | uVar13 << 7;
      uVar65 = uVar58 ^ uVar65;
      uVar86 = uVar52 >> 0x19 | uVar52 << 7;
      uVar88 = uVar14 >> 0x19 | uVar14 << 7;
      uVar65 = uVar65 >> 0x19 | uVar65 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar77 + 0x3320646e;
    uStack_1ca = 0;
    uVar69 = 0;
    local_178 = (uint3)((int3)uVar54 + 0x622d32U ^ 0xa300) ^ 0x90065;
    uVar60 = 7;
    uVar50 = 0xead01c3c;
    uVar62 = 0xadc05c36;
    iVar46 = 10;
    uVar77 = 0x61707865;
    uVar54 = 0x3320646e;
    uVar48 = 0x79622d32;
    uVar67 = 0x6b206574;
    local_180 = CONCAT17((char)((uint)iVar63 >> 0x18),
                         CONCAT16((char)((uint)iVar63 >> 0x10),
                                  CONCAT15((char)((uint)iVar63 >> 8),
                                           CONCAT14((char)iVar63,uVar45 + 0x61707865)))) ^
                0xb5937476794bc16c;
    uVar57 = uVar51;
    uVar58 = uVar49;
    uVar45 = uVar78;
    uVar86 = uVar80;
    uVar72 = uVar53;
    uVar88 = uVar90;
    uVar73 = uVar55;
    do {
      uVar69 = uVar69 ^ uVar77 + uVar88;
      uVar62 = uVar62 ^ uVar54 + uVar74;
      uVar50 = uVar50 ^ uVar48 + uVar45;
      uVar65 = uVar69 >> 0x10 | uVar69 << 0x10;
      uVar60 = uVar60 ^ uVar67 + uVar86;
      uVar52 = uVar62 >> 0x10 | uVar62 << 0x10;
      uVar13 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
      uVar57 = uVar65 + uVar57;
      iVar46 = iVar46 + -1;
      uVar58 = uVar52 + uVar58;
      uVar73 = uVar13 + uVar73;
      uVar69 = uVar57 ^ uVar88;
      uVar72 = uVar60 + uVar72;
      uVar62 = uVar58 ^ uVar74;
      uVar50 = uVar73 ^ uVar45;
      uVar14 = uVar69 >> 0x14 | uVar69 << 0xc;
      uVar69 = uVar72 ^ uVar86;
      uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar69 = uVar69 >> 0x14 | uVar69 << 0xc;
      uVar77 = uVar14 + uVar77 + uVar88;
      uVar54 = uVar62 + uVar54 + uVar74;
      uVar48 = uVar50 + uVar48 + uVar45;
      uVar67 = uVar69 + uVar67 + uVar86;
      uVar65 = uVar77 ^ uVar65;
      uVar52 = uVar54 ^ uVar52;
      uVar13 = uVar48 ^ uVar13;
      uVar45 = uVar65 >> 0x18 | uVar65 << 8;
      uVar60 = uVar67 ^ uVar60;
      uVar86 = uVar52 >> 0x18 | uVar52 << 8;
      uVar88 = uVar13 >> 0x18 | uVar13 << 8;
      uVar74 = uVar60 >> 0x18 | uVar60 << 8;
      uVar57 = uVar45 + uVar57;
      uVar58 = uVar86 + uVar58;
      uVar73 = uVar88 + uVar73;
      uVar14 = uVar57 ^ uVar14;
      uVar72 = uVar74 + uVar72;
      uVar62 = uVar58 ^ uVar62;
      uVar50 = uVar73 ^ uVar50;
      uVar69 = uVar72 ^ uVar69;
      uVar62 = uVar62 >> 0x19 | uVar62 << 7;
      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
      uVar69 = uVar69 >> 0x19 | uVar69 << 7;
      uVar60 = uVar14 >> 0x19 | uVar14 << 7;
      uVar77 = uVar62 + uVar77;
      uVar54 = uVar50 + uVar54;
      uVar48 = uVar69 + uVar48;
      uVar67 = uVar67 + uVar60;
      uVar74 = uVar74 ^ uVar77;
      uVar45 = uVar54 ^ uVar45;
      uVar86 = uVar48 ^ uVar86;
      uVar74 = uVar74 >> 0x10 | uVar74 << 0x10;
      uVar88 = uVar67 ^ uVar88;
      uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar86 = uVar86 >> 0x10 | uVar86 << 0x10;
      uVar88 = uVar88 >> 0x10 | uVar88 << 0x10;
      uVar73 = uVar74 + uVar73;
      uVar72 = uVar45 + uVar72;
      uVar57 = uVar86 + uVar57;
      uVar62 = uVar73 ^ uVar62;
      uVar50 = uVar72 ^ uVar50;
      uVar69 = uVar57 ^ uVar69;
      uVar58 = uVar88 + uVar58;
      uVar65 = uVar62 >> 0x14 | uVar62 << 0xc;
      uVar52 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar60 = uVar58 ^ uVar60;
      uVar13 = uVar69 >> 0x14 | uVar69 << 0xc;
      uVar14 = uVar60 >> 0x14 | uVar60 << 0xc;
      uVar77 = uVar65 + uVar77;
      uVar54 = uVar52 + uVar54;
      uVar48 = uVar13 + uVar48;
      uVar67 = uVar14 + uVar67;
      uVar74 = uVar77 ^ uVar74;
      uVar45 = uVar54 ^ uVar45;
      uVar86 = uVar48 ^ uVar86;
      uVar60 = uVar74 >> 0x18 | uVar74 << 8;
      uVar88 = uVar67 ^ uVar88;
      uVar69 = uVar45 >> 0x18 | uVar45 << 8;
      uVar62 = uVar86 >> 0x18 | uVar86 << 8;
      uVar50 = uVar88 >> 0x18 | uVar88 << 8;
      uVar73 = uVar60 + uVar73;
      uVar72 = uVar69 + uVar72;
      uVar57 = uVar62 + uVar57;
      uVar65 = uVar73 ^ uVar65;
      uVar52 = uVar72 ^ uVar52;
      uVar58 = uVar50 + uVar58;
      uVar13 = uVar57 ^ uVar13;
      uVar45 = uVar52 >> 0x19 | uVar52 << 7;
      uVar14 = uVar58 ^ uVar14;
      uVar74 = uVar65 >> 0x19 | uVar65 << 7;
      uVar86 = uVar13 >> 0x19 | uVar13 << 7;
      uVar88 = uVar14 >> 0x19 | uVar14 << 7;
    } while (iVar46 != 0);
    iVar63 = uVar77 + 0x61707865;
    uVar92 = (undefined1)iVar63;
    uVar93 = (undefined1)((uint)iVar63 >> 8);
    uVar94 = (undefined1)((uint)iVar63 >> 0x10);
    uVar95 = (undefined1)((uint)iVar63 >> 0x18);
    local_1cb = (byte)(uVar54 + 0x646e >> 8) ^ 0xba;
    auVar19[4] = uVar92;
    auVar19._0_4_ = iVar63;
    auVar19[5] = uVar93;
    auVar19[6] = uVar94;
    auVar19[7] = uVar95;
    auVar19[8] = uVar92;
    auVar19[9] = uVar93;
    auVar19[10] = uVar94;
    auVar19[0xb] = uVar95;
    auVar19[0xc] = uVar92;
    auVar19[0xd] = uVar93;
    auVar19[0xe] = uVar94;
    auVar19[0xf] = uVar95;
    auVar97 = NEON_ushl(auVar19,ZEXT816(0xffffffe8fffffff0),4);
    local_1cc = (byte)(uVar54 + 0x646e) ^ 0xd4;
    puVar84 = &local_180;
    if ((char)plVar89[6] == '\0') {
      puVar84 = (ulong *)&local_1d0;
    }
    local_1d0 = CONCAT13(auVar97[4],CONCAT12(auVar97[0],(short)iVar63)) ^ 0x348743e2;
    pbVar41 = (byte *)strlen((char *)puVar84);
    if ((byte *)0xfffffffffffffff7 < pbVar41) goto LAB_00689b20;
    if (&DAT_00000016 < pbVar41) {
      uVar79 = 0x19;
      if (((ulong)pbVar41 | 7) != 0x17) {
        uVar79 = ((ulong)pbVar41 | 7) + 1;
      }
                    /* try { // try from 006887fc to 00688803 has its CatchHandler @ 00689d90 */
      pbVar87 = (byte *)FUN_00860984(uVar79);
      local_d0 = (byte *)(uVar79 | 1);
      uStack_c8 = pbVar41;
      local_c0 = pbVar87;
LAB_00688818:
      memcpy(pbVar87,puVar84,(size_t)pbVar41);
    }
    else {
      pbVar87 = (byte *)((ulong)&local_d0 | 1);
      local_d0 = (byte *)CONCAT71(local_d0._1_7_,(char)((int)pbVar41 << 1));
      if (pbVar41 != (byte *)0x0) goto LAB_00688818;
    }
    pbVar87[(long)pbVar41] = 0;
    uVar79 = (ulong)(*(byte *)(plVar89 + 3) >> 1);
    lVar82 = (long)plVar89 + 0x19;
    if ((*(byte *)(plVar89 + 3) & 1) != 0) {
      uVar79 = plVar89[4];
      lVar82 = plVar89[5];
    }
                    /* try { // try from 00688848 to 0068884f has its CatchHandler @ 00689d68 */
    puVar84 = (ulong *)FUN_0081c200(&local_d0,lVar82,uVar79);
    pbVar87 = local_300;
    local_2b0 = (void *)puVar84[2];
    uStack_2b8 = puVar84[1];
    local_2c0 = (byte *)*puVar84;
    uVar74 = 0x4bee3988;
    puVar84[1] = 0;
    puVar84[2] = 0;
    pbVar41 = (byte *)((ulong)local_300 >> 1 & 0x7f);
    if (((ulong)local_300 & 1) != 0) {
      pbVar41 = pbStack_2f8;
    }
    *puVar84 = 0;
    if (pbVar41 == (byte *)0x0) {
      uVar79 = 0;
      local_3b0 = (byte *)0x0;
      local_3b8 = 0;
      local_3a8 = (void *)0x0;
    }
    else {
      uVar67 = 0;
      uVar50 = 8;
      uVar62 = 0x68b096d7;
      uVar69 = 0xd3421ad4;
      iVar63 = 10;
      uVar45 = 0x61707865;
      uVar77 = 0x3320646e;
      uVar54 = 0x79622d32;
      uVar48 = 0x6b206574;
      uVar60 = uVar78;
      uVar57 = uVar51;
      uVar86 = uVar80;
      uVar72 = uVar53;
      uVar88 = uVar90;
      uVar58 = uVar49;
      uVar73 = uVar55;
      do {
        uVar67 = uVar67 ^ uVar45 + uVar88;
        uVar69 = uVar69 ^ uVar77 + uVar74;
        uVar62 = uVar62 ^ uVar54 + uVar60;
        uVar65 = uVar67 >> 0x10 | uVar67 << 0x10;
        uVar50 = uVar50 ^ uVar48 + uVar86;
        uVar52 = uVar69 >> 0x10 | uVar69 << 0x10;
        uVar13 = uVar62 >> 0x10 | uVar62 << 0x10;
        uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
        uVar57 = uVar65 + uVar57;
        iVar63 = iVar63 + -1;
        uVar58 = uVar52 + uVar58;
        uVar73 = uVar13 + uVar73;
        uVar67 = uVar57 ^ uVar88;
        uVar69 = uVar58 ^ uVar74;
        uVar62 = uVar73 ^ uVar60;
        uVar72 = uVar50 + uVar72;
        uVar14 = uVar67 >> 0x14 | uVar67 << 0xc;
        uVar69 = uVar69 >> 0x14 | uVar69 << 0xc;
        uVar67 = uVar72 ^ uVar86;
        uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
        uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
        uVar45 = uVar14 + uVar45 + uVar88;
        uVar77 = uVar69 + uVar77 + uVar74;
        uVar54 = uVar62 + uVar54 + uVar60;
        uVar48 = uVar67 + uVar48 + uVar86;
        uVar65 = uVar45 ^ uVar65;
        uVar52 = uVar77 ^ uVar52;
        uVar13 = uVar54 ^ uVar13;
        uVar60 = uVar65 >> 0x18 | uVar65 << 8;
        uVar50 = uVar48 ^ uVar50;
        uVar86 = uVar52 >> 0x18 | uVar52 << 8;
        uVar88 = uVar13 >> 0x18 | uVar13 << 8;
        uVar74 = uVar50 >> 0x18 | uVar50 << 8;
        uVar57 = uVar60 + uVar57;
        uVar58 = uVar86 + uVar58;
        uVar73 = uVar88 + uVar73;
        uVar14 = uVar57 ^ uVar14;
        uVar69 = uVar58 ^ uVar69;
        uVar62 = uVar73 ^ uVar62;
        uVar72 = uVar74 + uVar72;
        uVar69 = uVar69 >> 0x19 | uVar69 << 7;
        uVar62 = uVar62 >> 0x19 | uVar62 << 7;
        uVar67 = uVar72 ^ uVar67;
        uVar50 = uVar14 >> 0x19 | uVar14 << 7;
        uVar67 = uVar67 >> 0x19 | uVar67 << 7;
        uVar45 = uVar69 + uVar45;
        uVar77 = uVar62 + uVar77;
        uVar54 = uVar67 + uVar54;
        uVar48 = uVar48 + uVar50;
        uVar74 = uVar74 ^ uVar45;
        uVar60 = uVar77 ^ uVar60;
        uVar86 = uVar54 ^ uVar86;
        uVar74 = uVar74 >> 0x10 | uVar74 << 0x10;
        uVar88 = uVar48 ^ uVar88;
        uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
        uVar86 = uVar86 >> 0x10 | uVar86 << 0x10;
        uVar88 = uVar88 >> 0x10 | uVar88 << 0x10;
        uVar73 = uVar74 + uVar73;
        uVar72 = uVar60 + uVar72;
        uVar57 = uVar86 + uVar57;
        puVar84 = (ulong *)(ulong)uVar57;
        uVar69 = uVar73 ^ uVar69;
        uVar62 = uVar72 ^ uVar62;
        uVar58 = uVar88 + uVar58;
        uVar67 = uVar57 ^ uVar67;
        uVar65 = uVar69 >> 0x14 | uVar69 << 0xc;
        uVar52 = uVar62 >> 0x14 | uVar62 << 0xc;
        uVar50 = uVar58 ^ uVar50;
        uVar13 = uVar67 >> 0x14 | uVar67 << 0xc;
        uVar14 = uVar50 >> 0x14 | uVar50 << 0xc;
        uVar45 = uVar65 + uVar45;
        uVar77 = uVar52 + uVar77;
        uVar54 = uVar13 + uVar54;
        uVar48 = uVar14 + uVar48;
        uVar74 = uVar45 ^ uVar74;
        uVar60 = uVar77 ^ uVar60;
        uVar86 = uVar54 ^ uVar86;
        uVar50 = uVar74 >> 0x18 | uVar74 << 8;
        uVar88 = uVar48 ^ uVar88;
        uVar67 = uVar60 >> 0x18 | uVar60 << 8;
        uVar69 = uVar86 >> 0x18 | uVar86 << 8;
        uVar62 = uVar88 >> 0x18 | uVar88 << 8;
        uVar73 = uVar50 + uVar73;
        uVar72 = uVar67 + uVar72;
        uVar57 = uVar69 + uVar57;
        uVar65 = uVar73 ^ uVar65;
        uVar52 = uVar72 ^ uVar52;
        uVar58 = uVar62 + uVar58;
        uVar13 = uVar57 ^ uVar13;
        uVar60 = uVar52 >> 0x19 | uVar52 << 7;
        uVar14 = uVar58 ^ uVar14;
        uVar74 = uVar65 >> 0x19 | uVar65 << 7;
        uVar86 = uVar13 >> 0x19 | uVar13 << 7;
        uVar88 = uVar14 >> 0x19 | uVar14 << 7;
      } while (iVar63 != 0);
      iVar63 = uVar77 + 0x3320646e;
      local_188 = (ushort)(byte)((char)uVar54 + 0x32U ^ 0x3e);
      local_190 = CONCAT17((char)((uint)iVar63 >> 0x18),
                           CONCAT16((char)((uint)iVar63 >> 0x10),
                                    CONCAT15((char)((uint)iVar63 >> 8),
                                             CONCAT14((char)iVar63,uVar45 + 0x61707865)))) ^
                  0x623fb8505e213565;
      sVar42 = strlen((char *)&local_190);
      pbVar76 = pbVar41 + sVar42;
      if ((byte *)0xfffffffffffffff7 < pbVar76) goto LAB_00689b3c;
      if (&DAT_00000016 < pbVar76) {
        uVar79 = 0x19;
        if (((ulong)pbVar76 | 7) != 0x17) {
          uVar79 = ((ulong)pbVar76 | 7) + 1;
        }
                    /* try { // try from 00688b28 to 00688b2f has its CatchHandler @ 00689cf8 */
        local_3a8 = (void *)FUN_00860984(uVar79);
        local_3b8 = uVar79 | 1;
        uVar74 = (uint)local_3b8 & 0xff;
        local_3b0 = pbVar76;
      }
      else {
        uVar74 = (int)pbVar76 << 1;
        local_3b0 = (byte *)0x0;
        local_3a8 = (void *)0x0;
        local_3b8 = (ulong)(byte)uVar74;
      }
      pvVar38 = local_3a8;
      if ((uVar74 & 1) == 0) {
        pvVar38 = (void *)((long)&local_3b8 + 1);
      }
      if (sVar42 != 0) {
        memcpy(pvVar38,&local_190,sVar42);
      }
      pbVar76 = local_2f0;
      if (((ulong)pbVar87 & 1) == 0) {
        pbVar76 = (byte *)((long)&local_300 + 1);
      }
      memmove((void *)((long)pvVar38 + sVar42),pbVar76,(size_t)pbVar41);
      *(byte *)((long)((long)pvVar38 + sVar42) + (long)pbVar41) = 0;
      uVar79 = local_3b8 & 0xff;
    }
    if ((uVar79 & 1) == 0) {
      pbVar41 = (byte *)(uVar79 >> 1);
      pvVar38 = (void *)((long)&local_3b8 + 1);
    }
    else {
      pbVar41 = local_3b0;
      pvVar38 = local_3a8;
    }
                    /* try { // try from 00688bb0 to 00688bb7 has its CatchHandler @ 00689d2c */
    puVar84 = (ulong *)FUN_0081c200(&local_2c0,pvVar38,pbVar41);
    local_390 = (void *)puVar84[2];
    uStack_398 = puVar84[1];
    local_3a0 = *puVar84;
    puVar84[1] = 0;
    puVar84[2] = 0;
    *puVar84 = 0;
    if ((local_3b8 & 1) != 0) {
      free(local_3a8);
    }
    if (((ulong)local_2c0 & 1) != 0) {
      free(local_2b0);
    }
    if (((ulong)local_d0 & 1) != 0) {
      free(local_c0);
    }
                    /* try { // try from 00688bfc to 00688c0b has its CatchHandler @ 00689d24 */
    FUN_005dafcc(param_5,&local_3a0);
    uVar100 = *(undefined8 *)(param_5 + 0x18);
    auVar97 = *(undefined1 (*) [16])(param_5 + 0x28);
    plVar85 = auVar97._8_8_;
    if (*(long *)(param_5 + 0x30) != 0) {
      FUN_0085c940(1,*(long *)(param_5 + 0x30) + 8);
    }
    pbVar41 = (byte *)plVar89[7];
    pbVar87 = (byte *)plVar89[8];
    local_d0 = (byte *)0x0;
    uStack_c8 = (byte *)0x0;
    local_c0 = (byte *)0x0;
    iVar63 = (int)((ulong)uVar100 >> 0x20) + 1;
    local_b0 = local_b0 & 0xffffff00;
    local_a8 = auVar97._0_8_;
    local_b8 = CONCAT17((char)((uint)iVar63 >> 0x18),
                        CONCAT16((char)((uint)iVar63 >> 0x10),
                                 CONCAT15((char)((uint)iVar63 >> 8),
                                          CONCAT14((char)iVar63,(int)uVar100))));
    uStack_a0 = plVar85;
    if (pbVar41 != pbVar87) {
      do {
        uVar60 = 0x4bee3988;
        uVar48 = 0;
        uVar62 = 9;
        uVar69 = 0x4257c40b;
        uVar67 = 0x1086afb7;
        iVar63 = 10;
        uVar45 = 0x61707865;
        uVar58 = 0x3320646e;
        uVar77 = 0x79622d32;
        uVar54 = 0x6b206574;
        uVar72 = uVar51;
        uVar57 = uVar49;
        uVar50 = uVar78;
        uVar73 = uVar53;
        uVar88 = uVar90;
        uVar74 = uVar55;
        uVar86 = uVar80;
        do {
          uVar48 = uVar48 ^ uVar45 + uVar88;
          uVar67 = uVar67 ^ uVar58 + uVar60;
          uVar69 = uVar69 ^ uVar77 + uVar50;
          uVar65 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar62 = uVar62 ^ uVar54 + uVar86;
          uVar52 = uVar67 >> 0x10 | uVar67 << 0x10;
          uVar13 = uVar69 >> 0x10 | uVar69 << 0x10;
          uVar62 = uVar62 >> 0x10 | uVar62 << 0x10;
          uVar72 = uVar65 + uVar72;
          iVar63 = iVar63 + -1;
          uVar57 = uVar52 + uVar57;
          uVar74 = uVar13 + uVar74;
          uVar48 = uVar72 ^ uVar88;
          uVar73 = uVar62 + uVar73;
          uVar67 = uVar57 ^ uVar60;
          uVar69 = uVar74 ^ uVar50;
          uVar14 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar48 = uVar73 ^ uVar86;
          uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
          uVar69 = uVar69 >> 0x14 | uVar69 << 0xc;
          uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar45 = uVar14 + uVar45 + uVar88;
          uVar58 = uVar67 + uVar58 + uVar60;
          uVar77 = uVar69 + uVar77 + uVar50;
          uVar54 = uVar48 + uVar54 + uVar86;
          uVar65 = uVar45 ^ uVar65;
          uVar52 = uVar58 ^ uVar52;
          uVar13 = uVar77 ^ uVar13;
          uVar62 = uVar54 ^ uVar62;
          uVar50 = uVar65 >> 0x18 | uVar65 << 8;
          uVar60 = uVar52 >> 0x18 | uVar52 << 8;
          uVar86 = uVar13 >> 0x18 | uVar13 << 8;
          uVar62 = uVar62 >> 0x18 | uVar62 << 8;
          uVar72 = uVar50 + uVar72;
          uVar57 = uVar60 + uVar57;
          uVar74 = uVar86 + uVar74;
          uVar73 = uVar62 + uVar73;
          uVar14 = uVar72 ^ uVar14;
          uVar67 = uVar57 ^ uVar67;
          uVar69 = uVar74 ^ uVar69;
          uVar48 = uVar73 ^ uVar48;
          uVar67 = uVar67 >> 0x19 | uVar67 << 7;
          uVar69 = uVar69 >> 0x19 | uVar69 << 7;
          uVar48 = uVar48 >> 0x19 | uVar48 << 7;
          uVar88 = uVar14 >> 0x19 | uVar14 << 7;
          uVar45 = uVar67 + uVar45;
          uVar58 = uVar69 + uVar58;
          uVar77 = uVar48 + uVar77;
          uVar54 = uVar54 + uVar88;
          uVar62 = uVar62 ^ uVar45;
          uVar50 = uVar58 ^ uVar50;
          uVar60 = uVar77 ^ uVar60;
          uVar65 = uVar62 >> 0x10 | uVar62 << 0x10;
          uVar86 = uVar54 ^ uVar86;
          uVar62 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar50 = uVar60 >> 0x10 | uVar60 << 0x10;
          uVar60 = uVar86 >> 0x10 | uVar86 << 0x10;
          uVar74 = uVar65 + uVar74;
          uVar73 = uVar62 + uVar73;
          uVar72 = uVar50 + uVar72;
          uVar67 = uVar74 ^ uVar67;
          uVar69 = uVar73 ^ uVar69;
          uVar48 = uVar72 ^ uVar48;
          uVar57 = uVar60 + uVar57;
          uVar86 = uVar69 >> 0x14 | uVar69 << 0xc;
          uVar88 = uVar57 ^ uVar88;
          uVar13 = uVar67 >> 0x14 | uVar67 << 0xc;
          uVar52 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar88 = uVar88 >> 0x14 | uVar88 << 0xc;
          uVar58 = uVar86 + uVar58;
          uVar45 = uVar13 + uVar45;
          uVar77 = uVar52 + uVar77;
          uVar62 = uVar58 ^ uVar62;
          uVar54 = uVar88 + uVar54;
          uVar65 = uVar45 ^ uVar65;
          uVar50 = uVar77 ^ uVar50;
          uVar60 = uVar54 ^ uVar60;
          uVar48 = uVar62 >> 0x18 | uVar62 << 8;
          uVar62 = uVar65 >> 0x18 | uVar65 << 8;
          uVar67 = uVar50 >> 0x18 | uVar50 << 8;
          uVar69 = uVar60 >> 0x18 | uVar60 << 8;
          uVar73 = uVar48 + uVar73;
          uVar74 = uVar62 + uVar74;
          uVar72 = uVar67 + uVar72;
          uVar86 = uVar73 ^ uVar86;
          uVar57 = uVar69 + uVar57;
          uVar52 = uVar72 ^ uVar52;
          uVar50 = uVar86 >> 0x19 | uVar86 << 7;
          uVar88 = uVar57 ^ uVar88;
          uVar60 = (uVar74 ^ uVar13) >> 0x19 | (uVar74 ^ uVar13) << 7;
          uVar86 = uVar52 >> 0x19 | uVar52 << 7;
          uVar88 = uVar88 >> 0x19 | uVar88 << 7;
        } while (iVar63 != 0);
        iVar63 = uVar45 + 0x61707865;
        uVar92 = (undefined1)iVar63;
        uVar93 = (undefined1)((uint)iVar63 >> 8);
        uVar94 = (undefined1)((uint)iVar63 >> 0x10);
        uVar95 = (undefined1)((uint)iVar63 >> 0x18);
        iVar46 = uVar58 + 0x3320646e;
        auVar20[4] = uVar92;
        auVar20._0_4_ = iVar63;
        auVar20[5] = uVar93;
        auVar20[6] = uVar94;
        auVar20[7] = uVar95;
        auVar20[8] = uVar92;
        auVar20[9] = uVar93;
        auVar20[10] = uVar94;
        auVar20[0xb] = uVar95;
        auVar20[0xc] = uVar92;
        auVar20[0xd] = uVar93;
        auVar20[0xe] = uVar94;
        auVar20[0xf] = uVar95;
        auVar97 = NEON_ushl(auVar20,ZEXT816(0xffffffe8fffffff0),4);
        local_1a0._0_6_ = (uint6)(byte)((byte)((uint)iVar46 >> 8) ^ 0x4a) << 0x28;
        local_1a0 = CONCAT26(10,(int6)local_1a0);
        local_1a0._0_6_ = (uint6)(CONCAT31(local_1a0._5_3_,(char)iVar46) ^ 0x4e) << 0x20;
        local_1a0 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar46 >> 0x10),(int6)local_1a0) >>
                                          0x20),
                                    CONCAT13(auVar97[4],CONCAT12(auVar97[0],(short)iVar63))) ^
                    0xa0000432985b9;
        sVar43 = strlen((char *)&local_1a0);
        bVar91 = *pbVar41;
        sVar42 = (ulong)(bVar91 >> 1);
        if ((bVar91 & 1) != 0) {
          sVar42 = *(size_t *)(pbVar41 + 8);
        }
        uVar79 = sVar42 + sVar43;
        if (0xfffffffffffffff7 < uVar79) {
          if (*(long *)(lVar18 + 0x28) != local_88) goto LAB_00689e90;
                    /* try { // try from 00689afc to 00689b03 has its CatchHandler @ 00689e10 */
          FUN_001f3b50(&local_2c0);
          goto LAB_00689b04;
        }
        if (uVar79 < 0x17) {
          uStack_2b8 = 0;
          local_2b0 = (void *)0x0;
          local_2c0 = (byte *)(ulong)(byte)((int)uVar79 << 1);
          pvVar38 = (void *)((ulong)&local_2c0 | 1);
        }
        else {
          uVar56 = 0x19;
          if ((uVar79 | 7) != 0x17) {
            uVar56 = (uVar79 | 7) + 1;
          }
                    /* try { // try from 00688fac to 00688fb3 has its CatchHandler @ 00689dc8 */
          local_2b0 = (void *)FUN_00860984(uVar56);
          local_2c0 = (byte *)(uVar56 | 1);
          uStack_2b8 = uVar79;
          pvVar38 = local_2b0;
        }
        if (sVar43 != 0) {
          memcpy(pvVar38,&local_1a0,sVar43);
        }
        if (sVar42 != 0) {
          pbVar76 = *(byte **)(pbVar41 + 0x10);
          if ((bVar91 & 1) == 0) {
            pbVar76 = pbVar41 + 1;
          }
          memmove((void *)((long)pvVar38 + sVar43),pbVar76,sVar42);
        }
        *(undefined1 *)((long)((long)pvVar38 + sVar43) + sVar42) = 0;
                    /* try { // try from 00688f68 to 00688f73 has its CatchHandler @ 00689e18 */
        FUN_005dafcc(&local_d0,&local_2c0);
        if (((ulong)local_2c0 & 1) != 0) {
          free(local_2b0);
        }
        pbVar41 = pbVar41 + 0x18;
      } while (pbVar41 != pbVar87);
    }
    puVar84 = local_328;
    if (local_330 != local_328) {
      puVar37 = local_330;
      do {
        uVar60 = 0x4bee3988;
        uVar48 = 0;
        uVar67 = 0xb4b80751;
        uVar69 = 0xb574c7dd;
        iVar63 = 10;
        uVar58 = 0x61707865;
        uVar45 = 0x3320646e;
        uVar77 = 0x79622d32;
        uVar54 = 0x6b206574;
        uVar62 = 10;
        uVar72 = uVar51;
        uVar57 = uVar49;
        uVar50 = uVar78;
        uVar74 = uVar55;
        uVar73 = uVar53;
        uVar88 = uVar90;
        uVar86 = uVar80;
        do {
          uVar48 = uVar48 ^ uVar58 + uVar88;
          uVar67 = uVar67 ^ uVar77 + uVar50;
          uVar69 = uVar69 ^ uVar45 + uVar60;
          uVar65 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar62 = uVar62 ^ uVar54 + uVar86;
          uVar13 = uVar67 >> 0x10 | uVar67 << 0x10;
          uVar52 = uVar69 >> 0x10 | uVar69 << 0x10;
          uVar62 = uVar62 >> 0x10 | uVar62 << 0x10;
          uVar72 = uVar65 + uVar72;
          iVar63 = iVar63 + -1;
          uVar74 = uVar13 + uVar74;
          uVar57 = uVar52 + uVar57;
          uVar48 = uVar72 ^ uVar88;
          uVar67 = uVar74 ^ uVar50;
          uVar73 = uVar62 + uVar73;
          uVar69 = uVar57 ^ uVar60;
          uVar14 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar48 = uVar73 ^ uVar86;
          uVar69 = uVar69 >> 0x14 | uVar69 << 0xc;
          uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
          uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar58 = uVar14 + uVar58 + uVar88;
          uVar45 = uVar69 + uVar45 + uVar60;
          uVar77 = uVar67 + uVar77 + uVar50;
          uVar54 = uVar48 + uVar54 + uVar86;
          uVar65 = uVar58 ^ uVar65;
          uVar52 = uVar45 ^ uVar52;
          uVar13 = uVar77 ^ uVar13;
          uVar50 = uVar65 >> 0x18 | uVar65 << 8;
          uVar62 = uVar54 ^ uVar62;
          uVar60 = uVar52 >> 0x18 | uVar52 << 8;
          uVar86 = uVar13 >> 0x18 | uVar13 << 8;
          uVar62 = uVar62 >> 0x18 | uVar62 << 8;
          uVar72 = uVar50 + uVar72;
          uVar57 = uVar60 + uVar57;
          uVar74 = uVar86 + uVar74;
          uVar14 = uVar72 ^ uVar14;
          uVar73 = uVar62 + uVar73;
          uVar69 = uVar57 ^ uVar69;
          uVar67 = uVar74 ^ uVar67;
          uVar48 = uVar73 ^ uVar48;
          uVar69 = uVar69 >> 0x19 | uVar69 << 7;
          uVar67 = uVar67 >> 0x19 | uVar67 << 7;
          uVar48 = uVar48 >> 0x19 | uVar48 << 7;
          uVar88 = uVar14 >> 0x19 | uVar14 << 7;
          uVar58 = uVar69 + uVar58;
          uVar45 = uVar67 + uVar45;
          uVar77 = uVar48 + uVar77;
          uVar54 = uVar54 + uVar88;
          uVar62 = uVar62 ^ uVar58;
          uVar50 = uVar45 ^ uVar50;
          uVar60 = uVar77 ^ uVar60;
          uVar62 = uVar62 >> 0x10 | uVar62 << 0x10;
          uVar86 = uVar54 ^ uVar86;
          uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
          uVar86 = uVar86 >> 0x10 | uVar86 << 0x10;
          uVar74 = uVar62 + uVar74;
          uVar73 = uVar50 + uVar73;
          uVar72 = uVar60 + uVar72;
          uVar69 = uVar74 ^ uVar69;
          uVar67 = uVar73 ^ uVar67;
          uVar48 = uVar72 ^ uVar48;
          uVar57 = uVar86 + uVar57;
          uVar13 = uVar69 >> 0x14 | uVar69 << 0xc;
          uVar65 = uVar67 >> 0x14 | uVar67 << 0xc;
          uVar88 = uVar57 ^ uVar88;
          uVar52 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar88 = uVar88 >> 0x14 | uVar88 << 0xc;
          uVar58 = uVar13 + uVar58;
          uVar45 = uVar65 + uVar45;
          uVar77 = uVar52 + uVar77;
          uVar54 = uVar88 + uVar54;
          uVar62 = uVar58 ^ uVar62;
          uVar50 = uVar45 ^ uVar50;
          uVar60 = uVar77 ^ uVar60;
          uVar62 = uVar62 >> 0x18 | uVar62 << 8;
          uVar86 = uVar54 ^ uVar86;
          uVar48 = uVar50 >> 0x18 | uVar50 << 8;
          uVar69 = uVar60 >> 0x18 | uVar60 << 8;
          uVar67 = uVar86 >> 0x18 | uVar86 << 8;
          uVar74 = uVar62 + uVar74;
          uVar73 = uVar48 + uVar73;
          uVar72 = uVar69 + uVar72;
          uVar65 = uVar73 ^ uVar65;
          uVar57 = uVar67 + uVar57;
          uVar52 = uVar72 ^ uVar52;
          uVar50 = uVar65 >> 0x19 | uVar65 << 7;
          uVar88 = uVar57 ^ uVar88;
          uVar60 = (uVar74 ^ uVar13) >> 0x19 | (uVar74 ^ uVar13) << 7;
          uVar86 = uVar52 >> 0x19 | uVar52 << 7;
          uVar88 = uVar88 >> 0x19 | uVar88 << 7;
        } while (iVar63 != 0);
        iVar63 = uVar45 + 0x3320646e;
        local_1a8 = (ushort)(byte)((char)uVar77 + 0x32U ^ 0x3d);
        local_1b0 = CONCAT17((char)((uint)iVar63 >> 0x18),
                             CONCAT16((char)((uint)iVar63 >> 0x10),
                                      CONCAT15((char)((uint)iVar63 >> 8),
                                               CONCAT14((char)iVar63,uVar58 + 0x61707865)))) ^
                    0xe4c85177c64d5097;
        sVar43 = strlen((char *)&local_1b0);
        bVar91 = (byte)*puVar37;
        sVar42 = (ulong)(bVar91 >> 1);
        if ((bVar91 & 1) != 0) {
          sVar42 = puVar37[1];
        }
        pbVar41 = (byte *)(sVar42 + sVar43);
        if ((byte *)0xfffffffffffffff7 < pbVar41) goto LAB_00689b04;
        if (&DAT_00000016 < pbVar41) {
          uVar79 = 0x19;
          if (((ulong)pbVar41 | 7) != 0x17) {
            uVar79 = ((ulong)pbVar41 | 7) + 1;
          }
                    /* try { // try from 00689344 to 0068934b has its CatchHandler @ 00689dc0 */
          local_3a8 = (void *)FUN_00860984(uVar79);
          local_3b8 = uVar79 | 1;
          local_3b0 = pbVar41;
          pvVar38 = local_3a8;
        }
        else {
          local_3b0 = (byte *)0x0;
          local_3a8 = (void *)0x0;
          local_3b8 = (ulong)(byte)((int)pbVar41 << 1);
          pvVar38 = (void *)((ulong)&local_3b8 | 1);
        }
        if (sVar43 != 0) {
          memcpy(pvVar38,&local_1b0,sVar43);
        }
        if (sVar42 != 0) {
          pbVar41 = (byte *)puVar37[2];
          if ((bVar91 & 1) == 0) {
            pbVar41 = (byte *)((long)puVar37 + 1);
          }
          memmove((void *)((long)pvVar38 + sVar43),pbVar41,sVar42);
        }
        *(undefined1 *)((long)((long)pvVar38 + sVar43) + sVar42) = 0;
        uVar79 = (ulong)(byte)((byte)puVar37[3] >> 1);
        pbVar41 = (byte *)((long)puVar37 + 0x19);
        if (((byte)puVar37[3] & 1) != 0) {
          uVar79 = puVar37[4];
          pbVar41 = (byte *)puVar37[5];
        }
                    /* try { // try from 006892e4 to 006892eb has its CatchHandler @ 00689dd8 */
        puVar44 = (ulong *)FUN_0081c200(&local_3b8,pbVar41,uVar79);
        local_2b0 = (void *)puVar44[2];
        uStack_2b8 = puVar44[1];
        local_2c0 = (byte *)*puVar44;
        puVar44[1] = 0;
        puVar44[2] = 0;
        *puVar44 = 0;
                    /* try { // try from 0068930c to 00689317 has its CatchHandler @ 00689de0 */
        FUN_005dafcc(&local_d0,&local_2c0);
        if (((ulong)local_2c0 & 1) != 0) {
          free(local_2b0);
        }
        if ((local_3b8 & 1) != 0) {
          free(local_3a8);
        }
        puVar37 = puVar37 + 6;
      } while (puVar37 != puVar84);
    }
    puVar84 = (ulong *)0x4bee3988;
    if ((local_b0 & 1) == 0) {
      uStack_1b2 = 0;
      uVar58 = 0;
      uVar54 = 0xb;
      uVar77 = 0xdd1e67e3;
      uVar45 = 0x89fe9cf1;
      iVar63 = 10;
      uVar73 = 0x61707865;
      uVar74 = 0x3320646e;
      uVar72 = 0x79622d32;
      uVar57 = 0x6b206574;
      do {
        uVar74 = uVar74 + (uint)puVar84;
        uVar58 = uVar58 ^ uVar73 + uVar90;
        uVar45 = uVar45 ^ uVar74;
        uVar77 = uVar77 ^ uVar72 + uVar78;
        uVar48 = uVar58 >> 0x10 | uVar58 << 0x10;
        uVar54 = uVar54 ^ uVar57 + uVar80;
        uVar67 = uVar45 >> 0x10 | uVar45 << 0x10;
        uVar69 = uVar77 >> 0x10 | uVar77 << 0x10;
        uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar51 = uVar48 + uVar51;
        iVar63 = iVar63 + -1;
        uVar49 = uVar67 + uVar49;
        uVar55 = uVar69 + uVar55;
        uVar58 = uVar51 ^ uVar90;
        uVar45 = uVar49 ^ (uint)puVar84;
        uVar77 = uVar55 ^ uVar78;
        uVar53 = uVar54 + uVar53;
        uVar62 = uVar58 >> 0x14 | uVar58 << 0xc;
        uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar58 = uVar53 ^ uVar80;
        uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
        uVar58 = uVar58 >> 0x14 | uVar58 << 0xc;
        uVar73 = uVar62 + uVar73 + uVar90;
        uVar74 = uVar45 + uVar74;
        uVar72 = uVar77 + uVar72 + uVar78;
        uVar57 = uVar58 + uVar57 + uVar80;
        uVar48 = uVar73 ^ uVar48;
        uVar67 = uVar74 ^ uVar67;
        uVar69 = uVar72 ^ uVar69;
        uVar80 = uVar48 >> 0x18 | uVar48 << 8;
        uVar54 = uVar57 ^ uVar54;
        uVar90 = uVar67 >> 0x18 | uVar67 << 8;
        uVar48 = uVar69 >> 0x18 | uVar69 << 8;
        uVar78 = uVar54 >> 0x18 | uVar54 << 8;
        uVar51 = uVar80 + uVar51;
        uVar49 = uVar90 + uVar49;
        uVar55 = uVar48 + uVar55;
        uVar62 = uVar51 ^ uVar62;
        uVar45 = uVar49 ^ uVar45;
        uVar77 = uVar55 ^ uVar77;
        uVar53 = uVar78 + uVar53;
        uVar45 = uVar45 >> 0x19 | uVar45 << 7;
        uVar77 = uVar77 >> 0x19 | uVar77 << 7;
        uVar58 = uVar53 ^ uVar58;
        uVar54 = uVar62 >> 0x19 | uVar62 << 7;
        uVar58 = uVar58 >> 0x19 | uVar58 << 7;
        uVar73 = uVar45 + uVar73;
        uVar74 = uVar77 + uVar74;
        uVar72 = uVar58 + uVar72;
        uVar57 = uVar57 + uVar54;
        uVar78 = uVar78 ^ uVar73;
        uVar80 = uVar74 ^ uVar80;
        uVar90 = uVar72 ^ uVar90;
        uVar78 = uVar78 >> 0x10 | uVar78 << 0x10;
        uVar48 = uVar57 ^ uVar48;
        uVar80 = uVar80 >> 0x10 | uVar80 << 0x10;
        uVar90 = uVar90 >> 0x10 | uVar90 << 0x10;
        uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar55 = uVar78 + uVar55;
        uVar53 = uVar80 + uVar53;
        uVar51 = uVar90 + uVar51;
        uVar45 = uVar55 ^ uVar45;
        uVar77 = uVar53 ^ uVar77;
        uVar49 = uVar48 + uVar49;
        uVar58 = uVar51 ^ uVar58;
        uVar67 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar69 = uVar77 >> 0x14 | uVar77 << 0xc;
        uVar54 = uVar49 ^ uVar54;
        uVar62 = uVar58 >> 0x14 | uVar58 << 0xc;
        uVar50 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar73 = uVar67 + uVar73;
        uVar74 = uVar69 + uVar74;
        uVar72 = uVar62 + uVar72;
        uVar57 = uVar50 + uVar57;
        uVar78 = uVar73 ^ uVar78;
        uVar80 = uVar74 ^ uVar80;
        uVar90 = uVar72 ^ uVar90;
        uVar54 = uVar78 >> 0x18 | uVar78 << 8;
        uVar48 = uVar57 ^ uVar48;
        uVar58 = uVar80 >> 0x18 | uVar80 << 8;
        uVar45 = uVar90 >> 0x18 | uVar90 << 8;
        uVar77 = uVar48 >> 0x18 | uVar48 << 8;
        uVar55 = uVar54 + uVar55;
        uVar53 = uVar58 + uVar53;
        uVar51 = uVar45 + uVar51;
        uVar67 = uVar55 ^ uVar67;
        uVar69 = uVar53 ^ uVar69;
        uVar49 = uVar77 + uVar49;
        uVar62 = uVar51 ^ uVar62;
        puVar84 = (ulong *)(ulong)(uVar67 >> 0x19 | uVar67 << 7);
        uVar50 = uVar49 ^ uVar50;
        uVar78 = uVar69 >> 0x19 | uVar69 << 7;
        uVar80 = uVar62 >> 0x19 | uVar62 << 7;
        uVar90 = uVar50 >> 0x19 | uVar50 << 7;
      } while (iVar63 != 0);
      iVar63 = uVar72 + 0x79622d32;
      uVar92 = (undefined1)iVar63;
      uVar93 = (undefined1)((uint)iVar63 >> 8);
      uVar94 = (undefined1)((uint)iVar63 >> 0x10);
      uVar95 = (undefined1)((uint)iVar63 >> 0x18);
      iVar46 = uVar74 + 0x3320646e;
      auVar21[4] = uVar92;
      auVar21._0_4_ = iVar63;
      auVar21[5] = uVar93;
      auVar21[6] = uVar94;
      auVar21[7] = uVar95;
      auVar21[8] = uVar92;
      auVar21[9] = uVar93;
      auVar21[10] = uVar94;
      auVar21[0xb] = uVar95;
      auVar21[0xc] = uVar92;
      auVar21[0xd] = uVar93;
      auVar21[0xe] = uVar94;
      auVar21[0xf] = uVar95;
      auVar97 = NEON_ushl(auVar21,ZEXT816(0xffffffe8fffffff0),4);
      local_1b4 = (byte)(uVar57 + 0x6574) ^ 0x94;
      local_1c0 = CONCAT16((char)((uint)iVar46 >> 0x10),
                           CONCAT15((char)((uint)iVar46 >> 8),
                                    CONCAT14((char)iVar46,uVar73 + 0x61707865))) ^ 0xe2b6db38148adc;
      bStack_1b9 = (byte)((uint)iVar46 >> 0x18) ^ 0xfe;
      local_1b3 = (byte)(uVar57 + 0x6574 >> 8) ^ 0x22;
      local_1b8 = CONCAT13(auVar97[4],CONCAT12(auVar97[0],(short)iVar63)) ^ 0x7d8ab0ea;
      sVar42 = strlen((char *)&local_1c0);
      if (0xfffffffffffffff7 < sVar42) goto LAB_00689b58;
      if (sVar42 < 0x17) {
        pvVar38 = (void *)((ulong)&local_2c0 | 1);
        local_2c0 = (byte *)CONCAT71(local_2c0._1_7_,(char)((int)sVar42 << 1));
        if (sVar42 != 0) goto LAB_006896b0;
      }
      else {
        uVar79 = 0x19;
        if ((sVar42 | 7) != 0x17) {
          uVar79 = (sVar42 | 7) + 1;
        }
                    /* try { // try from 00689694 to 0068969b has its CatchHandler @ 00689cf0 */
        pvVar38 = (void *)FUN_00860984(uVar79);
        local_2c0 = (byte *)(uVar79 | 1);
        uStack_2b8 = sVar42;
        local_2b0 = pvVar38;
LAB_006896b0:
        memcpy(pvVar38,&local_1c0,sVar42);
      }
      *(undefined1 *)((long)pvVar38 + sVar42) = 0;
                    /* try { // try from 006896c4 to 006896cf has its CatchHandler @ 00689cac */
      FUN_005dafcc(&local_d0,&local_2c0);
      if (((ulong)local_2c0 & 1) != 0) {
        free(local_2b0);
      }
    }
                    /* try { // try from 006896e8 to 006896f7 has its CatchHandler @ 00689da8 */
    FUN_00662260(param_5,&local_d0);
    local_2c0 = (byte *)CONCAT35(local_2c0._5_3_,0x646e6506);
                    /* try { // try from 00689710 to 0068971b has its CatchHandler @ 00689d20 */
    FUN_005dafcc(param_5,&local_2c0);
    if (((ulong)local_2c0 & 1) != 0) {
      free(local_2b0);
    }
                    /* try { // try from 0068973c to 006897df has its CatchHandler @ 00689da8 */
    local_2c0 = (byte *)((long)plVar89 + 0x74);
    plVar85 = (long *)FUN_005f9734(param_1 + 0x4e,(long)plVar89 + 0x74,&DAT_0015a82d,&local_2c0,
                                   &local_3b8);
    if (plVar89 != plVar85) {
      bVar91 = *(byte *)(plVar89 + 3);
      if ((*(byte *)(plVar85 + 3) & 1) == 0) {
        if ((bVar91 & 1) == 0) {
          lVar9 = plVar89[4];
          lVar82 = plVar89[3];
          plVar85[5] = plVar89[5];
          plVar85[4] = lVar9;
          plVar85[3] = lVar82;
        }
        else {
          FUN_0026a954(plVar85 + 3,plVar89[5],plVar89[4]);
        }
      }
      else {
        uVar79 = (ulong)(bVar91 >> 1);
        lVar82 = (long)plVar89 + 0x19;
        if ((bVar91 & 1) != 0) {
          uVar79 = plVar89[4];
          lVar82 = plVar89[5];
        }
        FUN_0026a9fc(plVar85 + 3,lVar82,uVar79);
      }
    }
    FUN_005f8274(param_1 + 0x5d,(long)plVar89 + 0x74,(long)plVar89 + 0x74);
    FUN_005f8274(param_1 + 0x62,(long)plVar89 + 0x74,(long)plVar89 + 0x74);
    bVar91 = *(byte *)(plVar89 + 3);
    if ((bVar91 & 1) == 0) {
      pvStack_3c8 = (void *)plVar89[4];
      local_3d0 = plVar89[3];
      local_3c0 = (void *)plVar89[5];
    }
    else {
                    /* try { // try from 00689800 to 00689807 has its CatchHandler @ 00689ca4 */
      FUN_0024a7cc(&local_3d0,plVar89[5],plVar89[4]);
      bVar91 = *(byte *)(plVar89 + 3);
    }
    if ((bVar91 & 1) == 0) {
      uStack_3e8 = plVar89[4];
      local_3f0 = plVar89[3];
      local_3e0 = (void *)plVar89[5];
    }
    else {
                    /* try { // try from 0068982c to 00689833 has its CatchHandler @ 00689c9c */
      FUN_0024a7cc(&local_3f0,plVar89[5],plVar89[4]);
    }
    local_250 = 0;
    local_1fc = 0;
    local_1e0 = 0;
    local_1f0 = 0;
    uStack_278 = 0;
    local_280 = 0;
    uStack_270 = 0;
    uStack_240 = 0;
    local_248 = 0;
    uStack_230 = 0;
    local_238 = 0;
    uStack_220 = 0;
    local_228 = 0;
    uStack_210 = 0;
    local_218 = 0;
    local_288 = 100;
    uStack_284 = 1;
    local_200 = 0xffffffff;
    local_208 = 0xffffffff;
    local_1f8 = 0xffffffff;
    local_2b0 = pvStack_3c8;
    uStack_2b8 = local_3d0;
    local_1f4 = 0xff;
    local_260 = uStack_3e8;
    local_268 = local_3f0;
    local_2c0 = (byte *)CONCAT44(local_2c0._4_4_,5);
    pvStack_258 = local_3e0;
    local_2a8 = local_3c0;
    local_1e8 = 0;
    uVar79 = local_3f0 >> 1 & 0x7f;
    if ((local_3f0 & 1) != 0) {
      uVar79 = uStack_3e8;
    }
    local_290 = (void *)0x0;
    local_298 = (void *)0x0;
    local_2a0 = (void *)0x0;
    local_3d0 = local_3d0 & 0xffffffffffff0000;
    local_3f0 = local_3f0 & 0xffffffffffff0000;
    uStack_283 = 0;
    if (uVar79 != 0) {
                    /* try { // try from 006898f4 to 006898ff has its CatchHandler @ 00689cb0 */
      uStack_278 = FUN_002edbfc(&local_280,&local_268);
    }
    FUN_005db5b4(*param_4 + (ulong)*(byte *)((long)plVar89 + 0x74) * 0xe8,&local_2c0);
    FUN_00526810(&local_2c0);
    if ((local_3f0 & 1) == 0) {
      if ((local_3d0 & 1) == 0) goto LAB_0068993c;
LAB_0068996c:
      free(local_3c0);
      *param_2 = *(uint *)((long)plVar89 + 0x6c);
      plVar89 = uStack_a0;
    }
    else {
      free(local_3e0);
      if ((local_3d0 & 1) != 0) goto LAB_0068996c;
LAB_0068993c:
      *param_2 = *(uint *)((long)plVar89 + 0x6c);
      plVar89 = uStack_a0;
    }
    uStack_a0 = plVar89;
    if (plVar89 != (long *)0x0) {
      lVar82 = FUN_0085c9a0(0xffffffffffffffff,plVar89 + 1);
      if (lVar82 == 0) {
        (**(code **)(*plVar89 + 0x10))(plVar89);
        FUN_0081a3bc(plVar89);
      }
    }
    pbVar41 = local_d0;
    if (local_d0 != (byte *)0x0) {
      if (local_d0 != uStack_c8) {
        pbVar87 = uStack_c8;
        do {
          pbVar76 = pbVar87 + -0x18;
          if ((*pbVar76 & 1) != 0) {
            free(*(void **)(pbVar87 + -8));
          }
          pbVar87 = pbVar76;
        } while (pbVar76 != pbVar41);
      }
      uStack_c8 = pbVar41;
      free(local_d0);
    }
    if ((local_3a0 & 1) != 0) {
      free(local_390);
    }
    bVar91 = 1;
LAB_00689a30:
    puVar37 = local_330;
    puVar84 = local_328;
    if (local_330 != (ulong *)0x0) {
      for (; puVar37 != puVar84; puVar84 = puVar84 + -6) {
        if ((puVar84[-3] & 1) == 0) {
          bVar61 = (byte)puVar84[-6];
        }
        else {
          free((void *)puVar84[-1]);
          bVar61 = (byte)puVar84[-6];
        }
        if ((bVar61 & 1) != 0) {
          free((void *)puVar84[-4]);
        }
      }
      local_328 = puVar37;
      free(local_330);
    }
  }
  else {
                    /* try { // try from 0068708c to 0068709f has its CatchHandler @ 00689d98 */
    FUN_0062f1c0(&local_2c0,param_1,param_4,*(char *)((long)plVar89 + 0x75),(int)plVar89[0xd]);
    uVar73 = (uint)local_2c0;
    if ((9 < (uint)local_2c0) || ((1 << (ulong)((uint)local_2c0 & 0x1f) & 0x260U) == 0)) {
      uVar100 = *param_1;
      uVar62 = 0;
      uVar60 = 3;
      iVar63 = 10;
      uVar77 = 0x61707865;
      uVar54 = 0x3320646e;
      uVar69 = 0xaa80b6e3;
      uVar48 = 0x79622d32;
      uVar50 = 0xc6eeb461;
      uVar67 = 0x6b206574;
      uVar57 = uVar53;
      uVar58 = uVar51;
      uVar52 = uVar90;
      uVar86 = uVar74;
      uVar45 = uVar49;
      uVar88 = uVar78;
      uVar72 = uVar55;
      uVar65 = uVar80;
      do {
        uVar69 = uVar69 ^ uVar54 + uVar86;
        uVar62 = uVar62 ^ uVar77 + uVar52;
        uVar50 = uVar50 ^ uVar48 + uVar88;
        uVar60 = uVar60 ^ uVar67 + uVar65;
        uVar14 = uVar69 >> 0x10 | uVar69 << 0x10;
        uVar13 = uVar62 >> 0x10 | uVar62 << 0x10;
        uVar15 = uVar50 >> 0x10 | uVar50 << 0x10;
        uVar16 = uVar60 >> 0x10 | uVar60 << 0x10;
        uVar45 = uVar14 + uVar45;
        iVar63 = iVar63 + -1;
        uVar58 = uVar13 + uVar58;
        uVar72 = uVar15 + uVar72;
        uVar69 = uVar45 ^ uVar86;
        uVar57 = uVar16 + uVar57;
        uVar62 = uVar58 ^ uVar52;
        uVar50 = uVar72 ^ uVar88;
        uVar60 = uVar57 ^ uVar65;
        uVar12 = uVar62 >> 0x14 | uVar62 << 0xc;
        uVar69 = uVar69 >> 0x14 | uVar69 << 0xc;
        uVar62 = uVar50 >> 0x14 | uVar50 << 0xc;
        uVar50 = uVar60 >> 0x14 | uVar60 << 0xc;
        uVar77 = uVar12 + uVar77 + uVar52;
        uVar54 = uVar69 + uVar54 + uVar86;
        uVar48 = uVar62 + uVar48 + uVar88;
        uVar67 = uVar50 + uVar67 + uVar65;
        uVar13 = uVar77 ^ uVar13;
        uVar14 = uVar54 ^ uVar14;
        uVar15 = uVar48 ^ uVar15;
        uVar16 = uVar67 ^ uVar16;
        uVar86 = uVar13 >> 0x18 | uVar13 << 8;
        uVar88 = uVar14 >> 0x18 | uVar14 << 8;
        uVar65 = uVar15 >> 0x18 | uVar15 << 8;
        uVar60 = uVar16 >> 0x18 | uVar16 << 8;
        uVar58 = uVar86 + uVar58;
        uVar45 = uVar88 + uVar45;
        uVar72 = uVar65 + uVar72;
        uVar57 = uVar60 + uVar57;
        uVar69 = uVar45 ^ uVar69;
        uVar62 = uVar72 ^ uVar62;
        uVar50 = uVar57 ^ uVar50;
        uVar12 = uVar58 ^ uVar12;
        uVar69 = uVar69 >> 0x19 | uVar69 << 7;
        uVar62 = uVar62 >> 0x19 | uVar62 << 7;
        uVar50 = uVar50 >> 0x19 | uVar50 << 7;
        uVar52 = uVar12 >> 0x19 | uVar12 << 7;
        uVar77 = uVar69 + uVar77;
        uVar54 = uVar62 + uVar54;
        uVar48 = uVar50 + uVar48;
        uVar67 = uVar67 + uVar52;
        uVar60 = uVar60 ^ uVar77;
        uVar86 = uVar54 ^ uVar86;
        uVar88 = uVar48 ^ uVar88;
        uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
        uVar65 = uVar67 ^ uVar65;
        uVar13 = uVar86 >> 0x10 | uVar86 << 0x10;
        uVar86 = uVar88 >> 0x10 | uVar88 << 0x10;
        uVar88 = uVar65 >> 0x10 | uVar65 << 0x10;
        uVar72 = uVar60 + uVar72;
        uVar57 = uVar13 + uVar57;
        uVar58 = uVar86 + uVar58;
        uVar69 = uVar72 ^ uVar69;
        uVar62 = uVar57 ^ uVar62;
        uVar50 = uVar58 ^ uVar50;
        uVar45 = uVar88 + uVar45;
        uVar15 = uVar69 >> 0x14 | uVar69 << 0xc;
        puVar84 = (ulong *)(ulong)uVar15;
        uVar52 = uVar45 ^ uVar52;
        uVar65 = uVar62 >> 0x14 | uVar62 << 0xc;
        uVar14 = uVar50 >> 0x14 | uVar50 << 0xc;
        uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
        uVar77 = uVar15 + uVar77;
        uVar54 = uVar65 + uVar54;
        uVar48 = uVar14 + uVar48;
        uVar60 = uVar77 ^ uVar60;
        uVar67 = uVar52 + uVar67;
        uVar13 = uVar54 ^ uVar13;
        uVar86 = uVar48 ^ uVar86;
        uVar88 = uVar67 ^ uVar88;
        uVar60 = uVar60 >> 0x18 | uVar60 << 8;
        uVar62 = uVar13 >> 0x18 | uVar13 << 8;
        uVar69 = uVar86 >> 0x18 | uVar86 << 8;
        uVar50 = uVar88 >> 0x18 | uVar88 << 8;
        uVar72 = uVar60 + uVar72;
        uVar57 = uVar62 + uVar57;
        uVar58 = uVar69 + uVar58;
        uVar45 = uVar50 + uVar45;
        uVar65 = uVar57 ^ uVar65;
        uVar14 = uVar58 ^ uVar14;
        uVar52 = uVar45 ^ uVar52;
        uVar86 = (uVar72 ^ uVar15) >> 0x19 | (uVar72 ^ uVar15) << 7;
        uVar88 = uVar65 >> 0x19 | uVar65 << 7;
        uVar65 = uVar14 >> 0x19 | uVar14 << 7;
        uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      } while (iVar63 != 0);
      iVar46 = uVar50 + 0xc6eeb461;
      uVar92 = (undefined1)iVar46;
      uVar93 = (undefined1)((uint)iVar46 >> 8);
      uVar94 = (undefined1)((uint)iVar46 >> 0x10);
      uVar95 = (undefined1)((uint)iVar46 >> 0x18);
      iVar1 = uVar54 + 0x3320646e;
      iVar2 = uVar86 + 0x4bee3988;
      iVar3 = uVar69 + 0xaa80b6e3;
      auVar97[4] = uVar92;
      auVar97._0_4_ = iVar46;
      auVar97[5] = uVar93;
      auVar97[6] = uVar94;
      auVar97[7] = uVar95;
      auVar97[8] = uVar92;
      auVar97[9] = uVar93;
      auVar97[10] = uVar94;
      auVar97[0xb] = uVar95;
      auVar97[0xc] = uVar92;
      auVar97[0xd] = uVar93;
      auVar97[0xe] = uVar94;
      auVar97[0xf] = uVar95;
      auVar97 = NEON_ushl(auVar97,ZEXT816(0xffffffe8fffffff0),4);
      iVar4 = uVar45 + 0x7b03ee4a;
      iVar5 = uVar67 + 0x6b206574;
      iVar63 = uVar60 + 3;
      local_f0 = CONCAT17((char)((uint)iVar4 >> 0x18),
                          CONCAT16((char)((uint)iVar4 >> 0x10),
                                   CONCAT15((char)((uint)iVar4 >> 8),
                                            CONCAT14((char)iVar4,uVar58 + 0xc25665ba)))) ^
                 0x2b5dbfa070942ecd;
      iVar4 = uVar57 + 0xf4dac623;
      iVar6 = uVar65 + 0x93ad20e9;
      local_e0 = CONCAT17((char)((uint)iVar3 >> 0x18),
                          CONCAT16((char)((uint)iVar3 >> 0x10),
                                   CONCAT15((char)((uint)iVar3 >> 8),
                                            CONCAT14((char)iVar3,
                                                     CONCAT13((char)(uVar13 >> 0x10),
                                                              CONCAT12((char)(uVar13 >> 8),
                                                                       CONCAT11((char)uVar13,
                                                                                (char)(uVar13 >>
                                                                                      0x18)))))))) ^
                 0xcae88fe651f41a1d;
      local_d8._0_6_ = (uint6)(byte)((byte)((uint)iVar63 >> 8) ^ 0xdf) << 0x28;
      local_d8 = CONCAT26(0xc,(int6)local_d8);
      local_d8._0_6_ = (uint6)(CONCAT31(local_d8._5_3_,(char)iVar63) ^ 0x5e) << 0x20;
      uStack_e8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                           CONCAT16((char)((uint)iVar4 >> 0x10),
                                    CONCAT15((char)((uint)iVar4 >> 8),
                                             CONCAT14((char)iVar4,uVar72 + 0x754a8186)))) ^
                  0x56730d6e0fdd551d;
      uStack_108 = CONCAT17((char)((uint)iVar5 >> 0x18),
                            CONCAT16((char)((uint)iVar5 >> 0x10),
                                     CONCAT15((char)((uint)iVar5 >> 8),
                                              CONCAT14((char)iVar5,uVar48 + 0x79622d32)))) ^
                   0xd026dd06ebadffd9;
      local_110 = CONCAT17((char)((uint)iVar1 >> 0x18),
                           CONCAT16((char)((uint)iVar1 >> 0x10),
                                    CONCAT15((char)((uint)iVar1 >> 8),
                                             CONCAT14((char)iVar1,uVar77 + 0x61707865)))) ^
                  0x3483b0e96fcb3dc6;
      uStack_f8 = CONCAT17((char)((uint)iVar6 >> 0x18),
                           CONCAT16((char)((uint)iVar6 >> 0x10),
                                    CONCAT15((char)((uint)iVar6 >> 8),
                                             CONCAT14((char)iVar6,uVar88 + 0x1238e50e)))) ^
                  0x3674bf144e8b611d;
      uStack_100 = CONCAT17((char)((uint)iVar2 >> 0x18),
                            CONCAT16((char)((uint)iVar2 >> 0x10),
                                     CONCAT15((char)((uint)iVar2 >> 8),
                                              CONCAT14((char)iVar2,uVar52 + 0xbbe22926)))) ^
                   0x879213467b755cf2;
      local_d8 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar63 >> 0x10),(int6)local_d8) >>
                                       0x20),CONCAT13(auVar97[4],CONCAT12(auVar97[0],(short)iVar46))
                                ) ^ 0xc0000fa789197;
      sVar42 = strlen((char *)&local_110);
      if (0xfffffffffffffff7 < sVar42) goto LAB_00689b74;
      if (sVar42 < 0x17) {
        pvVar38 = (void *)((ulong)&local_318 | 1);
        local_318 = CONCAT71(local_318._1_7_,(char)((int)sVar42 << 1));
        if (sVar42 != 0) goto LAB_0068749c;
      }
      else {
        uVar79 = 0x19;
        if ((sVar42 | 7) != 0x17) {
          uVar79 = (sVar42 | 7) + 1;
        }
                    /* try { // try from 0068747c to 00687483 has its CatchHandler @ 00689cec */
        pvVar38 = (void *)FUN_00860984(uVar79);
        local_318 = uVar79 | 1;
        local_310 = sVar42;
        local_308 = pvVar38;
LAB_0068749c:
        memcpy(pvVar38,&local_110,sVar42);
      }
      *(undefined1 *)((long)pvVar38 + sVar42) = 0;
                    /* try { // try from 006874bc to 006874cb has its CatchHandler @ 00689c7c */
      FUN_005231d8(uVar100,2,&local_318,*(undefined4 *)(param_1 + 4),(int)plVar89[0xd]);
      if ((local_318 & 1) != 0) {
        free(local_308);
      }
      iVar63 = 0;
      uVar72 = 0;
      auStack_150[3]._0_8_ = 0xfeab2e1589818b5b;
      auStack_150[2]._0_8_ = 0x45f64919e64bb38c;
      uStack_128 = 0x41eb9135675cc4;
      auStack_150[4]._0_8_ = 0x1ccfa1e861456a69;
      local_121 = 0x91;
      uStack_120 = 0x849bcc77671d;
      bVar36 = true;
      uStack_158 = 0x3fe9a2cb8b7611ff;
      local_160 = 0x37ef30ada9f2da93;
      auStack_150[1]._0_8_ = 0x250d6d46a220389f;
      auStack_150[0]._0_8_ = 0xfe29b6ea214e9fa5;
      bVar91 = 0;
      do {
        uVar62 = 0xfe451ddd;
        uVar50 = 0xb5c5a6a7;
        uVar60 = 4;
        puVar84 = (ulong *)0x7b03ee4a;
        iVar46 = 10;
        uVar77 = 0x61707865;
        uVar54 = 0x3320646e;
        uVar48 = 0x79622d32;
        uVar67 = 0x6b206574;
        uVar86 = uVar74;
        uVar88 = uVar78;
        uVar58 = uVar53;
        uVar45 = uVar51;
        uVar57 = uVar55;
        uVar52 = uVar90;
        uVar65 = uVar80;
        uVar69 = (uint)bVar91;
        do {
          uVar69 = uVar69 ^ uVar77 + uVar52;
          uVar62 = uVar62 ^ uVar54 + uVar86;
          uVar50 = uVar50 ^ uVar48 + uVar88;
          uVar14 = uVar69 >> 0x10 | uVar69 << 0x10;
          uVar60 = uVar60 ^ uVar67 + uVar65;
          uVar15 = uVar62 >> 0x10 | uVar62 << 0x10;
          uVar16 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
          uVar45 = uVar14 + uVar45;
          iVar46 = iVar46 + -1;
          uVar13 = uVar15 + (int)puVar84;
          uVar57 = uVar16 + uVar57;
          uVar69 = uVar45 ^ uVar52;
          uVar62 = uVar13 ^ uVar86;
          uVar50 = uVar57 ^ uVar88;
          uVar58 = uVar60 + uVar58;
          uVar12 = uVar69 >> 0x14 | uVar69 << 0xc;
          uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar69 = uVar58 ^ uVar65;
          uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar69 = uVar69 >> 0x14 | uVar69 << 0xc;
          uVar77 = uVar12 + uVar77 + uVar52;
          uVar54 = uVar62 + uVar54 + uVar86;
          uVar48 = uVar50 + uVar48 + uVar88;
          uVar67 = uVar69 + uVar67 + uVar65;
          uVar14 = uVar77 ^ uVar14;
          uVar15 = uVar54 ^ uVar15;
          uVar16 = uVar48 ^ uVar16;
          uVar86 = uVar14 >> 0x18 | uVar14 << 8;
          uVar60 = uVar67 ^ uVar60;
          uVar88 = uVar15 >> 0x18 | uVar15 << 8;
          uVar65 = uVar16 >> 0x18 | uVar16 << 8;
          uVar60 = uVar60 >> 0x18 | uVar60 << 8;
          uVar45 = uVar86 + uVar45;
          uVar13 = uVar88 + uVar13;
          uVar57 = uVar65 + uVar57;
          uVar12 = uVar45 ^ uVar12;
          uVar62 = uVar13 ^ uVar62;
          uVar50 = uVar57 ^ uVar50;
          uVar58 = uVar60 + uVar58;
          uVar62 = uVar62 >> 0x19 | uVar62 << 7;
          uVar50 = uVar50 >> 0x19 | uVar50 << 7;
          uVar69 = uVar58 ^ uVar69;
          uVar52 = uVar12 >> 0x19 | uVar12 << 7;
          uVar69 = uVar69 >> 0x19 | uVar69 << 7;
          uVar77 = uVar62 + uVar77;
          uVar54 = uVar50 + uVar54;
          uVar48 = uVar69 + uVar48;
          uVar67 = uVar67 + uVar52;
          uVar60 = uVar60 ^ uVar77;
          uVar86 = uVar54 ^ uVar86;
          uVar88 = uVar48 ^ uVar88;
          uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
          uVar65 = uVar67 ^ uVar65;
          uVar86 = uVar86 >> 0x10 | uVar86 << 0x10;
          uVar88 = uVar88 >> 0x10 | uVar88 << 0x10;
          uVar65 = uVar65 >> 0x10 | uVar65 << 0x10;
          uVar57 = uVar60 + uVar57;
          uVar58 = uVar86 + uVar58;
          uVar45 = uVar88 + uVar45;
          uVar62 = uVar57 ^ uVar62;
          uVar50 = uVar58 ^ uVar50;
          uVar13 = uVar65 + uVar13;
          uVar69 = uVar45 ^ uVar69;
          uVar14 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar52 = uVar13 ^ uVar52;
          uVar15 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar16 = uVar69 >> 0x14 | uVar69 << 0xc;
          uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
          uVar77 = uVar14 + uVar77;
          uVar54 = uVar15 + uVar54;
          uVar48 = uVar16 + uVar48;
          uVar67 = uVar52 + uVar67;
          uVar60 = uVar77 ^ uVar60;
          uVar86 = uVar54 ^ uVar86;
          uVar88 = uVar48 ^ uVar88;
          uVar60 = uVar60 >> 0x18 | uVar60 << 8;
          uVar65 = uVar67 ^ uVar65;
          uVar69 = uVar86 >> 0x18 | uVar86 << 8;
          uVar62 = uVar88 >> 0x18 | uVar88 << 8;
          uVar50 = uVar65 >> 0x18 | uVar65 << 8;
          uVar57 = uVar60 + uVar57;
          uVar58 = uVar69 + uVar58;
          uVar45 = uVar62 + uVar45;
          uVar14 = uVar57 ^ uVar14;
          uVar13 = uVar50 + uVar13;
          puVar84 = (ulong *)(ulong)uVar13;
          uVar15 = uVar58 ^ uVar15;
          uVar16 = uVar45 ^ uVar16;
          uVar86 = uVar14 >> 0x19 | uVar14 << 7;
          uVar52 = uVar13 ^ uVar52;
          uVar88 = uVar15 >> 0x19 | uVar15 << 7;
          uVar65 = uVar16 >> 0x19 | uVar16 << 7;
          uVar52 = uVar52 >> 0x19 | uVar52 << 7;
        } while (iVar46 != 0);
        local_d0 = (byte *)CONCAT44(uVar54 + 0x3320646e,uVar77 + 0x61707865);
        uStack_c8 = (byte *)CONCAT44(uVar67 + 0x6b206574,uVar48 + 0x79622d32);
        local_c0 = (byte *)CONCAT44(uVar86 + 0x4bee3988,uVar52 + 0xbbe22926);
        local_b8 = CONCAT44(uVar65 + 0x93ad20e9,uVar88 + 0x1238e50e);
        local_b0 = uVar45 + 0xc25665ba;
        iStack_ac = uVar13 + 0x7b03ee4a;
        local_a8 = CONCAT44(uVar58 + 0xf4dac623,uVar57 + 0x754a8186);
        uStack_a0 = (long *)CONCAT44(uVar62 + 0xfe451ddd,bVar91 + uVar69);
        uVar57 = iVar63 * -0x40 + 0x46;
        uVar58 = 0x46 - uVar72;
        local_98 = uVar50 + 0xb5c5a6a7;
        iStack_94 = uVar60 + 4;
        if (0x3f < uVar57) {
          uVar57 = 0x40;
        }
        uVar79 = (ulong)uVar57;
        if (0x3f < uVar58) {
          uVar58 = 0x40;
        }
        if (bVar36) {
          uVar56 = uVar79 & 0x40;
          uVar81 = uVar79 & 0x40;
          pbVar41 = (byte *)&local_c0;
          puVar70 = (undefined8 *)((long)auStack_150 + (ulong)uVar72);
          do {
            uVar99 = puVar70[1];
            uVar98 = *puVar70;
            uVar81 = uVar81 - 0x20;
            uVar22 = *(undefined8 *)(pbVar41 + -8);
            uVar100 = *(undefined8 *)(pbVar41 + -0x10);
            bVar91 = *pbVar41;
            bVar61 = pbVar41[1];
            bVar10 = pbVar41[2];
            bVar23 = pbVar41[3];
            bVar24 = pbVar41[4];
            bVar25 = pbVar41[5];
            bVar26 = pbVar41[6];
            bVar27 = pbVar41[7];
            bVar28 = pbVar41[8];
            bVar29 = pbVar41[9];
            bVar30 = pbVar41[10];
            bVar31 = pbVar41[0xb];
            bVar32 = pbVar41[0xc];
            bVar33 = pbVar41[0xd];
            bVar34 = pbVar41[0xe];
            bVar35 = pbVar41[0xf];
            pbVar41 = pbVar41 + 0x20;
            auVar96._0_8_ =
                 CONCAT17(*(byte *)((long)puVar70 + -9) ^ (byte)((ulong)uVar100 >> 0x38),
                          CONCAT16(*(byte *)((long)puVar70 + -10) ^ (byte)((ulong)uVar100 >> 0x30),
                                   CONCAT15(*(byte *)((long)puVar70 + -0xb) ^
                                            (byte)((ulong)uVar100 >> 0x28),
                                            CONCAT14(*(byte *)((long)puVar70 + -0xc) ^
                                                     (byte)((ulong)uVar100 >> 0x20),
                                                     CONCAT13(*(byte *)((long)puVar70 + -0xd) ^
                                                              (byte)((ulong)uVar100 >> 0x18),
                                                              CONCAT12(*(byte *)((long)puVar70 +
                                                                                -0xe) ^
                                                                       (byte)((ulong)uVar100 >> 0x10
                                                                             ),CONCAT11(*(byte *)((
                                                  long)puVar70 + -0xf) ^ (byte)((ulong)uVar100 >> 8)
                                                  ,*(byte *)(puVar70 + -2) ^ (byte)uVar100)))))));
            auVar96[8] = *(byte *)(puVar70 + -1) ^ (byte)uVar22;
            auVar96[9] = *(byte *)((long)puVar70 + -7) ^ (byte)((ulong)uVar22 >> 8);
            auVar96[10] = *(byte *)((long)puVar70 + -6) ^ (byte)((ulong)uVar22 >> 0x10);
            auVar96[0xb] = *(byte *)((long)puVar70 + -5) ^ (byte)((ulong)uVar22 >> 0x18);
            auVar96[0xc] = *(byte *)((long)puVar70 + -4) ^ (byte)((ulong)uVar22 >> 0x20);
            auVar96[0xd] = *(byte *)((long)puVar70 + -3) ^ (byte)((ulong)uVar22 >> 0x28);
            auVar96[0xe] = *(byte *)((long)puVar70 + -2) ^ (byte)((ulong)uVar22 >> 0x30);
            auVar96[0xf] = *(byte *)((long)puVar70 + -1) ^ (byte)((ulong)uVar22 >> 0x38);
            puVar70[-1] = auVar96._8_8_;
            puVar70[-2] = auVar96._0_8_;
            puVar70[1] = CONCAT17((byte)((ulong)uVar99 >> 0x38) ^ bVar35,
                                  CONCAT16((byte)((ulong)uVar99 >> 0x30) ^ bVar34,
                                           CONCAT15((byte)((ulong)uVar99 >> 0x28) ^ bVar33,
                                                    CONCAT14((byte)((ulong)uVar99 >> 0x20) ^ bVar32,
                                                             CONCAT13((byte)((ulong)uVar99 >> 0x18)
                                                                      ^ bVar31,CONCAT12((byte)((
                                                  ulong)uVar99 >> 0x10) ^ bVar30,
                                                  CONCAT11((byte)((ulong)uVar99 >> 8) ^ bVar29,
                                                           (byte)uVar99 ^ bVar28)))))));
            *puVar70 = CONCAT17((byte)((ulong)uVar98 >> 0x38) ^ bVar27,
                                CONCAT16((byte)((ulong)uVar98 >> 0x30) ^ bVar26,
                                         CONCAT15((byte)((ulong)uVar98 >> 0x28) ^ bVar25,
                                                  CONCAT14((byte)((ulong)uVar98 >> 0x20) ^ bVar24,
                                                           CONCAT13((byte)((ulong)uVar98 >> 0x18) ^
                                                                    bVar23,CONCAT12((byte)((ulong)
                                                  uVar98 >> 0x10) ^ bVar10,
                                                  CONCAT11((byte)((ulong)uVar98 >> 8) ^ bVar61,
                                                           (byte)uVar98 ^ bVar91)))))));
            puVar70 = puVar70 + 4;
          } while (uVar81 != 0);
          if (uVar56 != uVar79) goto LAB_00687864;
        }
        else {
          uVar56 = 0;
LAB_00687864:
          lVar82 = (ulong)uVar72 - 0x160;
          do {
            *(byte *)((long)&local_160 + uVar56 + lVar82 + 0x160) =
                 *(byte *)((long)&local_160 + uVar56 + lVar82 + 0x160) ^
                 *(byte *)((long)&local_d0 + uVar56);
            uVar56 = uVar56 + 1;
          } while (uVar56 < uVar58);
        }
        iVar46 = iVar63 + 1;
        bVar36 = false;
        uVar72 = 0x40;
        bVar91 = (byte)iVar46;
        iVar63 = 1;
      } while (iVar46 != 2);
      puVar37 = (ulong *)strlen((char *)&local_160);
      if (puVar37 < (ulong *)0xfffffffffffffff8) {
        if (&DAT_00000016 < puVar37) {
          uVar79 = 0x19;
          if (((ulong)puVar37 | 7) != 0x17) {
            uVar79 = ((ulong)puVar37 | 7) + 1;
          }
                    /* try { // try from 006878d4 to 006878db has its CatchHandler @ 00689ce8 */
          puVar84 = (ulong *)FUN_00860984(uVar79);
          local_330 = (ulong *)(uVar79 | 1);
          local_328 = puVar37;
          local_320 = puVar84;
LAB_006878f4:
          memcpy(puVar84,&local_160,(size_t)puVar37);
        }
        else {
          puVar84 = (ulong *)((ulong)&local_330 | 1);
          local_330 = (ulong *)CONCAT71(local_330._1_7_,(char)((int)puVar37 << 1));
          if (puVar37 != (ulong *)0x0) goto LAB_006878f4;
        }
        *(byte *)((long)puVar84 + (long)puVar37) = 0;
                    /* try { // try from 00687908 to 00687913 has its CatchHandler @ 00689c64 */
        FUN_005dafcc(param_5,&local_330);
        if (((ulong)local_330 & 1) != 0) {
          free(local_320);
        }
        *param_2 = param_3;
        goto LAB_0068793c;
      }
      goto LAB_00689b90;
    }
                    /* try { // try from 006870c8 to 006870d3 has its CatchHandler @ 00689d80 */
    FUN_0060a64c(&local_d0,param_1,&local_2c0,*(undefined4 *)(param_5 + 0x1c));
    pbStack_2f8 = uStack_c8;
    local_300 = local_d0;
    local_2f0 = local_c0;
LAB_0068793c:
    FUN_00526810(&local_2c0);
    bVar91 = 1;
    if ((uVar73 < 10) && ((1 << (ulong)(uVar73 & 0x1f) & 0x260U) != 0)) goto LAB_00687960;
  }
  if (((ulong)local_300 & 1) != 0) {
    free(local_2f0);
  }
  goto LAB_006864dc;
LAB_00689b04:
  puVar84 = (ulong *)(ulong)uVar13;
  if (*(long *)(lVar18 + 0x28) != local_88) goto LAB_00689e90;
                    /* try { // try from 00689b18 to 00689b1f has its CatchHandler @ 00689dd0 */
  FUN_001f3b50(&local_3b8);
LAB_00689b20:
  if (*(long *)(lVar18 + 0x28) != local_88) goto LAB_00689e90;
                    /* try { // try from 00689b34 to 00689b3b has its CatchHandler @ 00689d90 */
  FUN_001f3b50(&local_d0);
LAB_00689b3c:
  if (*(long *)(lVar18 + 0x28) != local_88) goto LAB_00689e90;
                    /* try { // try from 00689b50 to 00689b57 has its CatchHandler @ 00689cf8 */
  FUN_001f3b50(&local_3b8);
LAB_00689b58:
  if (*(long *)(lVar18 + 0x28) != local_88) goto LAB_00689e90;
                    /* try { // try from 00689b6c to 00689b73 has its CatchHandler @ 00689cf0 */
  FUN_001f3b50(&local_2c0);
LAB_00689b74:
  if (*(long *)(lVar18 + 0x28) != local_88) goto LAB_00689e90;
                    /* try { // try from 00689b88 to 00689b8f has its CatchHandler @ 00689cec */
  FUN_001f3b50(&local_318);
LAB_00689b90:
  if (*(long *)(lVar18 + 0x28) == local_88) {
                    /* try { // try from 00689ba4 to 00689bab has its CatchHandler @ 00689ce8 */
    FUN_001f3b50(&local_330);
LAB_00689bac:
    if (*(long *)(lVar18 + 0x28) == local_88) {
                    /* try { // try from 00689bc0 to 00689be3 has its CatchHandler @ 00689c44 */
      FUN_00267f60(&local_2c0);
LAB_00689bc8:
      if (*(long *)(lVar18 + 0x28) == local_88) {
        uVar100 = FUN_001f3b50(&local_2c0);
                    /* catch() { ... } // from try @ 0068811c with catch @ 00689be4 */
        local_328 = puVar84;
        if (((ulong)local_2c0 & 1) != 0) {
          free(local_2b0);
        }
        if (((ulong)local_d0 & 1) != 0) {
          free(local_c0);
        }
        FUN_002e9fe8(&local_330);
        if (((ulong)local_300 & 1) != 0) {
          free(local_2f0);
        }
        if (*(long *)(lVar18 + 0x28) == local_88) {
          FUN_0085cbfc(uVar100);
        }
      }
    }
  }
  goto LAB_00689e90;
}


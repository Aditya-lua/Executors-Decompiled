// function: FUN_00611318
// address: 0x611318
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_00611318(int *param_1,int *param_2,int *param_3,byte *param_4,int *param_5)

{
  size_t sVar1;
  ulong uVar2;
  void *__src;
  undefined8 uVar3;
  byte *__s2;
  byte bVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  undefined8 uVar13;
  bool bVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
  int *piVar19;
  ulong *puVar20;
  undefined8 *puVar21;
  size_t sVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  byte bVar30;
  uint uVar31;
  uint uVar32;
  ulong uVar33;
  undefined8 uVar34;
  byte *pbVar35;
  undefined8 uVar36;
  ulong uVar37;
  byte *pbVar38;
  uint uVar39;
  byte *pbVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  int *piVar45;
  long *plVar46;
  uint uVar47;
  ulong uVar48;
  undefined8 uVar49;
  undefined1 *puVar50;
  void *pvVar51;
  byte *pbVar52;
  byte *pbVar53;
  byte *pbVar54;
  byte *pbVar55;
  undefined1 auVar56 [16];
  int *local_598;
  int local_4d8;
  uint local_4d4;
  int local_4d0;
  uint local_4cc;
  uint local_4c8;
  uint local_4c0;
  uint local_4bc;
  uint local_4b8;
  int local_4b4;
  int local_4b0;
  int local_4ac;
  int local_4a8;
  uint local_4a4;
  uint local_4a0;
  int local_49c;
  uint local_498;
  int local_494;
  int local_490;
  int local_48c;
  uint local_46c;
  int local_464;
  int local_3c8;
  int local_398;
  int local_394;
  uint local_388;
  ulong local_338;
  ulong local_330;
  void *local_328;
  ulong local_320;
  ulong uStack_318;
  void *local_310;
  undefined8 local_300;
  ulong uStack_2f8;
  undefined1 *local_2f0;
  undefined8 local_2e0;
  int *local_2d8;
  void *local_2d0;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined1 auStack_294 [4];
  undefined8 local_290;
  undefined8 local_280;
  int *local_278;
  void *local_270;
  byte local_260 [16];
  void *local_250;
  byte local_240 [16];
  void *local_230;
  byte local_220 [16];
  void *local_210;
  byte local_200 [16];
  void *local_1f0;
  byte local_1e0 [16];
  void *local_1d0;
  byte local_1c0 [16];
  void *local_1b0;
  byte local_1a0 [16];
  void *local_190;
  byte local_180 [16];
  void *local_170;
  byte local_160 [16];
  void *local_150;
  byte local_140 [16];
  void *local_130;
  byte local_120 [16];
  void *local_110;
  byte local_100 [16];
  void *local_f0;
  byte local_e0 [16];
  void *local_d0;
  byte local_c0 [16];
  void *local_b0;
  byte local_a0 [16];
  void *local_90;
  ulong local_80;
  ushort local_78;
  long local_70;
  
  lVar12 = tpidr_el0;
  local_70 = *(long *)(lVar12 + 0x28);
  local_4cc = (uint)auStack_294 ^ 0x9248ac63;
  local_498 = 0xc800d37f;
  local_49c = -0x37ff2c81;
  local_4a8 = -0x37ff2c81;
  local_4ac = -0x37ff2c81;
  local_490 = -0x37ff2c81;
  local_494 = -0x37ff2c81;
  local_3c8 = -0x37ff2c81;
  local_4b0 = -0x37ff2c81;
  local_4b4 = -0x37ff2c81;
  local_394 = -0x37ff2c81;
  local_398 = -0x37ff2c81;
  local_4bc = 0xc800d37f;
  local_4d4 = 0xc800d37f;
  local_4d0 = -0x37ff2c81;
  local_388 = 0xc800d37f;
  local_48c = -0x37ff2c81;
  local_4d8 = -0x37ff2c81;
  local_46c = 0xc800d37f;
  local_464 = -0x37ff2c81;
  piVar45 = param_5;
  local_4c8 = local_4cc;
  local_4c0 = local_4cc;
  local_4b8 = local_4cc;
  local_4a4 = local_4cc;
  local_4a0 = local_4cc;
  if ((DAT_008844d0 & 1) == 0) {
    pbVar54 = &DAT_008844d0;
    iVar17 = FUN_00840f6c(&DAT_008844d0);
    if (iVar17 != 0) {
      local_2e0 = CONCAT44(local_2e0._4_4_,1);
                    /* try { // try from 006133bc to 006133d3 has its CatchHandler @ 00613ae8 */
      FUN_00613c90(&local_280,&DAT_00151b0d,&local_2e0);
      local_300 = CONCAT44(local_300._4_4_,2);
                    /* try { // try from 006133e0 to 006133f3 has its CatchHandler @ 00613a98 */
      FUN_00613d40(local_260,&DAT_00154253,&local_300);
      local_320 = CONCAT44(local_320._4_4_,3);
                    /* try { // try from 00613404 to 00613417 has its CatchHandler @ 00613a94 */
      FUN_00613c90(local_240,&DAT_0014b6b9,&local_320);
      local_338 = CONCAT44(local_338._4_4_,3);
                    /* try { // try from 00613420 to 00613433 has its CatchHandler @ 00613a90 */
      FUN_00613c90(local_220,&DAT_0014baaf,&local_338);
      local_298 = 3;
                    /* try { // try from 00613440 to 00613453 has its CatchHandler @ 00613a8c */
      FUN_00613df0(local_200,&DAT_00150346,&local_298);
      local_29c = 3;
                    /* try { // try from 0061345c to 0061346f has its CatchHandler @ 00613a88 */
      FUN_00613c90(local_1e0,&DAT_001579ea,&local_29c);
      local_2a0 = 3;
                    /* try { // try from 0061347c to 0061348f has its CatchHandler @ 00613a84 */
      FUN_00613df0(local_1c0,&DAT_0014e06d,&local_2a0);
      local_2a4 = 3;
                    /* try { // try from 00613498 to 006134ab has its CatchHandler @ 00613a80 */
      FUN_00613c90(local_1a0,&DAT_00156d6a,&local_2a4);
      local_2a8 = 4;
                    /* try { // try from 006134bc to 006134cf has its CatchHandler @ 00613a7c */
      FUN_00613c90(local_180,&DAT_001515b9,&local_2a8);
      local_2ac = 5;
                    /* try { // try from 006134dc to 006134ef has its CatchHandler @ 00613a78 */
      FUN_00613df0(local_160,&DAT_0014bf11,&local_2ac);
      local_2b0 = 5;
                    /* try { // try from 006134fc to 0061350f has its CatchHandler @ 00613a74 */
      FUN_00613df0(local_140,&DAT_001564c4,&local_2b0);
      local_2b4 = 6;
                    /* try { // try from 0061351c to 0061352f has its CatchHandler @ 00613a70 */
      FUN_00613df0(local_120,&DAT_00155583,&local_2b4);
      local_2b8 = 6;
                    /* try { // try from 0061353c to 0061354f has its CatchHandler @ 00613a6c */
      FUN_00613df0(local_100,&DAT_0014d92a,&local_2b8);
      local_2bc = 6;
                    /* try { // try from 00613558 to 0061356b has its CatchHandler @ 00613a68 */
      FUN_00613c90(local_e0,&DAT_00158910,&local_2bc);
      local_2c0 = 6;
                    /* try { // try from 00613578 to 0061358b has its CatchHandler @ 00613a64 */
      FUN_00613df0(local_c0,&DAT_0014c07a,&local_2c0);
      local_2c4 = 8;
                    /* try { // try from 00613598 to 006135ab has its CatchHandler @ 00613a60 */
      FUN_00613df0(local_a0,&DAT_00156d6d,&local_2c4);
                    /* try { // try from 006135ac to 006135bf has its CatchHandler @ 00613858 */
      FUN_00613ea0(&DAT_008844e0,&local_280,0x10);
      if ((local_a0[0] & 1) != 0) goto LAB_006136ec;
      goto joined_r0x006135cc;
    }
  }
  do {
    lVar18 = FUN_006577ec(&DAT_008844e0,param_4);
    if (lVar18 == 0) {
      iVar17 = 3;
    }
    else {
      piVar19 = (int *)FUN_00613f94(&DAT_008844e0,param_4);
      iVar17 = *piVar19;
    }
    FUN_0060a64c(&local_280,param_2,param_3,0);
                    /* try { // try from 006117e8 to 006117fb has its CatchHandler @ 00613c18 */
    FUN_0060a64c(&local_2e0,param_2,piVar45,0);
    uVar2 = local_280;
    bVar4 = *param_4;
    uVar33 = *(ulong *)(param_4 + 8);
    uVar37 = (ulong)(bVar4 >> 1);
    bVar30 = bVar4 & 1;
    uVar48 = uVar37;
    if ((bVar4 & 1) != 0) {
      uVar48 = uVar33;
    }
    param_5 = piVar45;
    pbVar54 = param_4;
    if (uVar48 == 2) {
      pbVar40 = *(byte **)(param_4 + 0x10);
      if ((bVar4 & 1) == 0) {
        pbVar40 = param_4 + 1;
      }
      iVar15 = param_3[0xe];
      bVar14 = *(short *)pbVar40 == 0x2e2e;
      if (iVar15 < iVar17) goto LAB_006118cc;
      if (bVar14) {
LAB_006118b0:
        bVar14 = true;
        if ((*param_3 == 8) && (iVar15 == iVar17)) goto LAB_006118cc;
      }
      else {
        bVar14 = false;
      }
LAB_006119e8:
      if (bVar30 != 0) {
        uVar37 = uVar33;
      }
      if (uVar37 == 2) {
        pbVar40 = *(byte **)(param_4 + 0x10);
        if (bVar30 == 0) {
          pbVar40 = param_4 + 1;
        }
        iVar15 = memcmp(pbVar40,&DAT_00158910,2);
        if ((iVar15 != 0) && (iVar15 = memcmp(pbVar40,&DAT_001579ea,2), iVar15 != 0))
        goto LAB_00611a88;
LAB_00611ac4:
        uVar16 = 1;
        iVar15 = piVar45[0xe];
        if (iVar15 < iVar17) goto LAB_00611b04;
LAB_00611ae0:
        if (!bVar14) {
          if (iVar15 == iVar17) {
            if (*piVar45 == 8 || (uVar16 & 1) != 0) goto LAB_00611b04;
          }
        }
LAB_00611c10:
        local_598 = piVar45 + 0xe;
        *(undefined2 *)(param_1 + 0xf) = 0x101;
        param_1[0x30] = -1;
        param_1[0x32] = -1;
        *(undefined2 *)(param_1 + 0x33) = 0xff;
        *param_1 = 8;
        pbVar40 = (byte *)(param_1 + 2);
        param_1[4] = 0;
        param_1[5] = 0;
        pbVar40[0] = 0;
        pbVar40[1] = 0;
        pbVar40[2] = 0;
        pbVar40[3] = 0;
        pbVar40[4] = 0;
        pbVar40[5] = 0;
        pbVar40[6] = 0;
        pbVar40[7] = 0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[6] = 0;
        param_1[7] = 0;
        param_2 = param_1 + 0x10;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        param_2[0] = 0;
        param_2[1] = 0;
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        param_1[0x14] = 0;
        param_1[0x15] = 0;
        param_1[0x1a] = 0;
        param_1[0x1b] = 0;
        param_1[0x18] = 0;
        param_1[0x19] = 0;
        param_1[0x20] = 0;
        param_1[0x21] = 0;
        param_1[0x1e] = 0;
        param_1[0x1f] = 0;
        param_1[0x24] = 0;
        param_1[0x25] = 0;
        param_1[0x22] = 0;
        param_1[0x23] = 0;
        param_1[0x28] = 0;
        param_1[0x29] = 0;
        param_1[0x26] = 0;
        param_1[0x27] = 0;
        param_1[0x2c] = 0;
        param_1[0x2d] = 0;
        param_1[0x2a] = 0;
        param_1[0x2b] = 0;
        *(undefined2 *)(param_1 + 0x1c) = 0;
        param_1[0x2e] = -1;
        param_1[0x2f] = 0;
        *(undefined2 *)(param_1 + 0x31) = 0;
        param_1[0x34] = 0;
        param_1[0x35] = 0;
        param_1[0x36] = 0;
        param_1[0x37] = 0;
        param_1[0x38] = 0;
        param_1[0x39] = 0;
        param_1[0xe] = iVar17;
        if ((byte *)(param_1 + 8) != param_4) {
          if ((*param_4 & 1) == 0) {
            uVar3 = *(undefined8 *)param_4;
            uVar34 = *(undefined8 *)(param_4 + 0x10);
            *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_4 + 8);
            *(undefined8 *)(param_1 + 8) = uVar3;
            *(undefined8 *)(param_1 + 0xc) = uVar34;
          }
          else {
                    /* try { // try from 00611cb4 to 00611cbb has its CatchHandler @ 00613b78 */
            FUN_0026a954(param_1 + 8,*(undefined8 *)(param_4 + 0x10),*(undefined8 *)(param_4 + 8));
          }
        }
        uVar48 = local_280;
        piVar19 = (int *)(local_280 >> 1 & 0x7f);
        if ((local_280 & 1) != 0) {
          piVar19 = local_278;
        }
        uVar37 = (long)piVar19 + 1;
        if (0xfffffffffffffff7 < uVar37) {
          if (*(long *)(lVar12 + 0x28) == local_70) {
                    /* try { // try from 00613690 to 00613697 has its CatchHandler @ 00613c2c */
            FUN_001f3b50(&local_338);
            goto LAB_00613698;
          }
          goto LAB_00613c8c;
        }
        if (uVar37 < 0x17) {
          pvVar51 = (void *)((ulong)&local_338 | 1);
          local_330 = 0;
          local_328 = (void *)0x0;
          local_338 = (ulong)(byte)((int)uVar37 << 1);
          if (piVar19 != (int *)0x0) goto LAB_00611d34;
        }
        else {
          uVar2 = 0x19;
          if ((uVar37 | 7) != 0x17) {
            uVar2 = (uVar37 | 7) + 1;
          }
                    /* try { // try from 00611d18 to 00611d1f has its CatchHandler @ 00613c2c */
          pvVar51 = (void *)FUN_00860984(uVar2);
          local_338 = uVar2 | 1;
          local_330 = uVar37;
          local_328 = pvVar51;
LAB_00611d34:
          __src = local_270;
          if ((uVar48 & 1) == 0) {
            __src = (void *)((long)&local_280 + 1);
          }
          memmove(pvVar51,__src,(size_t)piVar19);
        }
        *(undefined2 *)((long)pvVar51 + (long)piVar19) = 0x20;
        uVar48 = *(ulong *)(param_4 + 8);
        pbVar54 = *(byte **)(param_4 + 0x10);
        if ((*param_4 & 1) == 0) {
          pbVar54 = param_4 + 1;
          uVar48 = (ulong)(*param_4 >> 1);
        }
                    /* try { // try from 00611d74 to 00611d7b has its CatchHandler @ 00613bf8 */
        puVar20 = (ulong *)FUN_0081c200(&local_338,pbVar54,uVar48);
        local_310 = (void *)puVar20[2];
        uStack_318 = puVar20[1];
        local_320 = *puVar20;
        puVar20[1] = 0;
        puVar20[2] = 0;
        *puVar20 = 0;
                    /* try { // try from 00611d94 to 00611da7 has its CatchHandler @ 00613bd0 */
        puVar20 = (ulong *)FUN_0081c200(&local_320,&DAT_0014baad,1);
        local_2f0 = (undefined1 *)puVar20[2];
        uStack_2f8 = puVar20[1];
        local_300 = *puVar20;
        puVar20[1] = 0;
        puVar20[2] = 0;
        *puVar20 = 0;
        if ((local_2e0 & 1) == 0) {
          piVar19 = (int *)(local_2e0 >> 1 & 0x7f);
          pvVar51 = (void *)((long)&local_2e0 + 1);
        }
        else {
          piVar19 = local_2d8;
          pvVar51 = local_2d0;
        }
                    /* try { // try from 00611de0 to 00611de7 has its CatchHandler @ 00613b94 */
        puVar21 = (undefined8 *)FUN_0081c200(&local_300,pvVar51,piVar19);
        uVar3 = puVar21[1];
        uVar34 = puVar21[2];
        puVar21[1] = 0;
        puVar21[2] = 0;
        uVar49 = *puVar21;
        *puVar21 = 0;
        if ((*pbVar40 & 1) == 0) {
          *(undefined8 *)(param_1 + 2) = uVar49;
          *(undefined8 *)(param_1 + 4) = uVar3;
          *(undefined8 *)(param_1 + 6) = uVar34;
          if ((local_300 & 1) == 0) goto LAB_00611e10;
LAB_00611e54:
          free(local_2f0);
          if ((local_320 & 1) != 0) goto LAB_00611e6c;
LAB_00611e18:
          if ((local_338 & 1) == 0) goto LAB_00611e20;
LAB_00611e84:
          free(local_328);
          if ((char)param_3[0xf] != '\x01') goto LAB_00611f34;
LAB_00611ea4:
          if ((char)piVar45[0xf] != '\x01') goto LAB_00611f34;
          bVar30 = *param_4;
          uVar48 = (ulong)(bVar30 >> 1);
          if ((bVar30 & 1) != 0) {
            uVar48 = *(ulong *)(param_4 + 8);
          }
          if (uVar48 == 2) {
            pbVar54 = param_4 + 1;
            if ((bVar30 & 1) != 0) {
              pbVar54 = *(byte **)(param_4 + 0x10);
            }
            cVar5 = *(char *)((long)param_3 + 0x3d);
            *(bool *)(param_1 + 0xf) = *(short *)pbVar54 == 0x726f;
            goto joined_r0x00613338;
          }
          if (uVar48 != 3) goto LAB_00611f34;
          pbVar54 = param_4 + 1;
          if ((bVar30 & 1) != 0) {
            pbVar54 = *(byte **)(param_4 + 0x10);
          }
          cVar5 = *(char *)((long)param_3 + 0x3d);
          *(bool *)(param_1 + 0xf) = *(short *)pbVar54 == 0x6e61 && pbVar54[2] == 100;
          if (cVar5 != '\x01') goto LAB_00611f0c;
LAB_00611f44:
          bVar30 = *(byte *)((long)param_3 + 0x71);
          *(byte *)((long)param_1 + 0x3d) = *(byte *)((long)piVar45 + 0x3d) & 1;
          if ((bVar30 & 1) == 0) goto LAB_00611f58;
LAB_00611f1c:
          *(undefined1 *)((long)param_1 + 0x71) = 1;
        }
        else {
          free(*(void **)(param_1 + 6));
          *(undefined8 *)(param_1 + 2) = uVar49;
          *(undefined8 *)(param_1 + 4) = uVar3;
          *(undefined8 *)(param_1 + 6) = uVar34;
          if ((local_300 & 1) != 0) goto LAB_00611e54;
LAB_00611e10:
          if ((local_320 & 1) == 0) goto LAB_00611e18;
LAB_00611e6c:
          free(local_310);
          if ((local_338 & 1) != 0) goto LAB_00611e84;
LAB_00611e20:
          if ((char)param_3[0xf] == '\x01') goto LAB_00611ea4;
LAB_00611f34:
          cVar5 = *(char *)((long)param_3 + 0x3d);
          *(undefined1 *)(param_1 + 0xf) = 0;
joined_r0x00613338:
          if (cVar5 == '\x01') goto LAB_00611f44;
LAB_00611f0c:
          bVar30 = *(byte *)((long)param_3 + 0x71);
          *(undefined1 *)((long)param_1 + 0x3d) = 0;
          if ((bVar30 & 1) != 0) goto LAB_00611f1c;
LAB_00611f58:
          *(byte *)((long)param_1 + 0x71) = *(byte *)((long)piVar45 + 0x71) & 1;
        }
        if (param_1 != param_3) {
                    /* try { // try from 00611f84 to 00611f8b has its CatchHandler @ 00613b78 */
          FUN_005f31e0(param_2,*(long *)(param_3 + 0x10),*(long *)(param_3 + 0x12),
                       (*(long *)(param_3 + 0x12) - *(long *)(param_3 + 0x10) >> 3) *
                       -0x5555555555555555);
        }
        pbVar54 = *(byte **)(piVar45 + 0x10);
        pbVar40 = *(byte **)(piVar45 + 0x12);
        if (pbVar54 != pbVar40) {
          pbVar53 = *(byte **)(param_1 + 0x12);
          do {
            pbVar55 = *(byte **)param_2;
            if (pbVar55 != pbVar53) {
              sVar22 = *(size_t *)(pbVar54 + 8);
              __s2 = *(byte **)(pbVar54 + 0x10);
              pbVar52 = pbVar55 + 1;
              if ((*pbVar54 & 1) == 0) {
                __s2 = pbVar54 + 1;
                sVar22 = (ulong)(*pbVar54 >> 1);
              }
              do {
                bVar30 = *pbVar55;
                uVar48 = (ulong)(bVar30 >> 1);
                sVar1 = uVar48;
                if ((bVar30 & 1) != 0) {
                  sVar1 = *(size_t *)(pbVar55 + 8);
                }
                if (sVar1 == sVar22) {
                  if ((bVar30 & 1) == 0) {
                    if (bVar30 >> 1 == 0) goto LAB_0061205c;
                    pbVar35 = pbVar52;
                    pbVar38 = __s2;
                    while( true ) {
                      if (*pbVar35 != *pbVar38) break;
                      uVar48 = uVar48 - 1;
                      pbVar35 = pbVar35 + 1;
                      pbVar38 = pbVar38 + 1;
                      if (uVar48 == 0) goto LAB_0061205c;
                    }
                  }
                  else {
                    iVar15 = memcmp(*(void **)(pbVar55 + 0x10),__s2,*(size_t *)(pbVar55 + 8));
                    if (iVar15 == 0) {
LAB_0061205c:
                      pbVar52 = pbVar53;
                      if (pbVar55 != pbVar53) goto LAB_00611fc0;
                      break;
                    }
                  }
                }
                pbVar55 = pbVar55 + 0x18;
                pbVar52 = pbVar52 + 0x18;
              } while (pbVar55 != pbVar53);
            }
            if (pbVar53 < *(byte **)(param_1 + 0x14)) {
              if ((*pbVar54 & 1) == 0) {
                uVar34 = *(undefined8 *)(pbVar54 + 8);
                uVar3 = *(undefined8 *)pbVar54;
                *(undefined8 *)(pbVar53 + 0x10) = *(undefined8 *)(pbVar54 + 0x10);
                pbVar52 = pbVar53 + 0x18;
                *(undefined8 *)(pbVar53 + 8) = uVar34;
                *(undefined8 *)pbVar53 = uVar3;
              }
              else {
                    /* try { // try from 0061207c to 00612083 has its CatchHandler @ 00613c30 */
                FUN_0024a7cc(pbVar53,*(undefined8 *)(pbVar54 + 0x10),*(undefined8 *)(pbVar54 + 8));
                pbVar52 = pbVar53 + 0x18;
              }
            }
            else {
                    /* try { // try from 0061208c to 00612097 has its CatchHandler @ 00613c3c */
              pbVar52 = (byte *)FUN_002edbfc(param_2,pbVar54);
            }
            *(byte **)(param_1 + 0x12) = pbVar52;
LAB_00611fc0:
            pbVar54 = pbVar54 + 0x18;
            pbVar53 = pbVar52;
          } while (pbVar54 != pbVar40);
        }
        uVar16 = local_4a4 ^ local_4a0;
        uVar41 = local_4a8 - local_4ac;
        uVar43 = local_4c0 ^ local_4b8;
        uVar32 = local_4cc ^ local_4c8;
        local_4cc = 0;
        local_4c8 = 0;
        iVar15 = local_498 - local_49c;
        local_4c0 = local_4b0 - local_4b4;
        uVar39 = local_4bc + 0x37ff2c81;
        local_4b8 = local_4d0 - local_4d4;
        local_4b4 = 0;
        local_4ac = 0;
        local_49c = 0;
        local_4a8 = 0;
        local_4b0 = 0;
        iVar11 = local_490 - local_494;
        local_498 = local_4d8 + 0x37ff2c81;
        local_4a4 = 0x9001a6fe;
        local_4a0 = 0;
        local_494 = 0;
        local_490 = 0;
        local_4d0 = 0x43ad098a;
        local_4d4 = (uVar32 ^ 0x8f789f86) + uVar32 * -0x3d9d98bf;
        local_4d8 = 0x1fce9e85;
        local_46c = (local_46c + 0x3b4ad0ef ^ 0x34ba46e) * -0x78e6f98d + 0x754a8186;
        uVar32 = local_464 + 0xdcf1b413U ^ 0xa4f28792;
        local_464 = iVar15 + (uVar41 + 0x959dc21c & uVar41) +
                    ((uVar16 ^ 0x19dc0730) + uVar16 * 0x4b4ff061 ^ 0xa23e2e16) + iVar11 * -0x6ab308f
        ;
        uVar31 = (uVar32 + 0xc1a6933b & uVar32) + 0xf4dac623;
        uVar16 = local_3c8 + 0x91da8de9;
        local_3c8 = 0;
        uVar16 = uVar16 ^ 0x59db6168;
        uVar32 = local_394 + 0x4ce04cb5;
        uVar41 = local_398 + 0x4ce04cb5;
        local_394 = 0;
        local_398 = 0;
        local_388 = local_388 + 0x14f8aa87 ^ 0xdcf97e06;
        uVar44 = local_464 - (uVar16 + 0x18725e2f & uVar16);
        uVar16 = (((uVar43 ^ 0xe0eb9fd7) + uVar43 * 0x6f9ace51 ^ 0xab05a65f) -
                 (local_4c0 | local_4c0 * 2)) + (uVar41 ^ uVar32) +
                 (local_4bc + 0x3d68a9b6 & uVar39);
        uVar32 = local_48c + -0x3453b296 + (local_498 | local_498 * 2);
        uVar42 = ((local_4d4 ^ 0x9d407a88) + (local_4b8 + 0x4425d5cf & local_4b8)) -
                 (local_388 | local_388 << 6);
        uVar41 = 0xc25665ba;
        uVar43 = 0x7b03ee4a;
        local_4bc = uVar39;
        if (iVar17 != 3) {
          bVar30 = *param_4;
          uVar48 = (ulong)(bVar30 >> 1);
          if ((bVar30 & 1) != 0) {
            uVar48 = *(ulong *)(param_4 + 8);
          }
          if (uVar48 == 2) {
            pbVar54 = param_4 + 1;
            if ((bVar30 & 1) != 0) {
              pbVar54 = *(byte **)(param_4 + 0x10);
            }
            if (*(short *)pbVar54 == 0x2e2e) {
              uVar23 = 0;
              uVar24 = 0x79622d32;
              uVar25 = 0x6b206574;
              uVar29 = 0x3320646e;
              uVar26 = 0x14;
              uVar27 = 0x155f67ee;
              uVar28 = 0xd923e302;
              iVar17 = 10;
              uVar47 = 0x61707865;
              local_290._4_1_ = 0;
              uVar39 = local_46c;
              do {
                uVar23 = uVar23 ^ uVar47 + uVar44;
                uVar28 = uVar28 ^ uVar29 + uVar16;
                uVar27 = uVar27 ^ uVar24 + uVar42;
                uVar6 = uVar23 >> 0x10 | uVar23 << 0x10;
                uVar26 = uVar26 ^ uVar25 + uVar32;
                uVar7 = uVar28 >> 0x10 | uVar28 << 0x10;
                uVar8 = uVar27 >> 0x10 | uVar27 << 0x10;
                uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
                uVar41 = uVar6 + uVar41;
                iVar17 = iVar17 + -1;
                uVar43 = uVar7 + uVar43;
                uVar39 = uVar8 + uVar39;
                uVar23 = uVar41 ^ uVar44;
                uVar28 = uVar43 ^ uVar16;
                uVar31 = uVar26 + uVar31;
                uVar27 = uVar39 ^ uVar42;
                uVar9 = uVar23 >> 0x14 | uVar23 << 0xc;
                uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
                uVar23 = uVar31 ^ uVar32;
                uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
                uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
                uVar47 = uVar9 + uVar47 + uVar44;
                uVar29 = uVar28 + uVar29 + uVar16;
                uVar24 = uVar27 + uVar24 + uVar42;
                uVar25 = uVar23 + uVar25 + uVar32;
                uVar6 = uVar47 ^ uVar6;
                uVar7 = uVar29 ^ uVar7;
                uVar8 = uVar24 ^ uVar8;
                uVar32 = uVar6 >> 0x18 | uVar6 << 8;
                uVar26 = uVar25 ^ uVar26;
                uVar42 = uVar7 >> 0x18 | uVar7 << 8;
                uVar44 = uVar8 >> 0x18 | uVar8 << 8;
                uVar16 = uVar26 >> 0x18 | uVar26 << 8;
                uVar41 = uVar32 + uVar41;
                uVar43 = uVar42 + uVar43;
                uVar39 = uVar44 + uVar39;
                uVar9 = uVar41 ^ uVar9;
                uVar28 = uVar43 ^ uVar28;
                uVar31 = uVar16 + uVar31;
                uVar27 = uVar39 ^ uVar27;
                uVar28 = uVar28 >> 0x19 | uVar28 << 7;
                uVar23 = uVar31 ^ uVar23;
                uVar27 = uVar27 >> 0x19 | uVar27 << 7;
                uVar26 = uVar9 >> 0x19 | uVar9 << 7;
                uVar23 = uVar23 >> 0x19 | uVar23 << 7;
                uVar47 = uVar28 + uVar47;
                uVar29 = uVar27 + uVar29;
                uVar24 = uVar23 + uVar24;
                uVar25 = uVar25 + uVar26;
                uVar16 = uVar16 ^ uVar47;
                uVar32 = uVar29 ^ uVar32;
                uVar42 = uVar24 ^ uVar42;
                uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
                uVar44 = uVar25 ^ uVar44;
                uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
                uVar7 = uVar42 >> 0x10 | uVar42 << 0x10;
                uVar42 = uVar44 >> 0x10 | uVar44 << 0x10;
                uVar39 = uVar16 + uVar39;
                uVar31 = uVar32 + uVar31;
                uVar41 = uVar7 + uVar41;
                uVar28 = uVar39 ^ uVar28;
                uVar43 = uVar42 + uVar43;
                uVar27 = uVar31 ^ uVar27;
                uVar23 = uVar41 ^ uVar23;
                uVar8 = uVar28 >> 0x14 | uVar28 << 0xc;
                param_2 = (int *)(ulong)uVar8;
                uVar26 = uVar43 ^ uVar26;
                uVar44 = uVar27 >> 0x14 | uVar27 << 0xc;
                uVar9 = uVar23 >> 0x14 | uVar23 << 0xc;
                uVar6 = uVar26 >> 0x14 | uVar26 << 0xc;
                uVar47 = uVar8 + uVar47;
                uVar29 = uVar44 + uVar29;
                uVar24 = uVar9 + uVar24;
                uVar25 = uVar6 + uVar25;
                uVar16 = uVar47 ^ uVar16;
                uVar32 = uVar29 ^ uVar32;
                uVar26 = uVar16 >> 0x18 | uVar16 << 8;
                uVar42 = uVar25 ^ uVar42;
                uVar23 = uVar32 >> 0x18 | uVar32 << 8;
                uVar28 = (uVar24 ^ uVar7) >> 0x18 | (uVar24 ^ uVar7) << 8;
                uVar27 = uVar42 >> 0x18 | uVar42 << 8;
                uVar39 = uVar26 + uVar39;
                uVar31 = uVar23 + uVar31;
                uVar41 = uVar28 + uVar41;
                uVar43 = uVar27 + uVar43;
                uVar44 = uVar31 ^ uVar44;
                uVar6 = uVar43 ^ uVar6;
                uVar16 = (uVar39 ^ uVar8) >> 0x19 | (uVar39 ^ uVar8) << 7;
                uVar42 = uVar44 >> 0x19 | uVar44 << 7;
                uVar32 = (uVar41 ^ uVar9) >> 0x19 | (uVar41 ^ uVar9) << 7;
                uVar44 = uVar6 >> 0x19 | uVar6 << 7;
              } while (iVar17 != 0);
              iVar17 = uVar47 + 0x61707865;
              auVar56[4] = (char)iVar17;
              auVar56._0_4_ = iVar17;
              auVar56[5] = (char)((uint)iVar17 >> 8);
              auVar56[6] = (char)((uint)iVar17 >> 0x10);
              auVar56[7] = (char)((uint)iVar17 >> 0x18);
              auVar56._8_4_ = iVar17;
              auVar56._12_4_ = iVar17;
              auVar56 = NEON_ushl(auVar56,ZEXT816(0xffffffe8fffffff0),4);
              local_290._0_4_ = CONCAT13(auVar56[4],CONCAT12(auVar56[0],(short)iVar17)) ^ 0x891c7a6f
              ;
              sVar22 = strlen((char *)&local_290);
              param_5 = (int *)(ulong)uVar7;
              pbVar54 = (byte *)(ulong)uVar9;
              local_48c = local_48c + -0x6c52df17;
              if (0xfffffffffffffff7 < sVar22) goto LAB_006136b4;
              if (sVar22 < 0x17) {
                puVar50 = (undefined1 *)((ulong)&local_300 | 1);
                local_300 = CONCAT71(local_300._1_7_,(char)((int)sVar22 << 1));
                if (sVar22 == 0) goto LAB_00612da4;
              }
              else {
                uVar48 = 0x19;
                if ((sVar22 | 7) != 0x17) {
                  uVar48 = (sVar22 | 7) + 1;
                }
                    /* try { // try from 0061337c to 00613383 has its CatchHandler @ 00613c28 */
                puVar50 = (undefined1 *)FUN_00860984(uVar48);
                local_300 = uVar48 | 1;
                uStack_2f8 = sVar22;
                local_2f0 = puVar50;
              }
              puVar20 = &local_290;
              goto LAB_00612d98;
            }
          }
          bVar30 = (byte)*(ulong *)(param_3 + 0x16);
          uVar48 = (ulong)(bVar30 >> 1);
          if ((bVar30 & 1) != 0) {
            uVar48 = *(ulong *)(param_3 + 0x18);
          }
          puVar20 = (ulong *)(piVar45 + 0x16);
          piVar19 = piVar45;
          if (uVar48 != 0) {
            puVar20 = (ulong *)(param_3 + 0x16);
            piVar19 = param_3;
          }
          if ((*(byte *)(piVar19 + 0x16) & 1) == 0) {
            uStack_2f8 = puVar20[1];
            local_300 = *puVar20;
            local_2f0 = (undefined1 *)puVar20[2];
            bVar30 = *(byte *)(param_1 + 0x16);
          }
          else {
                    /* try { // try from 00612dbc to 00612dc7 has its CatchHandler @ 00613c28 */
            FUN_0024a7cc(&local_300,puVar20[2],puVar20[1]);
            bVar30 = *(byte *)(param_1 + 0x16);
          }
joined_r0x00612d60:
          if ((bVar30 & 1) != 0) {
            free(*(void **)(param_1 + 0x1a));
          }
          *(ulong *)(param_1 + 0x18) = uStack_2f8;
          *(ulong *)(param_1 + 0x16) = local_300;
          *(undefined1 **)(param_1 + 0x1a) = local_2f0;
                    /* try { // try from 00612df4 to 00612dfb has its CatchHandler @ 00613b90 */
          puVar21 = (undefined8 *)FUN_00860984(0x100);
          puVar21[2] = 0;
          uVar34 = *(undefined8 *)(param_3 + 4);
          uVar3 = *(undefined8 *)(param_3 + 2);
          *(int *)(puVar21 + 3) = *param_3;
          uVar49 = *(undefined8 *)(param_3 + 0x22);
          uVar13 = *(undefined8 *)(param_3 + 0x24);
          puVar21[5] = uVar34;
          puVar21[4] = uVar3;
          uVar34 = *(undefined8 *)(param_3 + 10);
          uVar3 = *(undefined8 *)(param_3 + 8);
          *puVar21 = &DAT_0086fbb0;
          puVar21[1] = 0;
          param_3[2] = 0;
          param_3[3] = 0;
          param_3[4] = 0;
          param_3[5] = 0;
          puVar21[6] = *(undefined8 *)(param_3 + 6);
          uVar36 = *(undefined8 *)(param_3 + 0xc);
          puVar21[8] = uVar34;
          puVar21[7] = uVar3;
          uVar34 = *(undefined8 *)(param_3 + 0x12);
          uVar3 = *(undefined8 *)(param_3 + 0x10);
          puVar21[9] = uVar36;
          param_3[6] = 0;
          param_3[7] = 0;
          param_3[8] = 0;
          param_3[9] = 0;
          param_3[10] = 0;
          param_3[0xb] = 0;
          param_3[0xc] = 0;
          param_3[0xd] = 0;
          iVar17 = param_3[0xe];
          iVar15 = param_3[0xf];
          puVar21[0xc] = uVar34;
          puVar21[0xb] = uVar3;
          uVar34 = *(undefined8 *)(param_3 + 0x18);
          uVar3 = *(undefined8 *)(param_3 + 0x16);
          param_3[0x10] = 0;
          param_3[0x11] = 0;
          param_3[0x12] = 0;
          param_3[0x13] = 0;
          *(int *)(puVar21 + 10) = iVar17;
          uVar36 = *(undefined8 *)(param_3 + 0x14);
          puVar21[0xf] = uVar34;
          puVar21[0xe] = uVar3;
          uVar34 = *(undefined8 *)(param_3 + 0x20);
          uVar3 = *(undefined8 *)(param_3 + 0x1e);
          puVar21[0xd] = uVar36;
          uVar36 = *(undefined8 *)(param_3 + 0x1a);
          puVar21[0x13] = uVar34;
          puVar21[0x12] = uVar3;
          puVar21[0x15] = uVar13;
          puVar21[0x14] = uVar49;
          uVar34 = *(undefined8 *)(param_3 + 0x28);
          uVar3 = *(undefined8 *)(param_3 + 0x26);
          auVar56 = *(undefined1 (*) [16])(param_3 + 0x2a);
          puVar21[0x10] = uVar36;
          iVar17 = param_3[0x1c];
          puVar21[0x17] = uVar34;
          puVar21[0x16] = uVar3;
          puVar21[0x19] = auVar56._8_8_;
          puVar21[0x18] = auVar56._0_8_;
          uVar34 = *(undefined8 *)(param_3 + 0x30);
          uVar3 = *(undefined8 *)(param_3 + 0x2e);
          *(short *)(puVar21 + 0x11) = (short)iVar17;
          uVar49 = *(undefined8 *)((long)param_3 + 0xc6);
          *(short *)((long)puVar21 + 0x54) = (short)iVar15;
          *(undefined8 *)((long)puVar21 + 0xde) = uVar49;
          uVar49 = *(undefined8 *)(param_3 + 0x38);
          puVar21[0x1b] = uVar34;
          puVar21[0x1a] = uVar3;
          uVar34 = *(undefined8 *)(param_3 + 0x36);
          uVar3 = *(undefined8 *)(param_3 + 0x34);
          puVar21[0x1f] = uVar49;
          plVar46 = *(long **)(param_1 + 0x28);
          param_3[0x14] = 0;
          param_3[0x15] = 0;
          param_3[0x16] = 0;
          param_3[0x17] = 0;
          param_3[0x18] = 0;
          param_3[0x19] = 0;
          param_3[0x1a] = 0;
          param_3[0x1b] = 0;
          param_3[0x1e] = 0;
          param_3[0x1f] = 0;
          param_3[0x20] = 0;
          param_3[0x21] = 0;
          param_3[0x22] = 0;
          param_3[0x23] = 0;
          param_3[0x24] = 0;
          param_3[0x25] = 0;
          param_3[0x26] = 0;
          param_3[0x27] = 0;
          param_3[0x28] = 0;
          param_3[0x29] = 0;
          param_3[0x2a] = 0;
          param_3[0x2b] = 0;
          param_3[0x2c] = 0;
          param_3[0x2d] = 0;
          puVar21[0x1e] = uVar34;
          puVar21[0x1d] = uVar3;
          param_3[0x34] = 0;
          param_3[0x35] = 0;
          param_3[0x36] = 0;
          param_3[0x37] = 0;
          param_3[0x38] = 0;
          param_3[0x39] = 0;
          *(undefined8 **)(param_1 + 0x26) = puVar21 + 3;
          *(undefined8 **)(param_1 + 0x28) = puVar21;
          if ((plVar46 != (long *)0x0) &&
             (lVar18 = FUN_0085c9a0(0xffffffffffffffff,plVar46 + 1), lVar18 == 0)) {
            (**(code **)(*plVar46 + 0x10))(plVar46);
            FUN_0081a3bc(plVar46);
          }
                    /* try { // try from 00612f14 to 00612f1b has its CatchHandler @ 00613b8c */
          puVar21 = (undefined8 *)FUN_00860984(0x100);
          iVar17 = *piVar45;
          *puVar21 = &DAT_0086fbb0;
          uVar34 = *(undefined8 *)(piVar45 + 4);
          uVar3 = *(undefined8 *)(piVar45 + 2);
          *(int *)(puVar21 + 3) = iVar17;
          uVar36 = *(undefined8 *)(piVar45 + 6);
          puVar21[5] = uVar34;
          puVar21[4] = uVar3;
          uVar34 = *(undefined8 *)(piVar45 + 10);
          uVar3 = *(undefined8 *)(piVar45 + 8);
          uVar49 = *(undefined8 *)(piVar45 + 0x22);
          uVar13 = *(undefined8 *)(piVar45 + 0x24);
          puVar21[6] = uVar36;
          uVar36 = *(undefined8 *)(piVar45 + 0xc);
          puVar21[8] = uVar34;
          puVar21[7] = uVar3;
          uVar34 = *(undefined8 *)(piVar45 + 0x12);
          uVar3 = *(undefined8 *)(piVar45 + 0x10);
          puVar21[9] = uVar36;
          iVar15 = piVar45[0xf];
          iVar17 = *local_598;
          puVar21[0xc] = uVar34;
          puVar21[0xb] = uVar3;
          uVar34 = *(undefined8 *)(piVar45 + 0x18);
          uVar3 = *(undefined8 *)(piVar45 + 0x16);
          *(short *)((long)puVar21 + 0x54) = (short)iVar15;
          uVar36 = *(undefined8 *)(piVar45 + 0x14);
          puVar21[0xf] = uVar34;
          puVar21[0xe] = uVar3;
          uVar34 = *(undefined8 *)(piVar45 + 0x20);
          uVar3 = *(undefined8 *)(piVar45 + 0x1e);
          puVar21[0xd] = uVar36;
          uVar36 = *(undefined8 *)(piVar45 + 0x1a);
          puVar21[0x13] = uVar34;
          puVar21[0x12] = uVar3;
          puVar21[0x15] = uVar13;
          puVar21[0x14] = uVar49;
          uVar34 = *(undefined8 *)(piVar45 + 0x28);
          uVar3 = *(undefined8 *)(piVar45 + 0x26);
          auVar56 = *(undefined1 (*) [16])(piVar45 + 0x2a);
          puVar21[0x10] = uVar36;
          iVar15 = piVar45[0x1c];
          puVar21[0x17] = uVar34;
          puVar21[0x16] = uVar3;
          puVar21[0x19] = auVar56._8_8_;
          puVar21[0x18] = auVar56._0_8_;
          uVar34 = *(undefined8 *)(piVar45 + 0x30);
          uVar3 = *(undefined8 *)(piVar45 + 0x2e);
          *(short *)(puVar21 + 0x11) = (short)iVar15;
          uVar49 = *(undefined8 *)((long)piVar45 + 0xc6);
          *(int *)(puVar21 + 10) = iVar17;
          *(undefined8 *)((long)puVar21 + 0xde) = uVar49;
          uVar49 = *(undefined8 *)(piVar45 + 0x38);
          puVar21[0x1b] = uVar34;
          puVar21[0x1a] = uVar3;
          uVar34 = *(undefined8 *)(piVar45 + 0x36);
          uVar3 = *(undefined8 *)(piVar45 + 0x34);
          puVar21[0x1f] = uVar49;
          puVar21[1] = 0;
          puVar21[2] = 0;
          plVar46 = *(long **)(param_1 + 0x2c);
          piVar45[2] = 0;
          piVar45[3] = 0;
          piVar45[4] = 0;
          piVar45[5] = 0;
          piVar45[6] = 0;
          piVar45[7] = 0;
          piVar45[8] = 0;
          piVar45[9] = 0;
          piVar45[10] = 0;
          piVar45[0xb] = 0;
          piVar45[0xc] = 0;
          piVar45[0xd] = 0;
          *(long *)(piVar45 + 0x10) = 0;
          piVar45[0x12] = 0;
          piVar45[0x13] = 0;
          piVar45[0x14] = 0;
          piVar45[0x15] = 0;
          piVar45[0x16] = 0;
          piVar45[0x17] = 0;
          piVar45[0x18] = 0;
          piVar45[0x19] = 0;
          piVar45[0x1a] = 0;
          piVar45[0x1b] = 0;
          piVar45[0x1e] = 0;
          piVar45[0x1f] = 0;
          piVar45[0x20] = 0;
          piVar45[0x21] = 0;
          piVar45[0x22] = 0;
          piVar45[0x23] = 0;
          piVar45[0x24] = 0;
          piVar45[0x25] = 0;
          piVar45[0x26] = 0;
          piVar45[0x27] = 0;
          piVar45[0x28] = 0;
          piVar45[0x29] = 0;
          piVar45[0x2a] = 0;
          piVar45[0x2b] = 0;
          piVar45[0x2c] = 0;
          piVar45[0x2d] = 0;
          puVar21[0x1e] = uVar34;
          puVar21[0x1d] = uVar3;
          piVar45[0x34] = 0;
          piVar45[0x35] = 0;
          piVar45[0x36] = 0;
          piVar45[0x37] = 0;
          piVar45[0x38] = 0;
          piVar45[0x39] = 0;
          *(undefined8 **)(param_1 + 0x2a) = puVar21 + 3;
          *(undefined8 **)(param_1 + 0x2c) = puVar21;
          if ((plVar46 != (long *)0x0) &&
             (lVar18 = FUN_0085c9a0(0xffffffffffffffff,plVar46 + 1), lVar18 == 0)) {
            (**(code **)(*plVar46 + 0x10))(plVar46);
            FUN_0081a3bc(plVar46);
          }
          if ((local_2e0 & 1) != 0) {
            free(local_2d0);
          }
          if ((local_280 & 1) == 0) {
            if (*(long *)(lVar12 + 0x28) != local_70) {
LAB_00613c8c:
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
          }
          else {
            free(local_270);
            if (*(long *)(lVar12 + 0x28) != local_70) goto LAB_00613c8c;
          }
          return;
        }
        uVar23 = 0;
        uVar24 = 0x79622d32;
        uVar25 = 0x6b206574;
        uVar26 = 0x13;
        uVar27 = 0xf254127e;
        uVar28 = 0xfe578053;
        iVar17 = 10;
        uVar47 = 0x61707865;
        uVar29 = 0x3320646e;
        uVar39 = local_46c;
        do {
          uVar23 = uVar23 ^ uVar47 + uVar44;
          uVar28 = uVar28 ^ uVar29 + uVar16;
          uVar27 = uVar27 ^ uVar24 + uVar42;
          uVar6 = uVar23 >> 0x10 | uVar23 << 0x10;
          uVar26 = uVar26 ^ uVar25 + uVar32;
          uVar7 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar8 = uVar27 >> 0x10 | uVar27 << 0x10;
          uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
          uVar41 = uVar6 + uVar41;
          iVar17 = iVar17 + -1;
          uVar43 = uVar7 + uVar43;
          uVar39 = uVar8 + uVar39;
          uVar23 = uVar41 ^ uVar44;
          uVar28 = uVar43 ^ uVar16;
          uVar31 = uVar26 + uVar31;
          uVar27 = uVar39 ^ uVar42;
          uVar9 = uVar23 >> 0x14 | uVar23 << 0xc;
          uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar23 = uVar31 ^ uVar32;
          uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
          uVar47 = uVar9 + uVar47 + uVar44;
          uVar29 = uVar28 + uVar29 + uVar16;
          uVar24 = uVar27 + uVar24 + uVar42;
          uVar25 = uVar23 + uVar25 + uVar32;
          uVar6 = uVar47 ^ uVar6;
          uVar7 = uVar29 ^ uVar7;
          uVar8 = uVar24 ^ uVar8;
          uVar32 = uVar6 >> 0x18 | uVar6 << 8;
          uVar26 = uVar25 ^ uVar26;
          uVar42 = uVar7 >> 0x18 | uVar7 << 8;
          uVar44 = uVar8 >> 0x18 | uVar8 << 8;
          uVar16 = uVar26 >> 0x18 | uVar26 << 8;
          uVar41 = uVar32 + uVar41;
          uVar43 = uVar42 + uVar43;
          uVar39 = uVar44 + uVar39;
          uVar9 = uVar41 ^ uVar9;
          uVar28 = uVar43 ^ uVar28;
          uVar31 = uVar16 + uVar31;
          uVar27 = uVar39 ^ uVar27;
          uVar28 = uVar28 >> 0x19 | uVar28 << 7;
          uVar23 = uVar31 ^ uVar23;
          uVar27 = uVar27 >> 0x19 | uVar27 << 7;
          uVar26 = uVar9 >> 0x19 | uVar9 << 7;
          uVar23 = uVar23 >> 0x19 | uVar23 << 7;
          uVar47 = uVar28 + uVar47;
          uVar29 = uVar27 + uVar29;
          uVar24 = uVar23 + uVar24;
          uVar25 = uVar25 + uVar26;
          uVar16 = uVar16 ^ uVar47;
          uVar32 = uVar29 ^ uVar32;
          uVar42 = uVar24 ^ uVar42;
          uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
          uVar44 = uVar25 ^ uVar44;
          uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
          uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar39 = uVar16 + uVar39;
          uVar6 = uVar32 + uVar31;
          uVar41 = uVar42 + uVar41;
          uVar28 = uVar39 ^ uVar28;
          uVar43 = uVar44 + uVar43;
          uVar27 = uVar6 ^ uVar27;
          uVar23 = uVar41 ^ uVar23;
          uVar9 = uVar28 >> 0x14 | uVar28 << 0xc;
          param_2 = (int *)(ulong)uVar9;
          uVar26 = uVar43 ^ uVar26;
          uVar7 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar10 = uVar23 >> 0x14 | uVar23 << 0xc;
          uVar8 = uVar26 >> 0x14 | uVar26 << 0xc;
          uVar47 = uVar9 + uVar47;
          uVar29 = uVar7 + uVar29;
          uVar24 = uVar10 + uVar24;
          uVar25 = uVar8 + uVar25;
          uVar16 = uVar47 ^ uVar16;
          uVar32 = uVar29 ^ uVar32;
          uVar42 = uVar24 ^ uVar42;
          uVar26 = uVar16 >> 0x18 | uVar16 << 8;
          uVar44 = uVar25 ^ uVar44;
          uVar23 = uVar32 >> 0x18 | uVar32 << 8;
          uVar28 = uVar42 >> 0x18 | uVar42 << 8;
          uVar27 = uVar44 >> 0x18 | uVar44 << 8;
          uVar39 = uVar26 + uVar39;
          uVar31 = uVar23 + uVar6;
          uVar41 = uVar28 + uVar41;
          uVar43 = uVar27 + uVar43;
          uVar7 = uVar31 ^ uVar7;
          uVar8 = uVar43 ^ uVar8;
          uVar16 = (uVar39 ^ uVar9) >> 0x19 | (uVar39 ^ uVar9) << 7;
          uVar42 = uVar7 >> 0x19 | uVar7 << 7;
          uVar32 = (uVar41 ^ uVar10) >> 0x19 | (uVar41 ^ uVar10) << 7;
          uVar44 = uVar8 >> 0x19 | uVar8 << 7;
        } while (iVar17 != 0);
        iVar17 = uVar29 + 0x3320646e;
        local_78 = (ushort)(byte)((char)uVar24 + 0x32U ^ 0xe2);
        local_80 = CONCAT17((char)((uint)iVar17 >> 0x18),
                            CONCAT16((char)((uint)iVar17 >> 0x10),
                                     CONCAT15((char)((uint)iVar17 >> 8),
                                              CONCAT14((char)iVar17,uVar47 + 0x61707865)))) ^
                   0xfc4a2784b5cb6bd0;
        sVar22 = strlen((char *)&local_80);
        param_5 = (int *)(ulong)uVar6;
        pbVar54 = (byte *)(ulong)uVar10;
        local_48c = local_48c + -0x6c52df17;
        if (sVar22 < 0xfffffffffffffff8) {
          if (sVar22 < 0x17) {
            puVar50 = (undefined1 *)((ulong)&local_300 | 1);
            local_300 = CONCAT71(local_300._1_7_,(char)((int)sVar22 << 1));
            if (sVar22 != 0) goto LAB_00612d94;
          }
          else {
            uVar48 = 0x19;
            if ((sVar22 | 7) != 0x17) {
              uVar48 = (sVar22 | 7) + 1;
            }
                    /* try { // try from 00612d78 to 00612d7f has its CatchHandler @ 00613c28 */
            puVar50 = (undefined1 *)FUN_00860984(uVar48);
            local_300 = uVar48 | 1;
            uStack_2f8 = sVar22;
            local_2f0 = puVar50;
LAB_00612d94:
            puVar20 = &local_80;
LAB_00612d98:
            memcpy(puVar50,puVar20,sVar22);
          }
LAB_00612da4:
          puVar50[sVar22] = 0;
          bVar30 = *(byte *)(param_1 + 0x16);
          goto joined_r0x00612d60;
        }
      }
      else {
        if (uVar37 == 1) {
          pbVar40 = *(byte **)(param_4 + 0x10);
          if (bVar30 == 0) {
            pbVar40 = param_4 + 1;
          }
          if ((((*pbVar40 == 0x2d) || (*pbVar40 == 0x2f)) ||
              (iVar15 = memcmp(pbVar40,&DAT_0014c07a,1), iVar15 == 0)) || (*pbVar40 == 0x3c))
          goto LAB_00611ac4;
        }
LAB_00611a88:
        uVar48 = FUN_00244bc8(param_4,&DAT_0014e06d);
        if ((((uVar48 & 1) != 0) ||
            (uVar48 = FUN_00244bc8(param_4,&DAT_00156d6a), (uVar48 & 1) != 0)) ||
           (uVar48 = FUN_00244bc8(param_4,&DAT_0014b6b9), (uVar48 & 1) != 0)) goto LAB_00611ac4;
        uVar16 = FUN_00244bc8(param_4,&DAT_0014baaf);
        iVar15 = piVar45[0xe];
        if (iVar17 <= iVar15) goto LAB_00611ae0;
LAB_00611b04:
        uVar48 = local_2e0;
        param_2 = (int *)(local_2e0 >> 1 & 0x7f);
        if ((local_2e0 & 1) != 0) {
          param_2 = local_2d8;
        }
        uVar37 = (long)param_2 + 1;
        if (uVar37 < 0xfffffffffffffff8) {
          if (uVar37 < 0x17) {
            puVar50 = (undefined1 *)((ulong)&local_300 | 2);
            uStack_2f8 = 0;
            local_2f0 = (undefined1 *)0x0;
            local_300._0_2_ = CONCAT11(0x28,(char)((int)uVar37 << 1));
            local_300 = (ulong)(ushort)local_300;
            if (param_2 != (int *)0x0) goto LAB_00611b90;
          }
          else {
            uVar2 = 0x19;
            if ((uVar37 | 7) != 0x17) {
              uVar2 = (uVar37 | 7) + 1;
            }
                    /* try { // try from 00611b68 to 00611b6f has its CatchHandler @ 00613b7c */
            local_2f0 = (undefined1 *)FUN_00860984(uVar2);
            local_300 = uVar2 | 1;
            puVar50 = local_2f0 + 1;
            *local_2f0 = 0x28;
            uStack_2f8 = uVar37;
LAB_00611b90:
            pvVar51 = local_2d0;
            if ((uVar48 & 1) == 0) {
              pvVar51 = (void *)((long)&local_2e0 + 1);
            }
            memmove(puVar50,pvVar51,(size_t)param_2);
          }
          puVar50[(long)param_2] = 0;
                    /* try { // try from 00611bb0 to 00611bc3 has its CatchHandler @ 00613b14 */
          puVar20 = (ulong *)FUN_0081c200(&local_300,&DAT_0014fd04,1);
          piVar19 = (int *)puVar20[1];
          pvVar51 = (void *)puVar20[2];
          puVar20[1] = 0;
          puVar20[2] = 0;
          uVar48 = *puVar20;
          *puVar20 = 0;
          if ((local_2e0 & 1) != 0) {
            free(local_2d0);
          }
          local_2e0 = uVar48;
          local_2d8 = piVar19;
          local_2d0 = pvVar51;
          if ((local_300 & 1) != 0) {
            free(local_2f0);
          }
          goto LAB_00611c10;
        }
LAB_00613698:
        if (*(long *)(lVar12 + 0x28) != local_70) goto LAB_00613c8c;
                    /* try { // try from 006136ac to 006136b3 has its CatchHandler @ 00613b7c */
        FUN_001f3b50(&local_300);
      }
LAB_006136b4:
      if (*(long *)(lVar12 + 0x28) != local_70) goto LAB_00613c8c;
                    /* try { // try from 006136c8 to 006136cf has its CatchHandler @ 00613c28 */
      FUN_001f3b50(&local_300);
    }
    else {
      if (uVar48 == 1) {
        pbVar40 = *(byte **)(param_4 + 0x10);
        if ((bVar4 & 1) == 0) {
          pbVar40 = param_4 + 1;
        }
        if (*pbVar40 == 0x5e) {
          iVar15 = param_3[0xe];
          if (iVar17 <= iVar15) goto LAB_006118b0;
          bVar14 = true;
          goto LAB_006118cc;
        }
      }
      bVar14 = false;
      if (iVar17 <= param_3[0xe]) goto LAB_006119e8;
LAB_006118cc:
      param_2 = (int *)(local_280 >> 1 & 0x7f);
      if ((local_280 & 1) != 0) {
        param_2 = local_278;
      }
      uVar48 = (long)param_2 + 1;
      if (uVar48 < 0xfffffffffffffff8) {
        if (uVar48 < 0x17) {
          puVar50 = (undefined1 *)((ulong)&local_300 | 2);
          uStack_2f8 = 0;
          local_2f0 = (undefined1 *)0x0;
          local_300._0_2_ = CONCAT11(0x28,(char)((int)uVar48 << 1));
          local_300 = (ulong)(ushort)local_300;
          if (param_2 != (int *)0x0) goto LAB_00611958;
        }
        else {
          uVar37 = 0x19;
          if ((uVar48 | 7) != 0x17) {
            uVar37 = (uVar48 | 7) + 1;
          }
                    /* try { // try from 00611930 to 00611937 has its CatchHandler @ 00613b68 */
          local_2f0 = (undefined1 *)FUN_00860984(uVar37);
          local_300 = uVar37 | 1;
          puVar50 = local_2f0 + 1;
          *local_2f0 = 0x28;
          uStack_2f8 = uVar48;
LAB_00611958:
          pvVar51 = local_270;
          if ((uVar2 & 1) == 0) {
            pvVar51 = (void *)((long)&local_280 + 1);
          }
          memmove(puVar50,pvVar51,(size_t)param_2);
        }
        puVar50[(long)param_2] = 0;
                    /* try { // try from 00611978 to 0061198b has its CatchHandler @ 00613b10 */
        puVar20 = (ulong *)FUN_0081c200(&local_300,&DAT_0014fd04,1);
        piVar19 = (int *)puVar20[1];
        pvVar51 = (void *)puVar20[2];
        puVar20[1] = 0;
        puVar20[2] = 0;
        uVar48 = *puVar20;
        *puVar20 = 0;
        if ((local_280 & 1) != 0) {
          free(local_270);
        }
        local_280 = uVar48;
        local_278 = piVar19;
        local_270 = pvVar51;
        if ((local_300 & 1) != 0) {
          free(local_2f0);
        }
        uVar33 = *(ulong *)(param_4 + 8);
        uVar37 = (ulong)(*param_4 >> 1);
        bVar30 = *param_4 & 1;
        goto LAB_006119e8;
      }
    }
    if (*(long *)(lVar12 + 0x28) != local_70) goto LAB_00613c8c;
                    /* try { // try from 006136e4 to 006136eb has its CatchHandler @ 00613b68 */
    FUN_001f3b50(&local_300);
LAB_006136ec:
    free(local_90);
joined_r0x006135cc:
    if ((local_c0[0] & 1) != 0) {
      free(local_b0);
    }
    if ((local_e0[0] & 1) != 0) {
      free(local_d0);
    }
    if ((local_100[0] & 1) != 0) {
      free(local_f0);
    }
    if ((local_120[0] & 1) != 0) {
      free(local_110);
    }
    if ((local_140[0] & 1) != 0) {
      free(local_130);
    }
    if ((local_160[0] & 1) != 0) {
      free(local_150);
    }
    if ((local_180[0] & 1) != 0) {
      free(local_170);
    }
    if ((local_1a0[0] & 1) != 0) {
      free(local_190);
    }
    if ((local_1c0[0] & 1) != 0) {
      free(local_1b0);
    }
    if ((local_1e0[0] & 1) != 0) {
      free(local_1d0);
    }
    if ((local_200[0] & 1) != 0) {
      free(local_1f0);
    }
    if ((local_220[0] & 1) != 0) {
      free(local_210);
    }
    if ((local_240[0] & 1) != 0) {
      free(local_230);
    }
    if ((local_260[0] & 1) != 0) {
      free(local_250);
    }
    if ((local_280 & 1) != 0) {
      free(local_270);
    }
    __cxa_atexit(&LAB_00613f10,(byte *)((long)pbVar54 + 0x10),&PTR_LOOP_00865530);
    FUN_008410b0(pbVar54);
    piVar45 = param_5;
  } while( true );
}


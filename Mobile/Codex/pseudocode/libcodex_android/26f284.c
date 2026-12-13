// function: FUN_0026f284
// address: 0x26f284
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0026f284(byte *param_1,void *param_2,size_t param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  long *plVar8;
  long *plVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined1 uVar19;
  long lVar20;
  ulong uVar21;
  bool bVar22;
  int iVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  byte *pbVar26;
  undefined8 *puVar27;
  undefined8 uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  long lVar32;
  ulong *puVar33;
  uint uVar34;
  byte *pbVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  ulong uVar40;
  ulong uVar41;
  ulong uVar42;
  ulong uVar43;
  uint uVar44;
  uint uVar45;
  ulong uVar46;
  uint uVar47;
  ulong uVar48;
  uint uVar49;
  ulong uVar50;
  uint uVar51;
  size_t sVar52;
  ulong uVar53;
  uint uVar54;
  ulong uVar55;
  ulong uVar56;
  uint uVar57;
  ulong uVar58;
  undefined1 *puVar59;
  uint uVar60;
  ulong uVar61;
  int local_5c0;
  int local_5bc;
  int local_5b8;
  undefined1 *local_370;
  undefined1 *local_368;
  undefined1 *local_360;
  ulong local_350 [80];
  ulong local_d0 [9];
  ulong uStack_88;
  undefined1 local_80;
  long local_78;
  
  lVar20 = tpidr_el0;
  local_78 = *(long *)(lVar20 + 0x28);
  uVar55 = 0xc846a7d9;
  local_d0[1] = 0x629a292a367cd507;
  local_d0[0] = 0xcbbb9d5dc1059ed8;
  local_d0[3] = 0x152fecd8f70e5939;
  local_d0[2] = 0x9159015a3070dd17;
  local_368 = (undefined1 *)0x0;
  local_370 = (undefined1 *)0x0;
  local_d0[5] = 0x8eb44a8768581511;
  local_d0[4] = 0x67332667ffc00b31;
  local_d0[7] = 0x47b5481dbefa4fa4;
  local_d0[6] = 0xdb0c2e0d64f98fa7;
  local_360 = (undefined1 *)0x0;
  if (param_3 == 0) {
    puVar24 = (undefined1 *)0x0;
    sVar52 = 0;
    uVar40 = 1;
LAB_0026f780:
    local_5bc = -0x37b95827;
    local_5b8 = -0x37b95827;
    local_5c0 = -0x37b95827;
    uVar55 = sVar52 * 2;
    if (sVar52 * 2 <= uVar40) {
      uVar55 = uVar40;
    }
    if (0x3ffffffffffffffe < sVar52) {
      uVar55 = 0x7fffffffffffffff;
    }
    if (uVar55 == 0) {
LAB_0026f7e8:
      puVar25 = (undefined1 *)0x0;
    }
    else {
                    /* try { // try from 0026f7a8 to 0026f7e7 has its CatchHandler @ 00270aa4 */
      puVar25 = (undefined1 *)FUN_00860984(uVar55);
    }
    puVar59 = puVar25 + sVar52 + 1;
    puVar25[sVar52] = 0x80;
    memcpy(puVar25,puVar24,sVar52);
    local_370 = puVar25;
    local_360 = puVar25 + uVar55;
    if (puVar24 != (undefined1 *)0x0) {
      local_368 = puVar59;
      free(puVar24);
    }
    uVar55 = (long)puVar59 - (long)local_370;
    local_368 = puVar59;
    while ((uVar55 & 0x7f) != 0x70) {
      while (puVar24 = local_370, local_360 <= local_368) {
        uVar40 = uVar55 + 1;
        if ((long)uVar40 < 0) goto LAB_00270a48;
        uVar41 = ((long)local_360 - (long)local_370) * 2;
        if (uVar41 <= uVar40) {
          uVar41 = uVar40;
        }
        if (0x3ffffffffffffffe < (ulong)((long)local_360 - (long)local_370)) {
          uVar41 = 0x7fffffffffffffff;
        }
        if (uVar41 == 0) {
          puVar25 = (undefined1 *)0x0;
        }
        else {
                    /* try { // try from 0026f8a4 to 0026f8ab has its CatchHandler @ 00270aa8 */
          puVar25 = (undefined1 *)FUN_00860984(uVar41);
        }
        puVar59 = puVar25 + uVar55 + 1;
        puVar25[uVar55] = 0;
        memcpy(puVar25,puVar24,uVar55);
        local_370 = puVar25;
        local_360 = puVar25 + uVar41;
        if (puVar24 != (undefined1 *)0x0) {
          local_368 = puVar59;
          free(puVar24);
        }
        uVar55 = (long)puVar59 - (long)local_370;
        local_368 = puVar59;
        if ((uVar55 & 0x7f) == 0x70) goto LAB_0026f910;
      }
      *local_368 = 0;
      uVar55 = (long)(local_368 + 1) - (long)local_370;
      local_368 = local_368 + 1;
    }
LAB_0026f910:
    uVar12 = local_5c0 + 0x7211bc09U ^ 0x3a5863e2;
    uVar13 = local_5bc + 0x1326d3d1U ^ local_5b8 + 0x1326d3d1U;
    uVar55 = 0x38;
    do {
      while( true ) {
        puVar24 = local_370;
        uVar19 = (undefined1)((param_3 >> 0x3d) >> (uVar55 & 0x3f));
        if (local_360 <= local_368) break;
        puVar24 = local_368 + 1;
        *local_368 = uVar19;
        bVar22 = uVar55 == 0;
        uVar55 = uVar55 - 8;
        local_368 = puVar24;
        if (bVar22) goto LAB_0027042c;
      }
      sVar52 = (long)local_368 - (long)local_370;
      uVar40 = sVar52 + 1;
      if ((long)uVar40 < 0) {
        if (*(long *)(lVar20 + 0x28) != local_78) goto LAB_00270af4;
                    /* try { // try from 00270a24 to 00270a2b has its CatchHandler @ 00270abc */
        FUN_0024ab84(&local_370);
        goto LAB_00270a2c;
      }
      uVar41 = ((long)local_360 - (long)local_370) * 2;
      if (uVar41 <= uVar40) {
        uVar41 = uVar40;
      }
      if (0x3ffffffffffffffe < (ulong)((long)local_360 - (long)local_370)) {
        uVar41 = 0x7fffffffffffffff;
      }
      if (uVar41 == 0) {
        puVar25 = (undefined1 *)0x0;
      }
      else {
                    /* try { // try from 002703c4 to 002703cb has its CatchHandler @ 00270ab4 */
        puVar25 = (undefined1 *)FUN_00860984(uVar41);
      }
      puVar59 = puVar25 + sVar52 + 1;
      puVar25[sVar52] = uVar19;
      memcpy(puVar25,puVar24,sVar52);
      local_370 = puVar25;
      local_360 = puVar25 + uVar41;
      if (puVar24 != (undefined1 *)0x0) {
        local_368 = puVar59;
        free(puVar24);
      }
      bVar22 = uVar55 != 0;
      uVar55 = uVar55 - 8;
      local_368 = puVar59;
    } while (bVar22);
LAB_0027042c:
    uVar55 = 0x38;
    do {
      puVar24 = local_370;
      uVar19 = (undefined1)((param_3 << 3) >> (uVar55 & 0x3f));
      if (local_368 < local_360) {
        puVar25 = local_368 + 1;
        *local_368 = uVar19;
      }
      else {
        sVar52 = (long)local_368 - (long)local_370;
        uVar40 = sVar52 + 1;
        if ((long)uVar40 < 0) goto LAB_00270a2c;
        uVar41 = ((long)local_360 - (long)local_370) * 2;
        if (uVar41 <= uVar40) {
          uVar41 = uVar40;
        }
        if (0x3ffffffffffffffe < (ulong)((long)local_360 - (long)local_370)) {
          uVar41 = 0x7fffffffffffffff;
        }
        if (uVar41 == 0) {
          puVar59 = (undefined1 *)0x0;
        }
        else {
                    /* try { // try from 0027048c to 00270493 has its CatchHandler @ 00270ab0 */
          puVar59 = (undefined1 *)FUN_00860984(uVar41);
        }
        puVar25 = puVar59 + sVar52 + 1;
        puVar59[sVar52] = uVar19;
        memcpy(puVar59,puVar24,sVar52);
        local_370 = puVar59;
        local_360 = puVar59 + uVar41;
        if (puVar24 != (undefined1 *)0x0) {
          local_368 = puVar25;
          free(puVar24);
        }
      }
      bVar22 = uVar55 != 0;
      uVar55 = uVar55 - 8;
      local_368 = puVar25;
    } while (bVar22);
    if (puVar25 != local_370) {
      pbVar26 = local_370 + 3;
      uVar55 = 0;
      do {
        lVar32 = 0;
        pbVar35 = pbVar26;
        do {
          pbVar5 = pbVar35 + -2;
          pbVar6 = pbVar35 + -3;
          pbVar1 = pbVar35 + 2;
          pbVar7 = pbVar35 + -1;
          bVar14 = *pbVar35;
          pbVar2 = pbVar35 + 1;
          pbVar3 = pbVar35 + 3;
          pbVar4 = pbVar35 + 4;
          pbVar35 = pbVar35 + 8;
          local_350[lVar32] =
               (ulong)*pbVar4 |
               ((ulong)*pbVar1 << 8 |
                ((ulong)((uint)*pbVar5 << 8 | (uint)*pbVar6 << 0x10 | (uint)*pbVar7) << 0x10 |
                 (ulong)bVar14 << 8 | (ulong)*pbVar2) << 0x10 | (ulong)*pbVar3) << 8;
          lVar32 = lVar32 + 1;
        } while (lVar32 != 0x10);
        lVar32 = 0x40;
        puVar33 = local_350 + 0x10;
        do {
          uVar40 = puVar33[-0xf];
          lVar32 = lVar32 + -1;
          uVar41 = puVar33[-2];
          *puVar33 = ((uVar40 >> 1 | uVar40 << 0x3f) ^ (uVar40 >> 8 | uVar40 << 0x38) ^ uVar40 >> 7)
                     + puVar33[-0x10] + puVar33[-7] +
                     ((uVar41 >> 0x13 | uVar41 << 0x2d) ^ (uVar41 >> 0x3d | uVar41 << 3) ^
                     uVar41 >> 6);
          puVar33 = puVar33 + 1;
        } while (lVar32 != 0);
        lVar32 = 0;
        uVar42 = local_d0[1];
        uVar43 = local_d0[2];
        uVar41 = local_d0[0];
        uVar50 = local_d0[3];
        uVar53 = local_d0[7];
        uVar40 = local_d0[4];
        uVar21 = local_d0[6];
        uVar56 = local_d0[5];
        do {
          uVar61 = uVar56;
          uVar58 = uVar21;
          uVar56 = uVar40;
          uVar48 = uVar41;
          uVar46 = uVar43;
          uVar43 = uVar42;
          plVar8 = (long *)((long)&DAT_00168058 + lVar32);
          plVar9 = (long *)((long)local_350 + lVar32);
          lVar32 = lVar32 + 8;
          lVar11 = uVar53 + (uVar58 & (uVar56 ^ 0xffffffffffffffff) | uVar61 & uVar56) + *plVar8 +
                   *plVar9 + ((uVar56 >> 0xe | uVar56 << 0x32) ^ (uVar56 >> 0x12 | uVar56 << 0x2e) ^
                             (uVar56 >> 0x29 | uVar56 << 0x17));
          uVar40 = lVar11 + uVar50;
          uVar41 = ((uVar46 ^ uVar43) & uVar48 ^ uVar46 & uVar43) +
                   ((uVar48 >> 0x1c | uVar48 << 0x24) ^ (uVar48 >> 0x22 | uVar48 << 0x1e) ^
                   (uVar48 >> 0x27 | uVar48 << 0x19)) + lVar11;
          uVar42 = uVar48;
          uVar50 = uVar46;
          uVar53 = uVar58;
          uVar21 = uVar61;
        } while (lVar32 != 0x280);
        uVar55 = uVar55 + 0x80;
        local_d0[0] = uVar41 + local_d0[0];
        local_d0[1] = uVar48 + local_d0[1];
        local_d0[2] = uVar43 + local_d0[2];
        local_d0[3] = uVar46 + local_d0[3];
        local_d0[4] = uVar40 + local_d0[4];
        local_d0[5] = uVar56 + local_d0[5];
        local_d0[6] = uVar61 + local_d0[6];
        local_d0[7] = uVar58 + local_d0[7];
        pbVar26 = pbVar26 + 0x80;
      } while (uVar55 < (ulong)((long)puVar25 - (long)local_370));
    }
                    /* try { // try from 002706b8 to 002706bf has its CatchHandler @ 00270a80 */
    puVar27 = (undefined8 *)FUN_00860984(0x68);
    uVar55 = 0;
    *(undefined8 **)(param_1 + 0x10) = puVar27;
    param_1[8] = 0x60;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0] = 0x69;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    puVar27[1] = 0;
    *puVar27 = 0;
    puVar27[3] = 0;
    puVar27[2] = 0;
    puVar27[5] = 0;
    puVar27[4] = 0;
    puVar27[7] = 0;
    puVar27[6] = 0;
    puVar27[9] = 0;
    puVar27[8] = 0;
    puVar27[0xb] = 0;
    puVar27[10] = 0;
    *(undefined1 *)(puVar27 + 0xc) = 0;
    do {
      uVar41 = local_d0[uVar55];
      uVar40 = 7;
      do {
        uVar30 = 0;
        uVar29 = 0x47;
        uVar31 = 0x61400bc4;
        uVar34 = 0xefb03fb2;
        iVar23 = 10;
        uVar47 = 0x61707865;
        uVar39 = 0x3320646e;
        uVar54 = 0x79622d32;
        uVar36 = 0x6b206574;
        local_80 = 0;
        uVar49 = (uVar12 | uVar12 << 4) + (uVar13 + 0xe2288671 & uVar13) + 0xbbe22926;
        uVar37 = 0xc25665ba;
        uVar38 = 0x4bee3988;
        uVar57 = 0x7b03ee4a;
        uVar60 = 0x1238e50e;
        uVar45 = 0x754a8186;
        uVar44 = 0x93ad20e9;
        uVar51 = 0xf4dac623;
        do {
          uVar30 = uVar30 ^ uVar47 + uVar49;
          uVar34 = uVar34 ^ uVar39 + uVar38;
          uVar31 = uVar31 ^ uVar54 + uVar60;
          uVar15 = uVar30 >> 0x10 | uVar30 << 0x10;
          uVar29 = uVar29 ^ uVar36 + uVar44;
          uVar16 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar17 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
          uVar37 = uVar15 + uVar37;
          iVar23 = iVar23 + -1;
          uVar57 = uVar16 + uVar57;
          uVar45 = uVar17 + uVar45;
          uVar30 = uVar37 ^ uVar49;
          uVar34 = uVar57 ^ uVar38;
          uVar31 = uVar45 ^ uVar60;
          uVar51 = uVar29 + uVar51;
          uVar18 = uVar30 >> 0x14 | uVar30 << 0xc;
          uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar30 = uVar51 ^ uVar44;
          uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
          uVar47 = uVar18 + uVar47 + uVar49;
          uVar39 = uVar34 + uVar39 + uVar38;
          uVar54 = uVar31 + uVar54 + uVar60;
          uVar36 = uVar30 + uVar36 + uVar44;
          uVar15 = uVar47 ^ uVar15;
          uVar16 = uVar39 ^ uVar16;
          uVar17 = uVar54 ^ uVar17;
          uVar38 = uVar15 >> 0x18 | uVar15 << 8;
          uVar29 = uVar36 ^ uVar29;
          uVar60 = uVar16 >> 0x18 | uVar16 << 8;
          uVar44 = uVar17 >> 0x18 | uVar17 << 8;
          uVar29 = uVar29 >> 0x18 | uVar29 << 8;
          uVar37 = uVar38 + uVar37;
          uVar57 = uVar60 + uVar57;
          uVar45 = uVar44 + uVar45;
          uVar18 = uVar37 ^ uVar18;
          uVar34 = uVar57 ^ uVar34;
          uVar31 = uVar45 ^ uVar31;
          uVar51 = uVar29 + uVar51;
          uVar34 = uVar34 >> 0x19 | uVar34 << 7;
          uVar30 = uVar51 ^ uVar30;
          uVar31 = uVar31 >> 0x19 | uVar31 << 7;
          uVar49 = uVar18 >> 0x19 | uVar18 << 7;
          uVar30 = uVar30 >> 0x19 | uVar30 << 7;
          uVar47 = uVar34 + uVar47;
          uVar39 = uVar31 + uVar39;
          uVar54 = uVar30 + uVar54;
          uVar36 = uVar36 + uVar49;
          uVar29 = uVar29 ^ uVar47;
          uVar38 = uVar39 ^ uVar38;
          uVar60 = uVar54 ^ uVar60;
          uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
          uVar44 = uVar36 ^ uVar44;
          uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
          uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
          uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar45 = uVar29 + uVar45;
          uVar51 = uVar38 + uVar51;
          uVar37 = uVar60 + uVar37;
          uVar34 = uVar45 ^ uVar34;
          uVar57 = uVar44 + uVar57;
          uVar31 = uVar51 ^ uVar31;
          uVar30 = uVar37 ^ uVar30;
          uVar15 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar49 = uVar57 ^ uVar49;
          uVar16 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar17 = uVar30 >> 0x14 | uVar30 << 0xc;
          uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
          uVar47 = uVar15 + uVar47;
          uVar39 = uVar16 + uVar39;
          uVar54 = uVar17 + uVar54;
          uVar36 = uVar49 + uVar36;
          uVar29 = uVar47 ^ uVar29;
          uVar38 = uVar39 ^ uVar38;
          uVar60 = uVar54 ^ uVar60;
          uVar29 = uVar29 >> 0x18 | uVar29 << 8;
          uVar44 = uVar36 ^ uVar44;
          uVar30 = uVar38 >> 0x18 | uVar38 << 8;
          uVar34 = uVar60 >> 0x18 | uVar60 << 8;
          uVar31 = uVar44 >> 0x18 | uVar44 << 8;
          uVar45 = uVar29 + uVar45;
          uVar51 = uVar30 + uVar51;
          uVar37 = uVar34 + uVar37;
          uVar15 = uVar45 ^ uVar15;
          uVar57 = uVar31 + uVar57;
          uVar16 = uVar51 ^ uVar16;
          uVar17 = uVar37 ^ uVar17;
          uVar38 = uVar15 >> 0x19 | uVar15 << 7;
          uVar49 = uVar57 ^ uVar49;
          uVar60 = uVar16 >> 0x19 | uVar16 << 7;
          uVar44 = uVar17 >> 0x19 | uVar17 << 7;
          uVar49 = uVar49 >> 0x19 | uVar49 << 7;
        } while (iVar23 != 0);
        iVar23 = uVar39 + 0x3320646e;
        pbVar26 = param_1 + 1;
        if ((*param_1 & 1) != 0) {
          pbVar26 = *(byte **)(param_1 + 0x10);
        }
        iVar10 = uVar36 + 0x6b206574;
        uVar42 = uVar41 >> ((uVar40 & 7) << 3);
        lVar32 = (((uVar55 & 0xfffffffffffffff) << 3 | 7) - uVar40) * 2;
        local_d0[8] = CONCAT17((char)((uint)iVar23 >> 0x18),
                               CONCAT16((char)((uint)iVar23 >> 0x10),
                                        CONCAT15((char)((uint)iVar23 >> 8),
                                                 CONCAT14((char)iVar23,uVar47 + 0x61707865)))) ^
                      0x74d4f632bb3c5d81;
        uStack_88 = CONCAT17((char)((uint)iVar10 >> 0x18),
                             CONCAT16((char)((uint)iVar10 >> 0x10),
                                      CONCAT15((char)((uint)iVar10 >> 8),
                                               CONCAT14((char)iVar10,uVar54 + 0x79622d32)))) ^
                    0x337204a18bd1110f;
        pbVar26[lVar32] = *(byte *)((ulong)(local_d0 + 8) | uVar42 >> 4 & 0xf);
        pbVar26 = param_1 + 1;
        if ((*param_1 & 1) != 0) {
          pbVar26 = *(byte **)(param_1 + 0x10);
        }
        pbVar26[lVar32 + 1] = *(byte *)((ulong)(local_d0 + 8) | uVar42 & 0xf);
        bVar22 = uVar40 != 0;
        uVar40 = uVar40 - 1;
      } while (bVar22);
      uVar55 = uVar55 + 1;
    } while (uVar55 != 6);
    if (local_370 != (undefined1 *)0x0) {
      local_368 = local_370;
      free(local_370);
    }
    if (*(long *)(lVar20 + 0x28) == local_78) {
      return;
    }
    goto LAB_00270af4;
  }
  if (-1 < (long)param_3) {
                    /* try { // try from 0026f748 to 0026f74f has its CatchHandler @ 00270a84 */
    puVar24 = (undefined1 *)FUN_00860984(param_3);
    puVar25 = puVar24 + param_3;
    local_370 = puVar24;
    local_360 = puVar25;
    memcpy(puVar24,param_2,param_3);
    sVar52 = (long)puVar25 - (long)puVar24;
    uVar40 = sVar52 + 1;
    local_368 = puVar25;
    if (-1 < (long)uVar40) goto LAB_0026f780;
    if (*(long *)(lVar20 + 0x28) != local_78) goto LAB_00270af4;
    FUN_0024ab84(&local_370);
    goto LAB_0026f7e8;
  }
  goto LAB_00270a64;
LAB_00270a2c:
  if (*(long *)(lVar20 + 0x28) != local_78) goto LAB_00270af4;
                    /* try { // try from 00270a40 to 00270a47 has its CatchHandler @ 00270ab8 */
  FUN_0024ab84(&local_370);
LAB_00270a48:
  if (*(long *)(lVar20 + 0x28) != local_78) goto LAB_00270af4;
                    /* try { // try from 00270a5c to 00270a63 has its CatchHandler @ 00270aac */
  FUN_0024ab84(&local_370);
LAB_00270a64:
  if (*(long *)(lVar20 + 0x28) == local_78) {
                    /* try { // try from 00270a78 to 00270a7f has its CatchHandler @ 00270a84 */
    uVar28 = FUN_0024ab84(&local_370);
                    /* catch() { ... } // from try @ 002706b8 with catch @ 00270a80 */
                    /* catch() { ... } // from try @ 00270a24 with catch @ 00270abc */
    if (local_370 != (undefined1 *)0x0) {
      local_368 = local_370;
      free(local_370);
    }
    if (*(long *)(lVar20 + 0x28) == local_78) {
      FUN_0085cbfc(uVar28);
    }
  }
LAB_00270af4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


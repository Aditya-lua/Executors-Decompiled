// function: FUN_0062f1c0
// address: 0x62f1c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0062f1c0(undefined8 param_1,undefined8 *param_2,long *param_3,ulong param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  size_t sVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  int iVar14;
  uint uVar15;
  int iVar16;
  ulong *puVar17;
  void *__ptr;
  uint uVar18;
  ulong extraout_x1;
  char *__s2;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  long *plVar23;
  char *pcVar24;
  ulong uVar25;
  byte *pbVar26;
  byte *pbVar27;
  ulong uVar28;
  long *plVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  byte bVar35;
  long lVar36;
  undefined8 uVar37;
  uint uVar38;
  uint uVar39;
  ulong uVar40;
  uint uVar41;
  ulong uVar42;
  uint uVar43;
  uint uVar44;
  int *piVar45;
  uint uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 auVar51 [16];
  byte local_af8 [16];
  void *local_ae8;
  byte local_ae0 [16];
  void *local_ad0;
  byte local_ac8 [16];
  void *local_ab8;
  byte local_ab0 [16];
  void *local_aa0;
  ulong local_a98;
  undefined1 auStack_a90 [232];
  int local_9a8 [58];
  ulong local_8c0;
  ulong uStack_8b8;
  void *local_8b0;
  ulong local_8a0;
  undefined8 uStack_898;
  void *local_890;
  undefined4 local_880 [2];
  ulong local_878;
  undefined8 uStack_870;
  void *local_868;
  undefined8 local_860;
  undefined8 local_858;
  undefined8 local_850;
  undefined4 local_848;
  undefined1 local_844;
  undefined1 local_843;
  undefined8 local_840;
  undefined8 uStack_838;
  undefined8 local_830;
  ulong uStack_828;
  ulong local_820;
  void *pvStack_818;
  undefined2 local_810;
  undefined8 local_808;
  undefined8 uStack_800;
  undefined8 local_7f8;
  undefined8 uStack_7f0;
  undefined8 local_7e8;
  undefined8 uStack_7e0;
  undefined8 local_7d8;
  undefined8 uStack_7d0;
  undefined8 local_7c8;
  undefined4 local_7c0;
  undefined2 local_7bc;
  undefined4 local_7b8;
  undefined2 local_7b4;
  undefined8 local_7b0;
  undefined8 local_7a8;
  undefined8 local_7a0;
  undefined1 auStack_798 [232];
  ulong local_6b0;
  ulong uStack_6a8;
  void *local_6a0;
  ulong local_690;
  ulong uStack_688;
  void *local_680;
  undefined4 local_670 [2];
  ulong local_668;
  ulong uStack_660;
  void *local_658;
  undefined8 local_650;
  undefined8 local_648;
  undefined8 local_640;
  undefined4 local_638;
  undefined1 local_634;
  undefined1 local_633;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 local_620;
  ulong uStack_618;
  ulong local_610;
  void *pvStack_608;
  undefined2 local_600;
  undefined8 local_5f8;
  undefined8 uStack_5f0;
  undefined8 local_5e8;
  undefined8 uStack_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  undefined8 local_5c8;
  undefined8 uStack_5c0;
  undefined8 local_5b8;
  undefined4 local_5b0;
  undefined2 local_5ac;
  undefined4 local_5a8;
  undefined2 local_5a4;
  undefined8 local_5a0;
  undefined8 local_598;
  undefined8 local_590;
  undefined1 auStack_588 [232];
  ulong local_4a0;
  ulong uStack_498;
  void *local_490;
  ulong local_480;
  ulong uStack_478;
  void *local_470;
  undefined4 local_468 [2];
  ulong local_460;
  ulong uStack_458;
  void *local_450;
  undefined8 local_448;
  undefined8 local_440;
  undefined8 local_438;
  undefined4 local_430;
  undefined1 local_42c;
  undefined1 local_42b;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  ulong local_410;
  ulong local_408;
  void *pvStack_400;
  undefined2 local_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined4 local_3a8;
  undefined2 local_3a4;
  undefined4 local_3a0;
  undefined2 local_39c;
  undefined8 local_398;
  undefined8 local_390;
  undefined8 local_388;
  undefined1 auStack_380 [232];
  undefined1 auStack_298 [232];
  undefined1 auStack_1b0 [232];
  undefined1 local_c8 [8];
  ulong local_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  undefined8 uStack_a8;
  ushort local_a0;
  ulong local_90;
  uint7 uStack_88;
  byte bStack_81;
  uint uStack_80;
  byte bStack_7c;
  byte bStack_7b;
  undefined1 uStack_7a;
  long local_78;
  
  lVar12 = tpidr_el0;
  local_78 = *(long *)(lVar12 + 0x28);
  uVar42 = param_4 & 0xffffffff;
  uVar40 = param_4 & 0xff;
  lVar36 = *param_3;
  local_c8[0] = (undefined1)uVar42;
  if ((ulong)((param_3[1] - lVar36 >> 3) * 0x34f72c234f72c235) <= uVar40) {
    FUN_005f2448();
    goto LAB_00630dc0;
  }
  piVar45 = (int *)(lVar36 + uVar40 * 0xe8);
  puVar17 = (ulong *)FUN_0062f018(param_2,param_4 & 0xffffffff,param_5);
  uVar41 = (uint)param_4;
  if (puVar17 != (ulong *)0x0) {
    iVar16 = *piVar45;
    if (iVar16 == 5) {
      bVar35 = *(byte *)(piVar45 + 2);
      bVar6 = (byte)*puVar17;
      uVar22 = (ulong)(bVar35 >> 1);
      sVar4 = uVar22;
      if ((bVar35 & 1) != 0) {
        sVar4 = *(size_t *)(piVar45 + 4);
      }
      sVar5 = (ulong)(bVar6 >> 1);
      if ((bVar6 & 1) != 0) {
        sVar5 = puVar17[1];
      }
      if (sVar4 == sVar5) {
        pbVar27 = (byte *)puVar17[2];
        if ((bVar6 & 1) == 0) {
          pbVar27 = (byte *)((long)puVar17 + 1);
        }
        if ((bVar35 & 1) == 0) {
          if (bVar35 >> 1 != 0) {
            pbVar26 = (byte *)(lVar36 + uVar40 * 0xe8 + 9);
            do {
              if (*pbVar26 != *pbVar27) goto LAB_0062f850;
              uVar22 = uVar22 - 1;
              pbVar27 = pbVar27 + 1;
              pbVar26 = pbVar26 + 1;
            } while (uVar22 != 0);
          }
        }
        else {
          iVar14 = memcmp(*(void **)(piVar45 + 6),pbVar27,*(size_t *)(piVar45 + 4));
          if (iVar14 != 0) goto LAB_0062f850;
        }
        FUN_005dad10(auStack_1b0,piVar45);
        FUN_00631018(param_1,param_2,uVar42,auStack_1b0);
        FUN_00526810(auStack_1b0);
        goto LAB_00630dc0;
      }
    }
LAB_0062f850:
    uVar22 = param_2[0x4f];
    if (uVar22 != 0) {
      uVar28 = uVar22 - 1;
      if ((uVar22 & uVar28) == 0) {
        uVar25 = (uint)uVar22 - 1 & uVar40;
        plVar23 = *(long **)(param_2[0x4e] + uVar25 * 8);
      }
      else {
        uVar25 = param_4 & 0xff;
        if (uVar22 <= uVar40) {
          uVar46 = (uint)uVar22 & 0xff;
          uVar39 = 0;
          if ((uVar22 & 0xff) != 0) {
            uVar39 = (uVar41 & 0xff) / uVar46;
          }
          uVar25 = (ulong)((uVar41 & 0xff) - uVar39 * uVar46);
        }
        plVar23 = *(long **)(param_2[0x4e] + uVar25 * 8);
      }
      if ((plVar23 != (long *)0x0) && (plVar23 = (long *)*plVar23, plVar23 != (long *)0x0)) {
        if ((uVar22 & uVar28) == 0) {
          do {
            if (plVar23[1] == uVar40) {
              if ((uint)*(byte *)(plVar23 + 2) == (uVar41 & 0xff)) goto LAB_00630588;
            }
            else if ((plVar23[1] & uVar28) != uVar25) break;
            plVar23 = (long *)*plVar23;
          } while (plVar23 != (long *)0x0);
        }
        else {
          do {
            uVar28 = plVar23[1];
            if (uVar28 == uVar40) {
              if ((uint)*(byte *)(plVar23 + 2) == (uVar41 & 0xff)) goto LAB_00630588;
            }
            else {
              if (uVar22 <= uVar28) {
                uVar11 = 0;
                if (uVar22 != 0) {
                  uVar11 = uVar28 / uVar22;
                }
                uVar28 = uVar28 - uVar11 * uVar22;
              }
              if (uVar28 != uVar25) break;
            }
            plVar23 = (long *)*plVar23;
          } while (plVar23 != (long *)0x0);
        }
      }
    }
    goto LAB_00630c14;
  }
  uVar22 = param_2[0x5e];
  if (uVar22 != 0) {
    uVar28 = uVar22 - 1;
    if ((uVar22 & uVar28) == 0) {
      param_4 = (uint)uVar22 - 1 & uVar40;
      plVar23 = *(long **)(param_2[0x5d] + param_4 * 8);
    }
    else {
      param_4 = param_4 & 0xff;
      if (uVar22 <= uVar40) {
        uVar46 = (uint)uVar22 & 0xff;
        uVar39 = 0;
        if ((uVar22 & 0xff) != 0) {
          uVar39 = (uVar41 & 0xff) / uVar46;
        }
        param_4 = (ulong)((uVar41 & 0xff) - uVar39 * uVar46);
      }
      plVar23 = *(long **)(param_2[0x5d] + param_4 * 8);
    }
    if ((plVar23 != (long *)0x0) && (plVar23 = (long *)*plVar23, plVar23 != (long *)0x0)) {
      if ((uVar22 & uVar28) == 0) {
        do {
          if (plVar23[1] == uVar40) {
            if ((uint)*(byte *)(plVar23 + 2) == (uVar41 & 0xff)) goto LAB_006305bc;
          }
          else if ((plVar23[1] & uVar28) != param_4) break;
          plVar23 = (long *)*plVar23;
        } while (plVar23 != (long *)0x0);
      }
      else {
        do {
          uVar28 = plVar23[1];
          if (uVar28 == uVar40) {
            if ((uint)*(byte *)(plVar23 + 2) == (uVar41 & 0xff)) goto LAB_006305bc;
          }
          else {
            if (uVar22 <= uVar28) {
              uVar25 = 0;
              if (uVar22 != 0) {
                uVar25 = uVar28 / uVar22;
              }
              uVar28 = uVar28 - uVar25 * uVar22;
            }
            if (uVar28 != param_4) break;
          }
          plVar23 = (long *)*plVar23;
        } while (plVar23 != (long *)0x0);
      }
    }
  }
  auVar51 = FUN_005d58d4(param_2,uVar42,param_5,0);
  if ((auVar51._8_8_ & 1) == 0) {
    FUN_005dad10(local_9a8,piVar45);
    if (local_9a8[0] == 0) {
      uVar30 = 0x4bee3988;
      uVar18 = 0xbbe22926;
      uVar43 = 0x1238e50e;
      uVar41 = 0x93ad20e9;
      uVar44 = 0xc25665ba;
      uVar38 = 0x7b03ee4a;
      uVar46 = 0x754a8186;
      local_a98 = (ulong)CONCAT41(param_5,local_c8[0]);
      uVar39 = 0xf4dac623;
      if ((ulong)param_2[0x7e] < *(ulong *)(param_2[3] + 0x70)) {
                    /* try { // try from 00630134 to 00630143 has its CatchHandler @ 00630f5c */
        FUN_00318688(param_2 + 0x7b,&local_a98,&local_a98);
        if ((extraout_x1 & 1) == 0) {
          if (*(ulong *)(param_2[3] + 0x70) <= (ulong)param_2[0x7e]) goto LAB_00630610;
        }
        else {
          uVar37 = *param_2;
                    /* try { // try from 00630154 to 0063015b has its CatchHandler @ 00630f38 */
          FUN_0081cfb0(local_ae0,local_c8[0]);
                    /* try { // try from 0063015c to 0063016f has its CatchHandler @ 00630f20 */
          FUN_00406950(local_ac8,&DAT_0014f3dd,local_ae0);
          uVar32 = 0;
          uStack_7a = 0;
          uVar15 = 0xaf;
          uVar19 = 0x2b19f5d5;
          uVar21 = 0x384221bd;
          iVar16 = 10;
          uVar20 = 0x61707865;
          uVar34 = 0x3320646e;
          uVar33 = 0x79622d32;
          uVar31 = 0x6b206574;
          do {
            uVar32 = uVar32 ^ uVar20 + uVar18;
            uVar21 = uVar21 ^ uVar34 + uVar30;
            uVar19 = uVar19 ^ uVar33 + uVar43;
            uVar7 = uVar32 >> 0x10 | uVar32 << 0x10;
            uVar15 = uVar15 ^ uVar31 + uVar41;
            uVar8 = uVar21 >> 0x10 | uVar21 << 0x10;
            uVar9 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
            uVar44 = uVar7 + uVar44;
            iVar16 = iVar16 + -1;
            uVar38 = uVar8 + uVar38;
            uVar46 = uVar9 + uVar46;
            uVar32 = uVar44 ^ uVar18;
            uVar21 = uVar38 ^ uVar30;
            uVar39 = uVar15 + uVar39;
            uVar19 = uVar46 ^ uVar43;
            uVar10 = uVar32 >> 0x14 | uVar32 << 0xc;
            uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar32 = uVar39 ^ uVar41;
            uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
            uVar20 = uVar10 + uVar20 + uVar18;
            uVar34 = uVar21 + uVar34 + uVar30;
            uVar33 = uVar19 + uVar33 + uVar43;
            uVar31 = uVar32 + uVar31 + uVar41;
            uVar7 = uVar20 ^ uVar7;
            uVar8 = uVar34 ^ uVar8;
            uVar9 = uVar33 ^ uVar9;
            uVar30 = uVar7 >> 0x18 | uVar7 << 8;
            uVar15 = uVar31 ^ uVar15;
            uVar43 = uVar8 >> 0x18 | uVar8 << 8;
            uVar18 = uVar9 >> 0x18 | uVar9 << 8;
            uVar41 = uVar15 >> 0x18 | uVar15 << 8;
            uVar44 = uVar30 + uVar44;
            uVar38 = uVar43 + uVar38;
            uVar46 = uVar18 + uVar46;
            uVar10 = uVar44 ^ uVar10;
            uVar21 = uVar38 ^ uVar21;
            uVar39 = uVar41 + uVar39;
            uVar19 = uVar46 ^ uVar19;
            uVar21 = uVar21 >> 0x19 | uVar21 << 7;
            uVar32 = uVar39 ^ uVar32;
            uVar19 = uVar19 >> 0x19 | uVar19 << 7;
            uVar15 = uVar10 >> 0x19 | uVar10 << 7;
            uVar32 = uVar32 >> 0x19 | uVar32 << 7;
            uVar20 = uVar21 + uVar20;
            uVar34 = uVar19 + uVar34;
            uVar33 = uVar32 + uVar33;
            uVar31 = uVar31 + uVar15;
            uVar41 = uVar41 ^ uVar20;
            uVar30 = uVar34 ^ uVar30;
            uVar43 = uVar33 ^ uVar43;
            uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
            uVar18 = uVar31 ^ uVar18;
            uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
            uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
            uVar46 = uVar41 + uVar46;
            uVar39 = uVar30 + uVar39;
            uVar44 = uVar43 + uVar44;
            uVar21 = uVar46 ^ uVar21;
            uVar38 = uVar18 + uVar38;
            uVar19 = uVar39 ^ uVar19;
            uVar32 = uVar44 ^ uVar32;
            uVar7 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar15 = uVar38 ^ uVar15;
            uVar8 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar9 = uVar32 >> 0x14 | uVar32 << 0xc;
            uVar10 = uVar15 >> 0x14 | uVar15 << 0xc;
            uVar20 = uVar7 + uVar20;
            uVar34 = uVar8 + uVar34;
            uVar33 = uVar9 + uVar33;
            uVar31 = uVar10 + uVar31;
            uVar41 = uVar20 ^ uVar41;
            uVar30 = uVar34 ^ uVar30;
            uVar43 = uVar33 ^ uVar43;
            uVar15 = uVar41 >> 0x18 | uVar41 << 8;
            uVar18 = uVar31 ^ uVar18;
            uVar32 = uVar30 >> 0x18 | uVar30 << 8;
            uVar21 = uVar43 >> 0x18 | uVar43 << 8;
            uVar19 = uVar18 >> 0x18 | uVar18 << 8;
            uVar46 = uVar15 + uVar46;
            uVar39 = uVar32 + uVar39;
            uVar44 = uVar21 + uVar44;
            uVar7 = uVar46 ^ uVar7;
            uVar38 = uVar19 + uVar38;
            uVar8 = uVar39 ^ uVar8;
            uVar9 = uVar44 ^ uVar9;
            uVar30 = uVar7 >> 0x19 | uVar7 << 7;
            uVar10 = uVar38 ^ uVar10;
            uVar43 = uVar8 >> 0x19 | uVar8 << 7;
            uVar41 = uVar9 >> 0x19 | uVar9 << 7;
            uVar18 = uVar10 >> 0x19 | uVar10 << 7;
          } while (iVar16 != 0);
          iVar16 = uVar18 + 0xbbe22926;
          uVar47 = (undefined1)iVar16;
          uVar48 = (undefined1)((uint)iVar16 >> 8);
          uVar49 = (undefined1)((uint)iVar16 >> 0x10);
          uVar50 = (undefined1)((uint)iVar16 >> 0x18);
          iVar14 = uVar34 + 0x3320646e;
          iVar1 = uVar31 + 0x6b206574;
          auVar13[4] = uVar47;
          auVar13._0_4_ = iVar16;
          auVar13[5] = uVar48;
          auVar13[6] = uVar49;
          auVar13[7] = uVar50;
          auVar13[8] = uVar47;
          auVar13[9] = uVar48;
          auVar13[10] = uVar49;
          auVar13[0xb] = uVar50;
          auVar13[0xc] = uVar47;
          auVar13[0xd] = uVar48;
          auVar13[0xe] = uVar49;
          auVar13[0xf] = uVar50;
          auVar51 = NEON_ushl(auVar13,ZEXT816(0xffffffe8fffffff0),4);
          bStack_7c = (byte)(uVar30 + 0x4bee3988) ^ 0xe1;
          bStack_7b = (byte)(uVar30 + 0x4bee3988 >> 8) ^ 0x95;
          local_90 = CONCAT17((char)((uint)iVar14 >> 0x18),
                              CONCAT16((char)((uint)iVar14 >> 0x10),
                                       CONCAT15((char)((uint)iVar14 >> 8),
                                                CONCAT14((char)iVar14,uVar20 + 0x61707865)))) ^
                     0x59580bc4685879b9;
          uStack_88 = CONCAT16((char)((uint)iVar1 >> 0x10),
                               CONCAT15((char)((uint)iVar1 >> 8),
                                        CONCAT14((char)iVar1,uVar33 + 0x79622d32))) ^
                      0xa77f10f19576b1;
          bStack_81 = (byte)((uint)iVar1 >> 0x18) ^ 0x4d;
          uStack_80 = CONCAT13(auVar51[4],CONCAT12(auVar51[0],(short)iVar16)) ^ 0x68055c09;
                    /* try { // try from 006303fc to 0063040b has its CatchHandler @ 00630ef8 */
          FUN_00311508(local_ab0,local_ac8,&local_90);
                    /* try { // try from 00630414 to 00630427 has its CatchHandler @ 00630ebc */
          FUN_005231d8(uVar37,1,local_ab0,*(undefined4 *)(param_2 + 4),param_5);
          if ((local_ab0[0] & 1) != 0) {
            free(local_aa0);
          }
          if ((local_ac8[0] & 1) != 0) {
            free(local_ab8);
          }
          if ((local_ae0[0] & 1) != 0) {
            free(local_ad0);
          }
        }
      }
      else {
LAB_00630610:
        if ((*(byte *)(param_2 + 0x80) & 1) == 0) {
          uVar37 = *param_2;
          uVar32 = 0;
          uVar15 = 0xb0;
          uVar19 = 0x3806c10f;
          uVar21 = 0x3c8255e3;
          iVar16 = 10;
          uVar20 = 0x61707865;
          uVar34 = 0x3320646e;
          uVar33 = 0x79622d32;
          uVar31 = 0x6b206574;
          do {
            uVar32 = uVar32 ^ uVar20 + uVar18;
            uVar21 = uVar21 ^ uVar34 + uVar30;
            uVar19 = uVar19 ^ uVar33 + uVar43;
            uVar7 = uVar32 >> 0x10 | uVar32 << 0x10;
            uVar15 = uVar15 ^ uVar31 + uVar41;
            uVar8 = uVar21 >> 0x10 | uVar21 << 0x10;
            uVar9 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
            uVar44 = uVar7 + uVar44;
            iVar16 = iVar16 + -1;
            uVar38 = uVar8 + uVar38;
            uVar46 = uVar9 + uVar46;
            uVar32 = uVar44 ^ uVar18;
            uVar21 = uVar38 ^ uVar30;
            uVar39 = uVar15 + uVar39;
            uVar19 = uVar46 ^ uVar43;
            uVar10 = uVar32 >> 0x14 | uVar32 << 0xc;
            uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar32 = uVar39 ^ uVar41;
            uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
            uVar20 = uVar10 + uVar20 + uVar18;
            uVar34 = uVar21 + uVar34 + uVar30;
            uVar33 = uVar19 + uVar33 + uVar43;
            uVar31 = uVar32 + uVar31 + uVar41;
            uVar7 = uVar20 ^ uVar7;
            uVar8 = uVar34 ^ uVar8;
            uVar9 = uVar33 ^ uVar9;
            uVar30 = uVar7 >> 0x18 | uVar7 << 8;
            uVar15 = uVar31 ^ uVar15;
            uVar43 = uVar8 >> 0x18 | uVar8 << 8;
            uVar18 = uVar9 >> 0x18 | uVar9 << 8;
            uVar41 = uVar15 >> 0x18 | uVar15 << 8;
            uVar44 = uVar30 + uVar44;
            uVar38 = uVar43 + uVar38;
            uVar46 = uVar18 + uVar46;
            uVar10 = uVar44 ^ uVar10;
            uVar21 = uVar38 ^ uVar21;
            uVar39 = uVar41 + uVar39;
            uVar19 = uVar46 ^ uVar19;
            uVar21 = uVar21 >> 0x19 | uVar21 << 7;
            uVar32 = uVar39 ^ uVar32;
            uVar19 = uVar19 >> 0x19 | uVar19 << 7;
            uVar15 = uVar10 >> 0x19 | uVar10 << 7;
            uVar32 = uVar32 >> 0x19 | uVar32 << 7;
            uVar20 = uVar21 + uVar20;
            uVar34 = uVar19 + uVar34;
            uVar33 = uVar32 + uVar33;
            uVar31 = uVar31 + uVar15;
            uVar41 = uVar41 ^ uVar20;
            uVar30 = uVar34 ^ uVar30;
            uVar43 = uVar33 ^ uVar43;
            uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
            uVar18 = uVar31 ^ uVar18;
            uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
            uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
            uVar46 = uVar41 + uVar46;
            uVar39 = uVar30 + uVar39;
            uVar44 = uVar43 + uVar44;
            uVar21 = uVar46 ^ uVar21;
            uVar38 = uVar18 + uVar38;
            uVar19 = uVar39 ^ uVar19;
            uVar32 = uVar44 ^ uVar32;
            uVar7 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar15 = uVar38 ^ uVar15;
            uVar8 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar9 = uVar32 >> 0x14 | uVar32 << 0xc;
            uVar10 = uVar15 >> 0x14 | uVar15 << 0xc;
            uVar20 = uVar7 + uVar20;
            uVar34 = uVar8 + uVar34;
            uVar33 = uVar9 + uVar33;
            uVar31 = uVar10 + uVar31;
            uVar41 = uVar20 ^ uVar41;
            uVar30 = uVar34 ^ uVar30;
            uVar43 = uVar33 ^ uVar43;
            uVar15 = uVar41 >> 0x18 | uVar41 << 8;
            uVar18 = uVar31 ^ uVar18;
            uVar32 = uVar30 >> 0x18 | uVar30 << 8;
            uVar21 = uVar43 >> 0x18 | uVar43 << 8;
            uVar19 = uVar18 >> 0x18 | uVar18 << 8;
            uVar46 = uVar15 + uVar46;
            uVar39 = uVar32 + uVar39;
            uVar44 = uVar21 + uVar44;
            uVar7 = uVar46 ^ uVar7;
            uVar38 = uVar19 + uVar38;
            uVar8 = uVar39 ^ uVar8;
            uVar9 = uVar44 ^ uVar9;
            uVar30 = uVar7 >> 0x19 | uVar7 << 7;
            uVar10 = uVar38 ^ uVar10;
            uVar43 = uVar8 >> 0x19 | uVar8 << 7;
            uVar41 = uVar9 >> 0x19 | uVar9 << 7;
            uVar18 = uVar10 >> 0x19 | uVar10 << 7;
          } while (iVar16 != 0);
          iVar16 = uVar34 + 0x3320646e;
          iVar14 = uVar30 + 0x4bee3988;
          iVar1 = uVar43 + 0x1238e50e;
          iVar2 = uVar41 + 0x93ad20e9;
          iVar3 = uVar31 + 0x6b206574;
          local_a0 = (ushort)(byte)((char)uVar44 + 0xbaU ^ 0xe7);
          auVar51._0_8_ =
               CONCAT17((char)((uint)iVar14 >> 0x18),
                        CONCAT16((char)((uint)iVar14 >> 0x10),
                                 CONCAT15((char)((uint)iVar14 >> 8),
                                          CONCAT14((char)iVar14,uVar18 + 0xbbe22926)))) ^
               0x6213a2be314d4386;
          auVar51[8] = (byte)iVar1 ^ 0xe5;
          auVar51[9] = (byte)((uint)iVar1 >> 8) ^ 0x6d;
          auVar51[10] = (byte)((uint)iVar1 >> 0x10) ^ 0xb5;
          auVar51[0xb] = (byte)((uint)iVar1 >> 0x18) ^ 0xfc;
          auVar51[0xc] = (byte)iVar2 ^ 0x74;
          auVar51[0xd] = (byte)((uint)iVar2 >> 8) ^ 0xfe;
          auVar51[0xe] = (byte)((uint)iVar2 >> 0x10) ^ 0xb2;
          auVar51[0xf] = (byte)((uint)iVar2 >> 0x18) ^ 0x9d;
          uStack_b8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                               CONCAT16((char)((uint)iVar3 >> 0x10),
                                        CONCAT15((char)((uint)iVar3 >> 8),
                                                 CONCAT14((char)iVar3,uVar33 + 0x79622d32)))) ^
                      0xe7186022f346b83b;
          local_c0 = CONCAT17((char)((uint)iVar16 >> 0x18),
                              CONCAT16((char)((uint)iVar16 >> 0x10),
                                       CONCAT15((char)((uint)iVar16 >> 8),
                                                CONCAT14((char)iVar16,uVar20 + 0x61707865)))) ^
                     0xb1d40b680aa20beb;
          uStack_a8 = auVar51._8_8_;
                    /* try { // try from 0063089c to 006308a7 has its CatchHandler @ 00630fa0 */
          uStack_b0 = auVar51._0_8_;
          FUN_0029a058(local_af8,&local_c0);
                    /* try { // try from 006308b0 to 006308c3 has its CatchHandler @ 00630f3c */
          FUN_005231d8(uVar37,1,local_af8,*(undefined4 *)(param_2 + 4),param_5);
          if ((local_af8[0] & 1) != 0) {
            free(local_ae8);
          }
          *(undefined1 *)(param_2 + 0x80) = 1;
        }
      }
                    /* try { // try from 00630930 to 00630937 has its CatchHandler @ 00630fa0 */
      FUN_005f2448(param_1);
    }
    else {
                    /* try { // try from 0062f7dc to 0062f7e7 has its CatchHandler @ 00630fac */
      FUN_005dad10(auStack_a90,local_9a8);
      FUN_00631018(param_1,param_2,local_c8[0],auStack_a90);
      FUN_00526810(auStack_a90);
    }
    FUN_00526810(local_9a8);
    goto LAB_00630dc0;
  }
  lVar36 = param_2[0x33] + auVar51._0_8_ * 0x48;
  if ((*piVar45 != 0) &&
     ((*piVar45 != 5 || (uVar40 = FUN_0037ec18(piVar45 + 2,lVar36 + 0x28), (uVar40 & 1) == 0)))) {
    FUN_005dad10(auStack_798,piVar45);
    FUN_00631018(param_1,param_2,local_c8[0],auStack_798);
    FUN_00526810(auStack_798);
    goto LAB_00630dc0;
  }
  if ((*(byte *)(lVar36 + 0x28) & 1) == 0) {
    local_890 = *(void **)(lVar36 + 0x38);
    uStack_898 = *(undefined8 *)(lVar36 + 0x30);
    local_8a0 = *(ulong *)(lVar36 + 0x28);
    if ((*(byte *)(lVar36 + 0x28) & 1) == 0) goto LAB_0063045c;
LAB_0062f7b8:
                    /* try { // try from 0062f7bc to 0062f7c3 has its CatchHandler @ 00630f60 */
    FUN_0024a7cc(&local_8c0,*(undefined8 *)(lVar36 + 0x38),*(undefined8 *)(lVar36 + 0x30));
  }
  else {
    FUN_0024a7cc(&local_8a0,*(undefined8 *)(lVar36 + 0x38),*(undefined8 *)(lVar36 + 0x30));
    if ((*(byte *)(lVar36 + 0x28) & 1) != 0) goto LAB_0062f7b8;
LAB_0063045c:
    local_8b0 = *(void **)(lVar36 + 0x38);
    uStack_8b8 = *(ulong *)(lVar36 + 0x30);
    local_8c0 = *(ulong *)(lVar36 + 0x28);
  }
  local_848 = 100;
  local_844 = 1;
  local_7c0 = 0xffffffff;
  uStack_838 = 0;
  local_840 = 0;
  local_830 = 0;
  uStack_800 = 0;
  local_808 = 0;
  uStack_7f0 = 0;
  local_7f8 = 0;
  uStack_7e0 = 0;
  local_7e8 = 0;
  uStack_7d0 = 0;
  local_7d8 = 0;
  local_7b8 = 0xffffffff;
  local_810 = 0;
  local_7b4 = 0xff;
  local_7c8 = 0xffffffff;
  local_880[0] = 5;
  uStack_870 = uStack_898;
  local_878 = local_8a0;
  local_868 = local_890;
  local_820 = uStack_8b8;
  uStack_828 = local_8c0;
  local_7bc = 0;
  pvStack_818 = local_8b0;
  local_7a0 = 0;
  local_7b0 = 0;
  uVar40 = local_8c0 >> 1 & 0x7f;
  if ((local_8c0 & 1) != 0) {
    uVar40 = uStack_8b8;
  }
  local_7a8 = 0;
  local_850 = 0;
  local_858 = 0;
  local_860 = 0;
  local_8a0 = local_8a0 & 0xffffffffffff0000;
  local_8c0 = local_8c0 & 0xffffffffffff0000;
  local_843 = 0;
  if (uVar40 != 0) {
                    /* try { // try from 00630530 to 0063053b has its CatchHandler @ 00630f68 */
    uStack_838 = FUN_002edbfc(&local_840,&uStack_828);
  }
  FUN_00631018(param_1,param_2,local_c8[0],local_880);
  FUN_00526810(local_880);
  if ((local_8c0 & 1) != 0) {
    free(local_8b0);
  }
  if ((local_8a0 & 1) == 0) goto LAB_00630dc0;
  __ptr = local_890;
  goto LAB_00630db8;
LAB_00630b9c:
  if (iVar16 != 5) goto LAB_00630c14;
  bVar35 = *(byte *)(piVar45 + 2);
  bVar6 = *(byte *)(plVar23 + 3);
  uVar22 = (ulong)(bVar35 >> 1);
  sVar4 = uVar22;
  if ((bVar35 & 1) != 0) {
    sVar4 = *(size_t *)(piVar45 + 4);
  }
  sVar5 = (ulong)(bVar6 >> 1);
  if ((bVar6 & 1) != 0) {
    sVar5 = plVar23[4];
  }
  if (sVar4 == sVar5) {
    __s2 = (char *)((long)plVar23 + 0x19);
    if ((bVar6 & 1) != 0) {
      __s2 = (char *)plVar23[5];
    }
    if ((bVar35 & 1) == 0) {
      if (bVar35 >> 1 != 0) {
        pcVar24 = (char *)(lVar36 + uVar40 * 0xe8 + 9);
        do {
          if (*pcVar24 != *__s2) goto LAB_00630c14;
          uVar22 = uVar22 - 1;
          __s2 = __s2 + 1;
          pcVar24 = pcVar24 + 1;
        } while (uVar22 != 0);
      }
    }
    else {
      iVar16 = memcmp(*(void **)(piVar45 + 6),__s2,*(size_t *)(piVar45 + 4));
      if (iVar16 != 0) goto LAB_00630c18;
    }
    FUN_005dad10(auStack_298,piVar45);
    FUN_00631018(param_1,param_2,uVar42,auStack_298);
    FUN_00526810(auStack_298);
    goto LAB_00630dc0;
  }
LAB_00630c18:
  FUN_005dad10(auStack_380,piVar45);
  FUN_00631018(param_1,param_2,uVar42,auStack_380);
  FUN_00526810(auStack_380);
  goto LAB_00630dc0;
LAB_006305bc:
  puVar17 = (ulong *)FUN_006311c4(param_2 + 0x4e,local_c8);
  if (*piVar45 == 5) {
    bVar6 = *(byte *)(piVar45 + 2);
    bVar35 = (byte)*puVar17;
    uVar42 = (ulong)(bVar6 >> 1);
    sVar4 = uVar42;
    if ((bVar6 & 1) != 0) {
      sVar4 = *(size_t *)(piVar45 + 4);
    }
    sVar5 = (ulong)(bVar35 >> 1);
    if ((bVar35 & 1) != 0) {
      sVar5 = puVar17[1];
    }
    if (sVar4 == sVar5) {
      pbVar27 = (byte *)puVar17[2];
      if ((bVar35 & 1) == 0) {
        pbVar27 = (byte *)((long)puVar17 + 1);
      }
      if ((bVar6 & 1) == 0) {
        if (bVar6 >> 1 != 0) {
          pbVar26 = (byte *)(lVar36 + uVar40 * 0xe8 + 9);
          do {
            if (*pbVar26 != *pbVar27) goto LAB_00630e10;
            uVar42 = uVar42 - 1;
            pbVar27 = pbVar27 + 1;
            pbVar26 = pbVar26 + 1;
          } while (uVar42 != 0);
        }
      }
      else {
        iVar16 = memcmp(*(void **)(piVar45 + 6),pbVar27,*(size_t *)(piVar45 + 4));
        if (iVar16 != 0) goto LAB_00630e10;
      }
LAB_006305e0:
      if ((bVar35 & 1) == 0) {
        local_680 = (void *)puVar17[2];
        uStack_688 = puVar17[1];
        local_690 = *puVar17;
      }
      else {
        FUN_0024a7cc(&local_690,puVar17[2],puVar17[1]);
        bVar35 = (byte)*puVar17;
      }
      if ((bVar35 & 1) == 0) {
        local_6a0 = (void *)puVar17[2];
        uStack_6a8 = puVar17[1];
        local_6b0 = *puVar17;
      }
      else {
                    /* try { // try from 00630a78 to 00630a7f has its CatchHandler @ 00630e7c */
        FUN_0024a7cc(&local_6b0,puVar17[2],puVar17[1]);
      }
      local_638 = 100;
      local_634 = 1;
      local_5b0 = 0xffffffff;
      uStack_628 = 0;
      local_630 = 0;
      local_620 = 0;
      uStack_5f0 = 0;
      local_5f8 = 0;
      uStack_5e0 = 0;
      local_5e8 = 0;
      uStack_5d0 = 0;
      local_5d8 = 0;
      uStack_5c0 = 0;
      local_5c8 = 0;
      local_5a8 = 0xffffffff;
      local_600 = 0;
      local_5a4 = 0xff;
      local_5b8 = 0xffffffff;
      local_670[0] = 5;
      uStack_660 = uStack_688;
      local_668 = local_690;
      local_658 = local_680;
      local_610 = uStack_6a8;
      uStack_618 = local_6b0;
      local_5ac = 0;
      pvStack_608 = local_6a0;
      local_590 = 0;
      local_5a0 = 0;
      uVar40 = local_6b0 >> 1 & 0x7f;
      if ((local_6b0 & 1) != 0) {
        uVar40 = uStack_6a8;
      }
      local_598 = 0;
      local_640 = 0;
      local_648 = 0;
      local_650 = 0;
      local_690 = local_690 & 0xffffffffffff0000;
      local_6b0 = local_6b0 & 0xffffffffffff0000;
      local_633 = 0;
      if (uVar40 != 0) {
                    /* try { // try from 00630b44 to 00630b4f has its CatchHandler @ 00630e84 */
        uStack_628 = FUN_002edbfc(&local_630,&uStack_618);
      }
      FUN_00631018(param_1,param_2,local_c8[0],local_670);
      FUN_00526810(local_670);
      if ((local_6b0 & 1) != 0) {
        free(local_6a0);
      }
      if ((local_690 & 1) == 0) goto LAB_00630dc0;
      __ptr = local_680;
      goto LAB_00630db8;
    }
  }
  else if (*piVar45 == 0) {
    bVar35 = (byte)*puVar17;
    goto LAB_006305e0;
  }
LAB_00630e10:
  FUN_005dad10(auStack_588,piVar45);
  FUN_00631018(param_1,param_2,local_c8[0],auStack_588);
  FUN_00526810(auStack_588);
  goto LAB_00630dc0;
LAB_00630588:
  uVar22 = param_2[0x5e];
  if (uVar22 != 0) {
    uVar28 = uVar22 - 1;
    if ((uVar22 & uVar28) == 0) {
      param_4 = (uint)uVar22 - 1 & uVar40;
    }
    else {
      param_4 = param_4 & 0xff;
      if (uVar22 <= uVar40) {
        uVar46 = (uint)uVar22 & 0xff;
        uVar39 = 0;
        if ((uVar22 & 0xff) != 0) {
          uVar39 = (uVar41 & 0xff) / uVar46;
        }
        param_4 = (ulong)((uVar41 & 0xff) - uVar39 * uVar46);
      }
    }
    plVar29 = *(long **)(param_2[0x5d] + param_4 * 8);
    if ((plVar29 != (long *)0x0) && (plVar29 = (long *)*plVar29, plVar29 != (long *)0x0)) {
      if ((uVar22 & uVar28) == 0) {
        do {
          if (plVar29[1] == uVar40) {
            if ((uint)*(byte *)(plVar29 + 2) == (uVar41 & 0xff)) goto LAB_00630b9c;
          }
          else if ((plVar29[1] & uVar28) != param_4) break;
          plVar29 = (long *)*plVar29;
        } while (plVar29 != (long *)0x0);
      }
      else {
        do {
          uVar28 = plVar29[1];
          if (uVar28 == uVar40) {
            if ((uint)*(byte *)(plVar29 + 2) == (uVar41 & 0xff)) goto LAB_00630b9c;
          }
          else {
            if (uVar22 <= uVar28) {
              uVar25 = 0;
              if (uVar22 != 0) {
                uVar25 = uVar28 / uVar22;
              }
              uVar28 = uVar28 - uVar25 * uVar22;
            }
            if (uVar28 != param_4) break;
          }
          plVar29 = (long *)*plVar29;
        } while (plVar29 != (long *)0x0);
      }
    }
  }
LAB_00630c14:
  if (iVar16 != 0) goto LAB_00630c18;
  if ((*puVar17 & 1) == 0) {
    local_470 = (void *)puVar17[2];
    uStack_478 = puVar17[1];
    local_480 = *puVar17;
    if ((*puVar17 & 1) == 0) goto LAB_00630c94;
LAB_00630c64:
                    /* try { // try from 00630c68 to 00630c6f has its CatchHandler @ 00630fa4 */
    FUN_0024a7cc(&local_4a0,puVar17[2],puVar17[1]);
  }
  else {
    FUN_0024a7cc(&local_480,puVar17[2],puVar17[1]);
    if ((*puVar17 & 1) != 0) goto LAB_00630c64;
LAB_00630c94:
    local_490 = (void *)puVar17[2];
    uStack_498 = puVar17[1];
    local_4a0 = *puVar17;
  }
  local_430 = 100;
  local_42c = 1;
  local_3a8 = 0xffffffff;
  uStack_420 = 0;
  local_428 = 0;
  uStack_418 = 0;
  uStack_3e8 = 0;
  local_3f0 = 0;
  uStack_3d8 = 0;
  local_3e0 = 0;
  uStack_3c8 = 0;
  local_3d0 = 0;
  uStack_3b8 = 0;
  local_3c0 = 0;
  local_3a0 = 0xffffffff;
  local_3f8 = 0;
  local_39c = 0xff;
  local_3b0 = 0xffffffff;
  local_468[0] = 5;
  uStack_458 = uStack_478;
  local_460 = local_480;
  local_450 = local_470;
  local_408 = uStack_498;
  local_410 = local_4a0;
  local_3a4 = 0;
  pvStack_400 = local_490;
  local_388 = 0;
  local_398 = 0;
  uVar40 = local_4a0 >> 1 & 0x7f;
  if ((local_4a0 & 1) != 0) {
    uVar40 = uStack_498;
  }
  local_390 = 0;
  local_438 = 0;
  local_440 = 0;
  local_448 = 0;
  local_480 = local_480 & 0xffffffffffff0000;
  local_4a0 = local_4a0 & 0xffffffffffff0000;
  local_42b = 0;
  if (uVar40 != 0) {
                    /* try { // try from 00630d64 to 00630d6f has its CatchHandler @ 00630fbc */
    uStack_420 = FUN_002edbfc(&local_428,&local_410);
  }
  FUN_00631018(param_1,param_2,uVar42,local_468);
  FUN_00526810(local_468);
  if ((local_4a0 & 1) != 0) {
    free(local_490);
  }
  if ((local_480 & 1) == 0) goto LAB_00630dc0;
  __ptr = local_470;
LAB_00630db8:
  free(__ptr);
LAB_00630dc0:
  if (*(long *)(lVar12 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


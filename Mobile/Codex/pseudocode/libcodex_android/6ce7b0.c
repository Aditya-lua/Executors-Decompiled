// function: FUN_006ce7b0
// address: 0x6ce7b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_006ce7b0(long param_1,uint *param_2,uint param_3,long *param_4,long param_5,ulong param_6)

{
  undefined1 *puVar1;
  void **ppvVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  ulong *puVar5;
  uint *puVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  bool bVar22;
  bool bVar23;
  bool bVar24;
  uint uVar25;
  uint uVar26;
  undefined4 uVar27;
  uint uVar28;
  undefined1 *puVar29;
  undefined8 *__dest;
  void *__ptr;
  undefined4 *puVar30;
  ulong *puVar31;
  undefined8 extraout_x0;
  ulong extraout_x1;
  size_t sVar32;
  uint uVar33;
  int iVar34;
  long lVar35;
  int *piVar36;
  uint uVar37;
  int *piVar38;
  uint *puVar39;
  uint uVar40;
  uint uVar41;
  undefined8 *puVar42;
  int iVar43;
  uint uVar44;
  ulong uVar45;
  long *plVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  ulong uVar55;
  ulong uVar56;
  long lVar57;
  undefined8 *puVar58;
  uint *puVar59;
  undefined4 *puVar60;
  undefined8 *puVar61;
  ulong uVar62;
  ulong uVar63;
  ulong *puVar64;
  size_t sVar65;
  ulong *puVar66;
  ulong uVar67;
  undefined8 uVar68;
  undefined1 auVar69 [16];
  byte abStack_b74 [4];
  ulong *puStack_b70;
  ulong *puStack_b68;
  ulong *puStack_b60;
  long lStack_b58;
  long *plStack_b50;
  long lStack_b48;
  undefined1 *puStack_b40;
  code *pcStack_b38;
  ulong uStack_b30;
  undefined8 *puStack_b28;
  undefined8 uStack_b20;
  ulong uStack_b18;
  ulong uStack_b10;
  undefined8 *puStack_b08;
  long lStack_b00;
  ulong uStack_af8;
  ushort *puStack_af0;
  undefined8 uStack_ae8;
  ulong local_ae0;
  void **local_ad8;
  ulong local_ac8;
  uint local_ac0;
  int local_abc;
  uint local_ab8;
  int local_ab4;
  int iStack_ab0;
  int local_aac;
  int local_aa8;
  int local_aa4;
  int local_aa0;
  int local_a9c;
  int local_a98;
  int local_a94;
  ulong local_a90;
  long local_a88;
  uint *local_a80;
  long *local_a78;
  uint local_a6c;
  long local_a68;
  int local_a5c;
  int iStack_a58;
  int local_a54;
  int iStack_a50;
  uint local_a4c;
  uint uStack_a48;
  uint local_a44;
  uint uStack_a40;
  int local_a3c;
  int iStack_a38;
  int local_a34;
  int iStack_a30;
  int local_a2c;
  int iStack_a28;
  uint local_a24;
  uint uStack_a20;
  int local_a1c;
  int iStack_a18;
  uint local_a14;
  uint uStack_a10;
  int local_a0c;
  int iStack_a08;
  int local_a04;
  int iStack_a00;
  int local_9fc;
  int iStack_9f8;
  uint local_9f4;
  uint uStack_9f0;
  int local_9ec;
  int iStack_9e8;
  int local_9e4;
  int iStack_9e0;
  int local_9dc;
  int local_9d8;
  int local_9d4;
  int local_9d0;
  int local_9cc;
  int local_9c8;
  uint local_9c4;
  int local_9c0;
  int local_9bc;
  uint local_9b8;
  uint local_9b4;
  int local_9b0;
  uint local_9ac;
  uint local_9a8;
  uint local_9a4;
  uint local_9a0;
  int local_99c;
  int local_998;
  int local_994;
  int local_990;
  int local_98c;
  int local_988;
  int local_984;
  int local_980;
  int local_97c;
  int local_978;
  int local_974;
  int local_970;
  int local_96c;
  int local_968;
  int local_964;
  int local_960;
  int local_95c;
  int local_958;
  int local_954;
  int local_950;
  int local_94c;
  int local_948;
  int local_944;
  int local_940;
  int local_93c;
  int local_938;
  uint local_934;
  int local_930;
  int local_92c;
  int local_928;
  int local_924;
  int local_920;
  int local_91c;
  int local_918;
  int local_914;
  int local_910;
  int local_90c;
  int local_908;
  int local_904;
  int local_900;
  int local_8fc;
  int local_8f8;
  uint local_8f4;
  uint local_8f0;
  int local_8ec;
  int local_8e8;
  uint local_8e4;
  int local_8e0;
  int local_8dc;
  int local_8d8;
  int local_8d4;
  int local_8d0;
  int local_8cc;
  int local_8c8;
  int local_8c4;
  int local_8c0;
  int local_8bc;
  int local_8b8;
  int local_8b4;
  int local_8b0;
  int local_8ac;
  int local_8a8;
  int local_8a4;
  int local_8a0;
  uint local_89c;
  int local_898;
  int local_894;
  int local_890;
  int local_88c;
  uint local_888;
  int local_884;
  int local_880;
  int local_87c;
  int local_878;
  int local_874;
  int local_870;
  int local_86c;
  ulong local_868;
  uint local_85c;
  undefined1 *local_858;
  undefined8 local_850;
  undefined8 uStack_848;
  uint local_838;
  uint local_834;
  long local_830;
  uint local_824;
  undefined4 local_820;
  undefined1 local_81c [4];
  long local_818;
  uint *local_810;
  int **local_808;
  uint local_800;
  int iStack_7fc;
  uint local_7f8;
  void *local_7f0;
  undefined8 uStack_7e8;
  void *local_7e0;
  undefined1 auStack_7d8 [24];
  ulong local_7c0;
  ulong local_7b8;
  undefined8 local_7b0;
  void *local_7a8;
  undefined8 local_7a0;
  byte local_798;
  undefined8 local_790;
  undefined8 uStack_788;
  ulong local_780;
  ulong uStack_778;
  void *local_770;
  ulong local_760;
  ulong uStack_758;
  void *local_750;
  long *local_748;
  byte local_740 [16];
  void *local_730;
  byte local_728 [16];
  void *local_718;
  void *local_710;
  undefined8 uStack_708;
  void *local_700;
  byte local_6f0 [16];
  void *local_6e0;
  long *local_6d8;
  long lStack_6d0;
  int **local_6c8;
  long *plStack_6c0;
  long local_6b8;
  ushort local_6b0;
  undefined2 uStack_6ae;
  undefined4 uStack_6ac;
  undefined8 uStack_6a8;
  void *local_6a0;
  int local_5f8;
  byte local_5eb;
  void *local_5c8;
  void *local_5c0;
  undefined8 local_5b8;
  byte local_5b0 [16];
  void *local_5a0;
  byte local_598 [16];
  undefined1 *local_588;
  byte local_580 [16];
  undefined1 *local_570;
  ulong local_568;
  size_t local_560;
  undefined1 *local_558;
  undefined8 *local_550;
  undefined8 *local_548;
  undefined8 *local_540;
  uint local_534;
  int *local_530;
  int *local_528;
  undefined1 auStack_51c [3];
  undefined1 uStack_519;
  undefined1 auStack_518 [360];
  undefined1 auStack_3b0 [16];
  undefined8 local_3a0;
  undefined4 local_390;
  undefined1 auStack_388 [16];
  undefined8 local_378;
  undefined4 local_368;
  void *local_360;
  undefined8 uStack_358;
  void *local_350;
  int local_2a8;
  undefined1 *local_1f8 [2];
  undefined1 *local_1e8;
  undefined1 local_1b0;
  uint local_110;
  undefined1 local_10c;
  uint local_100;
  undefined1 local_fc;
  uint local_f0;
  undefined1 local_ec;
  uint local_e0;
  byte local_dc;
  byte local_db;
  undefined1 uStack_da;
  uint local_d0;
  ushort local_cc;
  ulong local_c0;
  uint7 uStack_b8;
  byte bStack_b1;
  byte bStack_b0;
  byte bStack_af;
  undefined1 uStack_ae;
  ulong local_a0;
  undefined1 local_98;
  long local_88;
  undefined1 auStack_80 [16];
  
  puVar1 = auStack_80 + 0x20;
  lVar57 = tpidr_el0;
  local_88 = *(long *)(lVar57 + 0x28);
  local_820 = 0x2837212d;
  local_a4c = (uint)auStack_51c ^ 0x72553381;
  local_9a8 = 0x2837212d;
  local_9ac = 0x2837212d;
  local_99c = 0x2837212d;
  local_998 = 0x2837212d;
  local_944 = 0x2837212d;
  local_940 = 0x2837212d;
  local_934 = 0x2837212d;
  local_98c = 0x2837212d;
  local_990 = 0x2837212d;
  local_994 = 0x2837212d;
  local_938 = 0x2837212d;
  local_93c = 0x2837212d;
  local_9b0 = 0x2837212d;
  local_9b4 = 0x2837212d;
  local_924 = 0x2837212d;
  local_928 = 0x2837212d;
  local_9bc = 0x2837212d;
  local_9c0 = 0x2837212d;
  local_9d0 = 0x2837212d;
  local_9d4 = 0x2837212d;
  local_9c8 = 0x2837212d;
  local_9cc = 0x2837212d;
  local_9d8 = 0x2837212d;
  local_9dc = 0x2837212d;
  local_9e4 = 0x2837212d;
  iStack_9e0 = 0x2837212d;
  local_930 = 0x2837212d;
  local_92c = 0x2837212d;
  local_918 = 0x2837212d;
  local_9ec = 0x2837212d;
  iStack_9e8 = 0x2837212d;
  local_8e4 = 0x2837212d;
  local_9fc = 0x2837212d;
  iStack_9f8 = 0x2837212d;
  local_91c = 0x2837212d;
  local_920 = 0x2837212d;
  local_a04 = 0x2837212d;
  iStack_a00 = 0x2837212d;
  local_900 = 0x2837212d;
  local_904 = 0x2837212d;
  local_a0c = 0x2837212d;
  iStack_a08 = 0x2837212d;
  local_908 = 0x2837212d;
  local_90c = 0x2837212d;
  local_8f4 = 0x2837212d;
  local_8f8 = 0x2837212d;
  local_984 = 0x2837212d;
  local_988 = 0x2837212d;
  local_97c = 0x2837212d;
  local_980 = 0x2837212d;
  local_974 = 0x2837212d;
  local_978 = 0x2837212d;
  local_a1c = 0x2837212d;
  iStack_a18 = 0x2837212d;
  local_96c = 0x2837212d;
  local_970 = 0x2837212d;
  local_8fc = 0x2837212d;
  local_8f0 = 0x2837212d;
  local_954 = 0x2837212d;
  local_958 = 0x2837212d;
  local_a2c = 0x2837212d;
  iStack_a28 = 0x2837212d;
  local_910 = 0x2837212d;
  local_914 = 0x2837212d;
  local_a34 = 0x2837212d;
  iStack_a30 = 0x2837212d;
  local_8e8 = 0x2837212d;
  local_8ec = 0x2837212d;
  local_8dc = 0x2837212d;
  local_8e0 = 0x2837212d;
  local_8d4 = 0x2837212d;
  local_8d8 = 0x2837212d;
  local_a3c = 0x2837212d;
  iStack_a38 = 0x2837212d;
  local_8cc = 0x2837212d;
  local_8d0 = 0x2837212d;
  local_8b0 = 0x2837212d;
  local_89c = 0x2837212d;
  local_964 = 0x2837212d;
  local_968 = 0x2837212d;
  local_95c = 0x2837212d;
  local_960 = 0x2837212d;
  local_950 = 0x2837212d;
  local_94c = 0x2837212d;
  local_8c4 = 0x2837212d;
  local_8c8 = 0x2837212d;
  local_948 = 0x2837212d;
  local_888 = 0x2837212d;
  local_8c0 = 0x2837212d;
  local_8b4 = 0x2837212d;
  local_8b8 = 0x2837212d;
  local_8bc = 0x2837212d;
  local_8a0 = 0x2837212d;
  local_8a4 = 0x2837212d;
  local_898 = 0x2837212d;
  local_88c = 0x2837212d;
  local_8a8 = 0x2837212d;
  local_8ac = 0x2837212d;
  local_890 = 0x2837212d;
  local_894 = 0x2837212d;
  local_880 = 0x2837212d;
  local_884 = 0x2837212d;
  local_a54 = 0x2837212d;
  iStack_a50 = 0x2837212d;
  local_a5c = 0x2837212d;
  iStack_a58 = 0x2837212d;
  local_878 = 0x2837212d;
  local_87c = 0x2837212d;
  local_870 = 0x2837212d;
  local_874 = 0x2837212d;
  local_868 = CONCAT44(local_868._4_4_,0x2837212d);
  local_86c = 0x2837212d;
  local_858 = (undefined1 *)CONCAT44(local_858._4_4_,0x2837212d);
  local_85c = 0x2837212d;
  local_838 = 0x2837212d;
  local_850._0_4_ = 0x2837212d;
  local_834 = 0x2837212d;
  uStack_a48 = local_a4c;
  local_a44 = local_a4c;
  uStack_a40 = local_a4c;
  local_a24 = local_a4c;
  uStack_a20 = local_a4c;
  local_a14 = local_a4c;
  uStack_a10 = local_a4c;
  local_9f4 = local_a4c;
  uStack_9f0 = local_a4c;
  local_9c4 = local_a4c;
  local_9b8 = local_a4c;
  local_9a4 = local_a4c;
  local_9a0 = local_a4c;
  local_830 = param_1;
  local_824 = local_a4c;
  if ((ulong)*param_2 < (ulong)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 2)) {
    uVar25 = *(uint *)(*(long *)(param_1 + 0xa8) + (ulong)*param_2 * 4);
    if (uVar25 != 0xffffffff) {
      local_528 = (int *)(*(long *)(param_1 + 0x90) + (ulong)uVar25 * 0x18);
      if (*(long *)(param_1 + 0x90) != 0) {
        if (local_528[2] - 0x3bU < 0x12) {
          local_ab4 = 0x2837212d;
          iStack_ab0 = 0x2837212d;
          local_aac = 0x2837212d;
          local_aa8 = 0x2837212d;
          local_aa4 = 0x2837212d;
          local_aa0 = 0x2837212d;
          local_a9c = 0x2837212d;
          local_a98 = 0x2837212d;
          local_a94 = 0x2837212d;
          local_a90 = param_6;
          local_a88 = param_5;
          local_a80 = param_2;
          local_a78 = param_4;
          if ((1 << (ulong)(local_528[2] - 0x3bU & 0x1f) & 0x20005U) != 0) {
            local_a6c = param_3;
            local_a68 = lVar57;
            uVar25 = FUN_005780d4(local_528[3],*local_528);
            if ((int)local_a6c <= (int)uVar25) {
              if (*(long *)(local_a68 + 0x28) == local_88) {
                return 0;
              }
              goto LAB_006d01f4;
            }
            lVar57 = local_a68;
            if (((((*local_528 < (int)uVar25) &&
                  ((ulong)uVar25 <
                   (ulong)(*(long *)(local_830 + 0xb0) - *(long *)(local_830 + 0xa8) >> 2))) &&
                 (uVar25 = *(uint *)(*(long *)(local_830 + 0xa8) + (ulong)uVar25 * 4),
                 uVar25 != 0xffffffff)) &&
                ((local_530 = (int *)(*(long *)(local_830 + 0x90) + (ulong)uVar25 * 0x18),
                 *(long *)(local_830 + 0x90) != 0 && (local_530[2] == 0x3a)))) &&
               ((uint)*(byte *)((long)local_528 + 0xd) == ((uint)local_530[3] >> 8 & 0xff))) {
              uVar25 = FUN_005780d4(local_530[3],*local_530);
              lVar57 = local_a68;
              if (((-1 < (int)uVar25) && (local_528[1] <= (int)uVar25)) &&
                 ((int)uVar25 <= *local_530)) {
                local_ac0 = (uint)*(byte *)(local_530 + 4);
                local_ab8 = local_ac0;
                if (*(byte *)(local_530 + 4) < 2) {
                  local_ab8 = 1;
                }
                uVar45 = (ulong)((uint)local_528[3] >> 8) & 0xff;
                iVar43 = (int)uVar45;
                local_534 = uVar25;
                if ((ulong)((local_a78[1] - *local_a78 >> 3) * 0x34f72c234f72c235) <
                    (ulong)(iVar43 + 3 + local_ab8)) {
                  *(undefined1 *)(local_830 + 0x59c) = 1;
                  *local_a80 = local_a6c;
                  if (*(long *)(local_a68 + 0x28) == local_88) {
                    return 1;
                  }
                  goto LAB_006d01f4;
                }
                local_abc = iVar43 + 3;
                uVar67 = 0;
                uVar25 = local_9a4 ^ local_9a0;
                uVar54 = local_9a8 - local_9ac;
                uVar52 = local_9b0 - local_9b4;
                uVar63 = 0;
                uVar28 = local_9c4 ^ local_9b8;
                local_9bc = local_9bc + local_9c8;
                local_9c0 = local_9c0 + local_9cc;
                local_9b8 = iStack_9e8 + local_9ec;
                local_9b0 = iStack_9f8 - local_9fc;
                local_9b4 = iStack_a00 - local_a04;
                local_9ac = iStack_a08 - local_a0c;
                local_9a8 = iStack_a28 - local_a2c;
                local_9a4 = iStack_a38 - local_a3c;
                local_9a0 = iStack_a50 - local_a54;
                uVar49 = local_980 + 0xcd6eb303U ^ local_97c + 0xcd6eb303U;
                uVar33 = local_978 + 0x9d2ffe03U ^ local_974 + 0x9d2ffe03U;
                uVar48 = ((((local_a14 ^ uStack_a10 ^ 0x5cc028e3) +
                            (local_a14 ^ uStack_a10) * 0x35f0cba1 ^ 0xcf6d080a) +
                          (local_988 + 0x4dfd3189U ^ local_984 + 0x4dfd3189U) * -0x74521fa9) -
                         ((uVar49 + 0x16489d6d & uVar49) + (uVar33 + 0x2c5fba5d & uVar33))) +
                         (iStack_a18 - local_a1c) * -0x5875ae7d +
                         (local_970 + 0xfe836b9fU ^ local_96c + 0xfe836b9fU) * 0x4f82b115;
                puVar61 = (undefined8 *)(ulong)uVar48;
                uVar47 = ((local_a24 ^ uStack_a20 ^ 0x43ad098a) +
                          (local_a24 ^ uStack_a20) * 0x35161f5b ^ 0x81fb6c30) +
                         (local_958 + 0xf9d3c595U ^ local_954 + 0xf9d3c595U) * 0x33fff99b;
                uVar56 = (ulong)uVar47;
                uVar49 = local_960 + 0x7ec71babU ^ local_95c + 0x7ec71babU;
                uVar33 = local_93c + 0x64b7a653U ^ local_938 + 0x64b7a653U;
                local_934 = (((uVar25 ^ 0x19dc0730) + uVar25 * -0x1a5c6999 ^ 0xa23e2e16) +
                             (uVar54 + 0x12f1ac9b & uVar54) +
                             (local_998 + 0xe225d2e1U ^ local_99c + 0xe225d2e1U) + local_98c +
                            (local_994 + 0xfcac613fU ^ local_990 + 0xfcac613fU) * 0x553daeab) -
                            (local_934 + (local_940 + 0x244c3115U ^ local_944 + 0x244c3115U) +
                             (uVar52 + 0x3b2f927 & uVar52) + (uVar33 + 0xf306e17e & uVar33));
                uVar25 = local_928 + 0x6c2e9465U ^ local_924 + 0x6c2e9465U;
                uVar33 = local_92c + 0xae5a3ff1U ^ local_930 + 0xae5a3ff1U;
                local_550 = (undefined8 *)0x0;
                local_548 = (undefined8 *)0x0;
                local_540 = (undefined8 *)0x0;
                local_8e4 = ((((local_9bc +
                               ((uVar28 ^ 0xe0eb9fd7) + uVar28 * 0x1ff4a287 ^ 0xab05a65f)) -
                              (local_9c0 + (uVar25 + 0x107b663f & uVar25))) +
                             ((local_9d0 - local_9d4) + 0xa5f59194U & local_9d0 - local_9d4) +
                             ((local_9d8 - local_9dc) + 0x7c715816U & local_9d8 - local_9dc) +
                             local_918) -
                            (local_9b8 +
                            ((iStack_9e0 - local_9e4) + 0x5325155eU & iStack_9e0 - local_9e4))) +
                            local_8e4 + (uVar33 + 0xdcccb05d & uVar33);
                uVar28 = local_90c + 0x8363db05U ^ local_908 + 0x8363db05U;
                uVar33 = local_8f8 + 0xc6949457U ^ local_8f4 + 0xc6949457;
                local_8f4 = uVar48 + (local_8f0 - 0x10815f ^ local_8fc - 0x10815fU);
                uVar25 = local_914 + 0xcb3ee75bU ^ local_910 + 0xcb3ee75bU;
                uVar48 = local_8ec + 0x96157047U ^ local_8e8 + 0x96157047U;
                uVar54 = local_8e0 + 0x3949c501U ^ local_8dc + 0x3949c501U;
                uVar52 = local_8d8 + 0xeddd37f9U ^ local_8d4 + 0xeddd37f9U;
                uVar40 = local_8c8 + 0x19ab06abU ^ local_8c4 + 0x19ab06abU;
                local_89c = ((((uVar47 + (local_9a8 | local_9a8 * 0x80)) -
                              ((uVar25 + 0x59287c9c & uVar25) +
                              ((iStack_a30 - local_a34) + 0xb004d4d1U & iStack_a30 - local_a34))) +
                             (uVar48 | uVar48 << 4) + (uVar54 | uVar54 << 3) +
                             (uVar52 | uVar52 << 4)) - (local_8b0 + (local_9a4 | local_9a4 * 0x80)))
                            + local_89c + (local_8d0 + 0xb0dfcecbU ^ local_8cc + 0xb0dfcecbU);
                uVar25 = local_8a4 + 0x225069edU ^ local_8a0 + 0x225069edU;
                uVar48 = local_8ac + 0x72233449U ^ local_8a8 + 0x72233449U;
                local_888 = ((((((local_a44 ^ uStack_a40 ^ 0x1fce9e85) +
                                 (local_a44 ^ uStack_a40) * 0x4d466e51 ^ 0x64cd70cf) +
                                (local_968 + 0x75aad9f7U ^ local_964 + 0x75aad9f7U) * -0xa6ce7fd +
                               (uVar49 + 0x22352033 & uVar49)) - local_948) +
                              (local_94c + 0x19d41935U ^ local_950 + 0x19d41935U) * 0x488a2301 +
                             local_888 + (local_8b4 + 0x3d86c827U ^ local_8c0 + 0x3d86c827U) +
                             local_88c) -
                            ((uVar40 + 0x34fae2a5 & uVar40) +
                             (local_8bc + 0x9238ca5dU ^ local_8b8 + 0x9238ca5dU) + local_898 +
                            (uVar25 | uVar25 << 7))) + (uVar48 + 0xf878a9fb & uVar48);
                uVar49 = local_894 + 0x4c90b995U ^ local_890 + 0x4c90b995U;
                uVar48 = local_87c + 0x89525ea7U ^ local_878 + 0x89525ea7U;
                uVar54 = local_874 + 0x278695f1U ^ local_870 + 0x278695f1U;
                uVar52 = local_85c + 0x6e4f6e1b ^ (int)local_858 + 0x6e4f6e1bU;
                uVar40 = local_86c + 0x75f51e17U ^ (int)local_868 + 0x75f51e17U;
                uVar25 = local_834 + 0x71b890f3;
                uVar47 = local_aa0 + 0xf96811cfU ^ local_a9c + 0xf96811cfU;
                local_868 = (ulong)((uint)local_528[3] >> 8);
                local_858 = (undefined1 *)((ulong)&local_568 | 1);
                local_834 = (((((local_a4c ^ uStack_a48 ^ 0x66cbbf50) +
                                (local_a4c ^ uStack_a48) * 0x54b5b1d ^ 0x13813ed6) +
                              (iStack_a58 - local_a5c) * 0xb272f3b) -
                             ((local_884 + 0xdc454d87U ^ local_880 + 0xdc454d87U) +
                              (local_9a0 + 0xea5b8583 & local_9a0) + (uVar49 | uVar49 << 6))) +
                            (uVar48 + 0x2a816e15 & uVar48) + (uVar54 + 0xdad7b7b1 & uVar54)) -
                            (uVar40 | uVar40 << 7);
                local_838 = (((uVar52 + 0xca276e50 & uVar52) + 0xf4dac623 +
                              ((int)local_850 + 0xc102cb91U ^ local_838 + 0xc102cb91) +
                              (iStack_ab0 + 0x71b890f3U ^ uVar25) +
                             (local_aac + 0xefba954bU ^ local_aa8 + 0xefba954bU) * 0x6d633067) -
                            ((local_aa4 + 0xdba68755U ^ local_ab4 + 0xdba68755U) +
                            (uVar47 + 0x2916b89 & uVar47))) +
                            (local_a98 + 0xa0225babU ^ local_a94 + 0xa0225babU);
                uStack_848 = 0;
                local_850._0_4_ = 0xfffffff0;
                local_850._4_4_ = 0xffffffe8;
                lVar57 = local_830;
                local_ac8 = uVar45;
                local_8f0 = ((local_9b0 + (local_920 + 0x49a9589U ^ local_91c + 0x49a9589U) +
                             ((local_9f4 ^ uStack_9f0 ^ 0x8f789f86) +
                              (local_9f4 ^ uStack_9f0) * 0xedc4027 ^ 0x9d407a88)) -
                            (local_9b4 | local_9b4 * 4)) +
                            (local_904 + 0x1ecea163U ^ local_900 + 0x1ecea163U) +
                            (local_9ac | local_9ac * 0x20) + (uVar28 + 0x7aef3f2f & uVar28) +
                            (uVar33 + 0xbe4c2d1b & uVar33);
                local_85c = local_530[1];
                do {
                  sVar32 = (size_t)local_534;
                  uStack_358 = 0;
                  local_360 = (void *)0x0;
                  local_350 = (void *)0x0;
                  iVar43 = (int)uVar63;
                    /* try { // try from 006cf934 to 006cf947 has its CatchHandler @ 006d1f2c */
                  auVar69 = FUN_005d58d4(lVar57,iVar43 + local_abc,sVar32,1);
                  puVar58 = auVar69._0_8_;
                  if ((auVar69._8_8_ & 1) != 0) {
                    lVar35 = *(long *)(lVar57 + 0x198) + (long)puVar58 * 0x48;
                    ppvVar2 = (void **)(lVar35 + 0x28);
                    puVar42 = puVar61;
                    if (&local_360 != ppvVar2) {
                      bVar7 = *(byte *)ppvVar2;
                      puVar42 = puVar58;
                      if (((ulong)local_360 & 1) == 0) {
                        if ((bVar7 & 1) == 0) {
                          local_350 = *(void **)(lVar35 + 0x38);
                          uStack_358 = *(undefined8 *)(lVar35 + 0x30);
                          local_360 = *ppvVar2;
                          puVar42 = puVar61;
                        }
                        else {
                          sVar32 = *(size_t *)(lVar35 + 0x30);
                    /* try { // try from 006cfe24 to 006cfe33 has its CatchHandler @ 006d1f2c */
                          FUN_0026a954(&local_360,*(undefined8 *)(lVar35 + 0x38));
                        }
                      }
                      else {
                        sVar32 = (ulong)(bVar7 >> 1);
                        lVar12 = lVar35 + 0x29;
                        if ((bVar7 & 1) != 0) {
                          sVar32 = *(size_t *)(lVar35 + 0x30);
                          lVar12 = *(long *)(lVar35 + 0x38);
                        }
                    /* try { // try from 006cfc94 to 006cfca3 has its CatchHandler @ 006d1f2c */
                        FUN_0026a9fc(&local_360,lVar12);
                      }
                    }
                    *(undefined2 *)(*(long *)(lVar57 + 0x198) + (long)puVar58 * 0x48 + 0x41) = 0x101
                    ;
                    goto LAB_006cfe48;
                  }
                  uVar40 = 0;
                  uVar37 = 0;
                  uVar44 = 0xbf2278a4;
                  uVar47 = 0x52946e0a;
                  iVar34 = 10;
                  uVar54 = 0x61707865;
                  uVar48 = 0x3320646e;
                  uVar52 = 0x79622d32;
                  sVar32 = 0x6b206574;
                  uVar53 = local_934;
                  uVar49 = local_89c;
                  uVar50 = local_8e4;
                  uVar25 = local_834;
                  uVar28 = local_838;
                  uVar33 = local_888;
                  uVar26 = local_8f0;
                  uVar41 = local_8f4;
                  do {
                    uVar51 = (int)sVar32 + uVar41;
                    uVar40 = uVar40 ^ uVar54 + uVar53;
                    uVar47 = uVar47 ^ uVar48 + uVar50;
                    uVar44 = uVar44 ^ uVar52 + uVar26;
                    uVar8 = uVar40 >> 0x10 | uVar40 << 0x10;
                    uVar37 = uVar37 ^ uVar51;
                    uVar10 = uVar47 >> 0x10 | uVar47 << 0x10;
                    uVar9 = uVar44 >> 0x10 | uVar44 << 0x10;
                    uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
                    uVar49 = uVar8 + uVar49;
                    iVar34 = iVar34 + -1;
                    uVar33 = uVar10 + uVar33;
                    uVar25 = uVar9 + uVar25;
                    uVar40 = uVar49 ^ uVar53;
                    uVar28 = uVar37 + uVar28;
                    uVar47 = uVar33 ^ uVar50;
                    uVar44 = uVar25 ^ uVar26;
                    uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
                    uVar41 = uVar28 ^ uVar41;
                    uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
                    uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
                    uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
                    uVar54 = uVar40 + uVar54 + uVar53;
                    uVar48 = uVar47 + uVar48 + uVar50;
                    uVar52 = uVar44 + uVar52 + uVar26;
                    uVar51 = uVar41 + uVar51;
                    uVar8 = uVar54 ^ uVar8;
                    uVar10 = uVar48 ^ uVar10;
                    uVar9 = uVar52 ^ uVar9;
                    uVar37 = uVar51 ^ uVar37;
                    uVar26 = uVar8 >> 0x18 | uVar8 << 8;
                    uVar50 = uVar10 >> 0x18 | uVar10 << 8;
                    uVar53 = uVar9 >> 0x18 | uVar9 << 8;
                    uVar37 = uVar37 >> 0x18 | uVar37 << 8;
                    uVar49 = uVar26 + uVar49;
                    uVar33 = uVar50 + uVar33;
                    uVar25 = uVar53 + uVar25;
                    uVar28 = uVar37 + uVar28;
                    uVar40 = uVar49 ^ uVar40;
                    uVar47 = uVar33 ^ uVar47;
                    uVar44 = uVar25 ^ uVar44;
                    uVar41 = uVar28 ^ uVar41;
                    uVar47 = uVar47 >> 0x19 | uVar47 << 7;
                    uVar44 = uVar44 >> 0x19 | uVar44 << 7;
                    uVar41 = uVar41 >> 0x19 | uVar41 << 7;
                    uVar40 = uVar40 >> 0x19 | uVar40 << 7;
                    uVar54 = uVar47 + uVar54;
                    uVar48 = uVar44 + uVar48;
                    uVar52 = uVar41 + uVar52;
                    uVar51 = uVar51 + uVar40;
                    uVar37 = uVar37 ^ uVar54;
                    uVar26 = uVar48 ^ uVar26;
                    uVar50 = uVar52 ^ uVar50;
                    uVar8 = uVar37 >> 0x10 | uVar37 << 0x10;
                    uVar53 = uVar51 ^ uVar53;
                    uVar37 = uVar26 >> 0x10 | uVar26 << 0x10;
                    uVar26 = uVar50 >> 0x10 | uVar50 << 0x10;
                    uVar50 = uVar53 >> 0x10 | uVar53 << 0x10;
                    uVar25 = uVar8 + uVar25;
                    uVar28 = uVar37 + uVar28;
                    puVar42 = (undefined8 *)(ulong)uVar28;
                    uVar49 = uVar26 + uVar49;
                    uVar62 = (ulong)uVar49;
                    uVar47 = uVar25 ^ uVar47;
                    uVar44 = uVar28 ^ uVar44;
                    uVar41 = uVar49 ^ uVar41;
                    uVar33 = uVar50 + uVar33;
                    uVar53 = uVar44 >> 0x14 | uVar44 << 0xc;
                    puVar58 = (undefined8 *)(ulong)uVar53;
                    uVar40 = uVar33 ^ uVar40;
                    uVar10 = uVar47 >> 0x14 | uVar47 << 0xc;
                    uVar45 = (ulong)uVar10;
                    uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
                    uVar9 = uVar40 >> 0x14 | uVar40 << 0xc;
                    uVar67 = (ulong)uVar9;
                    uVar48 = uVar53 + uVar48;
                    uVar54 = uVar10 + uVar54;
                    uVar52 = uVar41 + uVar52;
                    uVar37 = uVar48 ^ uVar37;
                    uVar51 = uVar9 + uVar51;
                    sVar32 = (size_t)uVar51;
                    uVar8 = uVar54 ^ uVar8;
                    uVar26 = uVar52 ^ uVar26;
                    uVar51 = uVar51 ^ uVar50;
                    uVar40 = uVar37 >> 0x18 | uVar37 << 8;
                    uVar37 = uVar8 >> 0x18 | uVar8 << 8;
                    uVar47 = uVar26 >> 0x18 | uVar26 << 8;
                    uVar44 = uVar51 >> 0x18 | uVar51 << 8;
                    uVar28 = uVar40 + uVar28;
                    uVar25 = uVar37 + uVar25;
                    uVar49 = uVar47 + uVar49;
                    uVar33 = uVar44 + uVar33;
                    uVar41 = uVar49 ^ uVar41;
                    uVar26 = (uVar28 ^ uVar53) >> 0x19 | (uVar28 ^ uVar53) << 7;
                    uVar50 = (uVar25 ^ uVar10) >> 0x19 | (uVar25 ^ uVar10) << 7;
                    uVar41 = uVar41 >> 0x19 | uVar41 << 7;
                    uVar53 = (uVar33 ^ uVar9) >> 0x19 | (uVar33 ^ uVar9) << 7;
                  } while (iVar34 != 0);
                  auVar17._4_4_ = local_850._4_4_;
                  auVar17._0_4_ = (int)local_850;
                  auVar17._8_8_ = uStack_848;
                  iVar34 = uVar54 + 0x61707865;
                  auVar69[4] = (char)iVar34;
                  auVar69._0_4_ = iVar34;
                  auVar69[5] = (char)((uint)iVar34 >> 8);
                  auVar69[6] = (char)((uint)iVar34 >> 0x10);
                  auVar69[7] = (char)((uint)iVar34 >> 0x18);
                  auVar69._8_4_ = iVar34;
                  auVar69._12_4_ = iVar34;
                  auVar69 = NEON_ushl(auVar69,auVar17,4);
                  local_cc = (ushort)(byte)((char)uVar48 + 0x6eU ^ 0xf1);
                  local_d0 = CONCAT13(auVar69[4],CONCAT12(auVar69[0],(short)iVar34)) ^ 0x73dc9a86;
                  if (local_ac0 < 2) {
                    sVar65 = strlen((char *)&local_d0);
                    uVar56 = uVar63;
                    if (sVar65 < 0xfffffffffffffff8) {
                      if (sVar65 < 0x17) {
                        local_568 = CONCAT71(local_568._1_7_,(char)((int)sVar65 << 1));
                        puVar29 = local_858;
                        if (sVar65 != 0) goto LAB_006cfcd0;
                      }
                      else {
                        uVar45 = 0x19;
                        if ((sVar65 | 7) != 0x17) {
                          uVar45 = (sVar65 | 7) + 1;
                        }
                    /* try { // try from 006cfcb8 to 006cfcbf has its CatchHandler @ 006d1e4c */
                        puVar29 = (undefined1 *)FUN_00860984(uVar45);
                        local_568 = uVar45 | 1;
                        local_560 = sVar65;
                        local_558 = puVar29;
LAB_006cfcd0:
                        sVar32 = sVar65;
                        memcpy(puVar29,&local_d0,sVar65);
                      }
                      puVar29[sVar65] = 0;
                    /* try { // try from 006cfce4 to 006cfcf3 has its CatchHandler @ 006d1efc */
                      FUN_005d451c(&local_6b0,lVar57 + 0x1e0,&local_568);
                      if (((ulong)local_360 & 1) != 0) {
                        free(local_350);
                      }
                      local_360 = (void *)CONCAT44(uStack_6ac,CONCAT22(uStack_6ae,local_6b0));
                      local_6b0 = 0;
                      uStack_358 = uStack_6a8;
                      local_350 = local_6a0;
                      if ((local_568 & 1) != 0) {
                        puVar29 = local_558;
LAB_006cfe14:
                        free(puVar29);
                        uVar56 = uVar63;
                      }
                      goto LAB_006cfe48;
                    }
LAB_006d1af0:
                    if (*(long *)(local_a68 + 0x28) != local_88) goto LAB_006d01f4;
                    /* try { // try from 006d1b04 to 006d1b0b has its CatchHandler @ 006d1f20 */
                    uVar68 = FUN_001f3b50(&local_568);
                    /* catch() { ... } // from try @ 006d03e8 with catch @ 006d1b0c */
                    /* catch() { ... } // from try @ 006d0380 with catch @ 006d1b18 */
                    if ((local_800 & 1) != 0) {
                      free(local_7f0);
                    }
                    if ((local_7b8 & 1) != 0) {
                      free(local_7a8);
                    }
                    FUN_00526810(local_1f8);
                    FUN_00526810(&local_360);
                    if ((local_6f0[0] & 1) != 0) {
                      free(local_6e0);
                    }
                    FUN_00526810(&local_6b0);
                    __ptr = *(void **)(uVar67 + 0xe8);
                    if (__ptr != (void *)0x0) {
                      local_5c0 = __ptr;
                      free(__ptr);
                    }
                    FUN_002aa7cc(&local_550);
                    if (*(long *)(local_a68 + 0x28) != local_88) goto LAB_006d01f4;
                    auVar69 = FUN_0085cbfc(uVar68);
                    puVar61 = auVar69._8_8_;
                    puVar30 = auVar69._0_8_;
                    pcStack_b38 = FUN_006d1f70;
                    uStack_b20 = 0xaaaaaaaaaaaaaaab;
                    lVar12 = tpidr_el0;
                    uVar55 = sVar32 & 0xffffffff;
                    lStack_b48 = *(long *)(lVar12 + 0x28);
                    lVar35 = *(long *)*puVar61;
                    uVar63 = sVar32 & 0xff;
                    uVar25 = (uint)sVar32;
                    puStack_b40 = puVar1;
                    uStack_b30 = uVar67;
                    puStack_b28 = puVar58;
                    uStack_b18 = uVar45;
                    uStack_b10 = uVar62;
                    puStack_b08 = puVar42;
                    lStack_b00 = lVar57;
                    uStack_af8 = uVar56;
                    puStack_af0 = &local_6b0;
                    uStack_ae8 = uVar68;
                    if ((ulong)((((long *)*puVar61)[1] - lVar35 >> 3) * 0x34f72c234f72c235) <=
                        uVar63) goto LAB_006d2150;
                    lVar57 = puVar61[1];
                    if (*(int *)(lVar35 + uVar63 * 0xe8) != 0) goto LAB_006d2104;
                    uVar45 = *(ulong *)(lVar57 + 0x2f0);
                    if (uVar45 == 0) goto LAB_006d20b8;
                    uVar56 = uVar45 - 1;
                    if ((uVar45 & uVar56) == 0) {
                      uVar67 = (uint)uVar45 - 1 & uVar63;
                      plVar46 = *(long **)(*(long *)(lVar57 + 0x2e8) + uVar67 * 8);
                    }
                    else {
                      uVar67 = sVar32 & 0xff;
                      if (uVar45 <= uVar63) {
                        uVar28 = (uint)uVar45 & 0xff;
                        uVar49 = 0;
                        if ((uVar45 & 0xff) != 0) {
                          uVar49 = (uVar25 & 0xff) / uVar28;
                        }
                        uVar67 = (ulong)((uVar25 & 0xff) - uVar49 * uVar28);
                      }
                      plVar46 = *(long **)(*(long *)(lVar57 + 0x2e8) + uVar67 * 8);
                    }
                    if ((plVar46 == (long *)0x0) ||
                       (plVar46 = (long *)*plVar46, plVar46 == (long *)0x0)) goto LAB_006d20b8;
                    if ((uVar45 & uVar56) != 0) goto LAB_006d2064;
                    goto LAB_006d20a0;
                  }
                  if (iVar43 == 1) {
                    /* try { // try from 006cfd38 to 006cfd43 has its CatchHandler @ 006d1de4 */
                    FUN_0029a058(local_598,&local_d0);
                    /* try { // try from 006cfd44 to 006cfd53 has its CatchHandler @ 006d1dc8 */
                    FUN_005d451c(&local_6b0,lVar57 + 0x1e0,local_598);
                    if (((ulong)local_360 & 1) != 0) {
                      free(local_350);
                    }
                    local_360 = (void *)CONCAT44(uStack_6ac,CONCAT22(uStack_6ae,local_6b0));
                    local_6b0 = 0;
                    uStack_358 = uStack_6a8;
                    local_350 = local_6a0;
                    uVar56 = uVar63;
                    if ((local_598[0] & 1) != 0) {
                      puVar29 = local_588;
                      goto LAB_006cfe14;
                    }
                  }
                  else if (iVar43 == 0) {
                    /* try { // try from 006cfc1c to 006cfc2b has its CatchHandler @ 006d1e04 */
                    FUN_0029a058(local_580,&DAT_00154730);
                    /* try { // try from 006cfc2c to 006cfc3b has its CatchHandler @ 006d1de8 */
                    FUN_005d451c(&local_6b0,lVar57 + 0x1e0,local_580);
                    if (((ulong)local_360 & 1) != 0) {
                      free(local_350);
                    }
                    local_360 = (void *)CONCAT44(uStack_6ac,CONCAT22(uStack_6ae,local_6b0));
                    local_6b0 = 0;
                    uStack_358 = uStack_6a8;
                    local_350 = local_6a0;
                    uVar56 = uVar63;
                    if ((local_580[0] & 1) != 0) {
                      puVar29 = local_570;
                      goto LAB_006cfe14;
                    }
                  }
                  else {
                    /* try { // try from 006cfd94 to 006cfd9f has its CatchHandler @ 006d1e48 */
                    FUN_0081d2f4(local_1f8,iVar43 + 1);
                    /* try { // try from 006cfda0 to 006cfdaf has its CatchHandler @ 006d1e2c */
                    FUN_00406950(local_5b0,&local_d0,local_1f8);
                    /* try { // try from 006cfdb0 to 006cfdbf has its CatchHandler @ 006d1e08 */
                    FUN_005d451c(&local_6b0,lVar57 + 0x1e0,local_5b0);
                    if (((ulong)local_360 & 1) != 0) {
                      free(local_350);
                    }
                    local_360 = (void *)CONCAT44(uStack_6ac,CONCAT22(uStack_6ae,local_6b0));
                    local_6b0 = 0;
                    uStack_358 = uStack_6a8;
                    local_350 = local_6a0;
                    if ((local_5b0[0] & 1) != 0) {
                      free(local_5a0);
                    }
                    uVar56 = uVar63;
                    if (((ulong)local_1f8[0] & 1) != 0) {
                      puVar29 = local_1e8;
                      goto LAB_006cfe14;
                    }
                  }
LAB_006cfe48:
                  puVar58 = local_550;
                  if (local_540 <= local_548) {
                    uVar62 = (long)local_548 - (long)local_550;
                    puVar61 = (undefined8 *)(((long)uVar62 >> 3) * -0x5555555555555555 + 1);
                    if (puVar61 < (undefined8 *)0xaaaaaaaaaaaaaab) {
                      uVar67 = (long)local_540 - (long)local_550;
                      puVar42 = (undefined8 *)(((long)uVar67 >> 3) * 0x5555555555555556);
                      if (puVar42 <= puVar61) {
                        puVar42 = puVar61;
                      }
                      if (0x555555555555554 < (ulong)(((long)uVar67 >> 3) * -0x5555555555555555)) {
                        puVar42 = (undefined8 *)0xaaaaaaaaaaaaaaa;
                      }
                      if (puVar42 < (undefined8 *)0xaaaaaaaaaaaaaab) {
                    /* try { // try from 006cfeac to 006cfeaf has its CatchHandler @ 006d1f24 */
                        __dest = (undefined8 *)FUN_00860984((long)puVar42 * 0x18);
                        puVar3 = (undefined8 *)((long)__dest + uVar62);
                        puVar3[1] = uStack_358;
                        *puVar3 = local_360;
                        puVar61 = puVar3 + 3;
                        puVar3[2] = local_350;
                        local_360 = (void *)0x0;
                        local_350 = (void *)0x0;
                        uStack_358 = 0;
                        memcpy(__dest,puVar58,uVar62);
                        local_550 = __dest;
                        local_540 = __dest + (long)puVar42 * 3;
                        if (puVar58 == (undefined8 *)0x0) {
                          uVar56 = uVar63;
                          lVar57 = local_830;
                          goto LAB_006cf910;
                        }
                        local_548 = puVar61;
                        free(puVar58);
                        lVar57 = local_830;
                        uVar56 = uVar63;
                        local_548 = puVar61;
                        if (((ulong)local_360 & 1) != 0) {
                          free(local_350);
                        }
                        goto LAB_006cf914;
                      }
                    }
                    else {
                      if (*(long *)(local_a68 + 0x28) != local_88) goto LAB_006d01f4;
                    /* try { // try from 006d1ad0 to 006d1aef has its CatchHandler @ 006d1f28 */
                      FUN_002ede20(&local_550);
                    }
                    if (*(long *)(local_a68 + 0x28) == local_88) {
                      FUN_00266a44();
                      uVar45 = uVar63;
                      goto LAB_006d1af0;
                    }
                    goto LAB_006d01f4;
                  }
                  puVar61 = local_548 + 3;
                  local_548[2] = local_350;
                  local_548[1] = uStack_358;
                  *local_548 = local_360;
LAB_006cf910:
                  local_548 = puVar61;
LAB_006cf914:
                  uVar25 = local_85c;
                  uVar63 = (ulong)(iVar43 + 1U);
                } while (iVar43 + 1U != local_ab8);
                local_5c8 = (void *)0x0;
                local_5c0 = (void *)0x0;
                local_5b8 = 0;
                    /* try { // try from 006cff54 to 006cfffb has its CatchHandler @ 006d1dbc */
                local_ad8 = &local_5c8;
                local_ae0 = local_a90;
                uVar45 = FUN_006bf2b4(lVar57,local_534,local_534,*local_530,*local_530,local_85c,
                                      local_85c,local_a6c);
                if (((uVar45 & 1) == 0) && (*(long *)(lVar57 + 0x5c8) != *(long *)(lVar57 + 0x5d0)))
                {
                  *(undefined1 *)(lVar57 + 0x59c) = 1;
LAB_006d0030:
                  *local_a80 = local_a6c;
                }
                else {
                  FUN_005deb18(lVar57,local_534,*local_530,uVar25,local_a78,local_a88,0,0);
                  local_ad8 = (void **)((ulong)local_ad8 & 0xffffffffffffff00);
                  local_ae0 = local_ae0 & 0xffffffffffffff00;
                  uVar45 = FUN_006bfc68(lVar57,local_534,*local_530,*local_530,uVar25,&local_5c8,
                                        local_a78,local_a88);
                  if ((uVar45 & 1) == 0) goto LAB_006d0030;
                  if (*(int *)(*local_a78 + (local_ac8 & 0xffffffff) * 0xe8) == 0) {
                    FUN_0062f1c0(&local_6b0,lVar57,local_a78,local_868,*local_528);
                  }
                  else {
                    /* try { // try from 006d0020 to 006d005f has its CatchHandler @ 006d1d68 */
                    FUN_005dad10(&local_6b0);
                  }
                  piVar36 = (int *)(*local_a78 + (ulong)((int)local_ac8 + 1) * 0xe8);
                  piVar38 = (int *)(*local_a78 + (ulong)((int)local_ac8 + 2) * 0xe8);
                  if ((CONCAT22(uStack_6ae,local_6b0) < 0xf) &&
                     ((1 << (ulong)(local_6b0 & 0x1f) & 0x4c00U) != 0)) {
                    iVar43 = *piVar36;
                    if ((local_5f8 == -1) || ((iVar43 != 0xf || (piVar36[0x2e] != local_5f8))))
                    goto LAB_006d0108;
                    if ((piVar36[0x2f] != 1) ||
                       (((*piVar38 != 0xf || (piVar38[0x2e] != local_5f8)) || (piVar38[0x2f] != 2)))
                       ) goto LAB_006d0198;
                    bVar24 = false;
                    bVar22 = true;
LAB_006d018c:
                    if ((!bVar24) && ((*(byte *)((long)piVar36 + 0xc5) & 1) != 0))
                    goto LAB_006d0198;
                    local_6b8 = local_830;
                    local_6d8 = local_a78;
                    lStack_6d0 = local_830;
                    local_6c8 = &local_528;
                    plStack_6c0 = &local_6b8;
                    if (local_5f8 == -1) {
                      FUN_0060a64c(local_6f0,local_830,&local_6b0,0);
                    }
                    else {
                    /* try { // try from 006d0224 to 006d024f has its CatchHandler @ 006d1d4c */
                      FUN_0060f4f4(local_6f0,local_830,&local_6b0,0);
                    }
                    if (bVar22) {
LAB_006d0434:
                      local_710 = (void *)0x0;
                      uStack_708 = 0;
                      local_700 = (void *)0x0;
                      if (local_5c8 != local_5c0) {
                        uVar47 = 0;
                        uVar41 = 0xc;
                        uVar44 = 0xf85c828a;
                        uVar37 = 0xa0ca3cc7;
                        iVar43 = 10;
                        uVar48 = 0x61707865;
                        uVar54 = 0x3320646e;
                        uVar52 = 0x79622d32;
                        uVar40 = 0x6b206574;
                        local_98 = 0;
                        uVar51 = local_934;
                        uVar50 = local_8e4;
                        uVar49 = local_89c;
                        uVar26 = local_8f0;
                        uVar25 = local_834;
                        uVar28 = local_838;
                        uVar33 = local_888;
                        uVar53 = local_8f4;
                        do {
                          uVar47 = uVar47 ^ uVar48 + uVar51;
                          uVar44 = uVar44 ^ uVar52 + uVar26;
                          uVar37 = uVar37 ^ uVar54 + uVar50;
                          uVar8 = uVar47 >> 0x10 | uVar47 << 0x10;
                          uVar41 = uVar41 ^ uVar40 + uVar53;
                          uVar9 = uVar44 >> 0x10 | uVar44 << 0x10;
                          uVar10 = uVar37 >> 0x10 | uVar37 << 0x10;
                          uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
                          uVar49 = uVar8 + uVar49;
                          iVar43 = iVar43 + -1;
                          uVar25 = uVar9 + uVar25;
                          uVar33 = uVar10 + uVar33;
                          uVar47 = uVar49 ^ uVar51;
                          uVar44 = uVar25 ^ uVar26;
                          uVar28 = uVar41 + uVar28;
                          uVar37 = uVar33 ^ uVar50;
                          uVar11 = uVar47 >> 0x14 | uVar47 << 0xc;
                          uVar47 = uVar28 ^ uVar53;
                          uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
                          uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
                          uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
                          uVar48 = uVar11 + uVar48 + uVar51;
                          uVar54 = uVar37 + uVar54 + uVar50;
                          uVar52 = uVar44 + uVar52 + uVar26;
                          uVar40 = uVar47 + uVar40 + uVar53;
                          uVar8 = uVar48 ^ uVar8;
                          uVar10 = uVar54 ^ uVar10;
                          uVar9 = uVar52 ^ uVar9;
                          uVar26 = uVar8 >> 0x18 | uVar8 << 8;
                          uVar41 = uVar40 ^ uVar41;
                          uVar50 = uVar10 >> 0x18 | uVar10 << 8;
                          uVar53 = uVar9 >> 0x18 | uVar9 << 8;
                          uVar41 = uVar41 >> 0x18 | uVar41 << 8;
                          uVar49 = uVar26 + uVar49;
                          uVar33 = uVar50 + uVar33;
                          uVar25 = uVar53 + uVar25;
                          uVar11 = uVar49 ^ uVar11;
                          uVar28 = uVar41 + uVar28;
                          uVar37 = uVar33 ^ uVar37;
                          uVar44 = uVar25 ^ uVar44;
                          uVar47 = uVar28 ^ uVar47;
                          uVar37 = uVar37 >> 0x19 | uVar37 << 7;
                          uVar44 = uVar44 >> 0x19 | uVar44 << 7;
                          uVar47 = uVar47 >> 0x19 | uVar47 << 7;
                          uVar51 = uVar11 >> 0x19 | uVar11 << 7;
                          uVar48 = uVar37 + uVar48;
                          uVar54 = uVar44 + uVar54;
                          uVar52 = uVar47 + uVar52;
                          uVar40 = uVar40 + uVar51;
                          uVar41 = uVar41 ^ uVar48;
                          uVar26 = uVar54 ^ uVar26;
                          uVar50 = uVar52 ^ uVar50;
                          uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
                          uVar53 = uVar40 ^ uVar53;
                          uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
                          uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
                          uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
                          uVar25 = uVar41 + uVar25;
                          uVar28 = uVar26 + uVar28;
                          uVar49 = uVar50 + uVar49;
                          uVar37 = uVar25 ^ uVar37;
                          uVar44 = uVar28 ^ uVar44;
                          uVar47 = uVar49 ^ uVar47;
                          uVar33 = uVar53 + uVar33;
                          uVar8 = uVar37 >> 0x14 | uVar37 << 0xc;
                          uVar10 = uVar44 >> 0x14 | uVar44 << 0xc;
                          uVar51 = uVar33 ^ uVar51;
                          uVar9 = uVar47 >> 0x14 | uVar47 << 0xc;
                          uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
                          uVar48 = uVar8 + uVar48;
                          uVar54 = uVar10 + uVar54;
                          uVar52 = uVar9 + uVar52;
                          uVar40 = uVar51 + uVar40;
                          uVar41 = uVar48 ^ uVar41;
                          uVar26 = uVar54 ^ uVar26;
                          uVar50 = uVar52 ^ uVar50;
                          uVar41 = uVar41 >> 0x18 | uVar41 << 8;
                          uVar53 = uVar40 ^ uVar53;
                          uVar47 = uVar26 >> 0x18 | uVar26 << 8;
                          uVar37 = uVar50 >> 0x18 | uVar50 << 8;
                          uVar44 = uVar53 >> 0x18 | uVar53 << 8;
                          uVar25 = uVar41 + uVar25;
                          uVar28 = uVar47 + uVar28;
                          uVar49 = uVar37 + uVar49;
                          uVar8 = uVar25 ^ uVar8;
                          uVar10 = uVar28 ^ uVar10;
                          uVar33 = uVar44 + uVar33;
                          uVar9 = uVar49 ^ uVar9;
                          uVar26 = uVar10 >> 0x19 | uVar10 << 7;
                          uVar51 = uVar33 ^ uVar51;
                          uVar50 = uVar8 >> 0x19 | uVar8 << 7;
                          uVar53 = uVar9 >> 0x19 | uVar9 << 7;
                          uVar51 = uVar51 >> 0x19 | uVar51 << 7;
                        } while (iVar43 != 0);
                        iVar43 = uVar54 + 0x3320646e;
                        local_a0 = CONCAT17((char)((uint)iVar43 >> 0x18),
                                            CONCAT16((char)((uint)iVar43 >> 0x10),
                                                     CONCAT15((char)((uint)iVar43 >> 8),
                                                              CONCAT14((char)iVar43,
                                                                       uVar48 + 0x61707865)))) ^
                                   0x80bf66df5fceec36;
                    /* try { // try from 006d0684 to 006d068f has its CatchHandler @ 006d1bf4 */
                        FUN_0029a058(local_728,&local_a0);
                    /* try { // try from 006d0690 to 006d06a3 has its CatchHandler @ 006d1bd8 */
                        FUN_005d451c(&local_360,local_830 + 0x1e0,local_728);
                        if (((ulong)local_710 & 1) != 0) {
                          free(local_700);
                        }
                        local_710 = local_360;
                        local_360 = (void *)((ulong)local_360 & 0xffffffffffff0000);
                        uStack_708 = uStack_358;
                        local_700 = local_350;
                        if ((local_728[0] & 1) != 0) {
                          free(local_718);
                        }
                        uStack_da = 0;
                        uVar47 = 0;
                        uVar41 = 1;
                        uVar37 = 0x5b6aec9a;
                        uVar44 = 0xa110ba9d;
                        iVar43 = 10;
                        uVar54 = 0x61707865;
                        uVar48 = 0x3320646e;
                        uVar52 = 0x79622d32;
                        uVar40 = 0x6b206574;
                        uVar51 = local_934;
                        uVar49 = local_89c;
                        uVar50 = local_8e4;
                        uVar26 = local_8f0;
                        uVar25 = local_834;
                        uVar28 = local_838;
                        uVar33 = local_888;
                        uVar53 = local_8f4;
                        do {
                          uVar47 = uVar47 ^ uVar54 + uVar51;
                          uVar44 = uVar44 ^ uVar48 + uVar50;
                          uVar37 = uVar37 ^ uVar52 + uVar26;
                          uVar8 = uVar47 >> 0x10 | uVar47 << 0x10;
                          uVar41 = uVar41 ^ uVar40 + uVar53;
                          uVar10 = uVar44 >> 0x10 | uVar44 << 0x10;
                          uVar9 = uVar37 >> 0x10 | uVar37 << 0x10;
                          uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
                          uVar49 = uVar8 + uVar49;
                          iVar43 = iVar43 + -1;
                          uVar33 = uVar10 + uVar33;
                          uVar25 = uVar9 + uVar25;
                          uVar47 = uVar49 ^ uVar51;
                          uVar28 = uVar41 + uVar28;
                          uVar44 = uVar33 ^ uVar50;
                          uVar37 = uVar25 ^ uVar26;
                          uVar11 = uVar47 >> 0x14 | uVar47 << 0xc;
                          uVar47 = uVar28 ^ uVar53;
                          uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
                          uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
                          uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
                          uVar54 = uVar11 + uVar54 + uVar51;
                          uVar48 = uVar44 + uVar48 + uVar50;
                          uVar52 = uVar37 + uVar52 + uVar26;
                          uVar40 = uVar47 + uVar40 + uVar53;
                          uVar8 = uVar54 ^ uVar8;
                          uVar10 = uVar48 ^ uVar10;
                          uVar9 = uVar52 ^ uVar9;
                          uVar41 = uVar40 ^ uVar41;
                          uVar26 = uVar8 >> 0x18 | uVar8 << 8;
                          uVar50 = uVar10 >> 0x18 | uVar10 << 8;
                          uVar53 = uVar9 >> 0x18 | uVar9 << 8;
                          uVar41 = uVar41 >> 0x18 | uVar41 << 8;
                          uVar49 = uVar26 + uVar49;
                          uVar33 = uVar50 + uVar33;
                          uVar25 = uVar53 + uVar25;
                          uVar28 = uVar41 + uVar28;
                          uVar11 = uVar49 ^ uVar11;
                          uVar44 = uVar33 ^ uVar44;
                          uVar37 = uVar25 ^ uVar37;
                          uVar47 = uVar28 ^ uVar47;
                          uVar44 = uVar44 >> 0x19 | uVar44 << 7;
                          uVar37 = uVar37 >> 0x19 | uVar37 << 7;
                          uVar47 = uVar47 >> 0x19 | uVar47 << 7;
                          uVar51 = uVar11 >> 0x19 | uVar11 << 7;
                          uVar54 = uVar44 + uVar54;
                          uVar48 = uVar37 + uVar48;
                          uVar52 = uVar47 + uVar52;
                          uVar40 = uVar40 + uVar51;
                          uVar41 = uVar41 ^ uVar54;
                          uVar26 = uVar48 ^ uVar26;
                          uVar50 = uVar52 ^ uVar50;
                          uVar8 = uVar41 >> 0x10 | uVar41 << 0x10;
                          uVar53 = uVar40 ^ uVar53;
                          uVar41 = uVar26 >> 0x10 | uVar26 << 0x10;
                          uVar26 = uVar50 >> 0x10 | uVar50 << 0x10;
                          uVar50 = uVar53 >> 0x10 | uVar53 << 0x10;
                          uVar25 = uVar8 + uVar25;
                          uVar28 = uVar41 + uVar28;
                          uVar49 = uVar26 + uVar49;
                          uVar44 = uVar25 ^ uVar44;
                          uVar37 = uVar28 ^ uVar37;
                          uVar47 = uVar49 ^ uVar47;
                          uVar33 = uVar50 + uVar33;
                          uVar53 = uVar37 >> 0x14 | uVar37 << 0xc;
                          uVar51 = uVar33 ^ uVar51;
                          uVar10 = uVar44 >> 0x14 | uVar44 << 0xc;
                          uVar9 = uVar47 >> 0x14 | uVar47 << 0xc;
                          uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
                          uVar48 = uVar53 + uVar48;
                          uVar54 = uVar10 + uVar54;
                          uVar52 = uVar9 + uVar52;
                          uVar41 = uVar48 ^ uVar41;
                          uVar40 = uVar51 + uVar40;
                          uVar8 = uVar54 ^ uVar8;
                          uVar26 = uVar52 ^ uVar26;
                          uVar50 = uVar40 ^ uVar50;
                          uVar47 = uVar41 >> 0x18 | uVar41 << 8;
                          uVar41 = uVar8 >> 0x18 | uVar8 << 8;
                          uVar44 = uVar26 >> 0x18 | uVar26 << 8;
                          uVar37 = uVar50 >> 0x18 | uVar50 << 8;
                          uVar28 = uVar47 + uVar28;
                          uVar25 = uVar41 + uVar25;
                          uVar49 = uVar44 + uVar49;
                          uVar53 = uVar28 ^ uVar53;
                          uVar33 = uVar37 + uVar33;
                          uVar10 = uVar25 ^ uVar10;
                          uVar9 = uVar49 ^ uVar9;
                          uVar26 = uVar53 >> 0x19 | uVar53 << 7;
                          uVar51 = uVar33 ^ uVar51;
                          uVar50 = uVar10 >> 0x19 | uVar10 << 7;
                          uVar53 = uVar9 >> 0x19 | uVar9 << 7;
                          uVar51 = uVar51 >> 0x19 | uVar51 << 7;
                        } while (iVar43 != 0);
                        auVar18._4_4_ = local_850._4_4_;
                        auVar18._0_4_ = (int)local_850;
                        auVar18._8_8_ = uStack_848;
                        iVar43 = uVar54 + 0x61707865;
                        auVar13[4] = (char)iVar43;
                        auVar13._0_4_ = iVar43;
                        auVar13[5] = (char)((uint)iVar43 >> 8);
                        auVar13[6] = (char)((uint)iVar43 >> 0x10);
                        auVar13[7] = (char)((uint)iVar43 >> 0x18);
                        auVar13._8_4_ = iVar43;
                        auVar13._12_4_ = iVar43;
                        auVar69 = NEON_ushl(auVar13,auVar18,4);
                        local_dc = (byte)(uVar48 + 0x646e) ^ 0xb6;
                        local_db = (byte)(uVar48 + 0x646e >> 8) ^ 0x38;
                        local_e0 = CONCAT13(auVar69[4],CONCAT12(auVar69[0],(short)iVar43)) ^
                                   0x2e3f04a3;
                    /* try { // try from 006d0954 to 006d0963 has its CatchHandler @ 006d1bd0 */
                        FUN_0081cea8(local_1f8,&local_e0,&local_710);
                        uVar47 = 0;
                        uVar41 = 0xd;
                        uVar44 = 0xa5e4e9b0;
                        uVar37 = 0xa6e821e7;
                        iVar43 = 10;
                        uVar54 = 0x61707865;
                        uVar48 = 0x3320646e;
                        uVar52 = 0x79622d32;
                        uVar40 = 0x6b206574;
                        local_ec = 0;
                        uVar51 = local_934;
                        uVar49 = local_89c;
                        uVar50 = local_8e4;
                        uVar26 = local_8f0;
                        uVar25 = local_834;
                        uVar28 = local_838;
                        uVar33 = local_888;
                        uVar53 = local_8f4;
                        do {
                          uVar47 = uVar47 ^ uVar54 + uVar51;
                          uVar44 = uVar44 ^ uVar52 + uVar26;
                          uVar37 = uVar37 ^ uVar48 + uVar50;
                          uVar9 = uVar47 >> 0x10 | uVar47 << 0x10;
                          uVar41 = uVar41 ^ uVar40 + uVar53;
                          uVar10 = uVar44 >> 0x10 | uVar44 << 0x10;
                          uVar8 = uVar37 >> 0x10 | uVar37 << 0x10;
                          uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
                          uVar49 = uVar9 + uVar49;
                          iVar43 = iVar43 + -1;
                          uVar25 = uVar10 + uVar25;
                          uVar33 = uVar8 + uVar33;
                          uVar47 = uVar49 ^ uVar51;
                          uVar44 = uVar25 ^ uVar26;
                          uVar28 = uVar41 + uVar28;
                          uVar37 = uVar33 ^ uVar50;
                          uVar11 = uVar47 >> 0x14 | uVar47 << 0xc;
                          uVar47 = uVar28 ^ uVar53;
                          uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
                          uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
                          uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
                          uVar48 = uVar37 + uVar48 + uVar50;
                          uVar54 = uVar11 + uVar54 + uVar51;
                          uVar52 = uVar44 + uVar52 + uVar26;
                          uVar40 = uVar47 + uVar40 + uVar53;
                          uVar8 = uVar48 ^ uVar8;
                          uVar10 = uVar52 ^ uVar10;
                          uVar41 = uVar40 ^ uVar41;
                          uVar9 = uVar54 ^ uVar9;
                          uVar50 = uVar8 >> 0x18 | uVar8 << 8;
                          uVar53 = uVar10 >> 0x18 | uVar10 << 8;
                          uVar41 = uVar41 >> 0x18 | uVar41 << 8;
                          uVar26 = uVar9 >> 0x18 | uVar9 << 8;
                          uVar33 = uVar50 + uVar33;
                          uVar25 = uVar53 + uVar25;
                          uVar28 = uVar41 + uVar28;
                          uVar49 = uVar26 + uVar49;
                          uVar37 = uVar33 ^ uVar37;
                          uVar44 = uVar25 ^ uVar44;
                          uVar47 = uVar28 ^ uVar47;
                          uVar11 = uVar49 ^ uVar11;
                          uVar37 = uVar37 >> 0x19 | uVar37 << 7;
                          uVar44 = uVar44 >> 0x19 | uVar44 << 7;
                          uVar47 = uVar47 >> 0x19 | uVar47 << 7;
                          uVar51 = uVar11 >> 0x19 | uVar11 << 7;
                          uVar54 = uVar37 + uVar54;
                          uVar48 = uVar44 + uVar48;
                          uVar52 = uVar47 + uVar52;
                          uVar40 = uVar40 + uVar51;
                          uVar41 = uVar41 ^ uVar54;
                          uVar26 = uVar48 ^ uVar26;
                          uVar50 = uVar52 ^ uVar50;
                          uVar8 = uVar41 >> 0x10 | uVar41 << 0x10;
                          uVar53 = uVar40 ^ uVar53;
                          uVar41 = uVar26 >> 0x10 | uVar26 << 0x10;
                          uVar26 = uVar50 >> 0x10 | uVar50 << 0x10;
                          uVar50 = uVar53 >> 0x10 | uVar53 << 0x10;
                          uVar25 = uVar8 + uVar25;
                          uVar28 = uVar41 + uVar28;
                          uVar49 = uVar26 + uVar49;
                          uVar37 = uVar25 ^ uVar37;
                          uVar44 = uVar28 ^ uVar44;
                          uVar47 = uVar49 ^ uVar47;
                          uVar33 = uVar50 + uVar33;
                          uVar53 = uVar44 >> 0x14 | uVar44 << 0xc;
                          uVar51 = uVar33 ^ uVar51;
                          uVar10 = uVar37 >> 0x14 | uVar37 << 0xc;
                          uVar9 = uVar47 >> 0x14 | uVar47 << 0xc;
                          uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
                          uVar48 = uVar53 + uVar48;
                          uVar54 = uVar10 + uVar54;
                          uVar52 = uVar9 + uVar52;
                          uVar41 = uVar48 ^ uVar41;
                          uVar40 = uVar51 + uVar40;
                          uVar8 = uVar54 ^ uVar8;
                          uVar26 = uVar52 ^ uVar26;
                          uVar50 = uVar40 ^ uVar50;
                          uVar47 = uVar41 >> 0x18 | uVar41 << 8;
                          uVar41 = uVar8 >> 0x18 | uVar8 << 8;
                          uVar37 = uVar26 >> 0x18 | uVar26 << 8;
                          uVar44 = uVar50 >> 0x18 | uVar50 << 8;
                          uVar28 = uVar47 + uVar28;
                          uVar25 = uVar41 + uVar25;
                          uVar49 = uVar37 + uVar49;
                          uVar53 = uVar28 ^ uVar53;
                          uVar33 = uVar44 + uVar33;
                          uVar10 = uVar25 ^ uVar10;
                          uVar9 = uVar49 ^ uVar9;
                          uVar26 = uVar53 >> 0x19 | uVar53 << 7;
                          uVar51 = uVar33 ^ uVar51;
                          uVar50 = uVar10 >> 0x19 | uVar10 << 7;
                          uVar53 = uVar9 >> 0x19 | uVar9 << 7;
                          uVar51 = uVar51 >> 0x19 | uVar51 << 7;
                        } while (iVar43 != 0);
                        auVar19._4_4_ = local_850._4_4_;
                        auVar19._0_4_ = (int)local_850;
                        auVar19._8_8_ = uStack_848;
                        iVar43 = uVar54 + 0x61707865;
                        auVar14[4] = (char)iVar43;
                        auVar14._0_4_ = iVar43;
                        auVar14[5] = (char)((uint)iVar43 >> 8);
                        auVar14[6] = (char)((uint)iVar43 >> 0x10);
                        auVar14[7] = (char)((uint)iVar43 >> 0x18);
                        auVar14._8_4_ = iVar43;
                        auVar14._12_4_ = iVar43;
                        auVar69 = NEON_ushl(auVar14,auVar19,4);
                        local_f0 = CONCAT13(auVar69[4],CONCAT12(auVar69[0],(short)iVar43)) ^
                                   0xb3393f09;
                    /* try { // try from 006d0b90 to 006d0b9f has its CatchHandler @ 006d1bb0 */
                        FUN_00311508(&local_360,local_1f8,&local_f0);
                    /* try { // try from 006d0ba0 to 006d0bab has its CatchHandler @ 006d1b88 */
                        FUN_005dafcc(local_a88,&local_360);
                        if (((ulong)local_360 & 1) != 0) {
                          free(local_350);
                        }
                        if (((ulong)local_1f8[0] & 1) != 0) {
                          free(local_1e8);
                        }
                      }
                      uVar47 = 0;
                      uVar41 = 0xe;
                      uVar44 = 0x714f08cd;
                      uVar37 = 0xe1a91aea;
                      iVar43 = 10;
                      uVar54 = 0x61707865;
                      uVar48 = 0x3320646e;
                      uVar52 = 0x79622d32;
                      uVar40 = 0x6b206574;
                      local_fc = 0;
                      uVar51 = local_934;
                      uVar49 = local_89c;
                      uVar50 = local_8e4;
                      uVar26 = local_8f0;
                      uVar25 = local_834;
                      uVar28 = local_838;
                      uVar33 = local_888;
                      uVar53 = local_8f4;
                      do {
                        uVar47 = uVar47 ^ uVar54 + uVar51;
                        uVar44 = uVar44 ^ uVar52 + uVar26;
                        uVar37 = uVar37 ^ uVar48 + uVar50;
                        uVar9 = uVar47 >> 0x10 | uVar47 << 0x10;
                        uVar41 = uVar41 ^ uVar40 + uVar53;
                        uVar10 = uVar44 >> 0x10 | uVar44 << 0x10;
                        uVar8 = uVar37 >> 0x10 | uVar37 << 0x10;
                        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
                        uVar49 = uVar9 + uVar49;
                        iVar43 = iVar43 + -1;
                        uVar25 = uVar10 + uVar25;
                        uVar33 = uVar8 + uVar33;
                        uVar47 = uVar49 ^ uVar51;
                        uVar44 = uVar25 ^ uVar26;
                        uVar28 = uVar41 + uVar28;
                        uVar37 = uVar33 ^ uVar50;
                        uVar11 = uVar47 >> 0x14 | uVar47 << 0xc;
                        uVar47 = uVar28 ^ uVar53;
                        uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
                        uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
                        uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
                        uVar48 = uVar37 + uVar48 + uVar50;
                        uVar54 = uVar11 + uVar54 + uVar51;
                        uVar52 = uVar44 + uVar52 + uVar26;
                        uVar40 = uVar47 + uVar40 + uVar53;
                        uVar8 = uVar48 ^ uVar8;
                        uVar10 = uVar52 ^ uVar10;
                        uVar41 = uVar40 ^ uVar41;
                        uVar9 = uVar54 ^ uVar9;
                        uVar50 = uVar8 >> 0x18 | uVar8 << 8;
                        uVar53 = uVar10 >> 0x18 | uVar10 << 8;
                        uVar41 = uVar41 >> 0x18 | uVar41 << 8;
                        uVar26 = uVar9 >> 0x18 | uVar9 << 8;
                        uVar33 = uVar50 + uVar33;
                        uVar25 = uVar53 + uVar25;
                        uVar28 = uVar41 + uVar28;
                        uVar49 = uVar26 + uVar49;
                        uVar37 = uVar33 ^ uVar37;
                        uVar44 = uVar25 ^ uVar44;
                        uVar47 = uVar28 ^ uVar47;
                        uVar11 = uVar49 ^ uVar11;
                        uVar37 = uVar37 >> 0x19 | uVar37 << 7;
                        uVar44 = uVar44 >> 0x19 | uVar44 << 7;
                        uVar47 = uVar47 >> 0x19 | uVar47 << 7;
                        uVar51 = uVar11 >> 0x19 | uVar11 << 7;
                        uVar54 = uVar37 + uVar54;
                        uVar48 = uVar44 + uVar48;
                        uVar52 = uVar47 + uVar52;
                        uVar40 = uVar40 + uVar51;
                        uVar41 = uVar41 ^ uVar54;
                        uVar26 = uVar48 ^ uVar26;
                        uVar50 = uVar52 ^ uVar50;
                        uVar8 = uVar41 >> 0x10 | uVar41 << 0x10;
                        uVar53 = uVar40 ^ uVar53;
                        uVar41 = uVar26 >> 0x10 | uVar26 << 0x10;
                        uVar26 = uVar50 >> 0x10 | uVar50 << 0x10;
                        uVar50 = uVar53 >> 0x10 | uVar53 << 0x10;
                        uVar25 = uVar8 + uVar25;
                        uVar28 = uVar41 + uVar28;
                        uVar49 = uVar26 + uVar49;
                        uVar37 = uVar25 ^ uVar37;
                        uVar44 = uVar28 ^ uVar44;
                        uVar47 = uVar49 ^ uVar47;
                        uVar33 = uVar50 + uVar33;
                        uVar53 = uVar44 >> 0x14 | uVar44 << 0xc;
                        uVar51 = uVar33 ^ uVar51;
                        uVar10 = uVar37 >> 0x14 | uVar37 << 0xc;
                        uVar9 = uVar47 >> 0x14 | uVar47 << 0xc;
                        uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
                        uVar48 = uVar53 + uVar48;
                        uVar54 = uVar10 + uVar54;
                        uVar52 = uVar9 + uVar52;
                        uVar41 = uVar48 ^ uVar41;
                        uVar40 = uVar51 + uVar40;
                        uVar8 = uVar54 ^ uVar8;
                        uVar26 = uVar52 ^ uVar26;
                        uVar50 = uVar40 ^ uVar50;
                        uVar47 = uVar41 >> 0x18 | uVar41 << 8;
                        uVar41 = uVar8 >> 0x18 | uVar8 << 8;
                        uVar37 = uVar26 >> 0x18 | uVar26 << 8;
                        uVar44 = uVar50 >> 0x18 | uVar50 << 8;
                        uVar28 = uVar47 + uVar28;
                        uVar25 = uVar41 + uVar25;
                        uVar49 = uVar37 + uVar49;
                        uVar53 = uVar28 ^ uVar53;
                        uVar33 = uVar44 + uVar33;
                        uVar10 = uVar25 ^ uVar10;
                        uVar9 = uVar49 ^ uVar9;
                        uVar26 = uVar53 >> 0x19 | uVar53 << 7;
                        uVar51 = uVar33 ^ uVar51;
                        uVar50 = uVar10 >> 0x19 | uVar10 << 7;
                        uVar53 = uVar9 >> 0x19 | uVar9 << 7;
                        uVar51 = uVar51 >> 0x19 | uVar51 << 7;
                      } while (iVar43 != 0);
                      auVar20._4_4_ = local_850._4_4_;
                      auVar20._0_4_ = (int)local_850;
                      auVar20._8_8_ = uStack_848;
                      iVar43 = uVar54 + 0x61707865;
                      auVar15[4] = (char)iVar43;
                      auVar15._0_4_ = iVar43;
                      auVar15[5] = (char)((uint)iVar43 >> 8);
                      auVar15[6] = (char)((uint)iVar43 >> 0x10);
                      auVar15[7] = (char)((uint)iVar43 >> 0x18);
                      auVar15._8_4_ = iVar43;
                      auVar15._12_4_ = iVar43;
                      auVar69 = NEON_ushl(auVar15,auVar20,4);
                      local_100 = CONCAT13(auVar69[4],CONCAT12(auVar69[0],(short)iVar43)) ^
                                  0xcd14c429;
                    /* try { // try from 006d0e18 to 006d0e23 has its CatchHandler @ 006d1d44 */
                      FUN_0029a058(local_740,&local_100);
                    /* try { // try from 006d0e38 to 006d0e3f has its CatchHandler @ 006d1b78 */
                      if ((local_548 != local_550) &&
                         (FUN_00540af0(local_740),
                         1 < (ulong)(((long)local_548 - (long)local_550 >> 3) * -0x5555555555555555)
                         )) {
                        uVar45 = 1;
                        lVar57 = 0x18;
                        do {
                    /* try { // try from 006d0e78 to 006d0e97 has its CatchHandler @ 006d1dac */
                          FUN_0081c200(local_740,&DAT_0014cf5b,2);
                          FUN_00540af0(local_740,(long)local_550 + lVar57);
                          uVar45 = uVar45 + 1;
                          lVar57 = lVar57 + 0x18;
                        } while (uVar45 < (ulong)(((long)local_548 - (long)local_550 >> 3) *
                                                 -0x5555555555555555));
                      }
                      uVar47 = 0;
                      uVar41 = 0x10;
                      uVar44 = 0x4638d4e9;
                      uVar37 = 0xc8b590fc;
                      iVar43 = 10;
                      uVar54 = 0x61707865;
                      uVar48 = 0x3320646e;
                      uVar52 = 0x79622d32;
                      uVar40 = 0x6b206574;
                      local_10c = 0;
                      uVar51 = local_934;
                      uVar49 = local_89c;
                      uVar50 = local_8e4;
                      uVar26 = local_8f0;
                      uVar25 = local_834;
                      uVar28 = local_838;
                      uVar33 = local_888;
                      uVar53 = local_8f4;
                      do {
                        uVar47 = uVar47 ^ uVar54 + uVar51;
                        uVar44 = uVar44 ^ uVar52 + uVar26;
                        uVar37 = uVar37 ^ uVar48 + uVar50;
                        uVar9 = uVar47 >> 0x10 | uVar47 << 0x10;
                        uVar41 = uVar41 ^ uVar40 + uVar53;
                        uVar10 = uVar44 >> 0x10 | uVar44 << 0x10;
                        uVar8 = uVar37 >> 0x10 | uVar37 << 0x10;
                        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
                        uVar49 = uVar9 + uVar49;
                        iVar43 = iVar43 + -1;
                        uVar25 = uVar10 + uVar25;
                        uVar33 = uVar8 + uVar33;
                        uVar47 = uVar49 ^ uVar51;
                        uVar44 = uVar25 ^ uVar26;
                        uVar28 = uVar41 + uVar28;
                        uVar37 = uVar33 ^ uVar50;
                        uVar11 = uVar47 >> 0x14 | uVar47 << 0xc;
                        uVar47 = uVar28 ^ uVar53;
                        uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
                        uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
                        uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
                        uVar48 = uVar37 + uVar48 + uVar50;
                        uVar54 = uVar11 + uVar54 + uVar51;
                        uVar52 = uVar44 + uVar52 + uVar26;
                        uVar40 = uVar47 + uVar40 + uVar53;
                        uVar8 = uVar48 ^ uVar8;
                        uVar10 = uVar52 ^ uVar10;
                        uVar41 = uVar40 ^ uVar41;
                        uVar9 = uVar54 ^ uVar9;
                        uVar50 = uVar8 >> 0x18 | uVar8 << 8;
                        uVar53 = uVar10 >> 0x18 | uVar10 << 8;
                        uVar41 = uVar41 >> 0x18 | uVar41 << 8;
                        uVar26 = uVar9 >> 0x18 | uVar9 << 8;
                        uVar33 = uVar50 + uVar33;
                        uVar25 = uVar53 + uVar25;
                        uVar28 = uVar41 + uVar28;
                        uVar49 = uVar26 + uVar49;
                        uVar37 = uVar33 ^ uVar37;
                        uVar44 = uVar25 ^ uVar44;
                        uVar47 = uVar28 ^ uVar47;
                        uVar11 = uVar49 ^ uVar11;
                        uVar37 = uVar37 >> 0x19 | uVar37 << 7;
                        uVar44 = uVar44 >> 0x19 | uVar44 << 7;
                        uVar47 = uVar47 >> 0x19 | uVar47 << 7;
                        uVar51 = uVar11 >> 0x19 | uVar11 << 7;
                        uVar54 = uVar37 + uVar54;
                        uVar48 = uVar44 + uVar48;
                        uVar52 = uVar47 + uVar52;
                        uVar40 = uVar40 + uVar51;
                        uVar41 = uVar41 ^ uVar54;
                        uVar26 = uVar48 ^ uVar26;
                        uVar50 = uVar52 ^ uVar50;
                        uVar8 = uVar41 >> 0x10 | uVar41 << 0x10;
                        uVar53 = uVar40 ^ uVar53;
                        uVar41 = uVar26 >> 0x10 | uVar26 << 0x10;
                        uVar26 = uVar50 >> 0x10 | uVar50 << 0x10;
                        uVar50 = uVar53 >> 0x10 | uVar53 << 0x10;
                        uVar25 = uVar8 + uVar25;
                        uVar28 = uVar41 + uVar28;
                        uVar49 = uVar26 + uVar49;
                        uVar37 = uVar25 ^ uVar37;
                        uVar44 = uVar28 ^ uVar44;
                        uVar47 = uVar49 ^ uVar47;
                        uVar33 = uVar50 + uVar33;
                        uVar53 = uVar44 >> 0x14 | uVar44 << 0xc;
                        uVar51 = uVar33 ^ uVar51;
                        uVar10 = uVar37 >> 0x14 | uVar37 << 0xc;
                        uVar9 = uVar47 >> 0x14 | uVar47 << 0xc;
                        uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
                        uVar48 = uVar53 + uVar48;
                        uVar54 = uVar10 + uVar54;
                        uVar52 = uVar9 + uVar52;
                        uVar41 = uVar48 ^ uVar41;
                        uVar40 = uVar51 + uVar40;
                        uVar8 = uVar54 ^ uVar8;
                        uVar26 = uVar52 ^ uVar26;
                        uVar50 = uVar40 ^ uVar50;
                        uVar47 = uVar41 >> 0x18 | uVar41 << 8;
                        uVar41 = uVar8 >> 0x18 | uVar8 << 8;
                        uVar37 = uVar26 >> 0x18 | uVar26 << 8;
                        uVar44 = uVar50 >> 0x18 | uVar50 << 8;
                        uVar28 = uVar47 + uVar28;
                        uVar25 = uVar41 + uVar25;
                        uVar49 = uVar37 + uVar49;
                        uVar53 = uVar28 ^ uVar53;
                        uVar33 = uVar44 + uVar33;
                        uVar10 = uVar25 ^ uVar10;
                        uVar9 = uVar49 ^ uVar9;
                        uVar26 = uVar53 >> 0x19 | uVar53 << 7;
                        uVar51 = uVar33 ^ uVar51;
                        uVar50 = uVar10 >> 0x19 | uVar10 << 7;
                        uVar53 = uVar9 >> 0x19 | uVar9 << 7;
                        uVar51 = uVar51 >> 0x19 | uVar51 << 7;
                      } while (iVar43 != 0);
                      auVar21._4_4_ = local_850._4_4_;
                      auVar21._0_4_ = (int)local_850;
                      auVar21._8_8_ = uStack_848;
                      iVar43 = uVar54 + 0x61707865;
                      auVar16[4] = (char)iVar43;
                      auVar16._0_4_ = iVar43;
                      auVar16[5] = (char)((uint)iVar43 >> 8);
                      auVar16[6] = (char)((uint)iVar43 >> 0x10);
                      auVar16[7] = (char)((uint)iVar43 >> 0x18);
                      auVar16._8_4_ = iVar43;
                      auVar16._12_4_ = iVar43;
                      auVar69 = NEON_ushl(auVar16,auVar21,4);
                      local_110 = CONCAT13(auVar69[4],CONCAT12(auVar69[0],(short)iVar43)) ^
                                  0x2bc83419;
                    /* try { // try from 006d10ec to 006d10fb has its CatchHandler @ 006d1d34 */
                      FUN_0081cea8(local_1f8,&local_110,local_6f0);
                    /* try { // try from 006d10fc to 006d110f has its CatchHandler @ 006d1d04 */
                      FUN_00311508(&local_360,local_1f8,&DAT_001598d8);
                    /* try { // try from 006d1110 to 006d111b has its CatchHandler @ 006d1cc0 */
                      FUN_00540af0(local_740,&local_360);
                      if (((ulong)local_360 & 1) != 0) {
                        free(local_350);
                      }
                      if (((ulong)local_1f8[0] & 1) != 0) {
                        free(local_1e8);
                      }
                    /* try { // try from 006d115c to 006d1167 has its CatchHandler @ 006d1cb0 */
                      FUN_005dafcc(local_a88,local_740);
                    /* try { // try from 006d1168 to 006d1173 has its CatchHandler @ 006d1ca0 */
                      FUN_00692b10(&local_748,local_a78);
                      if (local_548 != local_550) {
                        uVar25 = (int)local_ac8 + 3;
                        uVar45 = 1;
                        uVar56 = 0;
                        do {
                          uVar63 = uVar45;
                          puVar31 = local_550 + uVar56 * 3;
                          if ((*puVar31 & 1) == 0) {
                            local_750 = (void *)puVar31[2];
                            uStack_758 = puVar31[1];
                            local_760 = *puVar31;
                          }
                          else {
                    /* try { // try from 006d1200 to 006d1207 has its CatchHandler @ 006d1d58 */
                            FUN_0024a7cc(&local_760,puVar31[2],puVar31[1]);
                          }
                          puVar31 = local_550 + uVar56 * 3;
                          if ((*puVar31 & 1) == 0) {
                            local_770 = (void *)puVar31[2];
                            uStack_778 = puVar31[1];
                            local_780 = *puVar31;
                          }
                          else {
                    /* try { // try from 006d1234 to 006d123b has its CatchHandler @ 006d1d60 */
                            FUN_0024a7cc(&local_780,puVar31[2],puVar31[1]);
                          }
                    /* try { // try from 006d123c to 006d124f has its CatchHandler @ 006d1d6c */
                          FUN_006010c4(&local_360,5,&local_760,&local_780);
                          FUN_005db5b4(*local_748 + (ulong)uVar25 * 0xe8,&local_360);
                          FUN_00526810(&local_360);
                          if ((local_780 & 1) != 0) {
                            free(local_770);
                          }
                          if ((local_760 & 1) != 0) {
                            free(local_750);
                          }
                          uVar25 = uVar25 + 1;
                          uVar45 = (ulong)((int)uVar63 + 1);
                          uVar56 = uVar63;
                        } while (uVar63 < (ulong)(((long)local_548 - (long)local_550 >> 3) *
                                                 -0x5555555555555555));
                      }
                      uVar68 = *(undefined8 *)(local_a88 + 0x18);
                      uStack_848 = *(undefined8 *)(local_a88 + 0x30);
                      local_850._0_4_ = (int)*(undefined8 *)(local_a88 + 0x28);
                      local_850._4_4_ =
                           (undefined4)((ulong)*(undefined8 *)(local_a88 + 0x28) >> 0x20);
                      if (*(long *)(local_a88 + 0x30) != 0) {
                        FUN_0085c940(1,*(long *)(local_a88 + 0x30) + 8);
                      }
                      local_790 = CONCAT44(local_850._4_4_,(int)local_850);
                      local_7b0 = 0;
                      iVar43 = (int)((ulong)uVar68 >> 0x20) + 1;
                      local_7b8 = 0;
                      local_7a8 = (void *)0x0;
                      local_798 = 0;
                      uStack_788 = uStack_848;
                      local_800 = local_534;
                      local_7a0 = CONCAT17((char)((uint)iVar43 >> 0x18),
                                           CONCAT16((char)((uint)iVar43 >> 0x10),
                                                    CONCAT15((char)((uint)iVar43 >> 8),
                                                             CONCAT14((char)iVar43,(int)uVar68))));
                      iStack_7fc = *local_530;
                      local_7f8 = local_85c;
                      if (((ulong)local_710 & 1) == 0) {
                        uStack_7e8 = uStack_708;
                        local_7f0 = local_710;
                        local_7e0 = local_700;
                      }
                      else {
                    /* try { // try from 006d133c to 006d1343 has its CatchHandler @ 006d1b70 */
                        FUN_0024a7cc(&local_7f0,local_700,uStack_708);
                      }
                    /* try { // try from 006d1348 to 006d1353 has its CatchHandler @ 006d1c80 */
                      FUN_006cdd00(auStack_7d8,&local_5c8);
                      local_7c0 = local_a90;
                      if (*(char *)(local_a90 + 0x48) == '\0') {
                        local_7c0 = 0;
                      }
                    /* try { // try from 006d1368 to 006d1373 has its CatchHandler @ 006d1c78 */
                      FUN_005d6470(&local_360,local_830);
                      local_850 = (undefined1 *)(local_830 + 0x360);
                    /* try { // try from 006d1380 to 006d138b has its CatchHandler @ 006d1c70 */
                      FUN_005d67c0(auStack_388,local_830 + 0x360);
                      local_858 = (undefined1 *)(local_830 + 0x388);
                    /* try { // try from 006d1398 to 006d13a3 has its CatchHandler @ 006d1c68 */
                      FUN_005d6a20(auStack_3b0,local_830 + 0x388);
                      local_810 = &local_534;
                      local_808 = &local_530;
                      local_818 = local_830;
                      if (local_548 != local_550) {
                        uVar45 = 1;
                        uVar56 = 0;
                        iVar43 = local_abc;
                        do {
                          uVar63 = uVar45;
                          puVar61 = local_550;
                          lVar57 = local_830;
                          local_81c[0] = (undefined1)iVar43;
                    /* try { // try from 006d1400 to 006d1493 has its CatchHandler @ 006d1e50 */
                          local_1f8[0] = local_81c;
                          lVar35 = FUN_005f9734(local_830 + 0x360,local_81c,&DAT_0015a82d,local_1f8,
                                                &uStack_519);
                          FUN_0081c768(lVar35 + 0x18,puVar61 + uVar56 * 3);
                          uVar27 = FUN_006d2aac(&local_818,local_81c[0]);
                          local_1f8[0] = local_81c;
                          lVar35 = FUN_005f9420(lVar57 + 0x388,local_81c,&DAT_0015a82d,local_1f8,
                                                &uStack_519);
                          *(undefined4 *)(lVar35 + 0x14) = uVar27;
                          FUN_006798f4(lVar57 + 0x338,local_81c);
                          FUN_006625c0(lVar57 + 0x310,local_81c);
                          FUN_006625c0(lVar57 + 0x2e8,local_81c);
                          FUN_006626c0(lVar57 + 0x270,local_81c);
                          FUN_006625c0(lVar57 + 0x3b0,local_81c);
                          iVar43 = iVar43 + 1;
                          uVar45 = (ulong)((int)uVar63 + 1);
                          uVar56 = uVar63;
                        } while (uVar63 < (ulong)(((long)local_548 - (long)local_550 >> 3) *
                                                 -0x5555555555555555));
                      }
                      uVar25 = local_534;
                      iVar43 = *local_530;
                    /* try { // try from 006d14d4 to 006d14df has its CatchHandler @ 006d1c64 */
                      FUN_006e0e44(local_1f8,&local_800);
                      local_1b0 = 1;
                    /* try { // try from 006d14e8 to 006d1507 has its CatchHandler @ 006d1c54 */
                      FUN_00658000(local_830,uVar25,iVar43,local_748,&local_7b8,local_1f8,1);
                      FUN_00689ff8(local_1f8);
                      if (local_850 != auStack_388) {
                        *(undefined4 *)(local_830 + 0x380) = local_368;
                    /* try { // try from 006d1530 to 006d1567 has its CatchHandler @ 006d1d54 */
                        FUN_006a3b6c(local_830 + 0x360,local_378,0);
                      }
                      if (local_858 != auStack_3b0) {
                        *(undefined4 *)(local_830 + 0x3a8) = local_390;
                        FUN_006a49a8(local_830 + 0x388,local_3a0,0);
                      }
                      FUN_0069bc30(auStack_518,&local_360);
                    /* try { // try from 006d1574 to 006d157f has its CatchHandler @ 006d1c44 */
                      FUN_005d7154(local_830,auStack_518);
                      FUN_0069bf34(auStack_518);
                      if ((local_798 & 1) == 0) {
                        uStack_ae = 0;
                        uVar47 = 0;
                        uVar41 = 0xf;
                        uVar37 = 0x6e51f5fe;
                        uVar44 = 0x565ca913;
                        iVar43 = 10;
                        uVar54 = 0x61707865;
                        uVar52 = 0x3320646e;
                        uVar48 = 0x79622d32;
                        uVar40 = 0x6b206574;
                        uVar51 = local_934;
                        uVar53 = local_8f4;
                        uVar49 = local_838;
                        uVar26 = local_8e4;
                        uVar50 = local_8f0;
                        uVar28 = local_89c;
                        uVar33 = local_888;
                        uVar25 = local_834;
                        do {
                          uVar47 = uVar47 ^ uVar54 + uVar51;
                          uVar44 = uVar44 ^ uVar52 + uVar26;
                          uVar37 = uVar37 ^ uVar48 + uVar50;
                          uVar8 = uVar47 >> 0x10 | uVar47 << 0x10;
                          uVar41 = uVar41 ^ uVar40 + uVar53;
                          uVar10 = uVar44 >> 0x10 | uVar44 << 0x10;
                          uVar9 = uVar37 >> 0x10 | uVar37 << 0x10;
                          uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
                          uVar28 = uVar8 + uVar28;
                          iVar43 = iVar43 + -1;
                          uVar33 = uVar10 + uVar33;
                          uVar25 = uVar9 + uVar25;
                          uVar47 = uVar28 ^ uVar51;
                          uVar44 = uVar33 ^ uVar26;
                          uVar37 = uVar25 ^ uVar50;
                          uVar49 = uVar41 + uVar49;
                          uVar11 = uVar47 >> 0x14 | uVar47 << 0xc;
                          uVar47 = uVar49 ^ uVar53;
                          uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
                          uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
                          uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
                          uVar54 = uVar11 + uVar54 + uVar51;
                          uVar52 = uVar44 + uVar52 + uVar26;
                          uVar40 = uVar47 + uVar40 + uVar53;
                          uVar8 = uVar54 ^ uVar8;
                          uVar48 = uVar37 + uVar48 + uVar50;
                          uVar10 = uVar52 ^ uVar10;
                          uVar50 = uVar8 >> 0x18 | uVar8 << 8;
                          uVar41 = uVar40 ^ uVar41;
                          uVar9 = uVar48 ^ uVar9;
                          uVar26 = uVar10 >> 0x18 | uVar10 << 8;
                          uVar41 = uVar41 >> 0x18 | uVar41 << 8;
                          uVar53 = uVar9 >> 0x18 | uVar9 << 8;
                          uVar28 = uVar50 + uVar28;
                          uVar33 = uVar26 + uVar33;
                          uVar49 = uVar41 + uVar49;
                          uVar11 = uVar28 ^ uVar11;
                          uVar25 = uVar53 + uVar25;
                          uVar44 = uVar33 ^ uVar44;
                          uVar47 = uVar49 ^ uVar47;
                          uVar37 = uVar25 ^ uVar37;
                          uVar44 = uVar44 >> 0x19 | uVar44 << 7;
                          uVar47 = uVar47 >> 0x19 | uVar47 << 7;
                          uVar37 = uVar37 >> 0x19 | uVar37 << 7;
                          uVar51 = uVar11 >> 0x19 | uVar11 << 7;
                          uVar54 = uVar44 + uVar54;
                          uVar48 = uVar47 + uVar48;
                          uVar52 = uVar37 + uVar52;
                          uVar40 = uVar40 + uVar51;
                          uVar41 = uVar41 ^ uVar54;
                          uVar26 = uVar48 ^ uVar26;
                          uVar50 = uVar52 ^ uVar50;
                          uVar8 = uVar41 >> 0x10 | uVar41 << 0x10;
                          uVar53 = uVar40 ^ uVar53;
                          uVar41 = uVar26 >> 0x10 | uVar26 << 0x10;
                          uVar26 = uVar50 >> 0x10 | uVar50 << 0x10;
                          uVar50 = uVar53 >> 0x10 | uVar53 << 0x10;
                          uVar25 = uVar8 + uVar25;
                          uVar28 = uVar41 + uVar28;
                          uVar49 = uVar26 + uVar49;
                          uVar44 = uVar25 ^ uVar44;
                          uVar47 = uVar28 ^ uVar47;
                          uVar33 = uVar50 + uVar33;
                          uVar37 = uVar49 ^ uVar37;
                          uVar10 = uVar44 >> 0x14 | uVar44 << 0xc;
                          uVar51 = uVar33 ^ uVar51;
                          uVar53 = uVar47 >> 0x14 | uVar47 << 0xc;
                          uVar9 = uVar37 >> 0x14 | uVar37 << 0xc;
                          uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
                          uVar48 = uVar53 + uVar48;
                          uVar54 = uVar10 + uVar54;
                          uVar52 = uVar9 + uVar52;
                          uVar40 = uVar51 + uVar40;
                          uVar41 = uVar48 ^ uVar41;
                          uVar8 = uVar54 ^ uVar8;
                          uVar26 = uVar52 ^ uVar26;
                          uVar50 = uVar40 ^ uVar50;
                          uVar44 = uVar41 >> 0x18 | uVar41 << 8;
                          uVar41 = uVar8 >> 0x18 | uVar8 << 8;
                          uVar47 = uVar26 >> 0x18 | uVar26 << 8;
                          uVar37 = uVar50 >> 0x18 | uVar50 << 8;
                          uVar28 = uVar44 + uVar28;
                          uVar25 = uVar41 + uVar25;
                          uVar49 = uVar47 + uVar49;
                          uVar53 = uVar28 ^ uVar53;
                          uVar33 = uVar37 + uVar33;
                          uVar10 = uVar25 ^ uVar10;
                          uVar9 = uVar49 ^ uVar9;
                          uVar51 = uVar33 ^ uVar51;
                          uVar26 = uVar10 >> 0x19 | uVar10 << 7;
                          uVar50 = uVar9 >> 0x19 | uVar9 << 7;
                          uVar53 = uVar53 >> 0x19 | uVar53 << 7;
                          uVar51 = uVar51 >> 0x19 | uVar51 << 7;
                        } while (iVar43 != 0);
                        iVar43 = uVar52 + 0x3320646e;
                        iVar34 = uVar40 + 0x6b206574;
                        bStack_b0 = (byte)(local_934 + uVar51) ^ 0x1f;
                        uStack_b8 = CONCAT16((char)((uint)iVar34 >> 0x10),
                                             CONCAT15((char)((uint)iVar34 >> 8),
                                                      CONCAT14((char)iVar34,uVar48 + 0x79622d32))) ^
                                    0xde123ec3d816fb;
                        bStack_b1 = (byte)((uint)iVar34 >> 0x18) ^ 0x90;
                        bStack_af = (byte)(local_934 + uVar51 >> 8) ^ 0x1c;
                        local_c0 = CONCAT17((char)((uint)iVar43 >> 0x18),
                                            CONCAT16((char)((uint)iVar43 >> 0x10),
                                                     CONCAT15((char)((uint)iVar43 >> 8),
                                                              CONCAT14((char)iVar43,
                                                                       uVar54 + 0x61707865)))) ^
                                   0xf6c79777bf89062b;
                    /* try { // try from 006d1808 to 006d1813 has its CatchHandler @ 006d1b6c */
                        FUN_0029a058(local_1f8,&local_c0);
                    /* try { // try from 006d1814 to 006d181f has its CatchHandler @ 006d1b68 */
                        FUN_005dafcc(&local_7b8,local_1f8);
                        if (((ulong)local_1f8[0] & 1) != 0) {
                          free(local_1e8);
                        }
                      }
                    /* try { // try from 006d1840 to 006d184b has its CatchHandler @ 006d1d54 */
                      FUN_00662260(local_a88,&local_7b8);
                    /* try { // try from 006d184c to 006d185b has its CatchHandler @ 006d1c40 */
                      FUN_0029a058(local_1f8,&DAT_001571f4);
                    /* try { // try from 006d185c to 006d1867 has its CatchHandler @ 006d1c18 */
                      FUN_005dafcc(local_a88,local_1f8);
                      if (((ulong)local_1f8[0] & 1) != 0) {
                        free(local_1e8);
                      }
                      if (local_ac8 < (ulong)((local_a78[1] - *local_a78 >> 3) * 0x34f72c234f72c235)
                         ) {
                    /* try { // try from 006d18b8 to 006d1977 has its CatchHandler @ 006d1c14 */
                        FUN_005f2448(local_1f8);
                        plVar46 = local_a78;
                        uVar45 = local_ac8;
                        FUN_005db5b4(*local_a78 + (local_ac8 & 0xffffffff) * 0xe8,local_1f8);
                        FUN_00526810(local_1f8);
                        if (uVar45 + 1 < (ulong)((plVar46[1] - *plVar46 >> 3) * 0x34f72c234f72c235))
                        {
                          FUN_005f2448(local_1f8);
                          plVar46 = local_a78;
                          FUN_005db5b4(*local_a78 + (uVar45 + 1 & 0xffffffff) * 0xe8,local_1f8);
                          FUN_00526810(local_1f8);
                          uVar45 = local_ac8 + 2;
                          if (uVar45 < (ulong)((plVar46[1] - *plVar46 >> 3) * 0x34f72c234f72c235)) {
                            FUN_005f2448(local_1f8);
                            FUN_005db5b4(*local_a78 + (uVar45 & 0xffffffff) * 0xe8,local_1f8);
                            FUN_00526810(local_1f8);
                          }
                        }
                      }
                      if ((*(byte *)(local_830 + 0x59c) & 1) == 0) {
                        if (local_5c8 == local_5c0) {
                          local_a6c = local_85c;
                          goto LAB_006d19ec;
                        }
                    /* try { // try from 006d19bc to 006d19df has its CatchHandler @ 006d1d54 */
                        local_ae0 = local_a90;
                        FUN_006c3330(local_830,local_a80,local_85c,local_a6c,&local_710,&local_5c8,
                                     local_a78,local_a88);
                      }
                      else {
LAB_006d19ec:
                        *local_a80 = local_a6c;
                      }
                      FUN_005ca7ac(auStack_3b0);
                      FUN_005ca804(auStack_388);
                      FUN_0069bf34(&local_360);
                      FUN_006ce75c(&local_800);
                      FUN_006624fc(&local_7b8);
                      FUN_0067aa98(&local_748);
                      if ((local_740[0] & 1) != 0) {
                        free(local_730);
                      }
                      if (((ulong)local_710 & 1) != 0) {
                        free(local_700);
                      }
                    }
                    else {
                    /* try { // try from 006d0254 to 006d0267 has its CatchHandler @ 006d1c0c */
                      FUN_006d1f70(&local_360,&local_6d8,(int)local_ac8 + 1);
                      if (bVar24) {
                    /* try { // try from 006d026c to 006d028b has its CatchHandler @ 006d1bfc */
                        FUN_005f2448(local_1f8);
                      }
                      else {
                        FUN_006d1f70(local_1f8,&local_6d8,(int)local_ac8 + 2);
                      }
                      if ((uint)local_360 != 0) {
                        bVar22 = bVar24;
                        if ((int)local_1f8[0] != 0) {
                          bVar22 = true;
                        }
                        if (bVar22) {
                          if ((0xe < CONCAT22(uStack_6ae,local_6b0)) ||
                             (bVar22 = true, (1 << (ulong)(local_6b0 & 0x1f) & 0x4c00U) == 0)) {
                            bVar22 = bVar24;
                            if ((uint)local_360 != 1) {
                              bVar22 = true;
                            }
                            if ((int)local_1f8[0] != 1) {
                              bVar22 = true;
                            }
                          }
                          if (bVar24) {
                            bVar24 = false;
                          }
                          else if (((0xe < CONCAT22(uStack_6ae,local_6b0)) ||
                                   (bVar24 = true, (1 << (ulong)(local_6b0 & 0x1f) & 0x4c00U) == 0))
                                  && ((0xe < (uint)local_360 ||
                                      (bVar24 = true,
                                      (1 << (ulong)((uint)local_360 & 0x1f) & 0x4c00U) == 0)))) {
                            bVar24 = (int)local_1f8[0] != 1;
                          }
                          if (bVar22) {
                            if (local_2a8 == -1) {
                              FUN_0060a64c(&local_7b8,local_830,&local_360,0);
                            }
                            else {
                    /* try { // try from 006d0340 to 006d036b has its CatchHandler @ 006d1b58 */
                              FUN_0060f4f4(&local_7b8,local_830,&local_360,0);
                            }
                    /* try { // try from 006d036c to 006d037f has its CatchHandler @ 006d1b38 */
                            FUN_00406950(&local_800,&DAT_0014cf5b,&local_7b8);
                    /* try { // try from 006d0380 to 006d038b has its CatchHandler @ 006d1b18 */
                            FUN_00540af0(local_6f0,&local_800);
                            if ((local_800 & 1) != 0) {
                              free(local_7f0);
                            }
                            if ((local_7b8 & 1) != 0) {
                              free(local_7a8);
                            }
                          }
                          if (bVar24) {
                    /* try { // try from 006d03c0 to 006d03d3 has its CatchHandler @ 006d1b14 */
                            FUN_0060a64c(&local_7b8,local_830,local_1f8,0);
                    /* try { // try from 006d03d4 to 006d03e7 has its CatchHandler @ 006d1b10 */
                            FUN_00406950(&local_800,&DAT_0014cf5b,&local_7b8);
                    /* try { // try from 006d03e8 to 006d03f3 has its CatchHandler @ 006d1b0c */
                            FUN_00540af0(local_6f0,&local_800);
                            if (((byte)local_800 & 1) != 0) {
                              free(local_7f0);
                            }
                            if (((byte)local_7b8 & 1) != 0) {
                              free(local_7a8);
                            }
                          }
                          FUN_00526810(local_1f8);
                          FUN_00526810(&local_360);
                          goto LAB_006d0434;
                        }
                      }
                      *(undefined1 *)(local_830 + 0x59c) = 1;
                      *local_a80 = local_a6c;
                      FUN_00526810(local_1f8);
                      FUN_00526810(&local_360);
                    }
                    if ((local_6f0[0] & 1) != 0) {
                      free(local_6e0);
                    }
                  }
                  else {
                    iVar43 = *piVar36;
LAB_006d0108:
                    if (iVar43 - 10U < 2) {
LAB_006d0124:
                      if (((piVar36[0x2e] == -1) || (*piVar38 != 0xf)) ||
                         ((piVar38[0x2e] != piVar36[0x2e] || (piVar38[0x2f] != 1)))) {
                        if (iVar43 != 0xf) goto LAB_006d0170;
                      }
                      else if ((local_5eb & 1) == 0) {
                        bVar22 = false;
                        bVar24 = true;
                        goto LAB_006d018c;
                      }
                    }
                    else if (iVar43 != 0xf) {
                      if (iVar43 == 0xe) goto LAB_006d0124;
LAB_006d0170:
                      if ((*piVar38 != 0xf) && ((local_5eb & 1) == 0)) {
                        bVar22 = false;
                        bVar24 = false;
                        goto LAB_006d018c;
                      }
                    }
LAB_006d0198:
                    *(undefined1 *)(local_830 + 0x59c) = 1;
                    *local_a80 = local_a6c;
                  }
                  FUN_00526810(&local_6b0);
                }
                if (local_5c8 != (void *)0x0) {
                  local_5c0 = local_5c8;
                  free(local_5c8);
                }
                FUN_002aa7cc(&local_550);
                if (*(long *)(local_a68 + 0x28) == local_88) {
                  return 1;
                }
                goto LAB_006d01f4;
              }
            }
          }
        }
      }
    }
  }
  if (*(long *)(lVar57 + 0x28) == local_88) {
    return 0;
  }
LAB_006d01f4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_006d20a0:
  do {
    if (plVar46[1] == uVar63) {
      if ((uint)*(byte *)(plVar46 + 2) == (uVar25 & 0xff)) goto LAB_006d2104;
    }
    else if ((plVar46[1] & uVar56) != uVar67) break;
    plVar46 = (long *)*plVar46;
  } while (plVar46 != (long *)0x0);
  goto LAB_006d20b8;
LAB_006d28e4:
  uVar68 = 0;
  if (puStack_b70 != (ulong *)0x0) {
    puStack_b68 = puStack_b70;
    free(puStack_b70);
    uVar68 = extraout_x0;
  }
  if (plStack_b50 != (long *)0x0) {
    puVar59 = (uint *)plStack_b50[3];
    puVar6 = (uint *)plStack_b50[4];
    if (puVar59 != puVar6) {
      do {
        puVar39 = puVar59 + 1;
        *(undefined1 *)(*plStack_b50 + (ulong)*puVar59) = 0;
        puVar59 = puVar39;
      } while (puVar39 != puVar6);
      puVar59 = (uint *)plStack_b50[3];
    }
    plStack_b50[4] = (long)puVar59;
  }
  if (lStack_b58 != 0) {
    *(long *)(lStack_b58 + 0x610) = *(long *)(lStack_b58 + 0x610) + -1;
  }
  if (!bVar24) goto LAB_006d29bc;
  puVar30[0x30] = 0xffffffff;
  puVar30[0x32] = 0xffffffff;
  *(undefined2 *)(puVar30 + 0x33) = 0xff;
  *(undefined8 *)(puVar30 + 0x12) = 0;
  *(undefined8 *)(puVar30 + 0x10) = 0;
  *(undefined8 *)(puVar30 + 0x16) = 0;
  *(undefined8 *)(puVar30 + 0x14) = 0;
  *(undefined8 *)(puVar30 + 0x1a) = 0;
  *(undefined8 *)(puVar30 + 0x18) = 0;
  *(undefined8 *)(puVar30 + 0x20) = 0;
  *(undefined8 *)(puVar30 + 0x1e) = 0;
  *(undefined8 *)(puVar30 + 0x24) = 0;
  *(undefined8 *)(puVar30 + 0x22) = 0;
  *(undefined8 *)(puVar30 + 0x28) = 0;
  *(undefined8 *)(puVar30 + 0x26) = 0;
  *(undefined8 *)(puVar30 + 0x2c) = 0;
  *(undefined8 *)(puVar30 + 0x2a) = 0;
  puVar30[0xe] = 100;
  *(undefined1 *)(puVar30 + 0xf) = 1;
  *(undefined2 *)(puVar30 + 0x1c) = 0;
  *(undefined8 *)(puVar30 + 0x2e) = 0xffffffff;
  *(undefined2 *)(puVar30 + 0x31) = 0;
  *(undefined8 *)(puVar30 + 0x36) = 0;
  *(undefined8 *)(puVar30 + 0x38) = 0;
  *(undefined8 *)(puVar30 + 0x34) = 0;
  *puVar30 = 1;
  *(undefined8 *)(puVar30 + 10) = 0;
  *(undefined8 *)(puVar30 + 0xc) = 0;
  *(undefined8 *)(puVar30 + 8) = 0;
  *(undefined8 *)(puVar30 + 2) = 0x6c696e06;
  puVar30[0x16] = 0x6c696e06;
  *(undefined1 *)((long)puVar30 + 0x3d) = 1;
  goto LAB_006d29c4;
LAB_006d2064:
  do {
    uVar56 = plVar46[1];
    if (uVar56 == uVar63) {
      if ((uint)*(byte *)(plVar46 + 2) == (uVar25 & 0xff)) goto LAB_006d2104;
    }
    else {
      if (uVar45 <= uVar56) {
        uVar62 = 0;
        if (uVar45 != 0) {
          uVar62 = uVar56 / uVar45;
        }
        uVar56 = uVar56 - uVar62 * uVar45;
      }
      if (uVar56 != uVar67) break;
    }
    plVar46 = (long *)*plVar46;
  } while (plVar46 != (long *)0x0);
LAB_006d20b8:
  FUN_005d58d4(lVar57,uVar55,**(undefined4 **)puVar61[2],0);
  if ((extraout_x1 & 1) == 0) {
    lVar35 = FUN_0062f018(lVar57,uVar55,**(undefined4 **)puVar61[2]);
    if (lVar35 == 0) {
LAB_006d2150:
      if (((*(int **)puVar61[2])[2] == 0x4c) &&
         (puVar58 = *(undefined8 **)puVar61[3], puVar58[0x12] != puVar58[0x13])) {
        iVar43 = **(int **)puVar61[2];
        FUN_005e3020(&lStack_b58,puVar58);
        puStack_b68 = (ulong *)0x0;
        puStack_b60 = (ulong *)0x0;
        puVar59 = (uint *)puVar58[0x12];
        puStack_b70 = (ulong *)0x0;
        bVar7 = *(byte *)(puVar58[2] + 1);
        puStack_b70 = (ulong *)FUN_00860984(8);
        bVar24 = false;
        puStack_b68 = puStack_b70 + 1;
        *(uint *)puStack_b70 = *puVar59;
        *(bool *)((long)puStack_b70 + 4) = (uint)bVar7 <= (uVar25 & 0xff);
        puStack_b60 = puStack_b68;
LAB_006d21fc:
        uVar28 = uVar25 & 0xff;
        puStack_b68 = puStack_b68 + -1;
        uVar45 = *puStack_b68;
        if (((ulong)((long)(puVar58[0x16] - puVar58[0x15]) >> 2) <= (uVar45 & 0xffffffff)) ||
           (uVar49 = *(uint *)(puVar58[0x15] + (uVar45 & 0xffffffff) * 4), uVar49 == 0xffffffff))
        goto LAB_006d21f0;
        if (iVar43 == (int)uVar45) {
          if ((uVar45 >> 0x20 & 1) != 0) {
            bVar24 = true;
            goto LAB_006d2234;
          }
LAB_006d28e0:
          bVar24 = false;
          goto LAB_006d28e4;
        }
LAB_006d2234:
        uVar56 = FUN_005ecc74(plStack_b50,uVar49,2 - (uVar45 >> 0x20));
        if ((uVar56 & 1) == 0) goto LAB_006d21f0;
        uVar56 = FUN_00521fd4(*puVar58,1,*(undefined4 *)(puVar58 + 4));
        if ((uVar56 & 1) == 0) goto LAB_006d28e0;
        puVar60 = (undefined4 *)(puVar58[0x12] + (ulong)uVar49 * 0x18);
        iVar34 = puVar60[2];
        if (iVar34 == 0x16) goto LAB_006d21f0;
        bVar22 = false;
        abStack_b74[0] = (byte)(uVar45 >> 0x20);
        if (iVar34 < 0x3f) {
          if (iVar34 != 2) {
            if (iVar34 != 0x15) goto LAB_006d22e8;
            goto LAB_006d22bc;
          }
          if ((uint)*(byte *)((long)puVar60 + 0xd) != (uVar25 & 0xff)) {
LAB_006d233c:
            bVar22 = false;
            bVar23 = false;
            goto LAB_006d2398;
          }
          abStack_b74[0] = 1;
        }
        else {
          if (iVar34 == 0x57) {
LAB_006d22bc:
            uVar49 = puVar60[3];
            if (uVar49 >> 0x18 == 0) {
LAB_006d22d8:
              bVar22 = (uVar49 >> 8 & 0xff) <= (uVar25 & 0xff);
              goto LAB_006d22e8;
            }
            if (iVar34 == 0x3f) goto LAB_006d22d0;
            bVar22 = false;
            if (iVar34 != 0x3a) goto LAB_006d22f0;
LAB_006d2368:
            if (*(byte *)((long)puVar60 + 0xd) + 2 == uVar28) {
              bVar23 = true;
            }
            else if ((*(byte *)(puVar60 + 4) == 0) ||
                    (uVar49 = *(byte *)((long)puVar60 + 0xd) + 3, uVar28 < uVar49)) {
LAB_006d2394:
              bVar23 = false;
            }
            else {
              bVar23 = uVar28 < uVar49 + *(byte *)(puVar60 + 4);
            }
          }
          else {
            if (iVar34 == 0x3f) {
              uVar49 = puVar60[3];
LAB_006d22d0:
              if ((uVar49 & 0xff0000) != 0) goto LAB_006d233c;
              goto LAB_006d22d8;
            }
LAB_006d22e8:
            if (iVar34 == 0x3a) goto LAB_006d2368;
LAB_006d22f0:
            if (iVar34 != 0x39) {
              if ((iVar34 == 0x38) && (((uint)puVar60[3] >> 8 & 0xff) <= (uVar25 & 0xff))) {
                bVar23 = uVar28 <= ((uint)puVar60[3] >> 8 & 0xff) + 2;
                goto LAB_006d2398;
              }
              goto LAB_006d2394;
            }
            bVar23 = *(byte *)((long)puVar60 + 0xd) + 2 == uVar28;
          }
LAB_006d2398:
          uVar28 = FUN_005fbab8(puVar58,puVar60,uVar55);
          if ((bVar22 || (uVar28 & 1) != 0) || bVar23) {
            abStack_b74[0] = 0;
          }
        }
        switch(puVar60[2]) {
        case 3:
          if ((puVar60[3] & 0xff000000) == 0) goto LAB_006d2498;
          uVar28 = FUN_005780d4(puVar60[3],*puVar60);
          puVar31 = puStack_b70;
          bVar7 = abStack_b74[0];
          if (((int)uVar28 < 0) ||
             ((int)((ulong)(*(long *)(puVar58[2] + 0x70) - *(long *)(puVar58[2] + 0x68)) >> 2) <=
              (int)uVar28)) break;
          if (puStack_b68 < puStack_b60) goto LAB_006d2478;
          sVar65 = (long)puStack_b68 - (long)puStack_b70;
          lVar57 = (long)sVar65 >> 3;
          uVar45 = lVar57 + 1;
          if (uVar45 >> 0x3d != 0) goto LAB_006d2a34;
          uVar56 = (long)puStack_b60 - (long)puStack_b70 >> 2;
          if (uVar56 <= uVar45) {
            uVar56 = uVar45;
          }
          if (0x7ffffffffffffff7 < (ulong)((long)puStack_b60 - (long)puStack_b70)) {
            uVar56 = 0x1fffffffffffffff;
          }
          if (uVar56 >> 0x3d == 0) {
            lVar35 = FUN_00860984(uVar56 << 3);
            goto LAB_006d2554;
          }
LAB_006d2a20:
          if (*(long *)(lVar12 + 0x28) == lStack_b48) {
            FUN_00266a44();
LAB_006d2a34:
            if (*(long *)(lVar12 + 0x28) == lStack_b48) {
              uVar68 = FUN_006e1070(&puStack_b70);
              if (puStack_b70 != (ulong *)0x0) {
                puStack_b68 = puStack_b70;
                free(puStack_b70);
              }
              FUN_005e3950(&lStack_b58);
              if (*(long *)(lVar12 + 0x28) == lStack_b48) {
                FUN_0085cbfc(uVar68);
              }
            }
          }
          goto LAB_006d2aa8;
        default:
LAB_006d2498:
          uVar45 = FUN_007e21dc();
          if ((((uVar45 & 1) == 0) && (uVar45 = FUN_007e21fc(puVar60[2]), (uVar45 & 1) == 0)) &&
             (2 < puVar60[2] - 0x38)) {
            if ((ulong)(uint)puVar60[1] <
                (ulong)(*(long *)(puVar58[2] + 0x70) - *(long *)(puVar58[2] + 0x68) >> 2))
            goto LAB_006d28ac;
          }
          else {
            uVar28 = FUN_005780d4(puVar60[3],*puVar60);
            puVar31 = puStack_b70;
            bVar7 = abStack_b74[0];
            lVar57 = puVar58[2];
            if ((-1 < (int)uVar28) &&
               ((int)uVar28 <
                (int)((ulong)(*(long *)(lVar57 + 0x70) - *(long *)(lVar57 + 0x68)) >> 2))) {
              if (puStack_b68 < puStack_b60) {
                *(uint *)puStack_b68 = uVar28;
                puVar66 = puStack_b68 + 1;
                *(byte *)((long)puStack_b68 + 4) = abStack_b74[0];
              }
              else {
                sVar65 = (long)puStack_b68 - (long)puStack_b70;
                uVar45 = ((long)sVar65 >> 3) + 1;
                if (uVar45 >> 0x3d != 0) goto LAB_006d2a34;
                uVar56 = (long)puStack_b60 - (long)puStack_b70 >> 2;
                if (uVar56 <= uVar45) {
                  uVar56 = uVar45;
                }
                if (0x7ffffffffffffff7 < (ulong)((long)puStack_b60 - (long)puStack_b70)) {
                  uVar56 = 0x1fffffffffffffff;
                }
                if (uVar56 >> 0x3d != 0) goto LAB_006d2a20;
                lVar35 = FUN_00860984(uVar56 << 3);
                puVar59 = (uint *)(lVar35 + sVar65);
                puVar5 = (ulong *)(lVar35 + uVar56 * 8);
                *puVar59 = uVar28;
                puVar64 = (ulong *)(puVar59 + ((long)sVar65 >> 3) * -2);
                *(byte *)(puVar59 + 1) = bVar7;
                puVar66 = (ulong *)(puVar59 + 2);
                memcpy(puVar64,puVar31,sVar65);
                puStack_b70 = puVar64;
                puStack_b60 = puVar5;
                if (puVar31 != (ulong *)0x0) {
                  puStack_b68 = puVar66;
                  free(puVar31);
                  lVar57 = puVar58[2];
                }
              }
              puStack_b68 = puVar66;
            }
            if ((ulong)(uint)puVar60[1] <
                (ulong)(*(long *)(lVar57 + 0x70) - *(long *)(lVar57 + 0x68) >> 2)) {
LAB_006d28ac:
              FUN_006e0f68(&puStack_b70,puVar60 + 1,abStack_b74);
            }
          }
          break;
        case 0x17:
        case 0x18:
        case 0x3b:
        case 0x3d:
        case 0x43:
        case 0x4c:
          uVar28 = FUN_005780d4(puVar60[3],*puVar60);
          puVar31 = puStack_b70;
          bVar7 = abStack_b74[0];
          if ((-1 < (int)uVar28) &&
             ((int)uVar28 <
              (int)((ulong)(*(long *)(puVar58[2] + 0x70) - *(long *)(puVar58[2] + 0x68)) >> 2))) {
            if (puStack_b68 < puStack_b60) {
LAB_006d2478:
              *(uint *)puStack_b68 = uVar28;
              *(byte *)((long)puStack_b68 + 4) = abStack_b74[0];
              puStack_b68 = puStack_b68 + 1;
              break;
            }
            sVar65 = (long)puStack_b68 - (long)puStack_b70;
            lVar57 = (long)sVar65 >> 3;
            uVar45 = lVar57 + 1;
            if (uVar45 >> 0x3d == 0) {
              uVar56 = (long)puStack_b60 - (long)puStack_b70 >> 2;
              if (uVar56 <= uVar45) {
                uVar56 = uVar45;
              }
              if (0x7ffffffffffffff7 < (ulong)((long)puStack_b60 - (long)puStack_b70)) {
                uVar56 = 0x1fffffffffffffff;
              }
              if (uVar56 >> 0x3d != 0) goto LAB_006d2a20;
              lVar35 = FUN_00860984(uVar56 << 3);
LAB_006d2554:
              puVar59 = (uint *)(lVar35 + sVar65);
              puVar5 = (ulong *)(lVar35 + uVar56 * 8);
              puVar64 = (ulong *)(puVar59 + lVar57 * -2);
              *puVar59 = uVar28;
              puVar66 = (ulong *)(puVar59 + 2);
              *(byte *)(puVar59 + 1) = bVar7;
              memcpy(puVar64,puVar31,sVar65);
              puStack_b70 = puVar64;
              puStack_b60 = puVar5;
              if (puVar31 != (ulong *)0x0) {
                puStack_b68 = puVar66;
LAB_006d2748:
                puVar66 = puStack_b68;
                free(puVar31);
              }
LAB_006d274c:
              puStack_b68 = puVar66;
              break;
            }
            goto LAB_006d2a34;
          }
          break;
        case 0x3c:
        case 0x44:
        case 0x49:
        case 0x4a:
        case 0x4b:
        case 0x59:
        case 0x5c:
          uVar28 = FUN_005780d4(puVar60[3],*puVar60);
          if (-1 < (int)uVar28) {
            lVar57 = FUN_005cb1d8(puVar58,uVar28);
            if ((lVar57 == 0) || ((*(int *)(lVar57 + 8) != 0x57 && (*(int *)(lVar57 + 8) != 0x15))))
            {
LAB_006d25c0:
              bVar22 = true;
            }
            else {
              uVar45 = FUN_005fbab8(puVar58,lVar57,sVar32 & 0xffffffff);
              if ((uVar45 & 1) == 0) {
                if (*(uint *)(lVar57 + 0xc) >> 0x18 != 0) goto LAB_006d25c0;
                bVar22 = (uVar25 & 0xff) < (*(uint *)(lVar57 + 0xc) >> 8 & 0xff);
              }
              else {
                bVar22 = false;
              }
            }
            puVar31 = puStack_b70;
            if ((int)((ulong)(*(long *)(puVar58[2] + 0x70) - *(long *)(puVar58[2] + 0x68)) >> 2) <=
                (int)uVar28) goto LAB_006d2698;
            bVar7 = bVar22 & abStack_b74[0];
            if (puStack_b68 < puStack_b60) {
              *(uint *)puStack_b68 = uVar28;
              puVar66 = puStack_b68 + 1;
              *(byte *)((long)puStack_b68 + 4) = bVar7;
LAB_006d2694:
              puStack_b68 = puVar66;
              goto LAB_006d2698;
            }
            sVar65 = (long)puStack_b68 - (long)puStack_b70;
            uVar45 = ((long)sVar65 >> 3) + 1;
            if (uVar45 >> 0x3d == 0) {
              uVar56 = (long)puStack_b60 - (long)puStack_b70 >> 2;
              if (uVar56 <= uVar45) {
                uVar56 = uVar45;
              }
              if (0x7ffffffffffffff7 < (ulong)((long)puStack_b60 - (long)puStack_b70)) {
                uVar56 = 0x1fffffffffffffff;
              }
              if (uVar56 >> 0x3d == 0) {
                lVar57 = FUN_00860984(uVar56 << 3);
                puVar59 = (uint *)(lVar57 + sVar65);
                puVar5 = (ulong *)(lVar57 + uVar56 * 8);
                *puVar59 = uVar28;
                puVar64 = (ulong *)(puVar59 + ((long)sVar65 >> 3) * -2);
                *(byte *)(puVar59 + 1) = bVar7;
                puVar66 = (ulong *)(puVar59 + 2);
                memcpy(puVar64,puVar31,sVar65);
                puStack_b70 = puVar64;
                puStack_b60 = puVar5;
                if (puVar31 != (ulong *)0x0) {
                  puStack_b68 = puVar66;
                  free(puVar31);
                }
                goto LAB_006d2694;
              }
              goto LAB_006d29f4;
            }
LAB_006d2a08:
            if (*(long *)(lVar12 + 0x28) == lStack_b48) {
              FUN_006e1070(&puStack_b70);
              goto LAB_006d2a20;
            }
            goto LAB_006d2aa8;
          }
LAB_006d2698:
          puVar31 = puStack_b70;
          if ((ulong)(uint)puVar60[1] <
              (ulong)(*(long *)(puVar58[2] + 0x70) - *(long *)(puVar58[2] + 0x68) >> 2)) {
            if (puStack_b60 <= puStack_b68) {
              sVar65 = (long)puStack_b68 - (long)puStack_b70;
              uVar45 = ((long)sVar65 >> 3) + 1;
              if (uVar45 >> 0x3d == 0) {
                uVar56 = (long)puStack_b60 - (long)puStack_b70 >> 2;
                if (uVar56 <= uVar45) {
                  uVar56 = uVar45;
                }
                if (0x7ffffffffffffff7 < (ulong)((long)puStack_b60 - (long)puStack_b70)) {
                  uVar56 = 0x1fffffffffffffff;
                }
                if (uVar56 >> 0x3d == 0) {
                  lVar57 = FUN_00860984(uVar56 << 3);
                  puVar4 = (undefined4 *)(lVar57 + sVar65);
                  puVar64 = (ulong *)(puVar4 + ((long)sVar65 >> 3) * -2);
                  puVar5 = (ulong *)(lVar57 + uVar56 * 8);
                  *puVar4 = puVar60[1];
                  puVar66 = (ulong *)(puVar4 + 2);
                  *(byte *)(puVar4 + 1) = abStack_b74[0];
                  memcpy(puVar64,puVar31,sVar65);
                  puStack_b70 = puVar64;
                  puStack_b60 = puVar5;
                  if (puVar31 != (ulong *)0x0) {
                    puStack_b68 = puVar66;
                    goto LAB_006d2748;
                  }
                  goto LAB_006d274c;
                }
LAB_006d29f4:
                if (*(long *)(lVar12 + 0x28) == lStack_b48) {
                  FUN_00266a44();
                  goto LAB_006d2a08;
                }
                goto LAB_006d2aa8;
              }
              goto LAB_006d2a08;
            }
            *(undefined4 *)puStack_b68 = puVar60[1];
            *(byte *)((long)puStack_b68 + 4) = abStack_b74[0];
            puStack_b68 = puStack_b68 + 1;
          }
        }
LAB_006d21f0:
        if (puStack_b70 == puStack_b68) goto LAB_006d28e4;
        goto LAB_006d21fc;
      }
LAB_006d29bc:
      uVar68 = FUN_005f2448(puVar30);
LAB_006d29c4:
      if (*(long *)(lVar12 + 0x28) == lStack_b48) {
        return uVar68;
      }
      goto LAB_006d2aa8;
    }
  }
LAB_006d2104:
  if (*(long *)(lVar12 + 0x28) == lStack_b48) {
    uVar68 = FUN_0062f1c0(puVar30,lVar57,*puVar61,uVar55,**(undefined4 **)puVar61[2]);
    return uVar68;
  }
LAB_006d2aa8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


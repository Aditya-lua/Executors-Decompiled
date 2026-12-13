// function: FUN_006d57c8
// address: 0x6d57c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_006d57c8(long param_1,uint *param_2,uint param_3,long *param_4,long *param_5,ulong param_6)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  size_t __n;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  long lVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  long lVar23;
  undefined8 *puVar24;
  long *plVar25;
  void *pvVar26;
  undefined8 uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  ulong uVar32;
  uint uVar33;
  ulong uVar34;
  uint uVar35;
  int iVar36;
  ulong uVar37;
  uint uVar38;
  long *plVar39;
  long *plVar40;
  uint uVar41;
  ulong uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  byte *pbVar52;
  byte *pbVar51;
  void *pvVar53;
  void *pvVar54;
  long *plVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  long lVar62;
  ulong uStack_c40;
  ulong uStack_c38;
  ulong uStack_c30;
  undefined8 uStack_c28;
  undefined1 uStack_c20;
  long lStack_c10;
  undefined1 *puStack_c00;
  code *pcStack_bf8;
  long *plStack_bf0;
  size_t sStack_be8;
  long *plStack_be0;
  void *pvStack_bd8;
  long *plStack_bd0;
  ulong uStack_bc8;
  ulong uStack_bc0;
  undefined8 *puStack_bb8;
  undefined8 uStack_bb0;
  undefined8 uStack_ba8;
  ulong local_ba0;
  void **local_b98;
  uint *local_b88;
  int local_b7c;
  int local_b78;
  int local_b74;
  int iStack_b70;
  int local_b6c;
  int local_b68;
  int local_b64;
  uint local_b60;
  int local_b5c;
  int local_b58;
  uint local_b54;
  long local_b50;
  uint local_b44;
  int local_b40;
  int local_b3c;
  int local_b38;
  int iStack_b34;
  uint *local_b30;
  int local_b28;
  int local_b24;
  uint local_b20;
  int local_b1c;
  int local_b18;
  int local_b14;
  int local_b10;
  int local_b0c;
  int local_b08;
  int local_b04;
  int local_b00;
  int local_afc;
  uint local_af8;
  int local_af4;
  uint local_af0;
  int local_aec;
  int local_ae8;
  int local_ae4;
  uint local_ae0;
  uint local_adc;
  int local_ad8;
  int local_ad4;
  int local_ad0;
  int local_acc;
  int local_ac8;
  uint local_ac4;
  int local_ac0;
  uint local_abc;
  int local_ab8;
  int local_ab4;
  int local_ab0;
  int local_aac;
  uint local_aa8;
  uint uStack_aa4;
  int local_aa0;
  int local_a9c;
  int local_a98;
  int local_a94;
  uint local_a90;
  uint local_a8c;
  int local_a88;
  int local_a84;
  uint local_a80;
  uint local_a7c;
  int local_a78;
  int local_a74;
  int local_a70;
  uint local_a6c;
  int local_a68;
  uint local_a64;
  int local_a60;
  uint local_a5c;
  uint local_a58;
  uint local_a54;
  int local_a50;
  int local_a4c;
  int local_a48;
  int local_a44;
  int local_a40;
  int local_a3c;
  int local_a38;
  int local_a34;
  int local_a30;
  int local_a2c;
  int local_a28;
  int local_a24;
  int local_a20;
  int local_a1c;
  int local_a18;
  int local_a14;
  int local_a10;
  int local_a0c;
  int local_a08;
  int local_a04;
  int local_a00;
  int local_9fc;
  int local_9f8;
  int local_9f4;
  int local_9f0;
  int local_9ec;
  int local_9e8;
  int local_9e4;
  int local_9e0;
  int local_9dc;
  int local_9d8;
  int local_9d4;
  int local_9d0;
  int local_9cc;
  int local_9c8;
  int local_9c4;
  int local_9c0;
  int local_9bc;
  int local_9b8;
  int local_9b4;
  int local_9b0;
  int local_9ac;
  int local_9a8;
  int local_9a4;
  int local_9a0;
  int local_99c;
  int local_998;
  int local_994;
  int local_990;
  int local_98c;
  int local_988;
  int local_984;
  int local_980;
  int local_97c;
  undefined8 local_978;
  int local_970;
  undefined4 uStack_96c;
  undefined8 uStack_968;
  uint local_958;
  uint local_954;
  uint local_950;
  uint local_94c;
  uint local_948;
  uint local_944;
  uint local_940;
  uint local_93c;
  long *local_938;
  long *local_930;
  ulong local_928;
  uint local_91c;
  long local_918;
  uint local_910;
  undefined4 local_90c;
  byte local_908 [16];
  void *local_8f8;
  byte local_8f0 [16];
  void *local_8e0;
  undefined1 auStack_8d8 [32];
  uint local_8b8;
  uint local_8b4;
  uint local_8b0;
  ulong local_8a8;
  undefined8 uStack_8a0;
  void *local_898;
  void *local_890;
  void *local_888;
  void *local_880;
  ulong local_878;
  byte *local_870;
  byte *local_868;
  undefined8 local_860;
  undefined8 local_858;
  byte local_850;
  undefined8 local_848;
  long *plStack_840;
  long *local_838;
  undefined8 *local_830;
  byte local_828 [16];
  void *local_818;
  ulong local_810;
  undefined8 uStack_808;
  void *local_800;
  void *local_7f8;
  void *local_7f0;
  undefined8 local_7e8;
  undefined1 auStack_7dc [4];
  undefined1 auStack_7d8 [360];
  long local_670;
  undefined8 local_668;
  undefined1 local_660;
  undefined1 local_65f;
  undefined1 auStack_658 [360];
  undefined1 auStack_4f0 [72];
  undefined1 local_4a8;
  char local_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined4 local_3e0;
  undefined1 auStack_3d0 [64];
  long local_390;
  ulong local_388;
  undefined2 local_268;
  undefined6 uStack_266;
  undefined8 uStack_260;
  void *local_258;
  uint uStack_100;
  byte bStack_fc;
  byte bStack_fb;
  undefined1 uStack_fa;
  uint local_f0;
  byte local_ec;
  byte local_eb;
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
  undefined1 auStack_80 [16];
  
  puVar1 = auStack_80 + 0x20;
  lVar23 = tpidr_el0;
  local_88 = *(long *)(lVar23 + 0x28);
  local_90c = 0x8a14e179;
  uVar28 = (uint)auStack_7dc ^ 0x53fe9c66;
  local_a70 = -0x75eb1e87;
  local_a78 = -0x75eb1e87;
  local_a0c = -0x75eb1e87;
  local_a10 = -0x75eb1e87;
  local_a5c = 0x8a14e179;
  local_a60 = -0x75eb1e87;
  local_a64 = 0x8a14e179;
  local_a68 = -0x75eb1e87;
  local_a6c = 0x8a14e179;
  local_a74 = -0x75eb1e87;
  local_9d0 = -0x75eb1e87;
  local_9cc = -0x75eb1e87;
  local_9a4 = -0x75eb1e87;
  local_9a8 = -0x75eb1e87;
  local_a54 = 0x8a14e179;
  local_a58 = 0x8a14e179;
  local_a84 = -0x75eb1e87;
  local_a88 = -0x75eb1e87;
  local_a40 = -0x75eb1e87;
  local_a44 = -0x75eb1e87;
  local_a38 = -0x75eb1e87;
  local_a3c = -0x75eb1e87;
  local_990 = -0x75eb1e87;
  local_98c = -0x75eb1e87;
  local_954 = 0x8a14e179;
  local_958 = 0x8a14e179;
  local_970 = -0x75eb1e87;
  local_978 = CONCAT44(local_978._4_4_,0x8a14e179);
  local_97c = -0x75eb1e87;
  local_a9c = -0x75eb1e87;
  local_aa0 = -0x75eb1e87;
  local_9b0 = -0x75eb1e87;
  local_9ac = -0x75eb1e87;
  local_a94 = -0x75eb1e87;
  local_a98 = -0x75eb1e87;
  local_aac = -0x75eb1e87;
  local_ab0 = -0x75eb1e87;
  local_9c4 = -0x75eb1e87;
  local_9c8 = -0x75eb1e87;
  local_9b4 = -0x75eb1e87;
  local_9b8 = -0x75eb1e87;
  local_ac0 = -0x75eb1e87;
  local_ac8 = -0x75eb1e87;
  local_9bc = -0x75eb1e87;
  local_9c0 = -0x75eb1e87;
  local_ad4 = -0x75eb1e87;
  local_ad8 = -0x75eb1e87;
  local_93c = 0x8a14e179;
  local_940 = 0x8a14e179;
  local_ab4 = -0x75eb1e87;
  local_ab8 = -0x75eb1e87;
  local_a30 = -0x75eb1e87;
  local_a34 = -0x75eb1e87;
  local_9fc = -0x75eb1e87;
  local_a00 = -0x75eb1e87;
  local_a04 = -0x75eb1e87;
  local_a08 = -0x75eb1e87;
  local_9f8 = -0x75eb1e87;
  local_9f4 = -0x75eb1e87;
  local_acc = -0x75eb1e87;
  local_ad0 = -0x75eb1e87;
  local_9f0 = -0x75eb1e87;
  local_984 = -0x75eb1e87;
  local_988 = -0x75eb1e87;
  local_ae8 = -0x75eb1e87;
  local_af4 = -0x75eb1e87;
  local_a48 = -0x75eb1e87;
  local_a4c = -0x75eb1e87;
  local_a24 = -0x75eb1e87;
  local_a20 = -0x75eb1e87;
  local_a2c = -0x75eb1e87;
  local_a28 = -0x75eb1e87;
  local_a18 = -0x75eb1e87;
  local_a1c = -0x75eb1e87;
  local_9ec = -0x75eb1e87;
  local_9e4 = -0x75eb1e87;
  local_9e8 = -0x75eb1e87;
  local_9e0 = -0x75eb1e87;
  local_ae4 = -0x75eb1e87;
  local_aec = -0x75eb1e87;
  local_948 = 0x8a14e179;
  local_94c = 0x8a14e179;
  local_950 = 0x8a14e179;
  local_944 = 0x8a14e179;
  local_b14 = -0x75eb1e87;
  local_b18 = -0x75eb1e87;
  local_a50 = -0x75eb1e87;
  local_9dc = -0x75eb1e87;
  local_b1c = -0x75eb1e87;
  local_b24 = -0x75eb1e87;
  local_afc = -0x75eb1e87;
  local_b00 = -0x75eb1e87;
  local_b0c = -0x75eb1e87;
  local_b10 = -0x75eb1e87;
  local_b04 = -0x75eb1e87;
  local_b08 = -0x75eb1e87;
  local_99c = -0x75eb1e87;
  local_9a0 = -0x75eb1e87;
  local_994 = -0x75eb1e87;
  local_998 = -0x75eb1e87;
  local_b28 = -0x75eb1e87;
  local_a14 = -0x75eb1e87;
  local_9d4 = -0x75eb1e87;
  local_9d8 = -0x75eb1e87;
  local_980 = -0x75eb1e87;
  uVar37 = *(ulong *)(param_1 + 0x410);
  local_b20 = uVar28;
  local_af8 = uVar28;
  local_af0 = uVar28;
  local_ae0 = uVar28;
  local_adc = uVar28;
  local_ac4 = uVar28;
  local_abc = uVar28;
  local_aa8 = uVar28;
  uStack_aa4 = uVar28;
  local_a90 = uVar28;
  local_a8c = uVar28;
  local_a80 = uVar28;
  local_a7c = uVar28;
  local_938 = param_4;
  local_930 = param_5;
  local_928 = param_6;
  local_91c = param_3;
  local_918 = param_1;
  local_910 = uVar28;
  if (uVar37 != 0) {
    local_b40 = -0x75eb1e87;
    local_b3c = -0x75eb1e87;
    uVar42 = uVar37 - 1;
    local_b38 = -0x75eb1e87;
    iStack_b34 = -0x75eb1e87;
    uVar48 = *param_2;
    uVar32 = (ulong)uVar48;
    uVar35 = (uint)uVar37;
    if ((uVar37 & uVar42) == 0) {
      uVar34 = (ulong)(uVar35 - 1 & uVar48);
      plVar39 = *(long **)(*(long *)(param_1 + 0x408) + uVar34 * 8);
    }
    else {
      uVar34 = uVar32;
      if (uVar37 <= uVar32) {
        uVar21 = 0;
        if (uVar35 != 0) {
          uVar21 = uVar48 / uVar35;
        }
        uVar34 = (ulong)(uVar48 - uVar21 * uVar35);
      }
      plVar39 = *(long **)(*(long *)(param_1 + 0x408) + uVar34 * 8);
    }
    local_b30 = param_2;
    if (plVar39 != (long *)0x0) {
      plVar39 = (long *)*plVar39;
      if (plVar39 != (long *)0x0) {
        if ((uVar37 & uVar42) == 0) {
          do {
            if (plVar39[1] == uVar32) {
              if (*(uint *)(plVar39 + 2) == uVar48) goto LAB_006d5d1c;
            }
            else if ((plVar39[1] & uVar42) != uVar34) break;
            plVar39 = (long *)*plVar39;
          } while (plVar39 != (long *)0x0);
        }
        else {
          do {
            uVar42 = plVar39[1];
            if (uVar42 == uVar32) {
              if (*(uint *)(plVar39 + 2) == uVar48) goto LAB_006d5d1c;
            }
            else {
              if (uVar37 <= uVar42) {
                uVar11 = 0;
                if (uVar37 != 0) {
                  uVar11 = uVar42 / uVar37;
                }
                uVar42 = uVar42 - uVar11 * uVar37;
              }
              if (uVar42 != uVar34) break;
            }
            plVar39 = (long *)*plVar39;
          } while (plVar39 != (long *)0x0);
        }
      }
    }
  }
LAB_006d5d90:
  if (*(long *)(lVar23 + 0x28) == local_88) {
    return 0;
  }
LAB_006d7e50:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_006d5d1c:
  if (*(uint *)((long)plVar39 + 0x14) <= param_3) {
    local_b7c = -0x75eb1e87;
    local_b78 = -0x75eb1e87;
    local_b74 = -0x75eb1e87;
    iStack_b70 = -0x75eb1e87;
    local_b6c = -0x75eb1e87;
    local_b68 = -0x75eb1e87;
    local_b64 = -0x75eb1e87;
    local_b60 = 0x8a14e179;
    local_b5c = -0x75eb1e87;
    local_b58 = -0x75eb1e87;
    local_b50 = lVar23;
    local_b44 = *(uint *)((long)plVar39 + 0x14);
    puVar22 = (uint *)FUN_006d8128(param_1 + 0x430,param_2);
    local_b54 = *puVar22;
    puVar22 = (uint *)FUN_005cb1d8(local_918,local_b44);
    lVar23 = 0;
    if (puVar22 == (uint *)0x0) {
LAB_006d7e3c:
      if (*(long *)(local_b50 + 0x28) == local_88) {
        return lVar23;
      }
      goto LAB_006d7e50;
    }
    lVar23 = local_b50;
    if (puVar22[2] == 0x18) {
      if (local_b54 <= *puVar22) {
        local_7f0 = (void *)0x0;
        local_7f8 = (void *)0x0;
        local_7e8 = 0;
                    /* try { // try from 006d5de4 to 006d5e0b has its CatchHandler @ 006d80a0 */
        local_b98 = &local_7f8;
        local_ba0 = local_928;
        local_b88 = puVar22;
        uVar37 = FUN_006bf2b4(local_918,*local_b30,*local_b30,local_b54,*puVar22,local_b44,local_b44
                              ,local_91c);
        lVar23 = local_918;
        plVar39 = local_938;
        if (((uVar37 & 1) == 0) && (*(long *)(local_918 + 0x5c8) != *(long *)(local_918 + 0x5d0))) {
          lVar23 = 1;
          *(undefined1 *)(local_918 + 0x59c) = 1;
          *local_b30 = local_91c;
        }
        else {
          uStack_808 = 0;
          local_810 = 0;
          local_800 = (void *)0x0;
          uVar50 = local_a80 ^ local_a7c;
          uVar33 = local_a70 - local_a78;
          uVar29 = local_a5c - local_a60;
          uVar46 = local_a64 - local_a68;
          local_a80 = local_a6c - local_a74;
          local_a7c = local_ab0 + local_ac8;
          local_a78 = local_aac + local_ac0;
          local_a6c = local_ae4 - local_aec;
          local_a70 = local_afc + local_b0c;
          local_a74 = local_b00 + local_b10;
          local_a64 = local_b04 - local_b08;
          local_a60 = 0;
          local_a68 = 0x1429c2f2;
          local_a5c = local_a54 - local_a58;
          local_a58 = local_ab4 - local_ab8;
          local_a54 = local_a94 - local_a98;
          uVar21 = local_a28 + 0xf8e57759U ^ local_a2c + 0xf8e57759U;
          uVar30 = local_a00 + 0x161f23d7U ^ local_9fc + 0x161f23d7U;
          uVar43 = local_9cc + 0x172b41c9U ^ local_9d0 + 0x172b41c9U;
          uVar38 = local_9e4 + 0x2ae5211U ^ local_9ec + 0x2ae5211U;
          uVar41 = local_9e0 + 0xeb6f405dU ^ local_9e8 + 0xeb6f405dU;
          uVar47 = local_9ac + 0x55431ca1U ^ local_9b0 + 0x55431ca1U;
          uVar45 = local_9b8 + 0xf4c04a15U ^ local_9b4 + 0xf4c04a15U;
          uVar44 = local_97c + 0xc0cec313U ^ (int)local_978 + 0xc0cec313U;
          uVar20 = local_988 + 0xf8068bcfU ^ local_984 + 0xf8068bcfU;
          uVar48 = local_940 + 0x60c84f79;
          uVar35 = local_94c + 0x7bf1106d;
          iVar10 = (((((local_af8 ^ local_af0 ^ 0x1fce9e85) + (local_af8 ^ local_af0) * -0x14e7b83 ^
                      0x64cd70cf) +
                     (local_a4c + 0x8cac4a0fU ^ local_a48 + 0x8cac4a0fU) * -0x519867c1) -
                    ((local_ae8 - local_af4 | (local_ae8 - local_af4) * 8) +
                     (local_a20 + 0x8a903683U ^ local_a24 + 0x8a903683U) +
                    (uVar21 + 0x9849fed3 & uVar21))) +
                    (local_a1c + 0xf555961fU ^ local_a18 + 0xf555961fU) * -0x47c5c533 +
                   (uVar38 + 0x2e38550e & uVar38) + (uVar41 + 0x331b54c9 & uVar41)) - local_950;
          uVar38 = local_998 + 0x4f000441U ^ local_994 + 0x4f000441U;
          iVar36 = (local_a6c + 0xd8d48658 & local_a6c) + local_944;
          local_940 = (((((((local_a90 ^ local_a8c ^ 0xe0eb9fd7) +
                            (local_a90 ^ local_a8c) * 0x54c5cd15 ^ 0xab05a65f) +
                           (local_a84 - local_a88) * -0x117fcf4b +
                           (local_a44 + 0xb92c4c4bU ^ local_a40 + 0xb92c4c4bU) +
                          (local_a3c + 0xec119fedU ^ local_a38 + 0xec119fedU) * 0x24dffd2f) -
                         iStack_b70) +
                        (local_98c + 0xebc41f01U ^ local_990 + 0xebc41f01U) + local_954 + local_b78)
                       - (local_b68 + (local_970 + 0x7ed7d81bU ^ local_958 + 0x7ed7d81b))) +
                      (iStack_b34 + 0xc287b2bdU ^ local_b7c + 0xc287b2bdU) + local_b5c) -
                      (local_b58 + (uVar44 + 0x9259ca21 & uVar44));
          local_944 = ((((((local_aa8 ^ uStack_aa4 ^ 0x8f789f86) +
                           (local_aa8 ^ uStack_aa4) * 0x4d48b607 ^ 0x9d407a88) +
                         (local_a9c - local_aa0) * -0x56dc1a0d) - local_b6c) +
                       local_b40 + (uVar47 | uVar47 << 5) + local_b74) -
                      ((local_b38 + 0x58381231U ^ local_b3c + 0x58381231U) + local_b64)) +
                      (local_a54 | local_a54 * 8);
          uVar37 = (ulong)local_b60;
          uVar21 = local_a5c + 0xadfcd5bd & local_a5c;
          uVar32 = (ulong)uVar21;
          local_94c = ((local_a78 + (local_9c0 + 0xc0c83debU ^ local_9bc + 0xc0c83debU) +
                       ((local_ac4 ^ local_abc ^ 0x5cc028e3) + (local_ac4 ^ local_abc) * 0x1b885c15
                       ^ 0xcf6d080a)) -
                      (local_a7c + (local_9c8 + 0x8682d923U ^ local_9c4 + 0x8682d923U) +
                       ((local_ad4 - local_ad8) + 0xf7816d0dU & local_ad4 - local_ad8) +
                      (uVar45 | uVar45 << 6))) + (uVar48 ^ local_93c + 0x60c84f79) * -0x78e8752d +
                      (local_a58 + 0x11afe80b & local_a58);
          local_954 = (((((local_b14 - local_b18) * -0x17d4edc7 - local_a50) + local_9dc +
                         ((uVar28 ^ local_b20 ^ 0x66cbbf50) + (uVar28 ^ local_b20) * 0xfa0149d ^
                         0x13813ed6) + local_a70) -
                       (local_a74 + ((local_b1c - local_b24) + 0x2c3ff903U & local_b1c - local_b24))
                       ) + (local_a64 | local_a64 * 0x20) +
                      (local_9a0 + 0x201d0cd7U ^ local_99c + 0x201d0cd7U) * 0x580376bb) -
                      (uVar38 | uVar38 << 1);
          local_93c = (((((uVar50 ^ 0x19dc0730) + uVar50 * -0x5344f6b ^ 0xa23e2e16) +
                         (uVar33 + 0xef7433f9 & uVar33) +
                        (local_a10 + 0x5df95823U ^ local_a0c + 0x5df95823U) * -0x4c968b1) -
                       (uVar29 + 0x4cb2235f & uVar29)) +
                       (uVar46 | uVar46 * 0x80) + (local_a80 | local_a80 * 8) +
                       (uVar43 + 0xa2e690d5 & uVar43) +
                      (local_9a8 + 0x2f42318dU ^ local_9a4 + 0x2f42318dU) * 0x71bc4a7d) - uVar21;
          local_950 = (((((local_ae0 ^ local_adc ^ 0x43ad098a) +
                          (local_ae0 ^ local_adc) * -0x78f0057f ^ 0x81fb6c30) +
                         (local_a34 + 0xa7648a23U ^ local_a30 + 0xa7648a23U) * -0xb03f1b1 +
                        (local_9f4 + 0xe83c408bU ^ local_9f8 + 0xe83c408bU)) -
                       ((local_a08 + 0x2116cf47U ^ local_a04 + 0x2116cf47U) + local_9f0 +
                       (uVar30 | uVar30 << 5))) + (local_acc - local_ad0) * 0x5c7d8289 + local_b60)
                      - (uVar20 + 0x6b8200a4 & uVar20);
          local_958 = (iVar10 + iVar36) - (uVar35 ^ local_948 + 0x7bf1106d);
          local_948 = (local_a14 + (local_b28 + 0x75eb1e87) * -0x1b954f0b + local_980 + -0xb2539dd)
                      - ((local_9d8 + 0xfccb9405U ^ local_9d4 + 0xfccb9405U) + 0x1429c2f2);
          if (local_7f8 != local_7f0) {
            uVar41 = 0;
            uVar43 = 0x79622d32;
            uVar38 = 0x6b206574;
            uVar44 = 0xc;
            uVar45 = 0xf85c828a;
            uVar47 = 0xa0ca3cc7;
            iVar36 = 10;
            uVar50 = 0x61707865;
            uVar30 = 0x3320646e;
            local_98 = 0;
            uVar48 = local_950;
            uVar20 = local_940;
            uVar28 = local_954;
            uVar46 = local_93c;
            uVar21 = local_958;
            uVar33 = local_944;
            uVar29 = local_94c;
            uVar35 = local_948;
            do {
              uVar41 = uVar41 ^ uVar50 + uVar46;
              uVar47 = uVar47 ^ uVar30 + uVar20;
              uVar45 = uVar45 ^ uVar43 + uVar33;
              uVar31 = uVar41 >> 0x10 | uVar41 << 0x10;
              uVar44 = uVar44 ^ uVar38 + uVar29;
              uVar49 = uVar47 >> 0x10 | uVar47 << 0x10;
              uVar6 = uVar45 >> 0x10 | uVar45 << 0x10;
              uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
              uVar48 = uVar31 + uVar48;
              iVar36 = iVar36 + -1;
              uVar21 = uVar49 + uVar21;
              uVar28 = uVar6 + uVar28;
              uVar41 = uVar48 ^ uVar46;
              uVar47 = uVar21 ^ uVar20;
              uVar35 = uVar44 + uVar35;
              uVar45 = uVar28 ^ uVar33;
              uVar7 = uVar41 >> 0x14 | uVar41 << 0xc;
              uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar41 = uVar35 ^ uVar29;
              uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
              uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
              uVar50 = uVar7 + uVar50 + uVar46;
              uVar30 = uVar47 + uVar30 + uVar20;
              uVar43 = uVar45 + uVar43 + uVar33;
              uVar38 = uVar41 + uVar38 + uVar29;
              uVar31 = uVar50 ^ uVar31;
              uVar49 = uVar30 ^ uVar49;
              uVar33 = uVar31 >> 0x18 | uVar31 << 8;
              uVar44 = uVar38 ^ uVar44;
              uVar20 = uVar49 >> 0x18 | uVar49 << 8;
              uVar6 = uVar43 ^ uVar6;
              uVar44 = uVar44 >> 0x18 | uVar44 << 8;
              uVar29 = uVar6 >> 0x18 | uVar6 << 8;
              uVar48 = uVar33 + uVar48;
              uVar21 = uVar20 + uVar21;
              uVar7 = uVar48 ^ uVar7;
              uVar47 = uVar21 ^ uVar47;
              uVar35 = uVar44 + uVar35;
              uVar28 = uVar29 + uVar28;
              uVar41 = uVar35 ^ uVar41;
              uVar45 = uVar28 ^ uVar45;
              uVar47 = uVar47 >> 0x19 | uVar47 << 7;
              uVar41 = uVar41 >> 0x19 | uVar41 << 7;
              uVar45 = uVar45 >> 0x19 | uVar45 << 7;
              uVar46 = uVar7 >> 0x19 | uVar7 << 7;
              uVar50 = uVar47 + uVar50;
              uVar43 = uVar41 + uVar43;
              uVar30 = uVar45 + uVar30;
              uVar38 = uVar38 + uVar46;
              uVar44 = uVar44 ^ uVar50;
              uVar20 = uVar43 ^ uVar20;
              uVar33 = uVar30 ^ uVar33;
              uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
              uVar29 = uVar38 ^ uVar29;
              uVar31 = uVar20 >> 0x10 | uVar20 << 0x10;
              uVar20 = uVar33 >> 0x10 | uVar33 << 0x10;
              uVar33 = uVar29 >> 0x10 | uVar29 << 0x10;
              uVar28 = uVar44 + uVar28;
              uVar48 = uVar31 + uVar48;
              uVar37 = (ulong)uVar48;
              uVar35 = uVar20 + uVar35;
              uVar47 = uVar28 ^ uVar47;
              uVar41 = uVar48 ^ uVar41;
              uVar21 = uVar33 + uVar21;
              uVar45 = uVar35 ^ uVar45;
              uVar6 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar32 = (ulong)uVar6;
              uVar46 = uVar21 ^ uVar46;
              uVar29 = uVar45 >> 0x14 | uVar45 << 0xc;
              uVar49 = uVar41 >> 0x14 | uVar41 << 0xc;
              uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
              uVar50 = uVar6 + uVar50;
              uVar30 = uVar29 + uVar30;
              uVar43 = uVar49 + uVar43;
              uVar44 = uVar50 ^ uVar44;
              uVar38 = uVar46 + uVar38;
              uVar20 = uVar30 ^ uVar20;
              uVar31 = uVar43 ^ uVar31;
              uVar33 = uVar38 ^ uVar33;
              uVar44 = uVar44 >> 0x18 | uVar44 << 8;
              uVar41 = uVar20 >> 0x18 | uVar20 << 8;
              uVar47 = uVar31 >> 0x18 | uVar31 << 8;
              uVar45 = uVar33 >> 0x18 | uVar33 << 8;
              uVar28 = uVar44 + uVar28;
              uVar35 = uVar41 + uVar35;
              uVar48 = uVar47 + uVar48;
              uVar21 = uVar45 + uVar21;
              uVar29 = uVar35 ^ uVar29;
              uVar49 = uVar48 ^ uVar49;
              uVar46 = uVar21 ^ uVar46;
              uVar20 = (uVar28 ^ uVar6) >> 0x19 | (uVar28 ^ uVar6) << 7;
              uVar33 = uVar29 >> 0x19 | uVar29 << 7;
              uVar29 = uVar49 >> 0x19 | uVar49 << 7;
              uVar46 = uVar46 >> 0x19 | uVar46 << 7;
            } while (iVar36 != 0);
            iVar36 = uVar30 + 0x3320646e;
            local_a0 = CONCAT17((char)((uint)iVar36 >> 0x18),
                                CONCAT16((char)((uint)iVar36 >> 0x10),
                                         CONCAT15((char)((uint)iVar36 >> 8),
                                                  CONCAT14((char)iVar36,uVar50 + 0x61707865)))) ^
                       0x80bf66df5fceec36;
                    /* try { // try from 006d6984 to 006d698f has its CatchHandler @ 006d8004 */
            FUN_0029a058(local_828,&local_a0);
                    /* try { // try from 006d6990 to 006d699f has its CatchHandler @ 006d7fb4 */
            FUN_005d451c(&local_268,lVar23 + 0x1e0,local_828);
            if ((local_810 & 1) != 0) {
              free(local_800);
            }
            local_810 = CONCAT62(uStack_266,local_268);
            local_268 = 0;
            uStack_808 = uStack_260;
            local_800 = local_258;
            if ((local_828[0] & 1) != 0) {
              free(local_818);
            }
          }
                    /* try { // try from 006d69e8 to 006d69ef has its CatchHandler @ 006d8054 */
          puVar24 = (undefined8 *)FUN_00860984(0x20);
          plVar55 = local_930;
          *puVar24 = 0;
          puVar24[1] = 0;
          puVar24[2] = 0;
                    /* try { // try from 006d6a20 to 006d6a23 has its CatchHandler @ 006d8038 */
          FUN_00654dd0();
          puVar22 = local_b30;
          puVar24[3] = plVar39[3];
          local_830 = puVar24;
                    /* try { // try from 006d6a34 to 006d6a3b has its CatchHandler @ 006d8030 */
          plVar25 = (long *)FUN_00860984(0x20);
          *plVar25 = 0;
          plVar25[1] = 0;
          plVar25[2] = 0;
                    /* try { // try from 006d6a58 to 006d6a5b has its CatchHandler @ 006d801c */
          FUN_00654dd0();
          lVar23 = plVar55[6];
          lVar62 = plVar55[3];
          auVar60 = *(undefined1 (*) [16])(plVar55 + 5);
          plVar25[3] = plVar39[3];
          local_838 = plVar25;
          if (lVar23 != 0) {
            uStack_968 = auVar60._8_8_;
            local_970 = auVar60._0_4_;
            uStack_96c = auVar60._4_4_;
            FUN_0085c940(1,lVar23 + 8);
            auVar60._4_4_ = uStack_96c;
            auVar60._0_4_ = local_970;
            auVar60._8_8_ = uStack_968;
          }
          local_868 = (byte *)0x0;
          plStack_840 = auVar60._8_8_;
          local_848 = auVar60._0_8_;
          local_8b8 = *puVar22;
          iVar36 = (int)((ulong)lVar62 >> 0x20) + 1;
          local_870 = (byte *)0x0;
          local_860 = 0;
          local_8b4 = local_b54;
          local_850 = 0;
          local_858 = CONCAT17((char)((uint)iVar36 >> 0x18),
                               CONCAT16((char)((uint)iVar36 >> 0x10),
                                        CONCAT15((char)((uint)iVar36 >> 8),
                                                 CONCAT14((char)iVar36,(int)lVar62))));
          local_8b0 = local_b44;
          if ((local_810 & 1) == 0) {
            uStack_8a0 = uStack_808;
            local_8a8 = local_810;
            local_898 = local_800;
          }
          else {
                    /* try { // try from 006d6af4 to 006d6afb has its CatchHandler @ 006d7f7c */
            FUN_0024a7cc(&local_8a8,local_800,uStack_808);
          }
          pvVar54 = local_7f8;
          local_888 = (void *)0x0;
          local_890 = (void *)0x0;
          __n = (long)local_7f0 - (long)local_7f8;
          local_880 = (void *)0x0;
          if (__n != 0) {
            if ((long)__n < 0) {
              if (*(long *)(local_b50 + 0x28) != local_88) goto LAB_006d7e50;
                    /* try { // try from 006d7e68 to 006d7e73 has its CatchHandler @ 006d8064 */
              uVar27 = FUN_006de4ec(&local_890);
                    /* catch() { ... } // from try @ 006d77b4 with catch @ 006d7e74 */
                    /* catch() { ... } // from try @ 006d751c with catch @ 006d7ed0 */
              if ((local_8f0[0] & 1) != 0) {
                free(local_8e0);
              }
              if (local_408 == '\x01') {
                FUN_00526810(auStack_4f0);
              }
              FUN_00521f7c(&local_400);
              FUN_0069bf34(auStack_3d0);
              FUN_0069bf34(&local_268);
              FUN_006ce75c(&local_8b8);
              FUN_006624fc(&local_870);
              FUN_0067aa98(&local_838);
              FUN_0067aa98(&local_830);
              if ((local_810 & 1) == 0) {
                if (local_7f8 == (void *)0x0) goto LAB_006d7fd0;
LAB_006d80fc:
                local_7f0 = local_7f8;
                free(local_7f8);
                if (*(long *)(local_b50 + 0x28) != local_88) goto LAB_006d7e50;
              }
              else {
                free(local_800);
                if (local_7f8 != (void *)0x0) goto LAB_006d80fc;
LAB_006d7fd0:
                if (*(long *)(local_b50 + 0x28) != local_88) goto LAB_006d7e50;
              }
              auVar60 = FUN_0085cbfc(uVar27);
              pcStack_bf8 = FUN_006d8128;
              plStack_be0 = plVar39;
              pvStack_bd8 = pvVar54;
              plStack_bd0 = plVar55;
              uStack_bb0 = 0x34f72c234f72c235;
              lVar23 = tpidr_el0;
              lStack_c10 = *(long *)(lVar23 + 0x28);
              uVar42 = auVar60._0_8_[1];
              puStack_c00 = puVar1;
              plStack_bf0 = plVar25;
              sStack_be8 = __n;
              uStack_bc8 = uVar32;
              uStack_bc0 = uVar37;
              puStack_bb8 = puVar24;
              uStack_ba8 = uVar27;
              if (uVar42 != 0) {
                uVar32 = uVar42 - 1;
                uVar28 = *auVar60._8_8_;
                uVar37 = (ulong)uVar28;
                uVar48 = (uint)uVar42;
                if ((uVar42 & uVar32) == 0) {
                  uVar34 = (ulong)(uVar48 - 1 & uVar28);
                }
                else {
                  uVar34 = uVar37;
                  if (uVar42 <= uVar37) {
                    uVar35 = 0;
                    if (uVar48 != 0) {
                      uVar35 = uVar28 / uVar48;
                    }
                    uVar34 = (ulong)(uVar28 - uVar35 * uVar48);
                  }
                }
                plVar39 = *(long **)(*auVar60._0_8_ + uVar34 * 8);
                if ((plVar39 != (long *)0x0) && (plVar39 = (long *)*plVar39, plVar39 != (long *)0x0)
                   ) {
                  if ((uVar42 & uVar32) == 0) {
                    do {
                      if (plVar39[1] == uVar37) {
                        if (*(uint *)(plVar39 + 2) == uVar28) goto LAB_006d8550;
                      }
                      else if ((plVar39[1] & uVar32) != uVar34) break;
                      plVar39 = (long *)*plVar39;
                    } while (plVar39 != (long *)0x0);
                  }
                  else {
                    do {
                      uVar32 = plVar39[1];
                      if (uVar32 == uVar37) {
                        if (*(uint *)(plVar39 + 2) == uVar28) goto LAB_006d8550;
                      }
                      else {
                        if (uVar42 <= uVar32) {
                          uVar11 = 0;
                          if (uVar42 != 0) {
                            uVar11 = uVar32 / uVar42;
                          }
                          uVar32 = uVar32 - uVar11 * uVar42;
                        }
                        if (uVar32 != uVar34) break;
                      }
                      plVar39 = (long *)*plVar39;
                    } while (plVar39 != (long *)0x0);
                  }
                }
              }
              uVar47 = 0;
              uStack_c20 = 0;
              uVar33 = 0x4bee3988;
              uVar21 = 0xc25665ba;
              uVar50 = 0x7b03ee4a;
              uVar48 = 0x754a8186;
              uVar35 = 0xf4dac623;
              uVar46 = 0xbbe22926;
              uVar30 = 0x61707865;
              uVar29 = 0x1238e50e;
              uVar43 = 0x3320646e;
              uVar38 = 0x79622d32;
              uVar44 = 0x351bf670;
              uVar20 = 0x24;
              uVar28 = 0x93ad20e9;
              uVar45 = 0x9d9a6c9;
              iVar36 = 10;
              uVar41 = 0x6b206574;
              do {
                uVar47 = uVar47 ^ uVar30 + uVar46;
                uVar45 = uVar45 ^ uVar43 + uVar33;
                uVar44 = uVar44 ^ uVar38 + uVar29;
                uVar31 = uVar47 >> 0x10 | uVar47 << 0x10;
                uVar20 = uVar20 ^ uVar41 + uVar28;
                uVar49 = uVar45 >> 0x10 | uVar45 << 0x10;
                uVar6 = uVar44 >> 0x10 | uVar44 << 0x10;
                uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
                uVar21 = uVar31 + uVar21;
                iVar36 = iVar36 + -1;
                uVar50 = uVar49 + uVar50;
                uVar48 = uVar6 + uVar48;
                uVar47 = uVar21 ^ uVar46;
                uVar45 = uVar50 ^ uVar33;
                uVar35 = uVar20 + uVar35;
                uVar44 = uVar48 ^ uVar29;
                uVar7 = uVar47 >> 0x14 | uVar47 << 0xc;
                uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
                uVar47 = uVar35 ^ uVar28;
                uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
                uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
                uVar30 = uVar7 + uVar30 + uVar46;
                uVar43 = uVar45 + uVar43 + uVar33;
                uVar38 = uVar44 + uVar38 + uVar29;
                uVar41 = uVar47 + uVar41 + uVar28;
                uVar31 = uVar30 ^ uVar31;
                uVar49 = uVar43 ^ uVar49;
                uVar6 = uVar38 ^ uVar6;
                uVar33 = uVar31 >> 0x18 | uVar31 << 8;
                uVar20 = uVar41 ^ uVar20;
                uVar29 = uVar49 >> 0x18 | uVar49 << 8;
                uVar46 = uVar6 >> 0x18 | uVar6 << 8;
                uVar28 = uVar20 >> 0x18 | uVar20 << 8;
                uVar21 = uVar33 + uVar21;
                uVar50 = uVar29 + uVar50;
                uVar48 = uVar46 + uVar48;
                uVar7 = uVar21 ^ uVar7;
                uVar45 = uVar50 ^ uVar45;
                uVar35 = uVar28 + uVar35;
                uVar44 = uVar48 ^ uVar44;
                uVar45 = uVar45 >> 0x19 | uVar45 << 7;
                uVar47 = uVar35 ^ uVar47;
                uVar44 = uVar44 >> 0x19 | uVar44 << 7;
                uVar20 = uVar7 >> 0x19 | uVar7 << 7;
                uVar47 = uVar47 >> 0x19 | uVar47 << 7;
                uVar30 = uVar45 + uVar30;
                uVar43 = uVar44 + uVar43;
                uVar38 = uVar47 + uVar38;
                uVar41 = uVar41 + uVar20;
                uVar28 = uVar28 ^ uVar30;
                uVar33 = uVar43 ^ uVar33;
                uVar29 = uVar38 ^ uVar29;
                uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
                uVar46 = uVar41 ^ uVar46;
                uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
                uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
                uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
                uVar48 = uVar28 + uVar48;
                uVar35 = uVar33 + uVar35;
                uVar21 = uVar29 + uVar21;
                uVar45 = uVar48 ^ uVar45;
                uVar50 = uVar46 + uVar50;
                uVar44 = uVar35 ^ uVar44;
                uVar47 = uVar21 ^ uVar47;
                uVar31 = uVar45 >> 0x14 | uVar45 << 0xc;
                uVar20 = uVar50 ^ uVar20;
                uVar49 = uVar44 >> 0x14 | uVar44 << 0xc;
                uVar6 = uVar47 >> 0x14 | uVar47 << 0xc;
                uVar7 = uVar20 >> 0x14 | uVar20 << 0xc;
                uVar30 = uVar31 + uVar30;
                uVar43 = uVar49 + uVar43;
                uVar38 = uVar6 + uVar38;
                uVar41 = uVar7 + uVar41;
                uVar28 = uVar30 ^ uVar28;
                uVar33 = uVar43 ^ uVar33;
                uVar29 = uVar38 ^ uVar29;
                uVar20 = uVar28 >> 0x18 | uVar28 << 8;
                uVar46 = uVar41 ^ uVar46;
                uVar47 = uVar33 >> 0x18 | uVar33 << 8;
                uVar45 = uVar29 >> 0x18 | uVar29 << 8;
                uVar44 = uVar46 >> 0x18 | uVar46 << 8;
                uVar48 = uVar20 + uVar48;
                uVar35 = uVar47 + uVar35;
                uVar21 = uVar45 + uVar21;
                uVar31 = uVar48 ^ uVar31;
                uVar50 = uVar44 + uVar50;
                uVar49 = uVar35 ^ uVar49;
                uVar6 = uVar21 ^ uVar6;
                uVar33 = uVar31 >> 0x19 | uVar31 << 7;
                uVar7 = uVar50 ^ uVar7;
                uVar29 = uVar49 >> 0x19 | uVar49 << 7;
                uVar28 = uVar6 >> 0x19 | uVar6 << 7;
                uVar46 = uVar7 >> 0x19 | uVar7 << 7;
              } while (iVar36 != 0);
              iVar36 = uVar43 + 0x3320646e;
              iVar10 = uVar33 + 0x4bee3988;
              iVar2 = uVar29 + 0x1238e50e;
              iVar3 = uVar41 + 0x6b206574;
              iVar4 = uVar28 + 0x93ad20e9;
              auVar61._0_8_ =
                   CONCAT17((char)((uint)iVar10 >> 0x18),
                            CONCAT16((char)((uint)iVar10 >> 0x10),
                                     CONCAT15((char)((uint)iVar10 >> 8),
                                              CONCAT14((char)iVar10,uVar46 + 0xbbe22926)))) ^
                   0xb8428d56c7361bbb;
              auVar61[8] = (byte)iVar2 ^ 0x9b;
              auVar61[9] = (byte)((uint)iVar2 >> 8) ^ 0x74;
              auVar61[10] = (byte)((uint)iVar2 >> 0x10) ^ 0x1e;
              auVar61[0xb] = (byte)((uint)iVar2 >> 0x18) ^ 0x2d;
              auVar61[0xc] = (byte)iVar4 ^ 0xa4;
              auVar61[0xd] = (byte)((uint)iVar4 >> 8) ^ 0x6b;
              auVar61[0xe] = (byte)((uint)iVar4 >> 0x10) ^ 0x8e;
              auVar61[0xf] = (byte)((uint)iVar4 >> 0x18) ^ 0x96;
              uStack_c38 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                    CONCAT16((char)((uint)iVar3 >> 0x10),
                                             CONCAT15((char)((uint)iVar3 >> 8),
                                                      CONCAT14((char)iVar3,uVar38 + 0x79622d32)))) ^
                           0xed2ceaaec94a462;
              uStack_c40 = CONCAT17((char)((uint)iVar36 >> 0x18),
                                    CONCAT16((char)((uint)iVar36 >> 0x10),
                                             CONCAT15((char)((uint)iVar36 >> 8),
                                                      CONCAT14((char)iVar36,uVar30 + 0x61707865))))
                           ^ 0xa18cac51e1cc8625;
              uStack_c28 = auVar61._8_8_;
              uStack_c30 = auVar61._0_8_;
              if (*(long *)(lVar23 + 0x28) == lStack_c10) {
                FUN_00268bc0(&uStack_c40);
              }
LAB_006d8f1c:
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
                    /* try { // try from 006d6b1c to 006d6b23 has its CatchHandler @ 006d8064 */
            local_890 = (void *)FUN_00860984(__n);
            pvVar26 = (void *)((long)local_890 + __n);
            local_888 = local_890;
            local_880 = pvVar26;
            memcpy(local_890,pvVar54,__n);
            local_888 = pvVar26;
          }
          lVar23 = local_918;
          local_970 = (int)puVar24;
          uStack_96c = (undefined4)((ulong)puVar24 >> 0x20);
          local_878 = local_928;
          if (*(char *)(local_928 + 0x48) == '\0') {
            local_878 = 0;
          }
                    /* try { // try from 006d6b5c to 006d6b6b has its CatchHandler @ 006d8014 */
          FUN_005d6470(&local_268,local_918);
          puVar22 = local_b30;
          uVar28 = local_b54;
          lVar18 = plVar55[4];
          lVar62 = *plVar55;
          lVar5 = plVar55[1];
          local_978 = *(undefined8 *)(plVar55[5] + 8);
          uVar56 = *(undefined1 *)(plVar55[5] + 0x10);
                    /* try { // try from 006d6b8c to 006d6bdf has its CatchHandler @ 006d80b0 */
          FUN_005deb18(lVar23,*local_b30,local_b54,local_b54,plVar39,plVar55,0,0);
          local_b98 = (void **)((ulong)local_b98 & 0xffffffffffffff00);
          local_ba0 = local_ba0 & 0xffffffffffffff00;
          uVar37 = FUN_006bfc68(lVar23,*puVar22,uVar28,*local_b88,local_b44,&local_7f8,plVar39,
                                plVar55);
          if ((uVar37 & 1) == 0) {
            lVar23 = 1;
            *puVar22 = local_91c;
          }
          else {
                    /* try { // try from 006d6be4 to 006d6bef has its CatchHandler @ 006d7f78 */
            FUN_005d6470(auStack_3d0,lVar23);
                    /* try { // try from 006d6bf0 to 006d6bfb has its CatchHandler @ 006d7f70 */
            FUN_006a6964(plVar25,plVar39);
            uVar28 = *puVar22;
                    /* try { // try from 006d6c00 to 006d6c0b has its CatchHandler @ 006d7f68 */
            FUN_006e0e44(auStack_4f0,&local_8b8);
            local_4a8 = 1;
                    /* try { // try from 006d6c14 to 006d6c33 has its CatchHandler @ 006d7f58 */
            FUN_00658000(lVar23,uVar28,local_b54,plVar25,&local_870,auStack_4f0,1);
            FUN_00689ff8(auStack_4f0);
                    /* try { // try from 006d6c3c to 006d6c47 has its CatchHandler @ 006d7f50 */
            lVar23 = FUN_006794e4(lVar23 + 0x458,local_b30);
            uVar28 = local_b44;
            if (lVar23 != 0) {
              uVar28 = *(uint *)(lVar23 + 0x14);
            }
            local_3e0 = 0x3f800000;
            uStack_3e8 = 0;
            local_3f0 = 0;
            uStack_3f8 = 0;
            local_400 = 0;
            uVar48 = *local_b88;
                    /* try { // try from 006d6c70 to 006d6c7b has its CatchHandler @ 006d7f48 */
            FUN_00635a80(auStack_8d8,plVar25);
                    /* try { // try from 006d6c7c to 006d6ca3 has its CatchHandler @ 006d7f38 */
            FUN_006accb8(auStack_4f0,local_918,local_b54,uVar48,uVar28,uVar48,auStack_8d8,&local_400
                         ,0);
            FUN_006395cc(auStack_8d8);
            lVar23 = local_918;
            if (local_408 == '\x01') {
                    /* try { // try from 006d6cbc to 006d6cc7 has its CatchHandler @ 006d7f24 */
              FUN_006dbc08(local_8f0,&local_870);
                    /* try { // try from 006d6cc8 to 006d6cdb has its CatchHandler @ 006d7f04 */
              FUN_0060a64c(local_908,lVar23,auStack_4f0,0);
                    /* try { // try from 006d6cdc to 006d6ce7 has its CatchHandler @ 006d7ee4 */
              uVar37 = FUN_006d8f20(local_8f0,local_908);
              if ((local_908[0] & 1) != 0) {
                free(local_8f8);
              }
              if ((local_8f0[0] & 1) != 0) {
                free(local_8e0);
              }
              if ((uVar37 & 1) != 0) goto LAB_006d6d00;
              uVar28 = 0x79622d32;
              uVar48 = 0x6b206574;
              if (local_7f8 != local_7f0) {
                uStack_ca = 0;
                uVar45 = 0;
                uVar33 = 1;
                uVar20 = 0x5b6aec9a;
                uVar44 = 0xa110ba9d;
                iVar36 = 10;
                uVar38 = 0x61707865;
                uVar43 = 0x3320646e;
                uVar41 = 0x79622d32;
                uVar47 = 0x6b206574;
                uVar49 = local_93c;
                uVar50 = local_950;
                uVar46 = local_940;
                uVar29 = local_944;
                uVar35 = local_954;
                uVar21 = local_948;
                uVar30 = local_958;
                uVar31 = local_94c;
                do {
                  uVar45 = uVar45 ^ uVar38 + uVar49;
                  uVar44 = uVar44 ^ uVar43 + uVar46;
                  uVar20 = uVar20 ^ uVar41 + uVar29;
                  uVar6 = uVar45 >> 0x10 | uVar45 << 0x10;
                  uVar33 = uVar33 ^ uVar47 + uVar31;
                  uVar7 = uVar44 >> 0x10 | uVar44 << 0x10;
                  uVar8 = uVar20 >> 0x10 | uVar20 << 0x10;
                  uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
                  uVar50 = uVar6 + uVar50;
                  iVar36 = iVar36 + -1;
                  uVar30 = uVar7 + uVar30;
                  uVar35 = uVar8 + uVar35;
                  uVar45 = uVar50 ^ uVar49;
                  uVar21 = uVar33 + uVar21;
                  uVar44 = uVar30 ^ uVar46;
                  uVar20 = uVar35 ^ uVar29;
                  uVar9 = uVar45 >> 0x14 | uVar45 << 0xc;
                  uVar45 = uVar21 ^ uVar31;
                  uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
                  uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
                  uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
                  uVar38 = uVar9 + uVar38 + uVar49;
                  uVar43 = uVar44 + uVar43 + uVar46;
                  uVar41 = uVar20 + uVar41 + uVar29;
                  uVar47 = uVar45 + uVar47 + uVar31;
                  uVar6 = uVar38 ^ uVar6;
                  uVar7 = uVar43 ^ uVar7;
                  uVar8 = uVar41 ^ uVar8;
                  uVar33 = uVar47 ^ uVar33;
                  uVar29 = uVar6 >> 0x18 | uVar6 << 8;
                  uVar46 = uVar7 >> 0x18 | uVar7 << 8;
                  uVar31 = uVar8 >> 0x18 | uVar8 << 8;
                  uVar33 = uVar33 >> 0x18 | uVar33 << 8;
                  uVar50 = uVar29 + uVar50;
                  uVar30 = uVar46 + uVar30;
                  uVar35 = uVar31 + uVar35;
                  uVar21 = uVar33 + uVar21;
                  uVar9 = uVar50 ^ uVar9;
                  uVar44 = uVar30 ^ uVar44;
                  uVar20 = uVar35 ^ uVar20;
                  uVar45 = uVar21 ^ uVar45;
                  uVar44 = uVar44 >> 0x19 | uVar44 << 7;
                  uVar20 = uVar20 >> 0x19 | uVar20 << 7;
                  uVar45 = uVar45 >> 0x19 | uVar45 << 7;
                  uVar49 = uVar9 >> 0x19 | uVar9 << 7;
                  uVar38 = uVar44 + uVar38;
                  uVar43 = uVar20 + uVar43;
                  uVar41 = uVar45 + uVar41;
                  uVar47 = uVar47 + uVar49;
                  uVar33 = uVar33 ^ uVar38;
                  uVar29 = uVar43 ^ uVar29;
                  uVar46 = uVar41 ^ uVar46;
                  uVar6 = uVar33 >> 0x10 | uVar33 << 0x10;
                  uVar31 = uVar47 ^ uVar31;
                  uVar33 = uVar29 >> 0x10 | uVar29 << 0x10;
                  uVar29 = uVar46 >> 0x10 | uVar46 << 0x10;
                  uVar46 = uVar31 >> 0x10 | uVar31 << 0x10;
                  uVar35 = uVar6 + uVar35;
                  uVar21 = uVar33 + uVar21;
                  uVar50 = uVar29 + uVar50;
                  uVar44 = uVar35 ^ uVar44;
                  uVar20 = uVar21 ^ uVar20;
                  uVar45 = uVar50 ^ uVar45;
                  uVar30 = uVar46 + uVar30;
                  uVar31 = uVar20 >> 0x14 | uVar20 << 0xc;
                  uVar49 = uVar30 ^ uVar49;
                  uVar7 = uVar44 >> 0x14 | uVar44 << 0xc;
                  uVar8 = uVar45 >> 0x14 | uVar45 << 0xc;
                  uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
                  uVar43 = uVar31 + uVar43;
                  uVar38 = uVar7 + uVar38;
                  uVar41 = uVar8 + uVar41;
                  uVar33 = uVar43 ^ uVar33;
                  uVar47 = uVar49 + uVar47;
                  uVar6 = uVar38 ^ uVar6;
                  uVar29 = uVar41 ^ uVar29;
                  uVar46 = uVar47 ^ uVar46;
                  uVar45 = uVar33 >> 0x18 | uVar33 << 8;
                  uVar33 = uVar6 >> 0x18 | uVar6 << 8;
                  uVar44 = uVar29 >> 0x18 | uVar29 << 8;
                  uVar20 = uVar46 >> 0x18 | uVar46 << 8;
                  uVar21 = uVar45 + uVar21;
                  uVar35 = uVar33 + uVar35;
                  uVar50 = uVar44 + uVar50;
                  uVar31 = uVar21 ^ uVar31;
                  uVar30 = uVar20 + uVar30;
                  uVar7 = uVar35 ^ uVar7;
                  uVar8 = uVar50 ^ uVar8;
                  uVar29 = uVar31 >> 0x19 | uVar31 << 7;
                  uVar49 = uVar30 ^ uVar49;
                  uVar46 = uVar7 >> 0x19 | uVar7 << 7;
                  uVar31 = uVar8 >> 0x19 | uVar8 << 7;
                  uVar49 = uVar49 >> 0x19 | uVar49 << 7;
                } while (iVar36 != 0);
                iVar36 = uVar38 + 0x61707865;
                uVar56 = (undefined1)iVar36;
                uVar57 = (undefined1)((uint)iVar36 >> 8);
                uVar58 = (undefined1)((uint)iVar36 >> 0x10);
                uVar59 = (undefined1)((uint)iVar36 >> 0x18);
                uStack_968 = 0;
                local_970 = 0xfffffff0;
                uStack_96c = 0xffffffe8;
                auVar12[4] = uVar56;
                auVar12._0_4_ = iVar36;
                auVar12[5] = uVar57;
                auVar12[6] = uVar58;
                auVar12[7] = uVar59;
                auVar12[8] = uVar56;
                auVar12[9] = uVar57;
                auVar12[10] = uVar58;
                auVar12[0xb] = uVar59;
                auVar12[0xc] = uVar56;
                auVar12[0xd] = uVar57;
                auVar12[0xe] = uVar58;
                auVar12[0xf] = uVar59;
                auVar60 = NEON_ushl(auVar12,ZEXT816(0xffffffe8fffffff0),4);
                local_cc = (byte)(uVar43 + 0x646e) ^ 0xb6;
                local_cb = (byte)(uVar43 + 0x646e >> 8) ^ 0x38;
                local_d0 = CONCAT13(auVar60[4],CONCAT12(auVar60[0],(short)iVar36)) ^ 0x2e3f04a3;
                    /* try { // try from 006d7028 to 006d7037 has its CatchHandler @ 006d7e84 */
                FUN_0081cea8(local_908,&local_d0,&local_810);
                uVar45 = 0;
                uVar33 = 0xd;
                uVar44 = 0xa5e4e9b0;
                uVar20 = 0xa6e821e7;
                iVar36 = 10;
                uVar38 = 0x61707865;
                uVar43 = 0x3320646e;
                uVar41 = 0x79622d32;
                uVar47 = 0x6b206574;
                local_dc = 0;
                uVar49 = local_93c;
                uVar50 = local_950;
                uVar46 = local_940;
                uVar29 = local_944;
                uVar35 = local_954;
                uVar21 = local_948;
                uVar30 = local_958;
                uVar31 = local_94c;
                do {
                  uVar45 = uVar45 ^ uVar38 + uVar49;
                  uVar44 = uVar44 ^ uVar41 + uVar29;
                  uVar20 = uVar20 ^ uVar43 + uVar46;
                  uVar8 = uVar45 >> 0x10 | uVar45 << 0x10;
                  uVar33 = uVar33 ^ uVar47 + uVar31;
                  uVar7 = uVar44 >> 0x10 | uVar44 << 0x10;
                  uVar6 = uVar20 >> 0x10 | uVar20 << 0x10;
                  uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
                  uVar50 = uVar8 + uVar50;
                  iVar36 = iVar36 + -1;
                  uVar35 = uVar7 + uVar35;
                  uVar30 = uVar6 + uVar30;
                  uVar45 = uVar50 ^ uVar49;
                  uVar44 = uVar35 ^ uVar29;
                  uVar21 = uVar33 + uVar21;
                  uVar20 = uVar30 ^ uVar46;
                  uVar9 = uVar45 >> 0x14 | uVar45 << 0xc;
                  uVar45 = uVar21 ^ uVar31;
                  uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
                  uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
                  uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
                  uVar43 = uVar20 + uVar43 + uVar46;
                  uVar38 = uVar9 + uVar38 + uVar49;
                  uVar41 = uVar44 + uVar41 + uVar29;
                  uVar47 = uVar45 + uVar47 + uVar31;
                  uVar6 = uVar43 ^ uVar6;
                  uVar7 = uVar41 ^ uVar7;
                  uVar33 = uVar47 ^ uVar33;
                  uVar8 = uVar38 ^ uVar8;
                  uVar46 = uVar6 >> 0x18 | uVar6 << 8;
                  uVar31 = uVar7 >> 0x18 | uVar7 << 8;
                  uVar33 = uVar33 >> 0x18 | uVar33 << 8;
                  uVar29 = uVar8 >> 0x18 | uVar8 << 8;
                  uVar30 = uVar46 + uVar30;
                  uVar35 = uVar31 + uVar35;
                  uVar21 = uVar33 + uVar21;
                  uVar50 = uVar29 + uVar50;
                  uVar20 = uVar30 ^ uVar20;
                  uVar44 = uVar35 ^ uVar44;
                  uVar45 = uVar21 ^ uVar45;
                  uVar9 = uVar50 ^ uVar9;
                  uVar20 = uVar20 >> 0x19 | uVar20 << 7;
                  uVar44 = uVar44 >> 0x19 | uVar44 << 7;
                  uVar45 = uVar45 >> 0x19 | uVar45 << 7;
                  uVar49 = uVar9 >> 0x19 | uVar9 << 7;
                  uVar38 = uVar20 + uVar38;
                  uVar43 = uVar44 + uVar43;
                  uVar41 = uVar45 + uVar41;
                  uVar47 = uVar47 + uVar49;
                  uVar33 = uVar33 ^ uVar38;
                  uVar29 = uVar43 ^ uVar29;
                  uVar46 = uVar41 ^ uVar46;
                  uVar6 = uVar33 >> 0x10 | uVar33 << 0x10;
                  uVar31 = uVar47 ^ uVar31;
                  uVar33 = uVar29 >> 0x10 | uVar29 << 0x10;
                  uVar29 = uVar46 >> 0x10 | uVar46 << 0x10;
                  uVar46 = uVar31 >> 0x10 | uVar31 << 0x10;
                  uVar35 = uVar6 + uVar35;
                  uVar21 = uVar33 + uVar21;
                  uVar50 = uVar29 + uVar50;
                  uVar20 = uVar35 ^ uVar20;
                  uVar44 = uVar21 ^ uVar44;
                  uVar45 = uVar50 ^ uVar45;
                  uVar30 = uVar46 + uVar30;
                  uVar31 = uVar44 >> 0x14 | uVar44 << 0xc;
                  uVar49 = uVar30 ^ uVar49;
                  uVar7 = uVar20 >> 0x14 | uVar20 << 0xc;
                  uVar8 = uVar45 >> 0x14 | uVar45 << 0xc;
                  uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
                  uVar43 = uVar31 + uVar43;
                  uVar38 = uVar7 + uVar38;
                  uVar41 = uVar8 + uVar41;
                  uVar33 = uVar43 ^ uVar33;
                  uVar47 = uVar49 + uVar47;
                  uVar6 = uVar38 ^ uVar6;
                  uVar29 = uVar41 ^ uVar29;
                  uVar46 = uVar47 ^ uVar46;
                  uVar45 = uVar33 >> 0x18 | uVar33 << 8;
                  uVar33 = uVar6 >> 0x18 | uVar6 << 8;
                  uVar20 = uVar29 >> 0x18 | uVar29 << 8;
                  uVar44 = uVar46 >> 0x18 | uVar46 << 8;
                  uVar21 = uVar45 + uVar21;
                  uVar35 = uVar33 + uVar35;
                  uVar50 = uVar20 + uVar50;
                  uVar31 = uVar21 ^ uVar31;
                  uVar30 = uVar44 + uVar30;
                  uVar7 = uVar35 ^ uVar7;
                  uVar8 = uVar50 ^ uVar8;
                  uVar29 = uVar31 >> 0x19 | uVar31 << 7;
                  uVar49 = uVar30 ^ uVar49;
                  uVar46 = uVar7 >> 0x19 | uVar7 << 7;
                  uVar31 = uVar8 >> 0x19 | uVar8 << 7;
                  uVar49 = uVar49 >> 0x19 | uVar49 << 7;
                } while (iVar36 != 0);
                auVar16._4_4_ = uStack_96c;
                auVar16._0_4_ = local_970;
                auVar16._8_8_ = uStack_968;
                iVar36 = uVar38 + 0x61707865;
                uVar56 = (undefined1)iVar36;
                uVar57 = (undefined1)((uint)iVar36 >> 8);
                uVar58 = (undefined1)((uint)iVar36 >> 0x10);
                uVar59 = (undefined1)((uint)iVar36 >> 0x18);
                auVar13[4] = uVar56;
                auVar13._0_4_ = iVar36;
                auVar13[5] = uVar57;
                auVar13[6] = uVar58;
                auVar13[7] = uVar59;
                auVar13[8] = uVar56;
                auVar13[9] = uVar57;
                auVar13[10] = uVar58;
                auVar13[0xb] = uVar59;
                auVar13[0xc] = uVar56;
                auVar13[0xd] = uVar57;
                auVar13[0xe] = uVar58;
                auVar13[0xf] = uVar59;
                auVar60 = NEON_ushl(auVar13,auVar16,4);
                local_e0 = CONCAT13(auVar60[4],CONCAT12(auVar60[0],(short)iVar36)) ^ 0xb3393f09;
                    /* try { // try from 006d7264 to 006d7273 has its CatchHandler @ 006d7e80 */
                FUN_00311508(local_8f0,local_908,&local_e0);
                    /* try { // try from 006d7274 to 006d727f has its CatchHandler @ 006d7e7c */
                FUN_005dafcc(plVar55,local_8f0);
                if ((local_8f0[0] & 1) != 0) {
                  free(local_8e0);
                }
                if ((local_908[0] & 1) != 0) {
                  free(local_8f8);
                }
              }
              uStack_ea = 0;
              uVar45 = 0;
              uVar33 = 0x12;
              uVar20 = 0x77a4358b;
              uVar44 = 0x5a5b5450;
              iVar36 = 10;
              uVar38 = 0x61707865;
              uVar43 = 0x3320646e;
              uVar41 = 0x79622d32;
              uVar47 = 0x6b206574;
              uVar49 = local_93c;
              uVar50 = local_950;
              uVar46 = local_940;
              uVar29 = local_944;
              uVar35 = local_954;
              uVar21 = local_948;
              uVar30 = local_958;
              uVar31 = local_94c;
              do {
                uVar45 = uVar45 ^ uVar38 + uVar49;
                uVar44 = uVar44 ^ uVar43 + uVar46;
                uVar20 = uVar20 ^ uVar41 + uVar29;
                uVar6 = uVar45 >> 0x10 | uVar45 << 0x10;
                uVar33 = uVar33 ^ uVar47 + uVar31;
                uVar7 = uVar44 >> 0x10 | uVar44 << 0x10;
                uVar8 = uVar20 >> 0x10 | uVar20 << 0x10;
                uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
                uVar50 = uVar6 + uVar50;
                iVar36 = iVar36 + -1;
                uVar30 = uVar7 + uVar30;
                uVar35 = uVar8 + uVar35;
                uVar45 = uVar50 ^ uVar49;
                uVar21 = uVar33 + uVar21;
                uVar44 = uVar30 ^ uVar46;
                uVar20 = uVar35 ^ uVar29;
                uVar9 = uVar45 >> 0x14 | uVar45 << 0xc;
                uVar45 = uVar21 ^ uVar31;
                uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
                uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
                uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
                uVar38 = uVar9 + uVar38 + uVar49;
                uVar43 = uVar44 + uVar43 + uVar46;
                uVar41 = uVar20 + uVar41 + uVar29;
                uVar47 = uVar45 + uVar47 + uVar31;
                uVar6 = uVar38 ^ uVar6;
                uVar7 = uVar43 ^ uVar7;
                uVar8 = uVar41 ^ uVar8;
                uVar33 = uVar47 ^ uVar33;
                uVar29 = uVar6 >> 0x18 | uVar6 << 8;
                uVar46 = uVar7 >> 0x18 | uVar7 << 8;
                uVar31 = uVar8 >> 0x18 | uVar8 << 8;
                uVar33 = uVar33 >> 0x18 | uVar33 << 8;
                uVar50 = uVar29 + uVar50;
                uVar30 = uVar46 + uVar30;
                uVar35 = uVar31 + uVar35;
                uVar21 = uVar33 + uVar21;
                uVar9 = uVar50 ^ uVar9;
                uVar44 = uVar30 ^ uVar44;
                uVar20 = uVar35 ^ uVar20;
                uVar45 = uVar21 ^ uVar45;
                uVar44 = uVar44 >> 0x19 | uVar44 << 7;
                uVar20 = uVar20 >> 0x19 | uVar20 << 7;
                uVar45 = uVar45 >> 0x19 | uVar45 << 7;
                uVar49 = uVar9 >> 0x19 | uVar9 << 7;
                uVar38 = uVar44 + uVar38;
                uVar43 = uVar20 + uVar43;
                uVar41 = uVar45 + uVar41;
                uVar47 = uVar47 + uVar49;
                uVar33 = uVar33 ^ uVar38;
                uVar29 = uVar43 ^ uVar29;
                uVar46 = uVar41 ^ uVar46;
                uVar6 = uVar33 >> 0x10 | uVar33 << 0x10;
                uVar31 = uVar47 ^ uVar31;
                uVar33 = uVar29 >> 0x10 | uVar29 << 0x10;
                uVar29 = uVar46 >> 0x10 | uVar46 << 0x10;
                uVar46 = uVar31 >> 0x10 | uVar31 << 0x10;
                uVar35 = uVar6 + uVar35;
                uVar21 = uVar33 + uVar21;
                uVar50 = uVar29 + uVar50;
                uVar44 = uVar35 ^ uVar44;
                uVar20 = uVar21 ^ uVar20;
                uVar45 = uVar50 ^ uVar45;
                uVar30 = uVar46 + uVar30;
                uVar31 = uVar20 >> 0x14 | uVar20 << 0xc;
                uVar49 = uVar30 ^ uVar49;
                uVar7 = uVar44 >> 0x14 | uVar44 << 0xc;
                uVar8 = uVar45 >> 0x14 | uVar45 << 0xc;
                uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
                uVar43 = uVar31 + uVar43;
                uVar38 = uVar7 + uVar38;
                uVar41 = uVar8 + uVar41;
                uVar33 = uVar43 ^ uVar33;
                uVar47 = uVar49 + uVar47;
                uVar6 = uVar38 ^ uVar6;
                uVar29 = uVar41 ^ uVar29;
                uVar46 = uVar47 ^ uVar46;
                uVar45 = uVar33 >> 0x18 | uVar33 << 8;
                uVar33 = uVar6 >> 0x18 | uVar6 << 8;
                uVar44 = uVar29 >> 0x18 | uVar29 << 8;
                uVar20 = uVar46 >> 0x18 | uVar46 << 8;
                uVar21 = uVar45 + uVar21;
                uVar35 = uVar33 + uVar35;
                uVar50 = uVar44 + uVar50;
                uVar31 = uVar21 ^ uVar31;
                uVar30 = uVar20 + uVar30;
                uVar7 = uVar35 ^ uVar7;
                uVar8 = uVar50 ^ uVar8;
                uVar29 = uVar31 >> 0x19 | uVar31 << 7;
                uVar49 = uVar30 ^ uVar49;
                uVar46 = uVar7 >> 0x19 | uVar7 << 7;
                uVar31 = uVar8 >> 0x19 | uVar8 << 7;
                uVar49 = uVar49 >> 0x19 | uVar49 << 7;
              } while (iVar36 != 0);
              iVar36 = uVar38 + 0x61707865;
              uVar56 = (undefined1)iVar36;
              uVar57 = (undefined1)((uint)iVar36 >> 8);
              uVar58 = (undefined1)((uint)iVar36 >> 0x10);
              uVar59 = (undefined1)((uint)iVar36 >> 0x18);
              uStack_968 = 0;
              local_970 = -0x10;
              uStack_96c = 0xffffffe8;
              auVar14[4] = uVar56;
              auVar14._0_4_ = iVar36;
              auVar14[5] = uVar57;
              auVar14[6] = uVar58;
              auVar14[7] = uVar59;
              auVar14[8] = uVar56;
              auVar14[9] = uVar57;
              auVar14[10] = uVar58;
              auVar14[0xb] = uVar59;
              auVar14[0xc] = uVar56;
              auVar14[0xd] = uVar57;
              auVar14[0xe] = uVar58;
              auVar14[0xf] = uVar59;
              auVar60 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
              local_ec = (byte)(uVar43 + 0x3320646e) ^ 10;
              local_eb = (byte)(uVar43 + 0x3320646e >> 8) ^ 0x81;
              local_f0 = CONCAT13(auVar60[4],CONCAT12(auVar60[0],(short)iVar36)) ^ 0x55730544;
                    /* try { // try from 006d7510 to 006d751b has its CatchHandler @ 006d7ee0 */
              FUN_0029a058(local_8f0,&local_f0);
                    /* try { // try from 006d751c to 006d7527 has its CatchHandler @ 006d7ed0 */
              FUN_005dafcc(plVar55,local_8f0);
              if ((local_8f0[0] & 1) != 0) {
                free(local_8e0);
              }
              if ((local_850 & 1) == 0) {
                uVar45 = 0;
                uStack_ae = 0;
                uVar33 = 0xf;
                uVar20 = 0x6e51f5fe;
                uVar44 = 0x565ca913;
                iVar36 = 10;
                uVar43 = 0x61707865;
                uVar38 = 0x3320646e;
                uVar41 = 0x79622d32;
                uVar47 = 0x6b206574;
                uVar49 = local_93c;
                uVar50 = local_950;
                uVar29 = local_940;
                uVar35 = local_954;
                uVar21 = local_948;
                uVar30 = local_958;
                uVar46 = local_944;
                uVar31 = local_94c;
                do {
                  uVar45 = uVar45 ^ uVar43 + uVar49;
                  uVar44 = uVar44 ^ uVar38 + uVar29;
                  uVar20 = uVar20 ^ uVar41 + uVar46;
                  uVar6 = uVar45 >> 0x10 | uVar45 << 0x10;
                  uVar33 = uVar33 ^ uVar47 + uVar31;
                  uVar7 = uVar44 >> 0x10 | uVar44 << 0x10;
                  uVar8 = uVar20 >> 0x10 | uVar20 << 0x10;
                  uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
                  uVar50 = uVar6 + uVar50;
                  iVar36 = iVar36 + -1;
                  uVar30 = uVar7 + uVar30;
                  uVar35 = uVar8 + uVar35;
                  uVar45 = uVar50 ^ uVar49;
                  uVar44 = uVar30 ^ uVar29;
                  uVar21 = uVar33 + uVar21;
                  uVar20 = uVar35 ^ uVar46;
                  uVar9 = uVar45 >> 0x14 | uVar45 << 0xc;
                  uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
                  uVar45 = uVar21 ^ uVar31;
                  uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
                  uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
                  uVar43 = uVar9 + uVar43 + uVar49;
                  uVar38 = uVar44 + uVar38 + uVar29;
                  uVar41 = uVar20 + uVar41 + uVar46;
                  uVar47 = uVar45 + uVar47 + uVar31;
                  uVar6 = uVar43 ^ uVar6;
                  uVar7 = uVar38 ^ uVar7;
                  uVar8 = uVar41 ^ uVar8;
                  uVar29 = uVar6 >> 0x18 | uVar6 << 8;
                  uVar33 = uVar47 ^ uVar33;
                  uVar46 = uVar7 >> 0x18 | uVar7 << 8;
                  uVar31 = uVar8 >> 0x18 | uVar8 << 8;
                  uVar33 = uVar33 >> 0x18 | uVar33 << 8;
                  uVar50 = uVar29 + uVar50;
                  uVar30 = uVar46 + uVar30;
                  uVar35 = uVar31 + uVar35;
                  uVar9 = uVar50 ^ uVar9;
                  uVar44 = uVar30 ^ uVar44;
                  uVar21 = uVar33 + uVar21;
                  uVar20 = uVar35 ^ uVar20;
                  uVar44 = uVar44 >> 0x19 | uVar44 << 7;
                  uVar45 = uVar21 ^ uVar45;
                  uVar20 = uVar20 >> 0x19 | uVar20 << 7;
                  uVar49 = uVar9 >> 0x19 | uVar9 << 7;
                  uVar45 = uVar45 >> 0x19 | uVar45 << 7;
                  uVar43 = uVar44 + uVar43;
                  uVar38 = uVar20 + uVar38;
                  uVar41 = uVar45 + uVar41;
                  uVar47 = uVar47 + uVar49;
                  uVar33 = uVar33 ^ uVar43;
                  uVar29 = uVar38 ^ uVar29;
                  uVar46 = uVar41 ^ uVar46;
                  uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
                  uVar31 = uVar47 ^ uVar31;
                  uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
                  uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
                  uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
                  uVar35 = uVar33 + uVar35;
                  uVar21 = uVar29 + uVar21;
                  uVar50 = uVar46 + uVar50;
                  uVar44 = uVar35 ^ uVar44;
                  uVar30 = uVar31 + uVar30;
                  uVar20 = uVar21 ^ uVar20;
                  uVar45 = uVar50 ^ uVar45;
                  uVar6 = uVar44 >> 0x14 | uVar44 << 0xc;
                  uVar49 = uVar30 ^ uVar49;
                  uVar7 = uVar20 >> 0x14 | uVar20 << 0xc;
                  uVar8 = uVar45 >> 0x14 | uVar45 << 0xc;
                  uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
                  uVar43 = uVar6 + uVar43;
                  uVar38 = uVar7 + uVar38;
                  uVar41 = uVar8 + uVar41;
                  uVar47 = uVar49 + uVar47;
                  uVar33 = uVar43 ^ uVar33;
                  uVar29 = uVar38 ^ uVar29;
                  uVar46 = uVar41 ^ uVar46;
                  uVar33 = uVar33 >> 0x18 | uVar33 << 8;
                  uVar31 = uVar47 ^ uVar31;
                  uVar45 = uVar29 >> 0x18 | uVar29 << 8;
                  uVar44 = uVar46 >> 0x18 | uVar46 << 8;
                  uVar20 = uVar31 >> 0x18 | uVar31 << 8;
                  uVar35 = uVar33 + uVar35;
                  uVar21 = uVar45 + uVar21;
                  uVar50 = uVar44 + uVar50;
                  uVar6 = uVar35 ^ uVar6;
                  uVar30 = uVar20 + uVar30;
                  uVar7 = uVar21 ^ uVar7;
                  uVar8 = uVar50 ^ uVar8;
                  uVar49 = uVar30 ^ uVar49;
                  uVar29 = uVar6 >> 0x19 | uVar6 << 7;
                  uVar46 = uVar7 >> 0x19 | uVar7 << 7;
                  uVar31 = uVar8 >> 0x19 | uVar8 << 7;
                  uVar49 = uVar49 >> 0x19 | uVar49 << 7;
                } while (iVar36 != 0);
                iVar36 = uVar38 + 0x3320646e;
                iVar10 = uVar47 + 0x6b206574;
                uStack_b8 = CONCAT16((char)((uint)iVar10 >> 0x10),
                                     CONCAT15((char)((uint)iVar10 >> 8),
                                              CONCAT14((char)iVar10,uVar41 + 0x79622d32))) ^
                            0xde123ec3d816fb;
                bStack_b1 = (byte)((uint)iVar10 >> 0x18) ^ 0x90;
                bStack_b0 = (byte)(local_93c + uVar49) ^ 0x1f;
                bStack_af = (byte)(local_93c + uVar49 >> 8) ^ 0x1c;
                local_c0 = CONCAT17((char)((uint)iVar36 >> 0x18),
                                    CONCAT16((char)((uint)iVar36 >> 0x10),
                                             CONCAT15((char)((uint)iVar36 >> 8),
                                                      CONCAT14((char)iVar36,uVar43 + 0x61707865))))
                           ^ 0xf6c79777bf89062b;
                    /* try { // try from 006d77a8 to 006d77b3 has its CatchHandler @ 006d7e78 */
                FUN_0029a058(local_8f0,&local_c0);
                    /* try { // try from 006d77b4 to 006d77bf has its CatchHandler @ 006d7e74 */
                FUN_005dafcc(&local_870,local_8f0);
                plVar55 = local_930;
                if ((local_8f0[0] & 1) != 0) {
                  free(local_8e0);
                }
              }
                    /* try { // try from 006d77dc to 006d77e7 has its CatchHandler @ 006d7f84 */
              FUN_00662260(plVar55,&local_870);
                    /* try { // try from 006d77e8 to 006d77fb has its CatchHandler @ 006d7ecc */
              FUN_0060a64c(local_908,local_918,auStack_4f0,0);
              uStack_fa = 0;
              uVar41 = 0;
              uVar44 = 0x13;
              uVar45 = 0xb43d6cbd;
              uVar47 = 0xd32c92b2;
              iVar36 = 10;
              uVar43 = 0x61707865;
              uVar38 = 0x3320646e;
              uVar35 = local_954;
              uVar30 = local_958;
              uVar20 = local_940;
              uVar33 = local_944;
              uVar46 = local_93c;
              uVar21 = local_948;
              uVar29 = local_94c;
              uVar50 = local_950;
              do {
                uVar41 = uVar41 ^ uVar43 + uVar46;
                uVar47 = uVar47 ^ uVar38 + uVar20;
                uVar45 = uVar45 ^ uVar28 + uVar33;
                uVar6 = uVar41 >> 0x10 | uVar41 << 0x10;
                uVar44 = uVar44 ^ uVar48 + uVar29;
                uVar31 = uVar47 >> 0x10 | uVar47 << 0x10;
                uVar49 = uVar45 >> 0x10 | uVar45 << 0x10;
                uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
                uVar50 = uVar6 + uVar50;
                iVar36 = iVar36 + -1;
                uVar30 = uVar31 + uVar30;
                uVar35 = uVar49 + uVar35;
                uVar41 = uVar50 ^ uVar46;
                uVar47 = uVar30 ^ uVar20;
                uVar45 = uVar35 ^ uVar33;
                uVar21 = uVar44 + uVar21;
                uVar7 = uVar41 >> 0x14 | uVar41 << 0xc;
                uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
                uVar41 = uVar21 ^ uVar29;
                uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
                uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
                uVar38 = uVar47 + uVar38 + uVar20;
                uVar43 = uVar7 + uVar43 + uVar46;
                uVar28 = uVar45 + uVar28 + uVar33;
                uVar48 = uVar41 + uVar48 + uVar29;
                uVar31 = uVar38 ^ uVar31;
                uVar49 = uVar28 ^ uVar49;
                uVar6 = uVar43 ^ uVar6;
                uVar44 = uVar48 ^ uVar44;
                uVar29 = uVar31 >> 0x18 | uVar31 << 8;
                uVar33 = uVar49 >> 0x18 | uVar49 << 8;
                uVar20 = uVar6 >> 0x18 | uVar6 << 8;
                uVar44 = uVar44 >> 0x18 | uVar44 << 8;
                uVar30 = uVar29 + uVar30;
                uVar35 = uVar33 + uVar35;
                uVar50 = uVar20 + uVar50;
                uVar47 = uVar30 ^ uVar47;
                uVar45 = uVar35 ^ uVar45;
                uVar21 = uVar44 + uVar21;
                uVar7 = uVar50 ^ uVar7;
                uVar47 = uVar47 >> 0x19 | uVar47 << 7;
                uVar45 = uVar45 >> 0x19 | uVar45 << 7;
                uVar41 = uVar21 ^ uVar41;
                uVar46 = uVar7 >> 0x19 | uVar7 << 7;
                uVar41 = uVar41 >> 0x19 | uVar41 << 7;
                uVar43 = uVar47 + uVar43;
                uVar38 = uVar45 + uVar38;
                uVar48 = uVar48 + uVar46;
                uVar44 = uVar44 ^ uVar43;
                uVar20 = uVar38 ^ uVar20;
                uVar28 = uVar41 + uVar28;
                uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
                uVar33 = uVar48 ^ uVar33;
                uVar29 = uVar28 ^ uVar29;
                uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
                uVar31 = uVar33 >> 0x10 | uVar33 << 0x10;
                uVar33 = uVar29 >> 0x10 | uVar29 << 0x10;
                uVar35 = uVar44 + uVar35;
                uVar21 = uVar20 + uVar21;
                uVar50 = uVar33 + uVar50;
                uVar47 = uVar35 ^ uVar47;
                uVar45 = uVar21 ^ uVar45;
                uVar30 = uVar31 + uVar30;
                uVar41 = uVar50 ^ uVar41;
                uVar29 = uVar47 >> 0x14 | uVar47 << 0xc;
                uVar46 = uVar30 ^ uVar46;
                uVar49 = uVar45 >> 0x14 | uVar45 << 0xc;
                uVar6 = uVar41 >> 0x14 | uVar41 << 0xc;
                uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
                uVar43 = uVar29 + uVar43;
                uVar38 = uVar49 + uVar38;
                uVar28 = uVar6 + uVar28;
                uVar44 = uVar43 ^ uVar44;
                uVar48 = uVar46 + uVar48;
                uVar20 = uVar38 ^ uVar20;
                uVar33 = uVar28 ^ uVar33;
                uVar44 = uVar44 >> 0x18 | uVar44 << 8;
                uVar31 = uVar48 ^ uVar31;
                uVar41 = uVar20 >> 0x18 | uVar20 << 8;
                uVar47 = uVar33 >> 0x18 | uVar33 << 8;
                uVar45 = uVar31 >> 0x18 | uVar31 << 8;
                uVar35 = uVar44 + uVar35;
                uVar21 = uVar41 + uVar21;
                uVar50 = uVar47 + uVar50;
                uVar29 = uVar35 ^ uVar29;
                uVar30 = uVar45 + uVar30;
                uVar49 = uVar21 ^ uVar49;
                uVar6 = uVar50 ^ uVar6;
                uVar20 = uVar29 >> 0x19 | uVar29 << 7;
                uVar46 = uVar30 ^ uVar46;
                uVar33 = uVar49 >> 0x19 | uVar49 << 7;
                uVar29 = uVar6 >> 0x19 | uVar6 << 7;
                uVar46 = uVar46 >> 0x19 | uVar46 << 7;
              } while (iVar36 != 0);
              auVar17._4_4_ = uStack_96c;
              auVar17._0_4_ = local_970;
              auVar17._8_8_ = uStack_968;
              iVar36 = uVar43 + 0x61707865;
              uVar56 = (undefined1)iVar36;
              uVar57 = (undefined1)((uint)iVar36 >> 8);
              uVar58 = (undefined1)((uint)iVar36 >> 0x10);
              uVar59 = (undefined1)((uint)iVar36 >> 0x18);
              auVar15[4] = uVar56;
              auVar15._0_4_ = iVar36;
              auVar15[5] = uVar57;
              auVar15[6] = uVar58;
              auVar15[7] = uVar59;
              auVar15[8] = uVar56;
              auVar15[9] = uVar57;
              auVar15[10] = uVar58;
              auVar15[0xb] = uVar59;
              auVar15[0xc] = uVar56;
              auVar15[0xd] = uVar57;
              auVar15[0xe] = uVar58;
              auVar15[0xf] = uVar59;
              auVar60 = NEON_ushl(auVar15,auVar17,4);
              bStack_fc = (byte)(uVar38 + 0x646e) ^ 0xdc;
              bStack_fb = (byte)(uVar38 + 0x646e >> 8) ^ 0xad;
              uStack_100 = CONCAT13(auVar60[4],CONCAT12(auVar60[0],(short)iVar36)) ^ 0x4c36a716;
                    /* try { // try from 006d7a44 to 006d7a53 has its CatchHandler @ 006d7eb4 */
              FUN_00406950(local_8f0,&uStack_100,local_908);
              lVar23 = local_918;
                    /* try { // try from 006d7a58 to 006d7a63 has its CatchHandler @ 006d7e94 */
              FUN_005dafcc(plVar55,local_8f0);
              puVar22 = local_b30;
              if ((local_8f0[0] & 1) != 0) {
                free(local_8e0);
              }
              if ((local_908[0] & 1) == 0) {
                plVar25 = *(long **)(lVar23 + 0x2f8);
              }
              else {
                free(local_8f8);
                plVar25 = *(long **)(lVar23 + 0x2f8);
              }
              for (; plVar25 != (long *)0x0; plVar25 = (long *)*plVar25) {
                uVar37 = (ulong)*(byte *)(plVar25 + 2);
                uVar28 = (uint)*(byte *)(plVar25 + 2);
                if (local_388 != 0) {
                  uVar32 = local_388 - 1;
                  uVar48 = (uint)local_388;
                  if ((local_388 & uVar32) == 0) {
                    uVar42 = uVar48 - 1 & uVar37;
                  }
                  else {
                    uVar42 = uVar37;
                    if (local_388 <= uVar37) {
                      uVar35 = 0;
                      if (uVar48 != 0) {
                        uVar35 = uVar28 / uVar48;
                      }
                      uVar42 = (ulong)(uVar28 - uVar35 * uVar48);
                    }
                  }
                  plVar40 = *(long **)(local_390 + uVar42 * 8);
                  if ((plVar40 != (long *)0x0) &&
                     (plVar40 = (long *)*plVar40, plVar40 != (long *)0x0)) {
                    if ((local_388 & uVar32) == 0) {
                      do {
                        if (plVar40[1] == uVar37) {
                          if (*(byte *)(plVar40 + 2) == uVar28) goto LAB_006d7acc;
                        }
                        else if ((plVar40[1] & uVar32) != uVar42) break;
                        plVar40 = (long *)*plVar40;
                      } while (plVar40 != (long *)0x0);
                    }
                    else {
                      do {
                        uVar32 = plVar40[1];
                        if (uVar32 == uVar37) {
                          if (*(byte *)(plVar40 + 2) == uVar28) goto LAB_006d7acc;
                        }
                        else {
                          if (local_388 <= uVar32) {
                            uVar34 = 0;
                            if (local_388 != 0) {
                              uVar34 = uVar32 / local_388;
                            }
                            uVar32 = uVar32 - uVar34 * local_388;
                          }
                          if (uVar32 != uVar42) break;
                        }
                        plVar40 = (long *)*plVar40;
                      } while (plVar40 != (long *)0x0);
                    }
                  }
                }
                if ((uVar37 < (ulong)((local_838[1] - *local_838 >> 3) * 0x34f72c234f72c235)) &&
                   (uVar37 < (ulong)((plVar39[1] - *plVar39 >> 3) * 0x34f72c234f72c235))) {
                    /* try { // try from 006d7bd0 to 006d7bd3 has its CatchHandler @ 006d7f88 */
                  FUN_005f20e4(*local_838 + uVar37 * 0xe8,*plVar39 + uVar37 * 0xe8);
                }
LAB_006d7acc:
              }
              FUN_0069bc30(auStack_7d8,auStack_3d0);
                    /* try { // try from 006d7be4 to 006d7bef has its CatchHandler @ 006d7e88 */
              FUN_005d7154(lVar23,auStack_7d8);
              FUN_0069bf34(auStack_7d8);
              FUN_00685ef0(plVar39,local_838);
              if (*(char *)(lVar23 + 0x59c) == '\x01') {
                uVar28 = local_91c;
LAB_006d7c5c:
                *puVar22 = uVar28;
              }
              else {
                if (local_7f8 == local_7f0) {
                  uVar28 = local_b44;
                  goto LAB_006d7c5c;
                }
                    /* try { // try from 006d7c28 to 006d7c53 has its CatchHandler @ 006d7f84 */
                local_ba0 = local_928;
                FUN_006c3330(lVar23,puVar22,local_b44,local_91c,&local_810,&local_7f8,plVar39,
                             plVar55);
              }
              lVar23 = 1;
            }
            else {
LAB_006d6d00:
              FUN_0069bc30(auStack_658,&local_268);
                    /* try { // try from 006d6d0c to 006d6d17 has its CatchHandler @ 006d7f28 */
              FUN_005d7154(lVar23,auStack_658);
              FUN_0069bf34(auStack_658);
              local_668 = local_978;
                    /* try { // try from 006d6d48 to 006d6d53 has its CatchHandler @ 006d7f84 */
              local_670 = (lVar5 - lVar62 >> 3) * -0x5555555555555555;
              local_660 = uVar56;
              local_65f = (char)lVar18;
              FUN_006a033c(plVar55,&local_670);
              FUN_00685ef0(plVar39,CONCAT44(uStack_96c,local_970));
              lVar23 = 0;
            }
            if (local_408 == '\x01') {
              FUN_00526810(auStack_4f0);
            }
            FUN_00521f7c(&local_400);
            FUN_0069bf34(auStack_3d0);
          }
          FUN_0069bf34(&local_268);
          if (local_890 != (void *)0x0) {
            local_888 = local_890;
            free(local_890);
          }
          if ((local_8a8 & 1) != 0) {
            free(local_898);
          }
          plVar39 = plStack_840;
          if ((plStack_840 != (long *)0x0) &&
             (lVar62 = FUN_0085c9a0(0xffffffffffffffff,plStack_840 + 1), lVar62 == 0)) {
            (**(code **)(*plVar39 + 0x10))(plVar39);
            FUN_0081a3bc(plVar39);
          }
          pbVar19 = local_870;
          if (local_870 != (byte *)0x0) {
            if (local_870 != local_868) {
              pbVar52 = local_868;
              do {
                pbVar51 = pbVar52 + -0x18;
                if ((*pbVar51 & 1) != 0) {
                  free(*(void **)(pbVar52 + -8));
                }
                pbVar52 = pbVar51;
              } while (pbVar51 != pbVar19);
            }
            local_868 = pbVar19;
            free(local_870);
          }
          plVar39 = local_838;
          local_838 = (long *)0x0;
          if (plVar39 != (long *)0x0) {
            pvVar54 = (void *)*plVar39;
            if (pvVar54 != (void *)0x0) {
              pvVar53 = (void *)plVar39[1];
              pvVar26 = pvVar54;
              if (pvVar54 != pvVar53) {
                do {
                  pvVar53 = (void *)((long)pvVar53 + -0xe8);
                  FUN_00526810(pvVar53);
                } while (pvVar53 != pvVar54);
                pvVar26 = (void *)*plVar39;
              }
              plVar39[1] = (long)pvVar54;
              free(pvVar26);
            }
            free(plVar39);
          }
          puVar24 = local_830;
          local_830 = (undefined8 *)0x0;
          if (puVar24 != (undefined8 *)0x0) {
            pvVar54 = (void *)*puVar24;
            if (pvVar54 != (void *)0x0) {
              pvVar53 = (void *)puVar24[1];
              pvVar26 = pvVar54;
              if (pvVar54 != pvVar53) {
                do {
                  pvVar53 = (void *)((long)pvVar53 + -0xe8);
                  FUN_00526810(pvVar53);
                } while (pvVar53 != pvVar54);
                pvVar26 = (void *)*puVar24;
              }
              puVar24[1] = pvVar54;
              free(pvVar26);
            }
            free(puVar24);
          }
          if ((local_810 & 1) != 0) {
            free(local_800);
          }
        }
        if (local_7f8 != (void *)0x0) {
          local_7f0 = local_7f8;
          free(local_7f8);
        }
        goto LAB_006d7e3c;
      }
    }
  }
  goto LAB_006d5d90;
LAB_006d8550:
  if (*(long *)(lVar23 + 0x28) == lStack_c10) {
    return (long)plVar39 + 0x14;
  }
  goto LAB_006d8f1c;
}


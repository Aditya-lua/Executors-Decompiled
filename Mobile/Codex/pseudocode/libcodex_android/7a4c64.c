// function: FUN_007a4c64
// address: 0x7a4c64
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

uint FUN_007a4c64(long *param_1,undefined8 param_2,long param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  void *pvVar8;
  undefined2 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined1 auVar17 [16];
  uint7 uVar18;
  uint7 uVar19;
  bool bVar20;
  bool bVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar25;
  ulong uVar26;
  undefined7 *puVar27;
  ulong *puVar28;
  size_t sVar29;
  undefined8 uVar30;
  long *plVar31;
  undefined8 *puVar32;
  size_t sVar33;
  undefined1 (*pauVar34) [16];
  void *pvVar35;
  uint *puVar36;
  uint *puVar37;
  uint uVar38;
  long lVar39;
  int iVar40;
  uint *puVar41;
  uint uVar42;
  uint uVar43;
  uint *puVar44;
  uint uVar45;
  uint *puVar46;
  long lVar47;
  uint uVar48;
  uint uVar49;
  long *plVar50;
  int iVar51;
  int iVar52;
  long lVar53;
  undefined7 *puVar54;
  int *piVar55;
  uint uVar56;
  long lVar57;
  uint uVar58;
  ulong uVar59;
  uint uVar60;
  undefined7 *puVar61;
  uint uVar62;
  uint uVar63;
  ulong uVar64;
  uint uVar65;
  ulong uVar66;
  uint uVar67;
  uint uVar68;
  uint *puVar69;
  uint uVar70;
  uint uVar71;
  uint uVar72;
  uint uVar73;
  uint *puVar74;
  uint uVar75;
  uint uVar76;
  uint uVar77;
  uint uVar78;
  uint uVar79;
  uint uVar80;
  size_t __n;
  uint *puVar81;
  uint *puVar82;
  undefined8 *puVar83;
  uint uVar84;
  uint uVar85;
  uint uVar86;
  long lVar87;
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined8 uVar99;
  undefined8 uVar100;
  undefined8 *puStack_6a0;
  ulong uStack_698;
  void *pvStack_690;
  undefined8 uStack_688;
  undefined1 uStack_680;
  undefined8 uStack_678;
  undefined8 uStack_670;
  byte abStack_668 [16];
  void *pvStack_658;
  undefined1 auStack_650 [8];
  byte abStack_648 [8];
  undefined2 *puStack_640;
  void *pvStack_638;
  uint *puStack_630;
  uint *puStack_628;
  uint *puStack_620;
  void *apvStack_618 [3];
  void *pvStack_600;
  undefined8 uStack_5f8;
  void *pvStack_5f0;
  undefined8 uStack_5e8;
  undefined1 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  ulong uStack_5c0;
  undefined2 *puStack_5b8;
  void *pvStack_5b0;
  undefined1 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  uint *puStack_590;
  uint *puStack_588;
  uint *puStack_580;
  undefined8 *puStack_578;
  ulong uStack_570;
  long lStack_568;
  void *apvStack_560 [3];
  void *apvStack_548 [3];
  void *pvStack_530;
  void *pvStack_528;
  void *pvStack_520;
  undefined8 *puStack_518;
  undefined8 *puStack_510;
  undefined8 uStack_508;
  void *pvStack_500;
  uint uStack_4e0;
  ushort uStack_4dc;
  uint uStack_4d0;
  undefined1 uStack_4cc;
  uint uStack_4c0;
  ushort uStack_4bc;
  undefined8 uStack_4b0;
  ulong uStack_4a0;
  ushort uStack_498;
  long lStack_488;
  byte local_310;
  undefined7 uStack_30f;
  size_t sStack_308;
  undefined7 *local_300;
  byte local_2f8;
  undefined7 uStack_2f7;
  ulong uStack_2f0;
  undefined7 *local_2e8;
  byte abStack_2d8 [16];
  void *pvStack_2c8;
  ulong uStack_2c0;
  undefined8 uStack_2b8;
  void *pvStack_2b0;
  undefined8 uStack_2a0;
  ulong uStack_298;
  void *pvStack_290;
  ulong uStack_280;
  undefined8 uStack_278;
  void *pvStack_270;
  byte abStack_268 [16];
  void *pvStack_258;
  ulong local_250;
  byte local_248 [8];
  ulong uStack_240;
  ulong uStack_238;
  void *pvStack_230;
  ulong uStack_220;
  undefined8 uStack_218;
  void *pvStack_210;
  ulong uStack_200;
  ulong uStack_1f8;
  void *pvStack_1f0;
  ulong local_1e0;
  ulong uStack_1d8;
  undefined7 *local_1d0;
  undefined1 auStack_1c4 [4];
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  void *pvStack_1b0;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  void *pvStack_190;
  uint uStack_180;
  byte bStack_17c;
  byte bStack_17b;
  undefined1 uStack_17a;
  uint local_170;
  byte local_16c;
  byte local_16b;
  undefined1 uStack_16a;
  undefined8 uStack_160;
  undefined8 uStack_158;
  void *pvStack_150;
  byte bStack_140;
  undefined1 uStack_13f;
  uint uStack_13e;
  ushort uStack_13a;
  uint uStack_138;
  byte bStack_134;
  undefined1 uStack_133;
  undefined2 uStack_132;
  void *pvStack_130;
  ulong local_120;
  ulong uStack_118;
  ulong uStack_110;
  ulong uStack_108;
  ulong local_100;
  ulong uStack_f8;
  ulong uStack_f0;
  ulong uStack_e8;
  undefined1 local_e0;
  ulong local_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  ulong uStack_b8;
  ulong local_b0;
  uint7 uStack_a8;
  byte bStack_a1;
  uint uStack_a0;
  byte bStack_9c;
  byte bStack_9b;
  undefined1 uStack_9a;
  ulong uStack_90;
  undefined1 uStack_88;
  long local_78;
  
  lVar47 = tpidr_el0;
  local_78 = *(long *)(lVar47 + 0x28);
  uVar76 = 0xc25665ba;
  uVar85 = 0x7b03ee4a;
  uVar24 = 0x754a8186;
  uVar71 = 0x4bee3988;
  uVar49 = 0x1238e50e;
  uVar43 = 0x93ad20e9;
  iVar40 = (int)param_2;
  lVar39 = param_1[0xd] + (long)iVar40 * 0x60;
  uVar63 = *(uint *)(lVar39 + 0x18);
  uVar79 = 0xf4dac623;
  uVar66 = *(ulong *)(lVar39 + 0x10);
  if (uVar63 < 5) {
    lVar53 = 0;
    if ((1 << (ulong)(uVar63 & 0x1f) & 0x16U) != 0) {
      lVar53 = -((ulong)*(byte *)(lVar39 + 0x59) ^ 1);
    }
  }
  else {
    lVar53 = 0;
  }
  local_250 = *(ulong *)(lVar39 + 8);
  local_248[0] = 0;
  if (local_250 < lVar53 + uVar66) {
    puVar61 = (undefined7 *)((ulong)&local_310 | 1);
    puVar54 = (undefined7 *)((ulong)&local_1e0 | 1);
    do {
      uVar26 = local_250;
      uVar63 = 0xbbe22926;
      uVar25 = FUN_00521fd4(*param_1,1,(int)param_1[4]);
      uVar64 = local_250;
      if ((uVar25 & 1) == 0) goto LAB_007a8bd8;
      lVar57 = *(long *)param_1[5];
      lVar87 = lVar57 + uVar26 * 0x18;
      switch(*(int *)(lVar87 + 8)) {
      case 0:
      case 0xb:
      case 0x3c:
      case 0x3e:
      case 0x41:
      case 0x44:
      case 0x45:
      case 0x49:
      case 0x4a:
      case 0x4b:
      case 0x59:
        local_250 = uVar26 + 1;
        break;
      default:
        goto LAB_007a5cb4;
      case 0x13:
      case 0x40:
        uVar26 = func_0x007b9d38(param_1,param_2,&local_250,param_3);
        if ((uVar26 & 1) == 0) goto LAB_007a8bd8;
        break;
      case 0x14:
      case 0x55:
        uVar26 = local_250 + 1;
        uVar64 = local_250 + 1;
        if (uVar26 < uVar66) {
          puVar44 = (uint *)(lVar57 + local_250 * 0x18 + 0x20);
          uVar64 = uVar26;
          do {
            uVar63 = *puVar44;
            if ((0x15 < uVar63 - 0x44 || (1 << (ulong)(uVar63 - 0x44 & 0x1f) & 0x2000e3U) == 0) &&
               ((0x3c < uVar63 || ((1L << ((ulong)uVar63 & 0x3f) & 0x1000000000000801U) == 0))))
            goto code_r0x007a6ce0;
            uVar64 = uVar64 + 1;
            puVar44 = puVar44 + 6;
          } while (uVar66 != uVar64);
          uVar64 = uVar66;
        }
code_r0x007a6ce0:
        lVar57 = *(long *)(param_1[2] + 0x80);
        uVar63 = *(uint *)(lVar87 + 0x10) & 0xffff;
        if (*(int *)(lVar87 + 8) != 0x55) {
          uVar63 = *(uint *)(lVar87 + 0x10);
        }
        if (((ulong)uVar63 <
             (ulong)((*(long *)(param_1[2] + 0x88) - lVar57 >> 4) * -0x71c71c71c71c71c7)) &&
           (piVar55 = (int *)(lVar57 + (ulong)uVar63 * 0x90), *piVar55 == 3)) {
          uVar25 = (ulong)(uint)piVar55[0xe];
          lVar57 = *(long *)(param_1[1] + 8);
          if ((ulong)((*(long *)(param_1[1] + 0x10) - lVar57 >> 3) * -0x5555555555555555) <= uVar25)
          goto code_r0x007a6d84;
          pauVar34 = (undefined1 (*) [16])(lVar57 + uVar25 * 0x18);
          if (((*pauVar34)[0] & 1) != 0) {
            FUN_0024a7cc(&local_310,*(undefined8 *)pauVar34[1],*(undefined8 *)(*pauVar34 + 8));
            goto joined_r0x007a6d90;
          }
          local_300 = *(undefined7 **)pauVar34[1];
          auVar98 = *pauVar34;
          sStack_308 = auVar98._8_8_;
          local_310 = auVar98[0];
          uStack_30f = auVar98._1_7_;
          if (uVar64 < uVar66) goto code_r0x007a6d94;
LAB_007a7670:
          if ((ulong)*(byte *)(lVar87 + 0xe) <
              (ulong)((param_1[0x27] - param_1[0x26] >> 4) * -0x3333333333333333)) {
            lVar57 = param_1[0x26] + (ulong)*(byte *)(lVar87 + 0xe) * 0x50;
            bVar12 = (*(undefined1 (*) [16])(lVar57 + 0x20))[0];
            uVar64 = (ulong)(bVar12 >> 1);
            if ((bVar12 & 1) != 0) {
              uVar64 = *(ulong *)(lVar57 + 0x28);
            }
            if (uVar64 == 0) goto LAB_007a76d4;
            if ((bVar12 & 1) == 0) {
              local_1d0 = *(undefined7 **)(lVar57 + 0x30);
              auVar98 = *(undefined1 (*) [16])(lVar57 + 0x20);
              uStack_1d8 = auVar98._8_8_;
              local_1e0 = auVar98._0_8_;
            }
            else {
              FUN_0024a7cc(&local_1e0,*(undefined8 *)(lVar57 + 0x30));
            }
          }
          else {
LAB_007a76d4:
            local_1e0._0_5_ = (uint5)(uint)local_1e0;
            local_1e0 = CONCAT71(local_1e0._1_7_,6);
            *(undefined2 *)puVar54 = 0x696e;
            *(undefined1 *)((long)puVar54 + 2) = 0x6c;
          }
          sVar29 = (ulong)(local_310 >> 1);
          puVar27 = puVar61;
          if ((local_310 & 1) != 0) {
            sVar29 = sStack_308;
            puVar27 = local_300;
          }
          FUN_007bd1dc(&uStack_200,&local_1e0,puVar27,sVar29);
          lVar57 = param_1[0x26];
          uVar64 = (param_1[0x27] - lVar57 >> 4) * -0x3333333333333333;
          uVar25 = (ulong)*(byte *)(lVar87 + 0xd);
          if (uVar25 + 1 < uVar64) {
            if (uVar25 < uVar64) {
              lVar57 = lVar57 + uVar25 * 0x50;
              bVar12 = (*(undefined1 (*) [16])(lVar57 + 0x20))[0];
              uVar64 = (ulong)(bVar12 >> 1);
              if ((bVar12 & 1) != 0) {
                uVar64 = *(ulong *)(lVar57 + 0x28);
              }
              if (uVar64 == 0) {
                uStack_280 = (ulong)uStack_280._3_5_ << 0x18;
                uStack_280 = CONCAT62(uStack_280._2_6_,0x5f02);
              }
              else if ((bVar12 & 1) == 0) {
                pvStack_270 = *(void **)(lVar57 + 0x30);
                auVar98 = *(undefined1 (*) [16])(lVar57 + 0x20);
                uStack_278 = auVar98._8_8_;
                uStack_280 = auVar98._0_8_;
              }
              else {
                FUN_0024a7cc(&uStack_280,*(undefined8 *)(lVar57 + 0x30));
              }
            }
            else {
              uStack_280 = (ulong)uStack_280._3_5_ << 0x18;
              uStack_280 = CONCAT62(uStack_280._2_6_,0x5f02);
            }
            pauVar34 = (undefined1 (*) [16])FUN_0081c200(&uStack_280,&DAT_0014cf5b,2);
            pvStack_1b0 = *(void **)pauVar34[1];
            uStack_1b8 = SUB168(*pauVar34,8);
            uStack_1c0 = SUB168(*pauVar34,0);
            *(undefined8 *)(*pauVar34 + 8) = 0;
            *(undefined8 *)pauVar34[1] = 0;
            *(undefined8 *)*pauVar34 = 0;
            uVar64 = (ulong)*(byte *)(lVar87 + 0xd) + 1;
            if (uVar64 < (ulong)((param_1[0x27] - param_1[0x26] >> 4) * -0x3333333333333333)) {
              lVar57 = param_1[0x26] + uVar64 * 0x50;
              bVar12 = (*(undefined1 (*) [16])(lVar57 + 0x20))[0];
              uVar64 = (ulong)(bVar12 >> 1);
              if ((bVar12 & 1) != 0) {
                uVar64 = *(ulong *)(lVar57 + 0x28);
              }
              if (uVar64 == 0) goto LAB_007a798c;
              if ((bVar12 & 1) == 0) {
                pvStack_290 = *(void **)(lVar57 + 0x30);
                auVar98 = *(undefined1 (*) [16])(lVar57 + 0x20);
                uStack_298 = auVar98._8_8_;
                uStack_2a0 = auVar98._0_8_;
              }
              else {
                FUN_0024a7cc(&uStack_2a0,*(undefined8 *)(lVar57 + 0x30));
              }
            }
            else {
LAB_007a798c:
              uVar64 = uStack_2a0 >> 0x10;
              uStack_2a0 = CONCAT62((uint6)uVar64 & 0xffffffffff00,0x5f02);
            }
            uVar64 = uStack_2a0 >> 1 & 0x7f;
            pvVar35 = (void *)((ulong)&uStack_2a0 | 1);
            if ((uStack_2a0 & 1) != 0) {
              uVar64 = uStack_298;
              pvVar35 = pvStack_290;
            }
            pauVar34 = (undefined1 (*) [16])FUN_0081c200(&uStack_1c0,pvVar35,uVar64);
            pvStack_190 = *(void **)pauVar34[1];
            uStack_198 = SUB168(*pauVar34,8);
            uStack_1a0 = SUB168(*pauVar34,0);
            *(undefined8 *)(*pauVar34 + 8) = 0;
            *(undefined8 *)pauVar34[1] = 0;
            *(undefined8 *)*pauVar34 = 0;
            pauVar34 = (undefined1 (*) [16])FUN_0081c200(&uStack_1a0,&DAT_00151c98,3);
            pvStack_150 = *(void **)pauVar34[1];
            uStack_158 = SUB168(*pauVar34,8);
            uStack_160 = SUB168(*pauVar34,0);
            *(undefined8 *)(*pauVar34 + 8) = 0;
            *(undefined8 *)pauVar34[1] = 0;
            *(undefined8 *)*pauVar34 = 0;
            uVar64 = uStack_200 >> 1 & 0x7f;
            pvVar35 = (void *)((ulong)&uStack_200 | 1);
            if ((uStack_200 & 1) != 0) {
              uVar64 = uStack_1f8;
              pvVar35 = pvStack_1f0;
            }
            pauVar34 = (undefined1 (*) [16])FUN_0081c200(&uStack_160,pvVar35,uVar64);
            pvStack_130 = *(void **)pauVar34[1];
            auVar98 = *pauVar34;
            uStack_138 = auVar98._8_4_;
            bStack_134 = auVar98[0xc];
            uStack_133 = auVar98[0xd];
            uStack_132 = auVar98._14_2_;
            bStack_140 = auVar98[0];
            uStack_13f = auVar98[1];
            uStack_13e = auVar98._2_4_;
            uStack_13a = auVar98._6_2_;
            *(undefined8 *)(*pauVar34 + 8) = 0;
            *(undefined8 *)pauVar34[1] = 0;
            *(undefined8 *)*pauVar34 = 0;
            pauVar34 = (undefined1 (*) [16])FUN_0081c200(&bStack_140,&DAT_0014cf5b,2);
            pvStack_230 = *(void **)pauVar34[1];
            uStack_238 = SUB168(*pauVar34,8);
            uStack_240 = SUB168(*pauVar34,0);
            *(undefined8 *)(*pauVar34 + 8) = 0;
            *(undefined8 *)pauVar34[1] = 0;
            *(undefined8 *)*pauVar34 = 0;
            uVar64 = local_1e0 >> 1 & 0x7f;
            puVar27 = puVar54;
            if ((local_1e0 & 1) != 0) {
              uVar64 = uStack_1d8;
              puVar27 = local_1d0;
            }
            pauVar34 = (undefined1 (*) [16])FUN_0081c200(&uStack_240,puVar27,uVar64);
            pvStack_210 = *(void **)pauVar34[1];
            uStack_218 = SUB168(*pauVar34,8);
            uStack_220 = SUB168(*pauVar34,0);
            *(undefined8 *)(*pauVar34 + 8) = 0;
            *(undefined8 *)pauVar34[1] = 0;
            *(undefined8 *)*pauVar34 = 0;
            FUN_005dafcc(param_3,&uStack_220);
            if ((uStack_220 & 1) != 0) {
              free(pvStack_210);
            }
            if ((uStack_240 & 1) != 0) {
              free(pvStack_230);
            }
            if ((bStack_140 & 1) != 0) {
              free(pvStack_130);
            }
            if ((uStack_160 & 1) != 0) {
              free(pvStack_150);
            }
            if ((uStack_1a0 & 1) != 0) {
              free(pvStack_190);
            }
            if ((uStack_2a0 & 1) != 0) {
              free(pvStack_290);
            }
            pvVar35 = pvStack_270;
            if ((uStack_1c0 & 1) != 0) {
              free(pvStack_1b0);
              pvVar35 = pvStack_270;
            }
            pvStack_270 = pvVar35;
            if ((uStack_280 & 1) != 0) {
              goto LAB_007a7bb8;
            }
          }
          else {
            if (uVar25 < uVar64) {
              lVar57 = lVar57 + uVar25 * 0x50;
              bVar12 = (*(undefined1 (*) [16])(lVar57 + 0x20))[0];
              uVar64 = (ulong)(bVar12 >> 1);
              if ((bVar12 & 1) != 0) {
                uVar64 = *(ulong *)(lVar57 + 0x28);
              }
              if (uVar64 == 0) goto LAB_007a77dc;
              if ((bVar12 & 1) == 0) {
                pvStack_130 = *(void **)(lVar57 + 0x30);
                auVar98 = *(undefined1 (*) [16])(lVar57 + 0x20);
                uStack_138 = auVar98._8_4_;
                bStack_134 = auVar98[0xc];
                uStack_133 = auVar98[0xd];
                uStack_132 = auVar98._14_2_;
                bStack_140 = auVar98[0];
                uStack_13f = auVar98[1];
                uStack_13e = auVar98._2_4_;
                uStack_13a = auVar98._6_2_;
              }
              else {
                FUN_0024a7cc(&bStack_140,*(undefined8 *)(lVar57 + 0x30));
              }
            }
            else {
LAB_007a77dc:
              uStack_13e = uStack_13e & 0xffffff00;
              bStack_140 = 2;
              uStack_13f = 0x5f;
            }
            pauVar34 = (undefined1 (*) [16])FUN_0081c200(&bStack_140,&DAT_00151c98,3);
            pvStack_230 = *(void **)pauVar34[1];
            uStack_238 = SUB168(*pauVar34,8);
            uStack_240 = SUB168(*pauVar34,0);
            *(undefined8 *)(*pauVar34 + 8) = 0;
            *(undefined8 *)pauVar34[1] = 0;
            *(undefined8 *)*pauVar34 = 0;
            uVar64 = uStack_200 >> 1 & 0x7f;
            pvVar35 = (void *)((ulong)&uStack_200 | 1);
            if ((uStack_200 & 1) != 0) {
              uVar64 = uStack_1f8;
              pvVar35 = pvStack_1f0;
            }
            pauVar34 = (undefined1 (*) [16])FUN_0081c200(&uStack_240,pvVar35,uVar64);
            pvStack_210 = *(void **)pauVar34[1];
            uStack_218 = SUB168(*pauVar34,8);
            uStack_220 = SUB168(*pauVar34,0);
            *(undefined8 *)(*pauVar34 + 8) = 0;
            *(undefined8 *)pauVar34[1] = 0;
            *(undefined8 *)*pauVar34 = 0;
            FUN_005dafcc(param_3,&uStack_220);
            if ((uStack_220 & 1) != 0) {
              free(pvStack_210);
            }
            pvVar35 = pvStack_130;
            if ((uStack_240 & 1) != 0) {
              free(pvStack_230);
              pvVar35 = pvStack_130;
            }
            pvStack_130 = pvVar35;
            if ((bStack_140 & 1) != 0) {
LAB_007a7bb8:
              free(pvVar35);
            }
          }
          local_250 = uVar26;
          if ((uStack_200 & 1) != 0) {
            free(pvStack_1f0);
          }
          if ((local_1e0 & 1) != 0) {
            free(local_1d0);
          }
          iVar52 = 3;
          iVar51 = 3;
        }
        else {
code_r0x007a6d84:
          local_310 = 0;
          uStack_30f = 0;
          sStack_308 = 0;
          local_300 = (undefined7 *)0x0;
joined_r0x007a6d90:
          if (uVar66 <= uVar64) goto LAB_007a7670;
code_r0x007a6d94:
          lVar57 = *(long *)param_1[5] + uVar64 * 0x18;
          iVar51 = *(int *)(lVar57 + 8);
          if ((((iVar51 != 0x57) && (iVar51 != 0x15)) ||
              (uVar63 = *(uint *)(lVar57 + 0xc), (uVar63 & 0xff0000) == 0x10000)) ||
             ((uVar63 >> 8 & 0xff) != (*(uint *)(lVar87 + 0xc) >> 8 & 0xff))) goto LAB_007a7670;
          sVar29 = (ulong)(local_310 >> 1);
          puVar27 = puVar61;
          if ((local_310 & 1) != 0) {
            sVar29 = sStack_308;
            puVar27 = local_300;
          }
          uVar25 = FUN_0079d4c0(puVar27,sVar29);
          if ((uVar25 & 1) == 0) goto LAB_007a7670;
          uStack_220 = uVar64 + 1;
          uVar63 = *(uint *)(lVar87 + 0xc);
          FUN_007bd160(&uStack_200,param_1[0x26],param_1[0x27],uVar63 >> 0x10 & 0xff);
          FUN_00311508(&local_1e0,&uStack_200,&DAT_00152243);
          FUN_00512694(abStack_268,&local_1e0,&local_310);
          uVar26 = FUN_007bcb3c(param_1,uVar63 >> 8 & 0xff,abStack_268,uVar64,1,uVar66,&uStack_220,
                                local_248);
          if ((abStack_268[0] & 1) == 0) {
            if ((local_1e0 & 1) == 0) goto LAB_007a6e84;
LAB_007a8228:
            free(local_1d0);
            if ((uStack_200 & 1) != 0) goto LAB_007a8240;
LAB_007a6e8c:
            if ((uVar26 & 1) != 0) goto LAB_007a6e90;
LAB_007a8254:
            iVar52 = 1;
            iVar51 = 1;
          }
          else {
            free(pvStack_258);
            if ((local_1e0 & 1) != 0) goto LAB_007a8228;
LAB_007a6e84:
            if ((uStack_200 & 1) == 0) goto LAB_007a6e8c;
LAB_007a8240:
            free(pvStack_1f0);
            if ((uVar26 & 1) == 0) goto LAB_007a8254;
LAB_007a6e90:
            iVar52 = 3;
            iVar51 = 3;
            local_250 = uStack_220;
          }
        }
        if ((local_310 & 1) != 0) {
          free(local_300);
          iVar51 = iVar52;
        }
        goto LAB_007a7c10;
      case 0x15:
      case 0x57:
        local_310 = (byte)(local_250 + 1);
        uStack_30f = (undefined7)(local_250 + 1 >> 8);
        uVar26 = (ulong)*(byte *)(lVar87 + 0xd);
        if (uVar26 < (ulong)((param_1[0x27] - param_1[0x26] >> 4) * -0x3333333333333333)) {
          lVar57 = param_1[0x26] + uVar26 * 0x50;
          bVar12 = (*(undefined1 (*) [16])(lVar57 + 0x20))[0];
          uVar25 = (ulong)(bVar12 >> 1);
          if ((bVar12 & 1) != 0) {
            uVar25 = *(ulong *)(lVar57 + 0x28);
          }
          if (uVar25 == 0) goto code_r0x007a5914;
          if ((bVar12 & 1) == 0) {
            pvStack_2b0 = *(void **)(lVar57 + 0x30);
            auVar98 = *(undefined1 (*) [16])(lVar57 + 0x20);
            uStack_2b8 = auVar98._8_8_;
            uStack_2c0 = auVar98._0_8_;
          }
          else {
            FUN_0024a7cc(&uStack_2c0,*(undefined8 *)(lVar57 + 0x30));
          }
        }
        else {
code_r0x007a5914:
          uStack_2c0._0_5_ = (uint5)(uint)uStack_2c0;
          uStack_2c0 = CONCAT71(uStack_2c0._1_7_,6);
          *(undefined2 *)((ulong)&uStack_2c0 | 1) = 0x696e;
          *(undefined1 *)((undefined2 *)((ulong)&uStack_2c0 | 1) + 1) = 0x6c;
        }
        uVar26 = FUN_007bcb3c(param_1,uVar26,&uStack_2c0,uVar64,0,uVar66,&local_310,local_248);
        if ((uStack_2c0 & 1) != 0) {
          free(pvStack_2b0);
        }
joined_r0x007a721c:
        if ((uVar26 & 1) == 0) {
          iVar51 = 1;
        }
        else {
          local_250 = CONCAT71(uStack_30f,local_310);
          iVar51 = 3;
        }
LAB_007a7c10:
        if (iVar51 != 3) goto LAB_007a8bd8;
        break;
      case 0x16:
        uStack_280 = CONCAT44(uStack_280._4_4_,0x2837212d);
        uStack_2a0 = CONCAT44(uStack_2a0._4_4_,(int)auStack_1c4) ^ 0x72553381;
        uVar62 = 0;
        uVar67 = 0;
        uVar22 = 0xad81b5f1;
        uVar56 = 0x5a471dff;
        uVar60 = 0xbbe22926;
        uVar63 = 0x4bee3988;
        uVar58 = 0x1238e50e;
        uVar48 = 0x93ad20e9;
        uVar84 = 0xc25665ba;
        puVar74 = (uint *)0x7b03ee4a;
        uVar68 = 0x754a8186;
        puVar69 = (uint *)0xf4dac623;
        uStack_1a0 = CONCAT17(uStack_1a0._7_1_,0x968f43000000);
        uVar30 = uStack_1a0;
        iVar51 = 10;
        uVar65 = 0x61707865;
        uVar70 = 0x3320646e;
        uVar45 = 0x79622d32;
        uVar86 = 0x6b206574;
        puVar44 = puVar69;
        puVar46 = puVar74;
        uVar23 = uVar60;
        uVar75 = uVar84;
        uVar73 = uVar63;
        uVar38 = uVar58;
        uVar42 = uVar48;
        uVar72 = uVar68;
        do {
          uVar62 = uVar62 ^ uVar65 + uVar23;
          uVar56 = uVar56 ^ uVar70 + uVar73;
          uVar22 = uVar22 ^ uVar45 + uVar38;
          uVar14 = uVar62 >> 0x10 | uVar62 << 0x10;
          uVar67 = uVar67 ^ uVar86 + uVar42;
          uVar78 = uVar56 >> 0x10 | uVar56 << 0x10;
          uVar13 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar67 = uVar67 >> 0x10 | uVar67 << 0x10;
          uVar75 = uVar14 + uVar75;
          iVar51 = iVar51 + -1;
          uVar77 = uVar78 + (int)puVar46;
          uVar72 = uVar13 + uVar72;
          uVar62 = uVar75 ^ uVar23;
          uVar56 = uVar77 ^ uVar73;
          uVar22 = uVar72 ^ uVar38;
          uVar80 = uVar67 + (int)puVar44;
          uVar15 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar62 = uVar80 ^ uVar42;
          uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
          uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar70 = uVar56 + uVar70 + uVar73;
          uVar65 = uVar15 + uVar65 + uVar23;
          uVar45 = uVar22 + uVar45 + uVar38;
          uVar86 = uVar62 + uVar86 + uVar42;
          uVar78 = uVar70 ^ uVar78;
          uVar13 = uVar45 ^ uVar13;
          uVar14 = uVar65 ^ uVar14;
          uVar67 = uVar86 ^ uVar67;
          uVar42 = uVar78 >> 0x18 | uVar78 << 8;
          uVar38 = uVar13 >> 0x18 | uVar13 << 8;
          uVar73 = uVar14 >> 0x18 | uVar14 << 8;
          uVar67 = uVar67 >> 0x18 | uVar67 << 8;
          uVar77 = uVar42 + uVar77;
          uVar72 = uVar38 + uVar72;
          uVar75 = uVar73 + uVar75;
          uVar56 = uVar77 ^ uVar56;
          uVar22 = uVar72 ^ uVar22;
          uVar80 = uVar67 + uVar80;
          uVar15 = uVar75 ^ uVar15;
          uVar56 = uVar56 >> 0x19 | uVar56 << 7;
          uVar22 = uVar22 >> 0x19 | uVar22 << 7;
          uVar62 = uVar80 ^ uVar62;
          uVar23 = uVar15 >> 0x19 | uVar15 << 7;
          uVar62 = uVar62 >> 0x19 | uVar62 << 7;
          uVar65 = uVar56 + uVar65;
          uVar70 = uVar22 + uVar70;
          uVar86 = uVar86 + uVar23;
          uVar67 = uVar67 ^ uVar65;
          uVar73 = uVar70 ^ uVar73;
          uVar45 = uVar62 + uVar45;
          uVar67 = uVar67 >> 0x10 | uVar67 << 0x10;
          uVar38 = uVar86 ^ uVar38;
          uVar42 = uVar45 ^ uVar42;
          uVar73 = uVar73 >> 0x10 | uVar73 << 0x10;
          uVar78 = uVar38 >> 0x10 | uVar38 << 0x10;
          uVar38 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar72 = uVar67 + uVar72;
          uVar80 = uVar73 + uVar80;
          uVar75 = uVar38 + uVar75;
          uVar56 = uVar72 ^ uVar56;
          uVar22 = uVar80 ^ uVar22;
          uVar77 = uVar78 + uVar77;
          uVar62 = uVar75 ^ uVar62;
          uVar42 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar23 = uVar77 ^ uVar23;
          uVar14 = uVar22 >> 0x14 | uVar22 << 0xc;
          uVar13 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
          uVar65 = uVar42 + uVar65;
          uVar70 = uVar14 + uVar70;
          uVar45 = uVar13 + uVar45;
          uVar67 = uVar65 ^ uVar67;
          uVar86 = uVar23 + uVar86;
          uVar73 = uVar70 ^ uVar73;
          uVar38 = uVar45 ^ uVar38;
          uVar67 = uVar67 >> 0x18 | uVar67 << 8;
          uVar78 = uVar86 ^ uVar78;
          uVar62 = uVar73 >> 0x18 | uVar73 << 8;
          uVar56 = uVar38 >> 0x18 | uVar38 << 8;
          uVar22 = uVar78 >> 0x18 | uVar78 << 8;
          uVar72 = uVar67 + uVar72;
          uVar80 = uVar62 + uVar80;
          puVar44 = (uint *)(ulong)uVar80;
          uVar75 = uVar56 + uVar75;
          uVar42 = uVar72 ^ uVar42;
          uVar77 = uVar22 + uVar77;
          puVar46 = (uint *)(ulong)uVar77;
          uVar80 = uVar80 ^ uVar14;
          uVar13 = uVar75 ^ uVar13;
          uVar73 = uVar42 >> 0x19 | uVar42 << 7;
          uVar77 = uVar77 ^ uVar23;
          uVar38 = uVar80 >> 0x19 | uVar80 << 7;
          uVar42 = uVar13 >> 0x19 | uVar13 << 7;
          uVar23 = uVar77 >> 0x19 | uVar77 << 7;
        } while (iVar51 != 0);
        iVar51 = uVar65 + 0x61707865;
        auVar88._4_4_ = iVar51;
        auVar88._0_4_ = iVar51;
        auVar88._8_4_ = iVar51;
        auVar88._12_4_ = iVar51;
        puVar44 = (uint *)0x93ad20e9;
        uVar62 = 0;
        uVar67 = 0x38;
        uVar22 = 0x473fce3f;
        auVar98 = NEON_ushl(auVar88,ZEXT816(0xffffffe8fffffff0),4);
        uVar56 = 0x19c3ba45;
        uVar45 = 0x61707865;
        uStack_1a0._0_5_ = (uint5)(uVar70 + 0x646e & 0xff ^ 0x8f) << 0x20;
        iVar52 = 10;
        uVar86 = 0x3320646e;
        uStack_1a0._6_2_ = SUB82(uVar30,6);
        puVar46 = (uint *)0x79622d32;
        uVar72 = 0x6b206574;
        uStack_1a0 = CONCAT44((int)(CONCAT26(uStack_1a0._6_2_,
                                             CONCAT15((char)(uVar70 + 0x646e >> 8),(int5)uStack_1a0)
                                            ) >> 0x20),
                              CONCAT13(auVar98[4],CONCAT12(auVar98[0],(short)iVar51))) ^
                     0x960043652b11;
        puVar37 = puVar69;
        puVar41 = puVar74;
        uVar65 = uVar84;
        uVar73 = uVar63;
        uVar38 = uVar60;
        uVar70 = uVar58;
        uVar75 = uVar68;
        do {
          uVar42 = (int)puVar46 + uVar70;
          uVar72 = uVar72 + (uint)puVar44;
          uVar62 = uVar62 ^ uVar45 + uVar38;
          uVar56 = uVar56 ^ uVar86 + uVar73;
          uVar22 = uVar22 ^ uVar42;
          uVar77 = uVar62 >> 0x10 | uVar62 << 0x10;
          uVar67 = uVar67 ^ uVar72;
          uVar78 = uVar56 >> 0x10 | uVar56 << 0x10;
          uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar67 = uVar67 >> 0x10 | uVar67 << 0x10;
          uVar65 = uVar77 + uVar65;
          iVar52 = iVar52 + -1;
          uVar80 = uVar78 + (int)puVar41;
          uVar75 = uVar22 + uVar75;
          uVar62 = uVar65 ^ uVar38;
          uVar56 = uVar80 ^ uVar73;
          uVar70 = uVar75 ^ uVar70;
          uVar23 = uVar67 + (int)puVar37;
          uVar13 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar62 = uVar23 ^ (uint)puVar44;
          uVar70 = uVar70 >> 0x14 | uVar70 << 0xc;
          uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar45 = uVar13 + uVar45 + uVar38;
          uVar86 = uVar56 + uVar86 + uVar73;
          uVar42 = uVar70 + uVar42;
          uVar72 = uVar62 + uVar72;
          uVar77 = uVar45 ^ uVar77;
          uVar78 = uVar86 ^ uVar78;
          uVar22 = uVar42 ^ uVar22;
          uVar73 = uVar77 >> 0x18 | uVar77 << 8;
          uVar67 = uVar72 ^ uVar67;
          uVar38 = uVar78 >> 0x18 | uVar78 << 8;
          uVar77 = uVar22 >> 0x18 | uVar22 << 8;
          uVar22 = uVar67 >> 0x18 | uVar67 << 8;
          uVar65 = uVar73 + uVar65;
          uVar80 = uVar38 + uVar80;
          uVar75 = uVar77 + uVar75;
          uVar13 = uVar65 ^ uVar13;
          uVar56 = uVar80 ^ uVar56;
          uVar23 = uVar22 + uVar23;
          uVar70 = uVar75 ^ uVar70;
          uVar56 = uVar56 >> 0x19 | uVar56 << 7;
          uVar62 = uVar23 ^ uVar62;
          uVar70 = uVar70 >> 0x19 | uVar70 << 7;
          uVar67 = uVar13 >> 0x19 | uVar13 << 7;
          uVar62 = uVar62 >> 0x19 | uVar62 << 7;
          uVar45 = uVar56 + uVar45;
          uVar86 = uVar70 + uVar86;
          uVar42 = uVar62 + uVar42;
          uVar72 = uVar72 + uVar67;
          uVar22 = uVar22 ^ uVar45;
          uVar73 = uVar86 ^ uVar73;
          uVar38 = uVar42 ^ uVar38;
          uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar77 = uVar72 ^ uVar77;
          uVar73 = uVar73 >> 0x10 | uVar73 << 0x10;
          uVar13 = uVar38 >> 0x10 | uVar38 << 0x10;
          uVar38 = uVar77 >> 0x10 | uVar77 << 0x10;
          uVar75 = uVar22 + uVar75;
          uVar23 = uVar73 + uVar23;
          uVar65 = uVar13 + uVar65;
          uVar56 = uVar75 ^ uVar56;
          uVar80 = uVar38 + uVar80;
          uVar70 = uVar23 ^ uVar70;
          uVar62 = uVar65 ^ uVar62;
          uVar77 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar67 = uVar80 ^ uVar67;
          uVar70 = uVar70 >> 0x14 | uVar70 << 0xc;
          uVar78 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar14 = uVar67 >> 0x14 | uVar67 << 0xc;
          uVar45 = uVar77 + uVar45;
          uVar86 = uVar70 + uVar86;
          uVar42 = uVar78 + uVar42;
          puVar46 = (uint *)(ulong)uVar42;
          uVar72 = uVar14 + uVar72;
          uVar22 = uVar45 ^ uVar22;
          uVar73 = uVar86 ^ uVar73;
          uVar42 = uVar42 ^ uVar13;
          uVar67 = uVar22 >> 0x18 | uVar22 << 8;
          uVar38 = uVar72 ^ uVar38;
          uVar62 = uVar73 >> 0x18 | uVar73 << 8;
          uVar56 = uVar42 >> 0x18 | uVar42 << 8;
          uVar22 = uVar38 >> 0x18 | uVar38 << 8;
          uVar75 = uVar67 + uVar75;
          uVar23 = uVar62 + uVar23;
          puVar37 = (uint *)(ulong)uVar23;
          uVar65 = uVar56 + uVar65;
          uVar77 = uVar75 ^ uVar77;
          uVar80 = uVar22 + uVar80;
          puVar41 = (uint *)(ulong)uVar80;
          uVar70 = uVar23 ^ uVar70;
          uVar78 = uVar65 ^ uVar78;
          uVar73 = uVar77 >> 0x19 | uVar77 << 7;
          uVar80 = uVar80 ^ uVar14;
          uVar70 = uVar70 >> 0x19 | uVar70 << 7;
          puVar44 = (uint *)(ulong)(uVar78 >> 0x19 | uVar78 << 7);
          uVar38 = uVar80 >> 0x19 | uVar80 << 7;
        } while (iVar52 != 0);
        iVar51 = uVar45 + 0x61707865;
        auVar89._4_4_ = iVar51;
        auVar89._0_4_ = iVar51;
        auVar89._8_4_ = iVar51;
        auVar89._12_4_ = iVar51;
        iVar52 = uVar86 + 0x3320646e;
        auVar98 = NEON_ushl(auVar89,ZEXT816(0xffffffe8fffffff0),4);
        uStack_160._0_6_ = (uint6)(byte)((byte)((uint)iVar52 >> 8) ^ 0x34) << 0x28;
        uStack_160 = CONCAT26(0x74,(int6)uStack_160);
        uStack_160._0_6_ = (uint6)(CONCAT31(uStack_160._5_3_,(char)iVar52) ^ 0xea) << 0x20;
        uStack_160 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar52 >> 0x10),(int6)uStack_160)
                                           >> 0x20),
                                     CONCAT13(auVar98[4],CONCAT12(auVar98[0],(short)iVar51))) ^
                     0x7400001de694eb;
        if ((*(uint *)(lVar87 + 0xc) & 0xff0000) == 0) {
          if (*(char *)((long)param_1 + 0x181) == '\x01') {
            bVar12 = *(byte *)(lVar87 + 0xd);
            iVar51 = 0;
            if ((uint)bVar12 <= *(uint *)((long)param_1 + 0x184)) {
              iVar51 = *(uint *)((long)param_1 + 0x184) - (uint)bVar12;
            }
            FUN_007d51a4(&local_310,param_1,bVar12,iVar51);
            uStack_133 = 0;
            puVar46 = (uint *)0x93ad20e9;
            uVar62 = 0;
            uVar67 = 0x36;
            uVar22 = 0x9aa5222c;
            uVar56 = 0x14bd0d85;
            iVar51 = 10;
            uVar70 = 0x61707865;
            uVar45 = 0x3320646e;
            uVar86 = 0x79622d32;
            uVar72 = 0x6b206574;
            puVar41 = puVar69;
            puVar44 = puVar74;
            uVar73 = uVar63;
            uVar65 = uVar84;
            uVar75 = uVar68;
            do {
              uVar72 = uVar72 + (uint)puVar46;
              uVar62 = uVar62 ^ uVar70 + uVar60;
              uVar56 = uVar56 ^ uVar45 + uVar73;
              uVar22 = uVar22 ^ uVar86 + uVar58;
              uVar23 = uVar62 >> 0x10 | uVar62 << 0x10;
              uVar67 = uVar67 ^ uVar72;
              uVar80 = uVar56 >> 0x10 | uVar56 << 0x10;
              uVar77 = uVar22 >> 0x10 | uVar22 << 0x10;
              uVar67 = uVar67 >> 0x10 | uVar67 << 0x10;
              uVar65 = uVar23 + uVar65;
              iVar51 = iVar51 + -1;
              uVar42 = uVar80 + (int)puVar44;
              uVar75 = uVar77 + uVar75;
              uVar62 = uVar65 ^ uVar60;
              uVar56 = uVar42 ^ uVar73;
              uVar38 = uVar67 + (int)puVar41;
              uVar22 = uVar75 ^ uVar58;
              uVar78 = uVar62 >> 0x14 | uVar62 << 0xc;
              uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar62 = uVar38 ^ (uint)puVar46;
              uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
              uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
              uVar70 = uVar78 + uVar70 + uVar60;
              uVar45 = uVar56 + uVar45 + uVar73;
              uVar86 = uVar22 + uVar86 + uVar58;
              uVar72 = uVar62 + uVar72;
              uVar23 = uVar70 ^ uVar23;
              uVar80 = uVar45 ^ uVar80;
              uVar77 = uVar86 ^ uVar77;
              uVar60 = uVar23 >> 0x18 | uVar23 << 8;
              uVar67 = uVar72 ^ uVar67;
              uVar73 = uVar80 >> 0x18 | uVar80 << 8;
              uVar23 = uVar77 >> 0x18 | uVar77 << 8;
              uVar58 = uVar67 >> 0x18 | uVar67 << 8;
              uVar65 = uVar60 + uVar65;
              uVar42 = uVar73 + uVar42;
              uVar75 = uVar23 + uVar75;
              uVar78 = uVar65 ^ uVar78;
              uVar56 = uVar42 ^ uVar56;
              uVar38 = uVar58 + uVar38;
              uVar22 = uVar75 ^ uVar22;
              uVar56 = uVar56 >> 0x19 | uVar56 << 7;
              uVar62 = uVar38 ^ uVar62;
              uVar22 = uVar22 >> 0x19 | uVar22 << 7;
              uVar67 = uVar78 >> 0x19 | uVar78 << 7;
              uVar62 = uVar62 >> 0x19 | uVar62 << 7;
              uVar70 = uVar56 + uVar70;
              uVar45 = uVar22 + uVar45;
              uVar86 = uVar62 + uVar86;
              uVar72 = uVar72 + uVar67;
              uVar58 = uVar58 ^ uVar70;
              uVar60 = uVar45 ^ uVar60;
              uVar73 = uVar86 ^ uVar73;
              uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
              uVar23 = uVar72 ^ uVar23;
              uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
              uVar73 = uVar73 >> 0x10 | uVar73 << 0x10;
              uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
              uVar75 = uVar58 + uVar75;
              uVar38 = uVar60 + uVar38;
              uVar65 = uVar73 + uVar65;
              uVar56 = uVar75 ^ uVar56;
              uVar42 = uVar23 + uVar42;
              uVar22 = uVar38 ^ uVar22;
              uVar62 = uVar65 ^ uVar62;
              uVar80 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar67 = uVar42 ^ uVar67;
              uVar78 = uVar22 >> 0x14 | uVar22 << 0xc;
              uVar77 = uVar62 >> 0x14 | uVar62 << 0xc;
              uVar13 = uVar67 >> 0x14 | uVar67 << 0xc;
              uVar70 = uVar80 + uVar70;
              uVar45 = uVar78 + uVar45;
              uVar86 = uVar77 + uVar86;
              uVar72 = uVar13 + uVar72;
              uVar58 = uVar70 ^ uVar58;
              uVar60 = uVar45 ^ uVar60;
              uVar73 = uVar86 ^ uVar73;
              uVar67 = uVar58 >> 0x18 | uVar58 << 8;
              uVar23 = uVar72 ^ uVar23;
              uVar62 = uVar60 >> 0x18 | uVar60 << 8;
              uVar56 = uVar73 >> 0x18 | uVar73 << 8;
              uVar22 = uVar23 >> 0x18 | uVar23 << 8;
              uVar75 = uVar67 + uVar75;
              uVar38 = uVar62 + uVar38;
              puVar41 = (uint *)(ulong)uVar38;
              uVar65 = uVar56 + uVar65;
              uVar80 = uVar75 ^ uVar80;
              uVar42 = uVar22 + uVar42;
              puVar44 = (uint *)(ulong)uVar42;
              uVar38 = uVar38 ^ uVar78;
              uVar77 = uVar65 ^ uVar77;
              uVar73 = uVar80 >> 0x19 | uVar80 << 7;
              uVar42 = uVar42 ^ uVar13;
              uVar58 = uVar38 >> 0x19 | uVar38 << 7;
              puVar46 = (uint *)(ulong)(uVar77 >> 0x19 | uVar77 << 7);
              uVar60 = uVar42 >> 0x19 | uVar42 << 7;
            } while (iVar51 != 0);
            uVar75 = 0x79622d32;
            iVar51 = uVar86 + 0x79622d32;
            auVar90._4_4_ = iVar51;
            auVar90._0_4_ = iVar51;
            auVar90._8_4_ = iVar51;
            auVar90._12_4_ = iVar51;
            iVar52 = uVar45 + 0x3320646e;
            auVar98 = NEON_ushl(auVar90,ZEXT816(0xffffffe8fffffff0),4);
            bStack_134 = (char)uVar72 + 0x74U ^ 10;
            uStack_138 = CONCAT13(auVar98[4],CONCAT12(auVar98[0],(short)iVar51)) ^ 0x96607e3d;
            uVar19 = CONCAT16((char)((uint)iVar52 >> 0x10),
                              CONCAT15((char)((uint)iVar52 >> 8),
                                       CONCAT14((char)iVar52,uVar70 + 0x61707865)));
            uVar18 = uVar19 ^ 0x876841f5;
            uStack_13e = (uint)(uVar18 >> 0x10) ^ 0x7dd10000;
            uStack_13a = (ushort)(CONCAT17((char)((uint)iVar52 >> 0x18),uVar19) >> 0x30) ^ 0xaaec;
            bStack_140 = (byte)uVar18;
            uStack_13f = (undefined1)(uVar18 >> 8);
            sVar33 = strlen((char *)&bStack_140);
            bVar12 = *(byte *)(param_1 + 0x2d);
            sVar29 = (ulong)(bVar12 >> 1);
            if ((bVar12 & 1) != 0) {
              sVar29 = param_1[0x2e];
            }
            uVar26 = sVar29 + sVar33;
            if (0xfffffffffffffff7 < uVar26) goto code_r0x007a9014;
            if (uVar26 < 0x17) {
              uVar72 = (int)uVar26 << 1;
              uStack_238 = 0;
              pvStack_230 = (void *)0x0;
              uStack_240 = (ulong)(byte)uVar72;
            }
            else {
              uVar64 = 0x19;
              if ((uVar26 | 7) != 0x17) {
                uVar64 = (uVar26 | 7) + 1;
              }
              pvStack_230 = (void *)FUN_00860984(uVar64);
              uStack_240 = uVar64 | 1;
              uVar72 = (uint)uStack_240 & 0xff;
              uStack_238 = uVar26;
            }
            pvVar35 = (void *)((ulong)&uStack_240 | 1);
            if ((uVar72 & 1) != 0) {
              pvVar35 = pvStack_230;
            }
            if (sVar33 != 0) {
              memcpy(pvVar35,&bStack_140,sVar33);
            }
            if (sVar29 != 0) {
              pvVar8 = (void *)((long)param_1 + 0x169);
              if ((bVar12 & 1) != 0) {
                pvVar8 = (void *)param_1[0x2f];
              }
              memmove((void *)((long)pvVar35 + sVar33),pvVar8,sVar29);
            }
            uVar65 = 0x3320646e;
            puVar46 = (uint *)0x1238e50e;
            puVar41 = (uint *)0xbbe22926;
            *(undefined1 *)((long)((long)pvVar35 + sVar33) + sVar29) = 0;
            uVar70 = 0;
            uVar60 = 0x37;
            uVar86 = 0xa3c58fe4;
            uVar45 = 0xf7f62e29;
            iVar51 = 10;
            puVar44 = (uint *)0x6b206574;
            uVar72 = 0x61707865;
            uStack_1c0 = CONCAT26(uStack_1c0._6_2_,0x7788589c7c);
            uVar58 = uVar63;
            do {
              uVar72 = uVar72 + (uint)puVar41;
              uVar75 = uVar75 + (uint)puVar46;
              uVar63 = (int)puVar44 + uVar48;
              uVar70 = uVar70 ^ uVar72;
              uVar45 = uVar45 ^ uVar65 + uVar58;
              uVar86 = uVar86 ^ uVar75;
              uVar73 = uVar70 >> 0x10 | uVar70 << 0x10;
              uVar60 = uVar60 ^ uVar63;
              uVar22 = uVar45 >> 0x10 | uVar45 << 0x10;
              uVar67 = uVar86 >> 0x10 | uVar86 << 0x10;
              uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
              uVar84 = uVar73 + uVar84;
              iVar51 = iVar51 + -1;
              uVar56 = uVar22 + (int)puVar74;
              uVar68 = uVar67 + uVar68;
              uVar70 = uVar84 ^ (uint)puVar41;
              uVar62 = uVar60 + (int)puVar69;
              uVar45 = uVar56 ^ uVar58;
              uVar86 = uVar68 ^ (uint)puVar46;
              uVar38 = uVar70 >> 0x14 | uVar70 << 0xc;
              uVar48 = uVar62 ^ uVar48;
              uVar70 = uVar45 >> 0x14 | uVar45 << 0xc;
              uVar45 = uVar86 >> 0x14 | uVar86 << 0xc;
              uVar86 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar65 = uVar70 + uVar65 + uVar58;
              uVar72 = uVar38 + uVar72;
              uVar75 = uVar45 + uVar75;
              uVar63 = uVar86 + uVar63;
              uVar22 = uVar65 ^ uVar22;
              uVar67 = uVar75 ^ uVar67;
              uVar60 = uVar63 ^ uVar60;
              uVar73 = uVar72 ^ uVar73;
              uVar22 = uVar22 >> 0x18 | uVar22 << 8;
              uVar67 = uVar67 >> 0x18 | uVar67 << 8;
              uVar58 = uVar60 >> 0x18 | uVar60 << 8;
              uVar60 = uVar73 >> 0x18 | uVar73 << 8;
              uVar56 = uVar22 + uVar56;
              uVar68 = uVar67 + uVar68;
              uVar62 = uVar58 + uVar62;
              uVar84 = uVar60 + uVar84;
              uVar70 = uVar56 ^ uVar70;
              uVar45 = uVar68 ^ uVar45;
              uVar86 = uVar62 ^ uVar86;
              uVar38 = uVar84 ^ uVar38;
              uVar70 = uVar70 >> 0x19 | uVar70 << 7;
              uVar45 = uVar45 >> 0x19 | uVar45 << 7;
              uVar86 = uVar86 >> 0x19 | uVar86 << 7;
              uVar48 = uVar38 >> 0x19 | uVar38 << 7;
              uVar72 = uVar70 + uVar72;
              uVar65 = uVar45 + uVar65;
              uVar75 = uVar86 + uVar75;
              uVar63 = uVar63 + uVar48;
              uVar58 = uVar58 ^ uVar72;
              uVar60 = uVar65 ^ uVar60;
              uVar22 = uVar75 ^ uVar22;
              uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
              uVar67 = uVar63 ^ uVar67;
              uVar73 = uVar60 >> 0x10 | uVar60 << 0x10;
              uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
              uVar42 = uVar67 >> 0x10 | uVar67 << 0x10;
              uVar68 = uVar58 + uVar68;
              uVar62 = uVar73 + uVar62;
              uVar84 = uVar22 + uVar84;
              uVar70 = uVar68 ^ uVar70;
              uVar45 = uVar62 ^ uVar45;
              uVar86 = uVar84 ^ uVar86;
              uVar56 = uVar42 + uVar56;
              uVar67 = uVar70 >> 0x14 | uVar70 << 0xc;
              uVar48 = uVar56 ^ uVar48;
              uVar23 = uVar45 >> 0x14 | uVar45 << 0xc;
              uVar38 = uVar86 >> 0x14 | uVar86 << 0xc;
              uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar72 = uVar67 + uVar72;
              uVar65 = uVar23 + uVar65;
              uVar75 = uVar38 + uVar75;
              uVar58 = uVar72 ^ uVar58;
              uVar63 = uVar48 + uVar63;
              puVar44 = (uint *)(ulong)uVar63;
              uVar73 = uVar65 ^ uVar73;
              uVar22 = uVar75 ^ uVar22;
              uVar60 = uVar58 >> 0x18 | uVar58 << 8;
              uVar63 = uVar63 ^ uVar42;
              uVar70 = uVar73 >> 0x18 | uVar73 << 8;
              uVar45 = uVar22 >> 0x18 | uVar22 << 8;
              uVar86 = uVar63 >> 0x18 | uVar63 << 8;
              uVar68 = uVar60 + uVar68;
              uVar62 = uVar70 + uVar62;
              puVar69 = (uint *)(ulong)uVar62;
              uVar84 = uVar45 + uVar84;
              uVar67 = uVar68 ^ uVar67;
              uVar56 = uVar86 + uVar56;
              puVar74 = (uint *)(ulong)uVar56;
              uVar62 = uVar62 ^ uVar23;
              uVar38 = uVar84 ^ uVar38;
              uVar58 = uVar67 >> 0x19 | uVar67 << 7;
              uVar56 = uVar56 ^ uVar48;
              puVar46 = (uint *)(ulong)(uVar62 >> 0x19 | uVar62 << 7);
              uVar48 = uVar38 >> 0x19 | uVar38 << 7;
              puVar41 = (uint *)(ulong)(uVar56 >> 0x19 | uVar56 << 7);
            } while (iVar51 != 0);
            iVar51 = uVar72 + 0x61707865;
            auVar91._4_4_ = iVar51;
            auVar91._0_4_ = iVar51;
            auVar91._8_4_ = iVar51;
            auVar91._12_4_ = iVar51;
            auVar98 = NEON_ushl(auVar91,ZEXT816(0xffffffe8fffffff0),4);
            uStack_1c0 = CONCAT44(CONCAT31(uStack_1c0._5_3_,(char)uVar65 + 'n'),
                                  CONCAT13(auVar98[4],CONCAT12(auVar98[0],(short)iVar51))) ^
                         0x7788589c7c;
            sVar29 = strlen((char *)&uStack_1c0);
            pauVar34 = (undefined1 (*) [16])FUN_0081c200(&uStack_240,&uStack_1c0,sVar29);
            pvStack_210 = *(void **)pauVar34[1];
            uStack_218 = SUB168(*pauVar34,8);
            uStack_220 = SUB168(*pauVar34,0);
            *(undefined8 *)(*pauVar34 + 8) = 0;
            *(undefined8 *)pauVar34[1] = 0;
            *(undefined8 *)*pauVar34 = 0;
            uVar26 = (ulong)(*(byte *)(param_1 + 0x2d) >> 1);
            pvVar35 = (void *)((long)param_1 + 0x169);
            if ((*(byte *)(param_1 + 0x2d) & 1) != 0) {
              uVar26 = param_1[0x2e];
              pvVar35 = (void *)param_1[0x2f];
            }
            pauVar34 = (undefined1 (*) [16])FUN_0081c200(&uStack_220,pvVar35,uVar26);
            pvStack_1f0 = *(void **)pauVar34[1];
            uStack_1f8 = SUB168(*pauVar34,8);
            uStack_200 = SUB168(*pauVar34,0);
            *(undefined8 *)(*pauVar34 + 8) = 0;
            *(undefined8 *)pauVar34[1] = 0;
            *(undefined8 *)*pauVar34 = 0;
            uVar60 = 3;
            puVar28 = (ulong *)FUN_0081c200(&uStack_200,&DAT_0014ac44);
            local_1d0 = (undefined7 *)puVar28[2];
            local_1e0 = *puVar28;
            uStack_1d8 = puVar28[1];
            puVar28[1] = 0;
            puVar28[2] = 0;
            *puVar28 = 0;
            if ((uStack_200 & 1) == 0) {
              if ((uStack_220 & 1) == 0) goto LAB_007a8110;
LAB_007a81c4:
              free(pvStack_210);
              if ((uStack_240 & 1) != 0) goto LAB_007a81dc;
LAB_007a8118:
              sVar29 = (ulong)(local_310 >> 1);
              if ((local_310 & 1) != 0) {
                sVar29 = sStack_308;
              }
              if (sVar29 != 0) goto LAB_007a8130;
LAB_007a8204:
              uStack_240 = 0;
              uStack_238 = 0;
              pvStack_230 = (void *)0x0;
            }
            else {
              free(pvStack_1f0);
              if ((uStack_220 & 1) != 0) goto LAB_007a81c4;
LAB_007a8110:
              if ((uStack_240 & 1) == 0) goto LAB_007a8118;
LAB_007a81dc:
              free(pvStack_230);
              sVar29 = (ulong)(local_310 >> 1);
              if ((local_310 & 1) != 0) {
                sVar29 = sStack_308;
              }
              if (sVar29 == 0) goto LAB_007a8204;
LAB_007a8130:
              bVar12 = local_310;
              uVar26 = sVar29 + 2;
              if (0xfffffffffffffff7 < uVar26) goto LAB_007a9030;
              if (uVar26 < 0x17) {
                uVar63 = (int)uVar26 << 1;
                uStack_238 = 0;
                pvStack_230 = (void *)0x0;
                uStack_240 = (ulong)(byte)uVar63;
              }
              else {
                uVar64 = 0x19;
                if ((uVar26 | 7) != 0x17) {
                  uVar64 = (uVar26 | 7) + 1;
                }
                pvStack_230 = (void *)FUN_00860984(uVar64);
                uStack_240 = uVar64 | 1;
                uVar63 = (uint)uStack_240 & 0xff;
                uStack_238 = uVar26;
              }
              pvVar35 = (void *)((ulong)&uStack_240 | 1);
              if ((uVar63 & 1) != 0) {
                pvVar35 = pvStack_230;
              }
              puVar27 = puVar61;
              if ((bVar12 & 1) != 0) {
                puVar27 = local_300;
              }
              memmove(pvVar35,puVar27,sVar29);
              *(undefined1 *)((undefined2 *)((long)pvVar35 + sVar29) + 1) = 0;
              *(undefined2 *)((long)pvVar35 + sVar29) = 0x202c;
            }
            sVar29 = strlen((char *)&uStack_160);
            pauVar34 = (undefined1 (*) [16])FUN_0081bf60(&uStack_240,0,&uStack_160,sVar29);
            pvStack_210 = *(void **)pauVar34[1];
            uStack_218 = SUB168(*pauVar34,8);
            uStack_220 = SUB168(*pauVar34,0);
            *(undefined8 *)(*pauVar34 + 8) = 0;
            *(undefined8 *)pauVar34[1] = 0;
            *(undefined8 *)*pauVar34 = 0;
            uVar26 = local_1e0 >> 1 & 0x7f;
            puVar27 = puVar54;
            if ((local_1e0 & 1) != 0) {
              uVar26 = uStack_1d8;
              puVar27 = local_1d0;
            }
            pauVar34 = (undefined1 (*) [16])FUN_0081c200(&uStack_220,puVar27,uVar26);
            pvStack_1f0 = *(void **)pauVar34[1];
            uStack_1f8 = SUB168(*pauVar34,8);
            uStack_200 = SUB168(*pauVar34,0);
            *(undefined8 *)(*pauVar34 + 8) = 0;
            *(undefined8 *)pauVar34[1] = 0;
            *(undefined8 *)*pauVar34 = 0;
            FUN_005dafcc(param_3,&uStack_200);
            if ((uStack_200 & 1) == 0) {
              if ((uStack_220 & 1) == 0) goto LAB_007a8360;
LAB_007a83c8:
              free(pvStack_210);
              if ((uStack_240 & 1) != 0) goto LAB_007a83e0;
LAB_007a8368:
              *(undefined1 *)((long)param_1 + 0x181) = 0;
            }
            else {
              free(pvStack_1f0);
              if ((uStack_220 & 1) != 0) goto LAB_007a83c8;
LAB_007a8360:
              if ((uStack_240 & 1) == 0) goto LAB_007a8368;
LAB_007a83e0:
              free(pvStack_230);
              *(undefined1 *)((long)param_1 + 0x181) = 0;
            }
            if ((local_1e0 & 1) != 0) {
              free(local_1d0);
            }
          }
          else {
            uVar60 = uVar23;
            uVar58 = uVar72;
            sVar29 = strlen((char *)&uStack_1a0);
            if (0xfffffffffffffff7 < sVar29) goto LAB_007a8ff8;
            if (sVar29 < 0x17) {
              local_310 = (byte)((int)sVar29 << 1);
              puVar27 = puVar61;
              if (sVar29 != 0) goto code_r0x007a8188;
            }
            else {
              lVar57 = 0x19;
              if ((sVar29 | 7) != 0x17) {
                lVar57 = (sVar29 | 7) + 1;
              }
              puVar27 = (undefined7 *)FUN_00860984(lVar57);
              local_310 = (byte)lVar57 | 1;
              uStack_30f = (undefined7)((ulong)lVar57 >> 8);
              sStack_308 = sVar29;
              local_300 = puVar27;
code_r0x007a8188:
              memcpy(puVar27,&uStack_1a0,sVar29);
            }
            *(undefined1 *)((long)puVar27 + sVar29) = 0;
            FUN_005dafcc(param_3,&local_310);
          }
LAB_007a8384:
          if ((local_310 & 1) != 0) {
            puVar27 = local_300;
LAB_007a8394:
            free(puVar27);
          }
        }
        else {
          uVar63 = (*(uint *)(lVar87 + 0xc) >> 0x10 & 0xff) - 1;
          puVar41 = (uint *)(ulong)uVar63;
          if (uVar63 == 0) {
            uVar60 = uVar23;
            uVar58 = uVar72;
            sVar29 = strlen((char *)&uStack_1a0);
            if (sVar29 < 0xfffffffffffffff8) {
              if (sVar29 < 0x17) {
                local_310 = (byte)((int)sVar29 << 1);
                puVar27 = puVar61;
                if (sVar29 != 0) goto code_r0x007a7c68;
              }
              else {
                lVar57 = 0x19;
                if ((sVar29 | 7) != 0x17) {
                  lVar57 = (sVar29 | 7) + 1;
                }
                puVar27 = (undefined7 *)FUN_00860984(lVar57);
                local_310 = (byte)lVar57 | 1;
                uStack_30f = (undefined7)((ulong)lVar57 >> 8);
                sStack_308 = sVar29;
                local_300 = puVar27;
code_r0x007a7c68:
                memcpy(puVar27,&uStack_1a0,sVar29);
              }
              *(undefined1 *)((long)puVar27 + sVar29) = 0;
              FUN_005dafcc(param_3,&local_310);
              goto LAB_007a8384;
            }
            goto LAB_007a8ff8;
          }
          FUN_007d51a4(&local_1e0,param_1,*(uint *)(lVar87 + 0xc) >> 8 & 0xff);
          sVar29 = strlen((char *)&uStack_160);
          pauVar34 = (undefined1 (*) [16])FUN_0081bf60(&local_1e0,0,&uStack_160,sVar29);
          local_300 = *(undefined7 **)pauVar34[1];
          auVar98 = *pauVar34;
          sStack_308 = auVar98._8_8_;
          local_310 = auVar98[0];
          uStack_30f = auVar98._1_7_;
          *(undefined8 *)(*pauVar34 + 8) = 0;
          *(undefined8 *)pauVar34[1] = 0;
          *(undefined8 *)*pauVar34 = 0;
          FUN_005dafcc(param_3,&local_310);
          if ((local_310 & 1) != 0) {
            free(local_300);
          }
          if ((local_1e0 & 1) != 0) {
            puVar27 = local_1d0;
            goto LAB_007a8394;
          }
        }
        local_248[0] = 1;
        goto LAB_007a83a8;
      case 0x35:
        if (((uVar26 + 2 < uVar66) && (*(int *)(lVar87 + 0x20) == 0x3f)) &&
           ((*(uint *)(lVar87 + 0x24) & 0xff0000) == 0)) {
          uVar72 = *(uint *)(lVar87 + 0x24) >> 8;
          if (((((*(uint *)(lVar87 + 0xc) >> 8 & 0xff) + 1 == (uVar72 & 0xff)) &&
               (lVar57 = lVar57 + (uVar26 + 2) * 0x18, *(int *)(lVar57 + 8) == 0x37)) &&
              ((uVar75 = *(uint *)(lVar57 + 0xc), uVar75 >> 0x18 == 0 &&
               (((uVar75 >> 8 & 0xff) == (*(uint *)(lVar87 + 0xc) >> 8 & 0xff) &&
                ((uVar75 >> 0x10 & 0xff) == (uVar72 & 0xff))))))) && (*(int *)(lVar57 + 0x10) == 1))
          {
            uVar86 = 0x79622d32;
            uVar84 = 0x6b206574;
            FUN_007bca30(&local_1e0,param_1[0x26],param_1[0x27]);
            uVar58 = 0;
            uVar56 = 0x25;
            uVar60 = 0xe46d3c5e;
            uVar62 = 0x857cb0cf;
            iVar51 = 10;
            uVar68 = 0x61707865;
            uVar45 = 0x3320646e;
            uStack_88 = 0;
            uVar67 = uVar71;
            uVar22 = uVar49;
            uVar65 = uVar76;
            uVar72 = uVar24;
            uVar75 = uVar79;
            uVar48 = uVar43;
            uVar70 = uVar85;
            do {
              uVar58 = uVar58 ^ uVar68 + uVar63;
              uVar60 = uVar60 ^ uVar86 + uVar22;
              uVar62 = uVar62 ^ uVar45 + uVar67;
              uVar42 = uVar58 >> 0x10 | uVar58 << 0x10;
              uVar56 = uVar56 ^ uVar84 + uVar48;
              uVar73 = uVar60 >> 0x10 | uVar60 << 0x10;
              uVar38 = uVar62 >> 0x10 | uVar62 << 0x10;
              uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
              uVar65 = uVar42 + uVar65;
              iVar51 = iVar51 + -1;
              uVar72 = uVar73 + uVar72;
              uVar70 = uVar38 + uVar70;
              uVar58 = uVar65 ^ uVar63;
              uVar60 = uVar72 ^ uVar22;
              uVar75 = uVar56 + uVar75;
              uVar62 = uVar70 ^ uVar67;
              uVar23 = uVar58 >> 0x14 | uVar58 << 0xc;
              uVar58 = uVar75 ^ uVar48;
              uVar60 = uVar60 >> 0x14 | uVar60 << 0xc;
              uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
              uVar58 = uVar58 >> 0x14 | uVar58 << 0xc;
              uVar86 = uVar60 + uVar86 + uVar22;
              uVar68 = uVar23 + uVar68 + uVar63;
              uVar45 = uVar62 + uVar45 + uVar67;
              uVar84 = uVar58 + uVar84 + uVar48;
              uVar73 = uVar86 ^ uVar73;
              uVar38 = uVar45 ^ uVar38;
              uVar56 = uVar84 ^ uVar56;
              uVar67 = uVar73 >> 0x18 | uVar73 << 8;
              uVar42 = uVar68 ^ uVar42;
              uVar22 = uVar38 >> 0x18 | uVar38 << 8;
              uVar63 = uVar56 >> 0x18 | uVar56 << 8;
              uVar56 = uVar42 >> 0x18 | uVar42 << 8;
              uVar72 = uVar67 + uVar72;
              uVar70 = uVar22 + uVar70;
              uVar60 = uVar72 ^ uVar60;
              uVar75 = uVar63 + uVar75;
              uVar65 = uVar56 + uVar65;
              uVar62 = uVar70 ^ uVar62;
              uVar58 = uVar75 ^ uVar58;
              uVar23 = uVar65 ^ uVar23;
              uVar62 = uVar62 >> 0x19 | uVar62 << 7;
              uVar60 = uVar60 >> 0x19 | uVar60 << 7;
              uVar58 = uVar58 >> 0x19 | uVar58 << 7;
              uVar48 = uVar23 >> 0x19 | uVar23 << 7;
              uVar68 = uVar62 + uVar68;
              uVar45 = uVar60 + uVar45;
              uVar86 = uVar58 + uVar86;
              uVar84 = uVar84 + uVar48;
              uVar63 = uVar63 ^ uVar68;
              uVar56 = uVar45 ^ uVar56;
              uVar22 = uVar86 ^ uVar22;
              uVar73 = uVar63 >> 0x10 | uVar63 << 0x10;
              uVar67 = uVar84 ^ uVar67;
              uVar63 = uVar56 >> 0x10 | uVar56 << 0x10;
              uVar56 = uVar22 >> 0x10 | uVar22 << 0x10;
              uVar22 = uVar67 >> 0x10 | uVar67 << 0x10;
              uVar72 = uVar73 + uVar72;
              uVar75 = uVar63 + uVar75;
              uVar65 = uVar56 + uVar65;
              uVar62 = uVar72 ^ uVar62;
              uVar60 = uVar75 ^ uVar60;
              uVar58 = uVar65 ^ uVar58;
              uVar70 = uVar22 + uVar70;
              uVar67 = uVar60 >> 0x14 | uVar60 << 0xc;
              uVar48 = uVar70 ^ uVar48;
              uVar38 = uVar58 >> 0x14 | uVar58 << 0xc;
              uVar42 = uVar62 >> 0x14 | uVar62 << 0xc;
              uVar23 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar45 = uVar67 + uVar45;
              uVar86 = uVar38 + uVar86;
              uVar68 = uVar42 + uVar68;
              uVar84 = uVar23 + uVar84;
              uVar63 = uVar45 ^ uVar63;
              uVar56 = uVar86 ^ uVar56;
              uVar73 = uVar68 ^ uVar73;
              uVar22 = uVar84 ^ uVar22;
              uVar58 = uVar63 >> 0x18 | uVar63 << 8;
              uVar62 = uVar56 >> 0x18 | uVar56 << 8;
              uVar56 = uVar73 >> 0x18 | uVar73 << 8;
              uVar60 = uVar22 >> 0x18 | uVar22 << 8;
              uVar75 = uVar58 + uVar75;
              uVar65 = uVar62 + uVar65;
              uVar72 = uVar56 + uVar72;
              uVar67 = uVar75 ^ uVar67;
              uVar38 = uVar65 ^ uVar38;
              uVar70 = uVar60 + uVar70;
              uVar42 = uVar72 ^ uVar42;
              uVar22 = uVar67 >> 0x19 | uVar67 << 7;
              uVar23 = uVar70 ^ uVar23;
              uVar67 = uVar42 >> 0x19 | uVar42 << 7;
              uVar48 = uVar38 >> 0x19 | uVar38 << 7;
              uVar63 = uVar23 >> 0x19 | uVar23 << 7;
            } while (iVar51 != 0);
            iVar51 = uVar45 + 0x3320646e;
            uStack_90 = CONCAT17((char)((uint)iVar51 >> 0x18),
                                 CONCAT16((char)((uint)iVar51 >> 0x10),
                                          CONCAT15((char)((uint)iVar51 >> 8),
                                                   CONCAT14((char)iVar51,uVar68 + 0x61707865)))) ^
                        0x340c88f58c78f757;
            FUN_00311508(&local_310,&local_1e0,&uStack_90);
            FUN_005dafcc(param_3,&local_310);
            if ((local_310 & 1) != 0) {
              free(local_300);
            }
            if ((local_1e0 & 1) != 0) {
              free(local_1d0);
            }
            local_250 = uVar26 + 3;
            break;
          }
        }
LAB_007a5cb4:
        uVar26 = FUN_007c1cdc(param_1,lVar87,param_3);
        if ((uVar26 & 1) == 0) goto LAB_007a8bd8;
LAB_007a83a8:
        local_250 = local_250 + 1;
        break;
      case 0x3f:
        uVar72 = *(uint *)(lVar87 + 0xc);
        uVar75 = uVar72 >> 0x10 & 0xff;
        if (uVar75 == 0) {
          local_310 = (byte)(local_250 + 1);
          uStack_30f = (undefined7)(local_250 + 1 >> 8);
          FUN_0029a058(abStack_2d8,&DAT_0014f575);
          uVar26 = FUN_007bd634(param_1,uVar72 >> 8 & 0xff,abStack_2d8,uVar64,uVar66,&local_310,
                                local_248,param_3);
          if ((abStack_2d8[0] & 1) != 0) {
            free(pvStack_2c8);
          }
          goto joined_r0x007a721c;
        }
        if (uVar75 == 1) {
          local_250 = local_250 + 1;
          break;
        }
        local_310 = 0;
        uStack_30f = 0;
        sStack_308 = 0;
        local_300 = (undefined7 *)0x0;
        if ((ulong)*(byte *)(lVar87 + 0xd) <
            (ulong)((param_1[0x27] - param_1[0x26] >> 4) * -0x3333333333333333)) {
          lVar57 = param_1[0x26] + (ulong)*(byte *)(lVar87 + 0xd) * 0x50;
          bVar12 = (*(undefined1 (*) [16])(lVar57 + 0x20))[0];
          uVar26 = (ulong)(bVar12 >> 1);
          if ((bVar12 & 1) != 0) {
            uVar26 = *(ulong *)(lVar57 + 0x28);
          }
          if (uVar26 == 0) goto code_r0x007a7340;
          if ((bVar12 & 1) == 0) {
            local_1d0 = *(undefined7 **)(lVar57 + 0x30);
            auVar98 = *(undefined1 (*) [16])(lVar57 + 0x20);
            uStack_1d8 = auVar98._8_8_;
            local_1e0 = auVar98._0_8_;
          }
          else {
            FUN_0024a7cc(&local_1e0,*(undefined8 *)(lVar57 + 0x30));
          }
        }
        else {
code_r0x007a7340:
          local_1e0._2_6_ = (uint6)(local_1e0 >> 0x10) & 0xffffffffff00;
          local_1e0 = CONCAT62(local_1e0._2_6_,0x5f02);
        }
        uVar26 = local_1e0 >> 1 & 0x7f;
        puVar27 = puVar54;
        if ((local_1e0 & 1) != 0) {
          uVar26 = uStack_1d8;
          puVar27 = local_1d0;
        }
        FUN_0081c200(&local_310,puVar27,uVar26);
        if ((local_1e0 & 1) != 0) {
          free(local_1d0);
        }
        if (uVar75 != 2) {
          iVar52 = uVar75 - 2;
          iVar51 = 1;
          do {
            FUN_0081c200(&local_310,&DAT_0014cf5b,2);
            uVar26 = (ulong)(iVar51 + (uint)*(byte *)(lVar87 + 0xd));
            if (uVar26 < (ulong)((param_1[0x27] - param_1[0x26] >> 4) * -0x3333333333333333)) {
              lVar57 = param_1[0x26] + uVar26 * 0x50;
              bVar12 = (*(undefined1 (*) [16])(lVar57 + 0x20))[0];
              uVar26 = (ulong)(bVar12 >> 1);
              if ((bVar12 & 1) != 0) {
                uVar26 = *(ulong *)(lVar57 + 0x28);
              }
              if (uVar26 == 0) goto LAB_007a7d20;
              if ((bVar12 & 1) == 0) {
                local_1d0 = *(undefined7 **)(lVar57 + 0x30);
                auVar98 = *(undefined1 (*) [16])(lVar57 + 0x20);
                uStack_1d8 = auVar98._8_8_;
                local_1e0 = auVar98._0_8_;
              }
              else {
                FUN_0024a7cc(&local_1e0,*(undefined8 *)(lVar57 + 0x30));
              }
            }
            else {
LAB_007a7d20:
              local_1e0._2_6_ = (uint6)(local_1e0 >> 0x10) & 0xffffffffff00;
              local_1e0 = CONCAT62(local_1e0._2_6_,0x5f02);
            }
            uVar26 = local_1e0 >> 1 & 0x7f;
            puVar27 = puVar54;
            if ((local_1e0 & 1) != 0) {
              uVar26 = uStack_1d8;
              puVar27 = local_1d0;
            }
            FUN_0081c200(&local_310,puVar27,uVar26);
            if ((local_1e0 & 1) != 0) {
              free(local_1d0);
            }
            iVar52 = iVar52 + -1;
            iVar51 = iVar51 + 1;
          } while (iVar52 != 0);
        }
        uVar58 = 0;
        uVar68 = 0x79622d32;
        uVar84 = 0x6b206574;
        uStack_17a = 0;
        uVar56 = 0x26;
        uVar60 = 0x746f0ea4;
        uVar62 = 0x9041acba;
        iVar51 = 10;
        uVar45 = 0x61707865;
        uVar86 = 0x3320646e;
        uVar22 = uVar71;
        uVar65 = uVar76;
        uVar67 = uVar49;
        uVar75 = uVar24;
        uVar72 = uVar79;
        uVar48 = uVar43;
        uVar70 = uVar85;
        do {
          uVar58 = uVar58 ^ uVar45 + uVar63;
          uVar60 = uVar60 ^ uVar68 + uVar67;
          uVar62 = uVar62 ^ uVar86 + uVar22;
          uVar73 = uVar58 >> 0x10 | uVar58 << 0x10;
          uVar56 = uVar56 ^ uVar84 + uVar48;
          uVar38 = uVar60 >> 0x10 | uVar60 << 0x10;
          uVar42 = uVar62 >> 0x10 | uVar62 << 0x10;
          uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
          uVar65 = uVar73 + uVar65;
          iVar51 = iVar51 + -1;
          uVar75 = uVar38 + uVar75;
          uVar70 = uVar42 + uVar70;
          uVar58 = uVar65 ^ uVar63;
          uVar60 = uVar75 ^ uVar67;
          uVar72 = uVar56 + uVar72;
          uVar62 = uVar70 ^ uVar22;
          uVar23 = uVar58 >> 0x14 | uVar58 << 0xc;
          uVar58 = uVar72 ^ uVar48;
          uVar60 = uVar60 >> 0x14 | uVar60 << 0xc;
          uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar58 = uVar58 >> 0x14 | uVar58 << 0xc;
          uVar45 = uVar23 + uVar45 + uVar63;
          uVar68 = uVar60 + uVar68 + uVar67;
          uVar86 = uVar62 + uVar86 + uVar22;
          uVar84 = uVar58 + uVar84 + uVar48;
          uVar73 = uVar45 ^ uVar73;
          uVar38 = uVar68 ^ uVar38;
          uVar42 = uVar86 ^ uVar42;
          uVar63 = uVar73 >> 0x18 | uVar73 << 8;
          uVar56 = uVar84 ^ uVar56;
          uVar67 = uVar38 >> 0x18 | uVar38 << 8;
          uVar22 = uVar42 >> 0x18 | uVar42 << 8;
          uVar56 = uVar56 >> 0x18 | uVar56 << 8;
          uVar65 = uVar63 + uVar65;
          uVar75 = uVar67 + uVar75;
          uVar70 = uVar22 + uVar70;
          uVar23 = uVar65 ^ uVar23;
          uVar60 = uVar75 ^ uVar60;
          uVar72 = uVar56 + uVar72;
          uVar62 = uVar70 ^ uVar62;
          uVar60 = uVar60 >> 0x19 | uVar60 << 7;
          uVar58 = uVar72 ^ uVar58;
          uVar62 = uVar62 >> 0x19 | uVar62 << 7;
          uVar48 = uVar23 >> 0x19 | uVar23 << 7;
          uVar58 = uVar58 >> 0x19 | uVar58 << 7;
          uVar86 = uVar60 + uVar86;
          uVar45 = uVar62 + uVar45;
          uVar68 = uVar58 + uVar68;
          uVar84 = uVar84 + uVar48;
          uVar63 = uVar86 ^ uVar63;
          uVar56 = uVar56 ^ uVar45;
          uVar22 = uVar68 ^ uVar22;
          uVar67 = uVar84 ^ uVar67;
          uVar73 = uVar63 >> 0x10 | uVar63 << 0x10;
          uVar63 = uVar56 >> 0x10 | uVar56 << 0x10;
          uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar67 = uVar67 >> 0x10 | uVar67 << 0x10;
          uVar72 = uVar73 + uVar72;
          uVar75 = uVar63 + uVar75;
          uVar65 = uVar22 + uVar65;
          uVar60 = uVar72 ^ uVar60;
          uVar70 = uVar67 + uVar70;
          uVar62 = uVar75 ^ uVar62;
          uVar58 = uVar65 ^ uVar58;
          uVar48 = uVar70 ^ uVar48;
          uVar38 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar42 = uVar60 >> 0x14 | uVar60 << 0xc;
          uVar23 = uVar58 >> 0x14 | uVar58 << 0xc;
          uVar80 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar45 = uVar38 + uVar45;
          uVar86 = uVar42 + uVar86;
          uVar68 = uVar23 + uVar68;
          uVar84 = uVar80 + uVar84;
          uVar63 = uVar45 ^ uVar63;
          uVar73 = uVar86 ^ uVar73;
          uVar22 = uVar68 ^ uVar22;
          uVar67 = uVar84 ^ uVar67;
          uVar56 = uVar63 >> 0x18 | uVar63 << 8;
          uVar58 = uVar73 >> 0x18 | uVar73 << 8;
          uVar62 = uVar22 >> 0x18 | uVar22 << 8;
          uVar60 = uVar67 >> 0x18 | uVar67 << 8;
          uVar75 = uVar56 + uVar75;
          uVar72 = uVar58 + uVar72;
          uVar65 = uVar62 + uVar65;
          uVar70 = uVar60 + uVar70;
          uVar38 = uVar75 ^ uVar38;
          uVar42 = uVar72 ^ uVar42;
          uVar23 = uVar65 ^ uVar23;
          uVar80 = uVar70 ^ uVar80;
          uVar22 = uVar38 >> 0x19 | uVar38 << 7;
          uVar67 = uVar42 >> 0x19 | uVar42 << 7;
          uVar48 = uVar23 >> 0x19 | uVar23 << 7;
          uVar63 = uVar80 >> 0x19 | uVar80 << 7;
        } while (iVar51 != 0);
        iVar51 = uVar45 + 0x61707865;
        auVar98._4_4_ = iVar51;
        auVar98._0_4_ = iVar51;
        auVar98._8_4_ = iVar51;
        auVar98._12_4_ = iVar51;
        auVar98 = NEON_ushl(auVar98,ZEXT816(0xffffffe8fffffff0),4);
        bStack_17c = (byte)(uVar86 + 0x646e) ^ 0x8a;
        bStack_17b = (byte)(uVar86 + 0x646e >> 8) ^ 0x1c;
        uStack_180 = CONCAT13(auVar98[4],CONCAT12(auVar98[0],(short)iVar51)) ^ 0xcf8bdd84;
        FUN_0037eb18(&local_1e0,&local_310,&uStack_180);
        FUN_005dafcc(param_3,&local_1e0);
        if ((local_1e0 & 1) != 0) {
          free(local_1d0);
        }
        local_250 = local_250 + 1;
        if ((local_310 & 1) != 0) {
          free(local_300);
        }
      }
    } while (local_250 < lVar53 + uVar66);
    uVar63 = *(uint *)(lVar39 + 0x18);
  }
  uVar72 = 0xbbe22926;
  if (uVar63 == 2) {
    FUN_007cc6e8(&local_310,param_1,*(long *)param_1[5] + uVar66 * 0x18 + -0x18);
    lVar39 = param_1[0xd] + (long)iVar40 * 0x60;
    pbVar1 = (byte *)(lVar39 + 0x28);
    if (pbVar1 != &local_310) {
      if ((*pbVar1 & 1) == 0) {
        if ((local_310 & 1) == 0) {
          *(undefined7 **)(lVar39 + 0x38) = local_300;
          *(size_t *)(lVar39 + 0x30) = sStack_308;
          *(ulong *)pbVar1 = CONCAT71(uStack_30f,local_310);
        }
        else {
                    /* try { // try from 007a8b1c to 007a8b8f has its CatchHandler @ 007a948c */
          FUN_0026a954(pbVar1,local_300,sStack_308);
        }
      }
      else {
        if ((local_310 & 1) == 0) {
          sVar29 = (ulong)(local_310 >> 1);
          puVar54 = &uStack_30f;
        }
        else {
          sVar29 = sStack_308;
          puVar54 = local_300;
        }
                    /* try { // try from 007a8ac4 to 007a8ac7 has its CatchHandler @ 007a948c */
        FUN_0026a9fc(pbVar1,puVar54,sVar29);
      }
    }
    lVar39 = param_1[0xd] + (long)iVar40 * 0x60;
    pbVar1 = (byte *)(lVar39 + 0x40);
    if (pbVar1 != &local_2f8) {
      if ((*pbVar1 & 1) == 0) {
        if ((local_2f8 & 1) == 0) {
          *(undefined7 **)(lVar39 + 0x50) = local_2e8;
          *(ulong *)(lVar39 + 0x48) = uStack_2f0;
          *(ulong *)pbVar1 = CONCAT71(uStack_2f7,local_2f8);
        }
        else {
          FUN_0026a954(pbVar1,local_2e8,uStack_2f0);
        }
      }
      else {
        uVar66 = (ulong)(local_2f8 >> 1);
        puVar54 = &uStack_2f7;
        if ((local_2f8 & 1) != 0) {
          uVar66 = uStack_2f0;
          puVar54 = local_2e8;
        }
        FUN_0026a9fc(pbVar1,puVar54,uVar66);
      }
    }
    if ((local_2f8 & 1) != 0) {
      free(local_2e8);
    }
LAB_007a8ba8:
    if ((local_310 & 1) != 0) {
      free(local_300);
    }
  }
  else {
    if ((uVar63 == 3) && ((local_248[0] & 1) == 0)) {
      puVar44 = (uint *)0x4bee3988;
      uStack_16a = 0;
      puVar46 = (uint *)0xc25665ba;
      uVar65 = 0;
      uVar86 = 0;
      uVar45 = 0xad81b5f1;
      uVar71 = 0x79622d32;
      uVar75 = 0x6b206574;
      uVar70 = 0x5a471dff;
      iVar40 = 10;
      uVar63 = 0x61707865;
      uVar76 = 0x3320646e;
      do {
        uVar76 = uVar76 + (uint)puVar44;
        uVar65 = uVar65 ^ uVar63 + uVar72;
        uVar70 = uVar70 ^ uVar76;
        uVar45 = uVar45 ^ uVar71 + uVar49;
        uVar84 = uVar65 >> 0x10 | uVar65 << 0x10;
        uVar86 = uVar86 ^ uVar75 + uVar43;
        uVar68 = uVar70 >> 0x10 | uVar70 << 0x10;
        uVar60 = uVar45 >> 0x10 | uVar45 << 0x10;
        uVar86 = uVar86 >> 0x10 | uVar86 << 0x10;
        uVar58 = uVar84 + (int)puVar46;
        iVar40 = iVar40 + -1;
        uVar85 = uVar68 + uVar85;
        uVar24 = uVar60 + uVar24;
        uVar65 = uVar58 ^ uVar72;
        uVar70 = uVar85 ^ (uint)puVar44;
        uVar45 = uVar24 ^ uVar49;
        uVar79 = uVar86 + uVar79;
        uVar62 = uVar65 >> 0x14 | uVar65 << 0xc;
        uVar70 = uVar70 >> 0x14 | uVar70 << 0xc;
        uVar65 = uVar79 ^ uVar43;
        uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar65 = uVar65 >> 0x14 | uVar65 << 0xc;
        uVar76 = uVar70 + uVar76;
        uVar63 = uVar62 + uVar63 + uVar72;
        uVar71 = uVar45 + uVar71 + uVar49;
        uVar75 = uVar65 + uVar75 + uVar43;
        uVar68 = uVar76 ^ uVar68;
        uVar84 = uVar63 ^ uVar84;
        uVar60 = uVar71 ^ uVar60;
        uVar86 = uVar75 ^ uVar86;
        uVar72 = uVar68 >> 0x18 | uVar68 << 8;
        uVar43 = uVar84 >> 0x18 | uVar84 << 8;
        uVar68 = uVar60 >> 0x18 | uVar60 << 8;
        uVar49 = uVar86 >> 0x18 | uVar86 << 8;
        uVar85 = uVar72 + uVar85;
        uVar58 = uVar43 + uVar58;
        uVar24 = uVar68 + uVar24;
        uVar70 = uVar85 ^ uVar70;
        uVar79 = uVar49 + uVar79;
        uVar62 = uVar58 ^ uVar62;
        uVar45 = uVar24 ^ uVar45;
        uVar70 = uVar70 >> 0x19 | uVar70 << 7;
        uVar65 = uVar79 ^ uVar65;
        uVar45 = uVar45 >> 0x19 | uVar45 << 7;
        uVar86 = uVar62 >> 0x19 | uVar62 << 7;
        uVar65 = uVar65 >> 0x19 | uVar65 << 7;
        uVar63 = uVar70 + uVar63;
        uVar76 = uVar45 + uVar76;
        uVar71 = uVar65 + uVar71;
        uVar75 = uVar75 + uVar86;
        uVar49 = uVar49 ^ uVar63;
        uVar43 = uVar76 ^ uVar43;
        uVar72 = uVar71 ^ uVar72;
        uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar68 = uVar75 ^ uVar68;
        uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar72 = uVar72 >> 0x10 | uVar72 << 0x10;
        uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
        uVar24 = uVar49 + uVar24;
        uVar79 = uVar43 + uVar79;
        uVar58 = uVar72 + uVar58;
        uVar70 = uVar24 ^ uVar70;
        uVar60 = uVar68 + uVar85;
        uVar45 = uVar79 ^ uVar45;
        uVar65 = uVar58 ^ uVar65;
        uVar84 = uVar70 >> 0x14 | uVar70 << 0xc;
        uVar86 = uVar60 ^ uVar86;
        uVar62 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar22 = uVar65 >> 0x14 | uVar65 << 0xc;
        uVar56 = uVar86 >> 0x14 | uVar86 << 0xc;
        uVar63 = uVar84 + uVar63;
        uVar76 = uVar62 + uVar76;
        uVar71 = uVar22 + uVar71;
        uVar49 = uVar63 ^ uVar49;
        uVar75 = uVar56 + uVar75;
        uVar43 = uVar76 ^ uVar43;
        uVar72 = uVar71 ^ uVar72;
        uVar86 = uVar49 >> 0x18 | uVar49 << 8;
        uVar68 = uVar75 ^ uVar68;
        uVar65 = uVar43 >> 0x18 | uVar43 << 8;
        uVar70 = uVar72 >> 0x18 | uVar72 << 8;
        uVar45 = uVar68 >> 0x18 | uVar68 << 8;
        uVar24 = uVar86 + uVar24;
        uVar79 = uVar65 + uVar79;
        uVar58 = uVar70 + uVar58;
        puVar46 = (uint *)(ulong)uVar58;
        uVar84 = uVar24 ^ uVar84;
        uVar85 = uVar45 + uVar60;
        uVar62 = uVar79 ^ uVar62;
        puVar41 = (uint *)(ulong)uVar62;
        uVar58 = uVar58 ^ uVar22;
        puVar44 = (uint *)(ulong)(uVar84 >> 0x19 | uVar84 << 7);
        uVar56 = uVar85 ^ uVar56;
        uVar49 = uVar62 >> 0x19 | uVar62 << 7;
        uVar43 = uVar58 >> 0x19 | uVar58 << 7;
        uVar72 = uVar56 >> 0x19 | uVar56 << 7;
      } while (iVar40 != 0);
      iVar40 = uVar63 + 0x61707865;
      auVar92._4_4_ = iVar40;
      auVar92._0_4_ = iVar40;
      auVar92._8_4_ = iVar40;
      auVar92._12_4_ = iVar40;
      auVar98 = NEON_ushl(auVar92,ZEXT816(0xffffffe8fffffff0),4);
      local_16c = (byte)(uVar76 + 0x646e) ^ 0x8f;
      local_16b = (byte)(uVar76 + 0x646e >> 8) ^ 0x96;
      local_170 = CONCAT13(auVar98[4],CONCAT12(auVar98[0],(short)iVar40)) ^ 0x43652b11;
      sVar29 = strlen((char *)&local_170);
      if (0xfffffffffffffff7 < sVar29) goto LAB_007a8ff8;
      if (sVar29 < 0x17) {
        puVar54 = (undefined7 *)((ulong)&local_310 | 1);
        local_310 = (byte)((int)sVar29 << 1);
        if (sVar29 != 0) goto LAB_007a8af4;
      }
      else {
        lVar39 = 0x19;
        if ((sVar29 | 7) != 0x17) {
          lVar39 = (sVar29 | 7) + 1;
        }
        puVar54 = (undefined7 *)FUN_00860984(lVar39);
        local_310 = (byte)lVar39 | 1;
        uStack_30f = (undefined7)((ulong)lVar39 >> 8);
        sStack_308 = sVar29;
        local_300 = puVar54;
LAB_007a8af4:
        memcpy(puVar54,&local_170,sVar29);
      }
      *(undefined1 *)((long)puVar54 + sVar29) = 0;
                    /* try { // try from 007a8b08 to 007a8b13 has its CatchHandler @ 007a9284 */
      FUN_005dafcc(param_3,&local_310);
      goto LAB_007a8ba8;
    }
    if (uVar63 == 4) {
      uVar66 = FUN_007e21fc(*(undefined4 *)(*(long *)param_1[5] + uVar66 * 0x18 + -0x10));
      if ((uVar66 & 1) == 0) {
        uVar70 = 0;
        uVar45 = 0x28;
        iVar40 = 10;
        uVar63 = 0x61707865;
        uVar75 = 0x3320646e;
        puVar44 = (uint *)0x50dd96f3;
        puVar46 = (uint *)0x79622d32;
        puVar41 = (uint *)0x5c8212f0;
        uVar65 = 0x6b206574;
        local_e0 = 0;
        uVar58 = uVar49;
        uVar60 = uVar24;
        do {
          uVar24 = (int)puVar46 + uVar58;
          uVar70 = uVar70 ^ uVar63 + uVar72;
          uVar49 = (uint)puVar41 ^ uVar24;
          uVar86 = (uint)puVar44 ^ uVar75 + uVar71;
          uVar68 = uVar70 >> 0x10 | uVar70 << 0x10;
          uVar45 = uVar45 ^ uVar65 + uVar43;
          uVar84 = uVar49 >> 0x10 | uVar49 << 0x10;
          uVar86 = uVar86 >> 0x10 | uVar86 << 0x10;
          uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
          uVar76 = uVar68 + uVar76;
          iVar40 = iVar40 + -1;
          uVar60 = uVar84 + uVar60;
          uVar85 = uVar86 + uVar85;
          uVar49 = uVar76 ^ uVar72;
          uVar58 = uVar60 ^ uVar58;
          uVar79 = uVar45 + uVar79;
          uVar70 = uVar85 ^ uVar71;
          uVar62 = uVar49 >> 0x14 | uVar49 << 0xc;
          uVar49 = uVar79 ^ uVar43;
          uVar58 = uVar58 >> 0x14 | uVar58 << 0xc;
          uVar70 = uVar70 >> 0x14 | uVar70 << 0xc;
          uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
          uVar63 = uVar62 + uVar63 + uVar72;
          uVar24 = uVar58 + uVar24;
          uVar75 = uVar70 + uVar75 + uVar71;
          uVar65 = uVar49 + uVar65 + uVar43;
          uVar68 = uVar63 ^ uVar68;
          uVar84 = uVar24 ^ uVar84;
          uVar86 = uVar75 ^ uVar86;
          uVar71 = uVar68 >> 0x18 | uVar68 << 8;
          uVar45 = uVar65 ^ uVar45;
          uVar68 = uVar84 >> 0x18 | uVar84 << 8;
          uVar72 = uVar86 >> 0x18 | uVar86 << 8;
          uVar43 = uVar45 >> 0x18 | uVar45 << 8;
          uVar76 = uVar71 + uVar76;
          uVar60 = uVar68 + uVar60;
          uVar85 = uVar72 + uVar85;
          uVar62 = uVar76 ^ uVar62;
          uVar58 = uVar60 ^ uVar58;
          uVar79 = uVar43 + uVar79;
          uVar70 = uVar85 ^ uVar70;
          uVar45 = uVar58 >> 0x19 | uVar58 << 7;
          uVar49 = uVar79 ^ uVar49;
          uVar70 = uVar70 >> 0x19 | uVar70 << 7;
          uVar49 = uVar49 >> 0x19 | uVar49 << 7;
          uVar86 = uVar62 >> 0x19 | uVar62 << 7;
          uVar63 = uVar70 + uVar63;
          uVar75 = uVar45 + uVar75;
          uVar24 = uVar49 + uVar24;
          uVar65 = uVar65 + uVar86;
          uVar43 = uVar43 ^ uVar63;
          uVar71 = uVar75 ^ uVar71;
          uVar72 = uVar24 ^ uVar72;
          uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
          uVar68 = uVar65 ^ uVar68;
          uVar84 = uVar71 >> 0x10 | uVar71 << 0x10;
          uVar71 = uVar72 >> 0x10 | uVar72 << 0x10;
          uVar72 = uVar68 >> 0x10 | uVar68 << 0x10;
          uVar60 = uVar43 + uVar60;
          uVar79 = uVar84 + uVar79;
          uVar76 = uVar71 + uVar76;
          uVar70 = uVar60 ^ uVar70;
          uVar45 = uVar79 ^ uVar45;
          uVar49 = uVar76 ^ uVar49;
          uVar85 = uVar72 + uVar85;
          uVar86 = uVar85 ^ uVar86;
          uVar68 = uVar70 >> 0x14 | uVar70 << 0xc;
          uVar58 = uVar45 >> 0x14 | uVar45 << 0xc;
          uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
          uVar86 = uVar86 >> 0x14 | uVar86 << 0xc;
          uVar63 = uVar68 + uVar63;
          uVar75 = uVar58 + uVar75;
          uVar24 = uVar49 + uVar24;
          puVar46 = (uint *)(ulong)uVar24;
          uVar65 = uVar86 + uVar65;
          uVar43 = uVar63 ^ uVar43;
          uVar84 = uVar75 ^ uVar84;
          uVar71 = uVar24 ^ uVar71;
          uVar72 = uVar65 ^ uVar72;
          uVar45 = uVar43 >> 0x18 | uVar43 << 8;
          uVar70 = uVar84 >> 0x18 | uVar84 << 8;
          uVar62 = uVar71 >> 0x18 | uVar71 << 8;
          puVar44 = (uint *)(ulong)uVar62;
          uVar56 = uVar72 >> 0x18 | uVar72 << 8;
          puVar41 = (uint *)(ulong)uVar56;
          uVar60 = uVar45 + uVar60;
          uVar79 = uVar70 + uVar79;
          uVar76 = uVar62 + uVar76;
          uVar85 = uVar56 + uVar85;
          uVar68 = uVar60 ^ uVar68;
          uVar58 = uVar79 ^ uVar58;
          uVar49 = uVar76 ^ uVar49;
          uVar86 = uVar85 ^ uVar86;
          uVar71 = uVar68 >> 0x19 | uVar68 << 7;
          uVar58 = uVar58 >> 0x19 | uVar58 << 7;
          uVar43 = uVar49 >> 0x19 | uVar49 << 7;
          uVar72 = uVar86 >> 0x19 | uVar86 << 7;
        } while (iVar40 != 0);
        iVar51 = uVar75 + 0x3320646e;
        iVar52 = uVar62 + 0x50dd96f3;
        iVar2 = uVar85 + 0x7b03ee4a;
        iVar3 = uVar71 + 0x4bee3988;
        iVar4 = uVar65 + 0x6b206574;
        iVar5 = uVar43 + 0x93ad20e9;
        iVar6 = uVar79 + 0xf4dac623;
        iVar40 = uVar45 + 0x28;
        uStack_118 = CONCAT17((char)((uint)iVar4 >> 0x18),
                              CONCAT16((char)((uint)iVar4 >> 0x10),
                                       CONCAT15((char)((uint)iVar4 >> 8),
                                                CONCAT14((char)iVar4,uVar24 + 0x79622d32)))) ^
                     0x889ed0fd379de4df;
        local_120 = CONCAT17((char)((uint)iVar51 >> 0x18),
                             CONCAT16((char)((uint)iVar51 >> 0x10),
                                      CONCAT15((char)((uint)iVar51 >> 8),
                                               CONCAT14((char)iVar51,uVar63 + 0x61707865)))) ^
                    0x3aa34223e278fcff;
        uStack_108 = CONCAT17((char)((uint)iVar5 >> 0x18),
                              CONCAT16((char)((uint)iVar5 >> 0x10),
                                       CONCAT15((char)((uint)iVar5 >> 8),
                                                CONCAT14((char)iVar5,uVar58 + 0x1238e50e)))) ^
                     0xa689e087ac266411;
        uStack_110 = CONCAT17((char)((uint)iVar3 >> 0x18),
                              CONCAT16((char)((uint)iVar3 >> 0x10),
                                       CONCAT15((char)((uint)iVar3 >> 8),
                                                CONCAT14((char)iVar3,uVar72 + 0xbbe22926)))) ^
                     0xbf1f43fd1f90fbf;
        local_100 = CONCAT17((char)((uint)iVar2 >> 0x18),
                             CONCAT16((char)((uint)iVar2 >> 0x10),
                                      CONCAT15((char)((uint)iVar2 >> 8),
                                               CONCAT14((char)iVar2,uVar76 + 0xc25665ba)))) ^
                    0xf215aa515279b79b;
        uStack_f8 = CONCAT17((char)((uint)iVar6 >> 0x18),
                             CONCAT16((char)((uint)iVar6 >> 0x10),
                                      CONCAT15((char)((uint)iVar6 >> 8),
                                               CONCAT14((char)iVar6,uVar60 + 0x754a8186)))) ^
                    0x19b03e8178a09657;
        uStack_e8 = CONCAT17((char)((uint)iVar40 >> 0x18),
                             CONCAT16((char)((uint)iVar40 >> 0x10),
                                      CONCAT15((char)((uint)iVar40 >> 8),
                                               CONCAT14((char)iVar40,uVar56 + 0x5c8212f0)))) ^
                    0x34140e1c1c0f0d6e;
        uStack_f0 = CONCAT17((char)((uint)iVar52 >> 0x18),
                             CONCAT16((char)((uint)iVar52 >> 0x10),
                                      CONCAT15((char)((uint)iVar52 >> 8),
                                               CONCAT14((char)iVar52,
                                                        CONCAT13((char)(uVar84 >> 0x10),
                                                                 CONCAT12((char)(uVar84 >> 8),
                                                                          CONCAT11((char)uVar84,
                                                                                   (char)(uVar84 >>
                                                                                         0x18)))))))
                            ) ^ 0x36d95e23411b56;
        sVar29 = strlen((char *)&local_120);
        if (0xfffffffffffffff7 < sVar29) goto LAB_007a8ff8;
        if (sVar29 < 0x17) {
          puVar54 = (undefined7 *)((ulong)&local_310 | 1);
          local_310 = (byte)((int)sVar29 << 1);
          if (sVar29 != 0) goto LAB_007a8fd0;
        }
        else {
          lVar39 = 0x19;
          if ((sVar29 | 7) != 0x17) {
            lVar39 = (sVar29 | 7) + 1;
          }
          puVar54 = (undefined7 *)FUN_00860984(lVar39);
          local_310 = (byte)lVar39 | 1;
          uStack_30f = (undefined7)((ulong)lVar39 >> 8);
          sStack_308 = sVar29;
          local_300 = puVar54;
LAB_007a8fd0:
          memcpy(puVar54,&local_120,sVar29);
        }
        *(undefined1 *)((long)puVar54 + sVar29) = 0;
                    /* try { // try from 007a8fe4 to 007a8fef has its CatchHandler @ 007a9064 */
        FUN_005dafcc(param_3,&local_310);
        goto LAB_007a8ba8;
      }
      puVar46 = (uint *)0x4bee3988;
      puVar41 = (uint *)0x1238e50e;
      uStack_9a = 0;
      uVar75 = 0;
      uVar45 = 0x27;
      uVar70 = 0x13ada559;
      uVar65 = 0x94e34300;
      iVar40 = 10;
      uVar49 = 0x61707865;
      uVar63 = 0x3320646e;
      uVar58 = 0x79622d32;
      uVar71 = 0x6b206574;
      uVar60 = uVar85;
      do {
        uVar63 = uVar63 + (uint)puVar46;
        uVar58 = uVar58 + (uint)puVar41;
        uVar75 = uVar75 ^ uVar49 + uVar72;
        uVar65 = uVar65 ^ uVar63;
        uVar70 = uVar70 ^ uVar58;
        uVar86 = uVar75 >> 0x10 | uVar75 << 0x10;
        uVar45 = uVar45 ^ uVar71 + uVar43;
        uVar68 = uVar65 >> 0x10 | uVar65 << 0x10;
        uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
        uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
        uVar76 = uVar86 + uVar76;
        iVar40 = iVar40 + -1;
        uVar60 = uVar68 + uVar60;
        uVar24 = uVar70 + uVar24;
        uVar85 = uVar76 ^ uVar72;
        uVar75 = uVar60 ^ (uint)puVar46;
        uVar79 = uVar45 + uVar79;
        uVar65 = uVar24 ^ (uint)puVar41;
        uVar84 = uVar85 >> 0x14 | uVar85 << 0xc;
        uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
        uVar85 = uVar79 ^ uVar43;
        uVar65 = uVar65 >> 0x14 | uVar65 << 0xc;
        uVar85 = uVar85 >> 0x14 | uVar85 << 0xc;
        uVar49 = uVar84 + uVar49 + uVar72;
        uVar63 = uVar75 + uVar63;
        uVar58 = uVar65 + uVar58;
        uVar71 = uVar85 + uVar71 + uVar43;
        uVar86 = uVar49 ^ uVar86;
        uVar68 = uVar63 ^ uVar68;
        uVar70 = uVar58 ^ uVar70;
        uVar72 = uVar86 >> 0x18 | uVar86 << 8;
        uVar45 = uVar71 ^ uVar45;
        uVar86 = uVar68 >> 0x18 | uVar68 << 8;
        uVar70 = uVar70 >> 0x18 | uVar70 << 8;
        uVar43 = uVar45 >> 0x18 | uVar45 << 8;
        uVar76 = uVar72 + uVar76;
        uVar60 = uVar86 + uVar60;
        uVar24 = uVar70 + uVar24;
        uVar84 = uVar76 ^ uVar84;
        uVar75 = uVar60 ^ uVar75;
        uVar79 = uVar43 + uVar79;
        uVar65 = uVar24 ^ uVar65;
        uVar85 = uVar79 ^ uVar85;
        uVar75 = uVar75 >> 0x19 | uVar75 << 7;
        uVar65 = uVar65 >> 0x19 | uVar65 << 7;
        uVar45 = uVar84 >> 0x19 | uVar84 << 7;
        uVar85 = uVar85 >> 0x19 | uVar85 << 7;
        uVar49 = uVar75 + uVar49;
        uVar63 = uVar65 + uVar63;
        uVar58 = uVar85 + uVar58;
        uVar71 = uVar71 + uVar45;
        uVar43 = uVar43 ^ uVar49;
        uVar72 = uVar63 ^ uVar72;
        uVar86 = uVar58 ^ uVar86;
        uVar70 = uVar71 ^ uVar70;
        uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar72 = uVar72 >> 0x10 | uVar72 << 0x10;
        uVar86 = uVar86 >> 0x10 | uVar86 << 0x10;
        uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
        uVar24 = uVar43 + uVar24;
        uVar79 = uVar72 + uVar79;
        uVar76 = uVar86 + uVar76;
        uVar60 = uVar70 + uVar60;
        uVar75 = uVar24 ^ uVar75;
        uVar65 = uVar79 ^ uVar65;
        uVar85 = uVar76 ^ uVar85;
        uVar45 = uVar60 ^ uVar45;
        uVar68 = uVar75 >> 0x14 | uVar75 << 0xc;
        uVar84 = uVar65 >> 0x14 | uVar65 << 0xc;
        uVar62 = uVar85 >> 0x14 | uVar85 << 0xc;
        uVar56 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar49 = uVar68 + uVar49;
        uVar63 = uVar84 + uVar63;
        uVar58 = uVar62 + uVar58;
        uVar71 = uVar56 + uVar71;
        uVar43 = uVar49 ^ uVar43;
        uVar72 = uVar63 ^ uVar72;
        uVar86 = uVar58 ^ uVar86;
        uVar70 = uVar71 ^ uVar70;
        uVar45 = uVar43 >> 0x18 | uVar43 << 8;
        uVar75 = uVar72 >> 0x18 | uVar72 << 8;
        uVar65 = uVar86 >> 0x18 | uVar86 << 8;
        uVar70 = uVar70 >> 0x18 | uVar70 << 8;
        uVar24 = uVar45 + uVar24;
        uVar79 = uVar75 + uVar79;
        uVar76 = uVar65 + uVar76;
        uVar60 = uVar70 + uVar60;
        uVar68 = uVar24 ^ uVar68;
        uVar84 = uVar79 ^ uVar84;
        uVar62 = uVar76 ^ uVar62;
        uVar56 = uVar60 ^ uVar56;
        uVar85 = uVar68 >> 0x19 | uVar68 << 7;
        puVar46 = (uint *)(ulong)uVar85;
        uVar68 = uVar84 >> 0x19 | uVar84 << 7;
        puVar41 = (uint *)(ulong)uVar68;
        uVar43 = uVar62 >> 0x19 | uVar62 << 7;
        uVar72 = uVar56 >> 0x19 | uVar56 << 7;
      } while (iVar40 != 0);
      iVar40 = uVar63 + 0x3320646e;
      auVar93._4_4_ = uVar75;
      auVar93._0_4_ = uVar75;
      auVar93._8_4_ = uVar75;
      auVar93._12_4_ = uVar75;
      uVar85 = uVar85 + 0x4bee3988;
      puVar44 = (uint *)(ulong)uVar85;
      auVar17[8] = 0xf0;
      auVar17._0_8_ = 0xfffffff800000000;
      auVar17[9] = 0xff;
      auVar17[10] = 0xff;
      auVar17[0xb] = 0xff;
      auVar17[0xc] = 0xe8;
      auVar17[0xd] = 0xff;
      auVar17[0xe] = 0xff;
      auVar17[0xf] = 0xff;
      auVar98 = NEON_ushl(auVar93,auVar17,4);
      iVar51 = uVar60 + 0x7b03ee4a;
      iVar52 = uVar71 + 0x6b206574;
      iVar2 = uVar79 + 0xf4dac623;
      iVar3 = uVar43 + 0x93ad20e9;
      local_b0 = CONCAT17((char)((uint)iVar51 >> 0x18),
                          CONCAT16((char)((uint)iVar51 >> 0x10),
                                   CONCAT15((char)((uint)iVar51 >> 8),
                                            CONCAT14((char)iVar51,uVar76 + 0xc25665ba)))) ^
                 0x73296c8b517542bc;
      bStack_9c = (byte)(uVar86 >> 0x18) ^ 0xf6;
      uStack_a0 = CONCAT13(auVar98[0xc],CONCAT12(auVar98[8],CONCAT11(auVar98[4],auVar98[0]))) ^
                  0x839c13bb;
      uStack_a8 = CONCAT16((char)((uint)iVar2 >> 0x10),
                           CONCAT15((char)((uint)iVar2 >> 8),
                                    CONCAT14((char)iVar2,uVar24 + 0x754a8186))) ^ 0x940327cae6896c;
      bStack_a1 = (byte)((uint)iVar2 >> 0x18) ^ 0xbc;
      uStack_c0 = CONCAT17((char)(uVar85 >> 0x18),
                           CONCAT16((char)(uVar85 >> 0x10),
                                    CONCAT15((char)(uVar85 >> 8),
                                             CONCAT14((char)uVar85,uVar72 + 0xbbe22926)))) ^
                  0x1225ad83adc14fef;
      uStack_b8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                           CONCAT16((char)((uint)iVar3 >> 0x10),
                                    CONCAT15((char)((uint)iVar3 >> 8),
                                             CONCAT14((char)iVar3,uVar68 + 0x1238e50e)))) ^
                  0xd17266b8e8a7deb;
      bStack_9b = (byte)(uVar65 + 0x4300 >> 8) ^ 0xd9;
      uStack_c8 = CONCAT17((char)((uint)iVar52 >> 0x18),
                           CONCAT16((char)((uint)iVar52 >> 0x10),
                                    CONCAT15((char)((uint)iVar52 >> 8),
                                             CONCAT14((char)iVar52,uVar58 + 0x79622d32)))) ^
                  0x32afc1f7a78ba328;
      local_d0 = CONCAT17((char)((uint)iVar40 >> 0x18),
                          CONCAT16((char)((uint)iVar40 >> 0x10),
                                   CONCAT15((char)((uint)iVar40 >> 8),
                                            CONCAT14((char)iVar40,uVar49 + 0x61707865)))) ^
                 0x7fc72055a8559c47;
      sVar29 = strlen((char *)&local_d0);
      if (0xfffffffffffffff7 < sVar29) {
LAB_007a8ff8:
        if (*(long *)(lVar47 + 0x28) != local_78) goto LAB_007a8c30;
        FUN_001f3b50(&local_310);
code_r0x007a9014:
        if (*(long *)(lVar47 + 0x28) != local_78) goto LAB_007a8c30;
                    /* try { // try from 007a9028 to 007a902f has its CatchHandler @ 007a910c */
        FUN_001f3b50(&uStack_240);
LAB_007a9030:
        if (*(long *)(lVar47 + 0x28) != local_78) goto LAB_007a8c30;
                    /* try { // try from 007a9044 to 007a904b has its CatchHandler @ 007a9060 */
        uVar30 = FUN_001f3b50(&uStack_240);
                    /* catch() { ... } // from try @ 007a5c5c with catch @ 007a904c */
                    /* catch() { ... } // from try @ 007a6ca4 with catch @ 007a9248 */
        if ((local_310 & 1) != 0) {
          free(local_300);
        }
        if ((local_1e0 & 1) != 0) {
          free(local_1d0);
        }
        if (*(long *)(lVar47 + 0x28) != local_78) goto LAB_007a8c30;
        auVar98 = FUN_0085cbfc(uVar30);
        uVar30 = auVar98._8_8_;
        plVar31 = auVar98._0_8_;
        sVar29 = tpidr_el0;
        lStack_488 = *(long *)(sVar29 + 0x28);
        uVar75 = 0xbbe22926;
        uVar43 = 0x4bee3988;
        uVar71 = 0x1238e50e;
        uVar72 = 0x93ad20e9;
        uVar76 = 0xc25665ba;
        uVar85 = 0x7b03ee4a;
        uVar24 = 0x754a8186;
        *puVar46 = 0xffffffff;
        plVar50 = plVar31 + 0xd;
        lVar47 = *plVar50 + (long)auVar98._8_4_ * 0x60;
        *(undefined1 *)((long)plVar31 + 0x181) = 0;
        uVar63 = *(uint *)(lVar47 + 0x1c);
        uVar49 = *(uint *)(lVar47 + 0x20);
        uVar79 = 0xf4dac623;
        if (uVar63 == uVar49) {
          if (*(char *)(lVar47 + 0x58) == '\x01') {
            bVar12 = *(byte *)(lVar47 + 0x28);
            sVar33 = (ulong)(bVar12 >> 1);
            if ((bVar12 & 1) != 0) {
              sVar33 = *(size_t *)(lVar47 + 0x30);
            }
            uVar66 = sVar33 + 3;
            if (0xfffffffffffffff7 < uVar66) {
LAB_007ace3c:
              if (*(long *)(sVar29 + 0x28) != lStack_488) goto LAB_007ad3a4;
              FUN_001f3b50(&uStack_5c8);
              goto LAB_007ace58;
            }
            if (uVar66 < 0x17) {
              uVar49 = (int)uVar66 << 1;
              uStack_5c0 = 0;
              puStack_5b8 = (undefined2 *)0x0;
              uStack_5c8 = (void *)(ulong)(byte)uVar49;
            }
            else {
              uVar26 = 0x19;
              if ((uVar66 | 7) != 0x17) {
                uVar26 = (uVar66 | 7) + 1;
              }
              puStack_5b8 = (undefined2 *)FUN_00860984(uVar26);
              uStack_5c8 = (void *)(uVar26 | 1);
              uVar49 = (uint)uStack_5c8 & 0xff;
              uStack_5c0 = uVar66;
            }
            bVar20 = (uVar49 & 1) == 0;
            puVar9 = puStack_5b8;
            if (bVar20) {
              puVar9 = (undefined2 *)((long)&uStack_5c8 + 1);
            }
            pvVar35 = (void *)((ulong)&uStack_5c8 | 4);
            if (!bVar20) {
              pvVar35 = (void *)((long)puStack_5b8 + 3);
            }
            *(undefined1 *)(puVar9 + 1) = 0x20;
            *puVar9 = 0x6669;
            if (sVar33 != 0) {
              pvVar8 = (void *)(lVar47 + 0x29);
              if ((bVar12 & 1) != 0) {
                pvVar8 = *(void **)(lVar47 + 0x38);
              }
              memmove(pvVar35,pvVar8,sVar33);
            }
            *(undefined1 *)((long)pvVar35 + sVar33) = 0;
            uVar86 = 0;
            uVar70 = 0x79622d32;
            uVar45 = 0x6b206574;
            uVar58 = 0x23;
            uVar84 = 0x39014b97;
            uVar68 = 0x2eff56a4;
            iVar40 = 10;
            uVar49 = 0x61707865;
            uVar65 = 0x3320646e;
            do {
              uVar86 = uVar86 ^ uVar49 + uVar75;
              uVar68 = uVar68 ^ uVar65 + uVar43;
              uVar84 = uVar84 ^ uVar70 + uVar71;
              uVar62 = uVar86 >> 0x10 | uVar86 << 0x10;
              uVar58 = uVar58 ^ uVar45 + uVar72;
              uVar56 = uVar68 >> 0x10 | uVar68 << 0x10;
              uVar22 = uVar84 >> 0x10 | uVar84 << 0x10;
              uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
              uVar76 = uVar62 + uVar76;
              iVar40 = iVar40 + -1;
              uVar85 = uVar56 + uVar85;
              uVar24 = uVar22 + uVar24;
              uVar86 = uVar76 ^ uVar75;
              uVar68 = uVar85 ^ uVar43;
              uVar79 = uVar58 + uVar79;
              uVar84 = uVar24 ^ uVar71;
              uVar67 = uVar86 >> 0x14 | uVar86 << 0xc;
              uVar68 = uVar68 >> 0x14 | uVar68 << 0xc;
              uVar86 = uVar79 ^ uVar72;
              uVar84 = uVar84 >> 0x14 | uVar84 << 0xc;
              uVar86 = uVar86 >> 0x14 | uVar86 << 0xc;
              uVar49 = uVar67 + uVar49 + uVar75;
              uVar65 = uVar68 + uVar65 + uVar43;
              uVar70 = uVar84 + uVar70 + uVar71;
              uVar45 = uVar86 + uVar45 + uVar72;
              uVar62 = uVar49 ^ uVar62;
              uVar56 = uVar65 ^ uVar56;
              uVar22 = uVar70 ^ uVar22;
              uVar71 = uVar62 >> 0x18 | uVar62 << 8;
              uVar58 = uVar45 ^ uVar58;
              uVar72 = uVar56 >> 0x18 | uVar56 << 8;
              uVar75 = uVar22 >> 0x18 | uVar22 << 8;
              uVar43 = uVar58 >> 0x18 | uVar58 << 8;
              uVar76 = uVar71 + uVar76;
              uVar85 = uVar72 + uVar85;
              uVar24 = uVar75 + uVar24;
              uVar67 = uVar76 ^ uVar67;
              uVar68 = uVar85 ^ uVar68;
              uVar79 = uVar43 + uVar79;
              uVar84 = uVar24 ^ uVar84;
              uVar68 = uVar68 >> 0x19 | uVar68 << 7;
              uVar86 = uVar79 ^ uVar86;
              uVar84 = uVar84 >> 0x19 | uVar84 << 7;
              uVar58 = uVar67 >> 0x19 | uVar67 << 7;
              uVar86 = uVar86 >> 0x19 | uVar86 << 7;
              uVar49 = uVar68 + uVar49;
              uVar65 = uVar84 + uVar65;
              uVar70 = uVar86 + uVar70;
              uVar45 = uVar45 + uVar58;
              uVar43 = uVar43 ^ uVar49;
              uVar71 = uVar65 ^ uVar71;
              uVar72 = uVar70 ^ uVar72;
              uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
              uVar75 = uVar45 ^ uVar75;
              uVar71 = uVar71 >> 0x10 | uVar71 << 0x10;
              uVar72 = uVar72 >> 0x10 | uVar72 << 0x10;
              uVar75 = uVar75 >> 0x10 | uVar75 << 0x10;
              uVar24 = uVar43 + uVar24;
              uVar79 = uVar71 + uVar79;
              uVar76 = uVar72 + uVar76;
              uVar68 = uVar24 ^ uVar68;
              uVar85 = uVar75 + uVar85;
              uVar84 = uVar79 ^ uVar84;
              uVar86 = uVar76 ^ uVar86;
              uVar62 = uVar68 >> 0x14 | uVar68 << 0xc;
              uVar58 = uVar85 ^ uVar58;
              uVar56 = uVar84 >> 0x14 | uVar84 << 0xc;
              uVar22 = uVar86 >> 0x14 | uVar86 << 0xc;
              uVar67 = uVar58 >> 0x14 | uVar58 << 0xc;
              uVar49 = uVar62 + uVar49;
              uVar65 = uVar56 + uVar65;
              uVar70 = uVar22 + uVar70;
              uVar45 = uVar67 + uVar45;
              uVar43 = uVar49 ^ uVar43;
              uVar71 = uVar65 ^ uVar71;
              uVar72 = uVar70 ^ uVar72;
              uVar58 = uVar43 >> 0x18 | uVar43 << 8;
              uVar75 = uVar45 ^ uVar75;
              uVar86 = uVar71 >> 0x18 | uVar71 << 8;
              uVar68 = uVar72 >> 0x18 | uVar72 << 8;
              uVar84 = uVar75 >> 0x18 | uVar75 << 8;
              uVar24 = uVar58 + uVar24;
              uVar79 = uVar86 + uVar79;
              uVar76 = uVar68 + uVar76;
              uVar62 = uVar24 ^ uVar62;
              uVar85 = uVar84 + uVar85;
              uVar56 = uVar79 ^ uVar56;
              uVar22 = uVar76 ^ uVar22;
              uVar43 = uVar62 >> 0x19 | uVar62 << 7;
              uVar67 = uVar85 ^ uVar67;
              uVar71 = uVar56 >> 0x19 | uVar56 << 7;
              uVar72 = uVar22 >> 0x19 | uVar22 << 7;
              uVar75 = uVar67 >> 0x19 | uVar67 << 7;
            } while (iVar40 != 0);
            iVar40 = uVar65 + 0x3320646e;
            uStack_498 = (ushort)(byte)((char)uVar70 + 0x32U ^ 0xcc);
            uStack_4a0 = CONCAT17((char)((uint)iVar40 >> 0x18),
                                  CONCAT16((char)((uint)iVar40 >> 0x10),
                                           CONCAT15((char)((uint)iVar40 >> 8),
                                                    CONCAT14((char)iVar40,uVar49 + 0x61707865)))) ^
                         0xc0364cb212551265;
            sVar33 = strlen((char *)&uStack_4a0);
            pauVar34 = (undefined1 (*) [16])FUN_0081c200(&uStack_5c8,&uStack_4a0,sVar33);
            pvStack_520 = *(void **)pauVar34[1];
            pvStack_528 = SUB168(*pauVar34,8);
            pvStack_530 = SUB168(*pauVar34,0);
            *(undefined8 *)(*pauVar34 + 8) = 0;
            *(undefined8 *)pauVar34[1] = 0;
            *(undefined8 *)*pauVar34 = 0;
            FUN_005dafcc(puVar44,&pvStack_530);
            if (((ulong)pvStack_530 & 1) != 0) {
              free(pvStack_520);
            }
            if (((ulong)uStack_5c8 & 1) != 0) {
              free(puStack_5b8);
            }
          }
          if ((uVar63 != 0xffffffff) && (uVar63 != uVar60)) {
            puVar74 = (uint *)plVar31[0x32];
            do {
              if (puVar74 == (uint *)plVar31[0x33]) {
                if (puVar41 == (uint *)0x0) goto LAB_007aa508;
                if (uVar63 != *puVar41) {
                  puVar74 = *(uint **)(puVar41 + 2);
                  goto joined_r0x007aa4ec;
                }
                break;
              }
              uVar24 = *puVar74;
              puVar74 = puVar74 + 8;
            } while (uVar24 != uVar63);
          }
          goto LAB_007aa348;
        }
        puVar74 = (uint *)(plVar31 + 0x20);
        if (puVar41 != (uint *)0x0) {
          puVar74 = puVar41 + 8;
        }
        if (*(long *)puVar74 != *(long *)(puVar74 + 2)) {
          uVar66 = (ulong)auVar98._8_4_;
          uVar65 = *(uint *)(*(long *)puVar74 + uVar66 * 4);
          uVar70 = uVar60;
          if (((-1 < (int)uVar65) && ((int)uVar65 < (int)plVar31[0x13])) && (uVar65 != uVar60)) {
            puVar74 = (uint *)plVar31[0x32];
            do {
              if (puVar74 == (uint *)plVar31[0x33]) {
                uVar70 = uVar65;
                if ((puVar41 != (uint *)0x0) && (uVar70 = uVar60, uVar65 != *puVar41)) {
                  puVar74 = *(uint **)(puVar41 + 2);
                  goto joined_r0x007a9f24;
                }
                break;
              }
              uVar45 = *puVar74;
              puVar74 = puVar74 + 8;
            } while (uVar45 != uVar65);
          }
          goto joined_r0x007aa530;
        }
        uVar24 = 0;
        goto LAB_007ab0f0;
      }
      if (sVar29 < 0x17) {
        puVar54 = (undefined7 *)((ulong)&local_310 | 1);
        local_310 = (byte)((int)sVar29 << 1);
        if (sVar29 != 0) goto LAB_007a8f80;
      }
      else {
        lVar39 = 0x19;
        if ((sVar29 | 7) != 0x17) {
          lVar39 = (sVar29 | 7) + 1;
        }
        puVar54 = (undefined7 *)FUN_00860984(lVar39);
        local_310 = (byte)lVar39 | 1;
        uStack_30f = (undefined7)((ulong)lVar39 >> 8);
        sStack_308 = sVar29;
        local_300 = puVar54;
LAB_007a8f80:
        memcpy(puVar54,&local_d0,sVar29);
      }
      *(undefined1 *)((long)puVar54 + sVar29) = 0;
                    /* try { // try from 007a8f94 to 007a8f9f has its CatchHandler @ 007a9068 */
      FUN_005dafcc(param_3,&local_310);
      goto LAB_007a8ba8;
    }
  }
  if (((*(byte *)(*(long *)(param_3 + 0x28) + 0x10) & 1) == 0) &&
     ((*(byte *)(*param_1 + 200) & 1) == 0)) {
    uVar24 = *(byte *)(*param_1 + 0xd8) ^ 1;
    if (*(long *)(lVar47 + 0x28) == local_78) goto LAB_007a8bf0;
  }
  else {
LAB_007a8bd8:
    uVar24 = 0;
    if (*(long *)(lVar47 + 0x28) == local_78) {
LAB_007a8bf0:
      return uVar24 & 1;
    }
  }
LAB_007a8c30:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
  while (uVar24 = *puVar74, puVar74 = puVar74 + 1, uVar63 != uVar24) {
joined_r0x007aa4ec:
    if (puVar74 == *(uint **)(puVar41 + 4)) goto LAB_007aa508;
  }
LAB_007aa348:
  uVar24 = FUN_0079eec8(plVar31,uVar63,uVar60,puVar41,puVar44);
  goto LAB_007ab0f0;
LAB_007aa508:
  uVar24 = 1;
  *puVar46 = uVar63;
  goto LAB_007ab0f0;
  while( true ) {
    uVar45 = *puVar74;
    puVar74 = puVar74 + 1;
    uVar70 = uVar60;
    if (uVar65 == uVar45) break;
joined_r0x007a9f24:
    uVar70 = uVar65;
    if (puVar74 == *(uint **)(puVar41 + 4)) break;
  }
joined_r0x007aa530:
  if ((int)uVar58 < 0x30) {
    uVar67 = 0;
    uVar38 = 0x18;
    uVar73 = 0xb9a829a9;
    uVar48 = 0x29fd0a84;
    iVar40 = 10;
    uVar84 = 0x61707865;
    uVar62 = 0x3320646e;
    uVar56 = 0x79622d32;
    uVar22 = 0x6b206574;
    uVar23 = uVar43;
    uVar42 = uVar71;
    uVar77 = uVar75;
    uVar86 = uVar76;
    uVar68 = uVar85;
    uVar65 = uVar24;
    uVar45 = uVar79;
    uVar80 = uVar72;
    do {
      uVar67 = uVar67 ^ uVar84 + uVar77;
      uVar48 = uVar48 ^ uVar62 + uVar23;
      uVar73 = uVar73 ^ uVar56 + uVar42;
      uVar78 = uVar67 >> 0x10 | uVar67 << 0x10;
      uVar38 = uVar38 ^ uVar22 + uVar80;
      uVar13 = uVar48 >> 0x10 | uVar48 << 0x10;
      uVar14 = uVar73 >> 0x10 | uVar73 << 0x10;
      uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar86 = uVar78 + uVar86;
      iVar40 = iVar40 + -1;
      uVar68 = uVar13 + uVar68;
      uVar65 = uVar14 + uVar65;
      uVar67 = uVar86 ^ uVar77;
      uVar45 = uVar38 + uVar45;
      uVar48 = uVar68 ^ uVar23;
      uVar73 = uVar65 ^ uVar42;
      uVar15 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar67 = uVar45 ^ uVar80;
      uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar73 = uVar73 >> 0x14 | uVar73 << 0xc;
      uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar84 = uVar15 + uVar84 + uVar77;
      uVar62 = uVar48 + uVar62 + uVar23;
      uVar56 = uVar73 + uVar56 + uVar42;
      uVar22 = uVar67 + uVar22 + uVar80;
      uVar78 = uVar84 ^ uVar78;
      uVar13 = uVar62 ^ uVar13;
      uVar14 = uVar56 ^ uVar14;
      uVar42 = uVar78 >> 0x18 | uVar78 << 8;
      uVar38 = uVar22 ^ uVar38;
      uVar23 = uVar13 >> 0x18 | uVar13 << 8;
      uVar80 = uVar14 >> 0x18 | uVar14 << 8;
      uVar38 = uVar38 >> 0x18 | uVar38 << 8;
      uVar86 = uVar42 + uVar86;
      uVar68 = uVar23 + uVar68;
      uVar65 = uVar80 + uVar65;
      uVar15 = uVar86 ^ uVar15;
      uVar45 = uVar38 + uVar45;
      uVar48 = uVar68 ^ uVar48;
      uVar73 = uVar65 ^ uVar73;
      uVar67 = uVar45 ^ uVar67;
      uVar48 = uVar48 >> 0x19 | uVar48 << 7;
      uVar73 = uVar73 >> 0x19 | uVar73 << 7;
      uVar67 = uVar67 >> 0x19 | uVar67 << 7;
      uVar77 = uVar15 >> 0x19 | uVar15 << 7;
      uVar84 = uVar48 + uVar84;
      uVar62 = uVar73 + uVar62;
      uVar56 = uVar67 + uVar56;
      uVar22 = uVar22 + uVar77;
      uVar38 = uVar38 ^ uVar84;
      uVar42 = uVar62 ^ uVar42;
      uVar23 = uVar56 ^ uVar23;
      uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar80 = uVar22 ^ uVar80;
      uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar80 = uVar80 >> 0x10 | uVar80 << 0x10;
      uVar65 = uVar38 + uVar65;
      uVar45 = uVar42 + uVar45;
      uVar86 = uVar23 + uVar86;
      uVar48 = uVar65 ^ uVar48;
      uVar73 = uVar45 ^ uVar73;
      uVar67 = uVar86 ^ uVar67;
      uVar68 = uVar80 + uVar68;
      uVar78 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar13 = uVar73 >> 0x14 | uVar73 << 0xc;
      uVar77 = uVar68 ^ uVar77;
      uVar14 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
      uVar84 = uVar78 + uVar84;
      uVar62 = uVar13 + uVar62;
      uVar56 = uVar14 + uVar56;
      uVar22 = uVar77 + uVar22;
      uVar38 = uVar84 ^ uVar38;
      uVar42 = uVar62 ^ uVar42;
      uVar23 = uVar56 ^ uVar23;
      uVar38 = uVar38 >> 0x18 | uVar38 << 8;
      uVar80 = uVar22 ^ uVar80;
      uVar67 = uVar42 >> 0x18 | uVar42 << 8;
      uVar48 = uVar23 >> 0x18 | uVar23 << 8;
      uVar73 = uVar80 >> 0x18 | uVar80 << 8;
      uVar65 = uVar38 + uVar65;
      uVar45 = uVar67 + uVar45;
      uVar86 = uVar48 + uVar86;
      uVar78 = uVar65 ^ uVar78;
      uVar13 = uVar45 ^ uVar13;
      uVar68 = uVar73 + uVar68;
      uVar14 = uVar86 ^ uVar14;
      uVar42 = uVar13 >> 0x19 | uVar13 << 7;
      uVar77 = uVar68 ^ uVar77;
      uVar23 = uVar78 >> 0x19 | uVar78 << 7;
      uVar80 = uVar14 >> 0x19 | uVar14 << 7;
      uVar77 = uVar77 >> 0x19 | uVar77 << 7;
    } while (iVar40 != 0);
    iVar40 = uVar84 + 0x61707865;
    auVar94._4_4_ = iVar40;
    auVar94._0_4_ = iVar40;
    auVar94._8_4_ = iVar40;
    auVar94._12_4_ = iVar40;
    auVar98 = NEON_ushl(auVar94,ZEXT816(0xffffffe8fffffff0),4);
    uStack_4bc = (ushort)(byte)((char)uVar62 + 0x6eU ^ 0xba);
    uStack_4c0 = CONCAT13(auVar98[4],CONCAT12(auVar98[0],(short)iVar40)) ^ 0xd2d5f328;
    if (((uVar70 == uVar49) && (uVar49 != 0xffffffff)) && (uVar49 != uVar60)) {
      puVar74 = (uint *)plVar31[0x32];
      do {
        if (puVar74 == (uint *)plVar31[0x33]) {
          if (puVar41 == (uint *)0x0) goto LAB_007ab4b0;
          if (uVar49 != *puVar41) {
            puVar74 = *(uint **)(puVar41 + 2);
            goto joined_r0x007ab494;
          }
          break;
        }
        uVar65 = *puVar74;
        puVar74 = puVar74 + 8;
      } while (uVar65 != uVar49);
    }
    goto LAB_007aa7f8;
  }
  FUN_007a0750(&uStack_5c8,plVar31,uVar63,uVar70,puVar41);
  FUN_007a0750(&pvStack_600,plVar31,uVar49,uVar70,puVar41);
  uVar24 = *(uint *)(plVar31 + 0x13);
  sVar33 = (size_t)(int)uVar24;
  uStack_698 = 0;
  pvStack_690 = (void *)0x0;
  puStack_6a0 = (undefined8 *)0x0;
  if (-1 < (int)uVar24) {
    uVar26 = sVar33 - 1 >> 6;
    pvVar35 = (void *)(uVar26 + 1);
    puVar32 = (undefined8 *)FUN_00860984((long)pvVar35 * 8);
    if (uVar24 < 0x41) {
      *puVar32 = 0;
    }
    else {
      puVar32[uVar26] = 0;
    }
    puStack_6a0 = puVar32;
    uStack_698 = sVar33;
    pvStack_690 = pvVar35;
    if (sVar33 >> 6 != 0) {
      memset(puVar32,0,(sVar33 >> 6) << 3);
    }
    if ((uVar24 & 0x3f) != 0) {
      puVar32[sVar33 >> 6] =
           puVar32[sVar33 >> 6] &
           (0xffffffffffffffffU >> (-(sVar33 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
    }
    uVar26 = 0;
    do {
      while( true ) {
        uVar25 = uVar26 >> 6;
        uVar64 = 1L << (uVar26 & 0x3f);
        if (((uVar64 & *(ulong *)((long)uStack_5c8 + uVar25 * 8)) == 0) &&
           ((*(ulong *)((long)pvStack_600 + uVar25 * 8) & uVar64) == 0)) break;
        uVar26 = uVar26 + 1;
        puVar32[uVar25] = puVar32[uVar25] | uVar64;
        if (uVar24 == uVar26) goto LAB_007aa418;
      }
      uVar26 = uVar26 + 1;
      puVar32[uVar25] = puVar32[uVar25] & (uVar64 ^ 0xffffffffffffffff);
    } while (uVar24 != uVar26);
LAB_007aa418:
    lVar39 = *plVar31;
    lVar47 = plVar31[4];
    uVar26 = uVar66 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)((long)puVar32 + uVar26) = *(ulong *)((long)puVar32 + uVar26) | 1L << (uVar66 & 0x3f);
    uVar66 = FUN_00521fd4(lVar39,sVar33 + 1,(int)lVar47);
    if ((uVar66 & 1) == 0) {
      uVar24 = 0;
    }
    else {
      FUN_00797728(&pvStack_530,(int)plVar31[0x13],&puStack_6a0,plVar50);
      uVar66 = ((long)puStack_510 - (long)puStack_518 >> 3) * -0x5555555555555555;
      if (0 < (int)uVar66) {
        uVar26 = 0;
        do {
          if ((*(ulong *)((long)pvStack_500 + (uVar26 >> 6) * 8) >> (uVar26 & 0x3f) & 1) != 0) {
            uVar24 = FUN_007a09b8(plVar31,uVar30,&puStack_6a0,uVar60,puVar41,uVar58,puVar44,1,
                                  puVar46);
            goto LAB_007ab024;
          }
          uVar26 = uVar26 + 1;
        } while ((uVar66 & 0x7fffffff) != uVar26);
      }
      uVar24 = FUN_007dc208(plVar31,uVar30,&puStack_6a0,uVar70,uVar60,puVar41,uVar58,puVar44,puVar46
                           );
LAB_007ab024:
      if (pvStack_500 != (void *)0x0) {
        free(pvStack_500);
      }
      puVar32 = puStack_518;
      if (puStack_518 != (undefined8 *)0x0) {
        if (puStack_518 != puStack_510) {
          do {
            puVar83 = puStack_510 + -3;
            pvVar35 = (void *)*puVar83;
            if (pvVar35 != (void *)0x0) {
              puStack_510[-2] = pvVar35;
              free(pvVar35);
            }
            puStack_510 = puVar83;
          } while (puVar83 != puVar32);
        }
        puStack_510 = puVar32;
        free(puStack_518);
      }
      if (pvStack_530 != (void *)0x0) {
        pvStack_528 = pvStack_530;
        free(pvStack_530);
      }
    }
    if (puStack_6a0 != (undefined8 *)0x0) {
      free(puStack_6a0);
    }
    apvStack_548[0] = uStack_5c8;
    if (pvStack_600 != (void *)0x0) {
      free(pvStack_600);
      apvStack_548[0] = uStack_5c8;
    }
    goto joined_r0x007ab0e0;
  }
LAB_007ace58:
  if (*(long *)(sVar29 + 0x28) != lStack_488) goto LAB_007ad3a4;
  FUN_00542a88(&puStack_6a0);
  goto LAB_007ace74;
  while (uVar65 = *puVar74, puVar74 = puVar74 + 1, uVar49 != uVar65) {
joined_r0x007ab494:
    if (puVar74 == *(uint **)(puVar41 + 4)) goto LAB_007ab4b0;
  }
LAB_007aa7f8:
  if (((uVar70 == uVar63) && (uVar63 != 0xffffffff)) && (uVar63 != uVar60)) {
    puVar74 = (uint *)plVar31[0x32];
    do {
      if (puVar74 == (uint *)plVar31[0x33]) {
        if (puVar41 == (uint *)0x0) goto LAB_007ab67c;
        if (uVar63 != *puVar41) {
          puVar74 = *(uint **)(puVar41 + 2);
          goto joined_r0x007ab660;
        }
        break;
      }
      uVar65 = *puVar74;
      puVar74 = puVar74 + 8;
    } while (uVar65 != uVar63);
  }
  goto LAB_007aa84c;
LAB_007ab4b0:
  FUN_007a0750(&uStack_5c8,plVar31,uVar63,uVar49,puVar41);
  uVar26 = FUN_007dfb44(plVar31,uVar63,&uStack_5c8);
  if ((uVar26 & 1) == 0) {
    if ((*(byte *)(*plVar31 + 200) & 1) == 0) {
      uVar11 = *(undefined4 *)((long)plVar31 + 0x18c);
      FUN_0081cea8(&pvStack_600,&DAT_0014ff34,lVar47 + 0x28);
      FUN_00311508(&pvStack_530,&pvStack_600,&uStack_4c0);
      FUN_005dafcc(puVar44,&pvStack_530);
      if (((byte)pvStack_530 & 1) == 0) {
        if (((ulong)pvStack_600 & 1) == 0) goto LAB_007ab590;
LAB_007abff0:
        free(pvStack_5f0);
        lVar47 = *(long *)(puVar44 + 0xc);
        uVar30 = *(undefined8 *)(puVar44 + 6);
        auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
      }
      else {
        free(pvStack_520);
        if (((ulong)pvStack_600 & 1) != 0) goto LAB_007abff0;
LAB_007ab590:
        lVar47 = *(long *)(puVar44 + 0xc);
        uVar30 = *(undefined8 *)(puVar44 + 6);
        auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
      }
      if (lVar47 != 0) {
        FUN_0085c940(1,lVar47 + 8);
      }
      pvStack_530 = (void *)0x0;
      pvStack_528 = (void *)0x0;
      pvStack_520 = (void *)0x0;
      puStack_510 = (undefined8 *)((ulong)puStack_510 & 0xffffffffffffff00);
      puStack_518 = (undefined8 *)CONCAT44((int)((ulong)uVar30 >> 0x20) + 1,(int)uVar30);
      pvStack_500 = auVar98._8_8_;
      uStack_508 = auVar98._0_8_;
      uVar24 = FUN_0079838c(plVar31,uVar63,uVar49,puVar41,uVar58 + 1,&pvStack_530);
      *(undefined4 *)((long)plVar31 + 0x18c) = uVar11;
      if ((uVar24 & 1) != 0) {
        FUN_00662260(puVar44,&pvStack_530);
        FUN_0029a058(&pvStack_600,&DAT_001571f4);
        FUN_005dafcc(puVar44,&pvStack_600);
        if (((ulong)pvStack_600 & 1) != 0) {
          free(pvStack_5f0);
        }
        *puVar46 = uVar49;
      }
      FUN_006624fc(&pvStack_530);
      apvStack_548[0] = uStack_5c8;
      goto joined_r0x007ab0e0;
    }
  }
  else if ((*(byte *)(*plVar31 + 200) & 1) == 0) {
    uVar26 = uVar66 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)((long)uStack_5c8 + uVar26) =
         *(ulong *)((long)uStack_5c8 + uVar26) | 1L << (uVar66 & 0x3f);
    uVar24 = FUN_007a09b8(plVar31,uVar30,&uStack_5c8,uVar60,puVar41,uVar58,puVar44,1,puVar46);
    apvStack_548[0] = uStack_5c8;
    goto joined_r0x007ab0e0;
  }
  goto LAB_007ab718;
LAB_007ab67c:
  FUN_007a0750(&uStack_5c8,plVar31,uVar49,uVar63,puVar41);
  uVar26 = FUN_007dfb44(plVar31,uVar49,&uStack_5c8);
  if ((uVar26 & 1) == 0) {
    if ((*(byte *)(*plVar31 + 200) & 1) == 0) {
      uVar11 = *(undefined4 *)((long)plVar31 + 0x18c);
      FUN_0081cea8(&pvStack_600,&DAT_0014ff34,lVar47 + 0x40);
      FUN_00311508(&pvStack_530,&pvStack_600,&uStack_4c0);
      FUN_005dafcc(puVar44,&pvStack_530);
      if (((byte)pvStack_530 & 1) == 0) {
        if (((ulong)pvStack_600 & 1) == 0) goto LAB_007ab9c8;
LAB_007ac104:
        free(pvStack_5f0);
        lVar47 = *(long *)(puVar44 + 0xc);
        uVar30 = *(undefined8 *)(puVar44 + 6);
        auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
      }
      else {
        free(pvStack_520);
        if (((ulong)pvStack_600 & 1) != 0) goto LAB_007ac104;
LAB_007ab9c8:
        lVar47 = *(long *)(puVar44 + 0xc);
        uVar30 = *(undefined8 *)(puVar44 + 6);
        auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
      }
      if (lVar47 != 0) {
        FUN_0085c940(1,lVar47 + 8);
      }
      pvStack_530 = (void *)0x0;
      pvStack_528 = (void *)0x0;
      pvStack_520 = (void *)0x0;
      puStack_510 = (undefined8 *)((ulong)puStack_510 & 0xffffffffffffff00);
      puStack_518 = (undefined8 *)CONCAT44((int)((ulong)uVar30 >> 0x20) + 1,(int)uVar30);
      pvStack_500 = auVar98._8_8_;
      uStack_508 = auVar98._0_8_;
      uVar24 = FUN_0079838c(plVar31,uVar49,uVar63,puVar41,uVar58 + 1,&pvStack_530);
      *(undefined4 *)((long)plVar31 + 0x18c) = uVar11;
      if ((uVar24 & 1) != 0) {
        FUN_00662260(puVar44,&pvStack_530);
        FUN_0029a058(&pvStack_600,&DAT_001571f4);
        FUN_005dafcc(puVar44,&pvStack_600);
        if (((ulong)pvStack_600 & 1) != 0) {
          free(pvStack_5f0);
        }
        *puVar46 = uVar63;
      }
      FUN_006624fc(&pvStack_530);
      apvStack_548[0] = uStack_5c8;
      goto joined_r0x007ab0e0;
    }
  }
  else if ((*(byte *)(*plVar31 + 200) & 1) == 0) {
    uVar26 = uVar66 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)((long)uStack_5c8 + uVar26) =
         *(ulong *)((long)uStack_5c8 + uVar26) | 1L << (uVar66 & 0x3f);
    uVar24 = FUN_007a09b8(plVar31,uVar30,&uStack_5c8,uVar60,puVar41,uVar58,puVar44,1,puVar46);
    apvStack_548[0] = uStack_5c8;
    goto joined_r0x007ab0e0;
  }
LAB_007ab718:
  uVar24 = 0;
  apvStack_548[0] = uStack_5c8;
  goto joined_r0x007ab0e0;
  while (uVar65 = *puVar74, puVar74 = puVar74 + 1, uVar63 != uVar65) {
joined_r0x007ab660:
    if (puVar74 == *(uint **)(puVar41 + 4)) goto LAB_007ab67c;
  }
LAB_007aa84c:
  FUN_007a0750(apvStack_548,plVar31,uVar63,uVar70,puVar41);
  FUN_007a0750(apvStack_560,plVar31,uVar49,uVar70,puVar41);
  uVar65 = *(uint *)(plVar31 + 0x13);
  uVar26 = (ulong)(int)uVar65;
  lStack_568 = 0;
  puStack_578 = (undefined8 *)0x0;
  uStack_570 = 0;
  if (uVar65 == 0) {
    puStack_588 = (uint *)0x0;
    lVar39 = 1;
    puStack_590 = (uint *)0x0;
    puStack_580 = (uint *)0x0;
  }
  else {
    sVar33 = sVar29;
    if ((int)uVar65 < 0) {
LAB_007ace74:
      if (*(long *)(sVar33 + 0x28) == lStack_488) {
        FUN_00542a88(&puStack_578);
LAB_007ace8c:
        if (*(long *)(sVar29 + 0x28) == lStack_488) {
          FUN_00266a44();
LAB_007acea4:
          if (*(long *)(sVar29 + 0x28) == lStack_488) {
            uVar30 = FUN_00466110(&puStack_630);
            if ((abStack_668[0] & 1) != 0) {
              free(pvStack_658);
            }
            FUN_006624fc(&puStack_6a0);
            FUN_006624fc(&pvStack_600);
            FUN_006624fc(&uStack_5c8);
            if ((abStack_648[0] & 1) != 0) {
              free(pvStack_638);
            }
            if (puStack_630 != (uint *)0x0) {
              puStack_628 = puStack_630;
              free(puStack_630);
            }
            if (apvStack_618[0] != (void *)0x0) {
              free(apvStack_618[0]);
            }
            FUN_007982d4(&pvStack_530);
            if (puStack_590 != (uint *)0x0) {
              puStack_588 = puStack_590;
              free(puStack_590);
            }
            if (puStack_578 != (undefined8 *)0x0) {
              free(puStack_578);
            }
            if (apvStack_560[0] != (void *)0x0) {
              free(apvStack_560[0]);
            }
            if (apvStack_548[0] != (void *)0x0) {
              free(apvStack_548[0]);
            }
            if (*(long *)(sVar29 + 0x28) == lStack_488) {
              FUN_0085cbfc(uVar30);
            }
          }
        }
      }
      goto LAB_007ad3a4;
    }
    uVar64 = uVar26 - 1 >> 6;
    lVar39 = uVar64 + 1;
    puVar32 = (undefined8 *)FUN_00860984(lVar39 * 8);
    if (uVar65 < 0x41) {
      *puVar32 = 0;
    }
    else {
      puVar32[uVar64] = 0;
    }
    sVar33 = uVar26 >> 6;
    puStack_578 = puVar32;
    uStack_570 = uVar26;
    lStack_568 = lVar39;
    if (sVar33 != 0) {
      memset(puVar32,0,sVar33 << 3);
    }
    if ((uVar65 & 0x3f) != 0) {
      puVar32[sVar33] =
           puVar32[sVar33] & (0xffffffffffffffffU >> (-(uVar26 & 0x3f) & 0x3f) ^ 0xffffffffffffffff)
      ;
    }
    puVar69 = (uint *)0x0;
    puVar74 = (uint *)0x0;
    uVar26 = 0;
    puStack_588 = (uint *)0x0;
    puStack_590 = (uint *)0x0;
    puStack_580 = (uint *)0x0;
    puVar37 = (uint *)0x0;
    do {
      uVar64 = uVar26 >> 6;
      uVar25 = 1L << (uVar26 & 0x3f);
      if (((*(ulong *)((long)apvStack_548[0] + uVar64 * 8) & uVar25) == 0) &&
         ((*(ulong *)((long)apvStack_560[0] + uVar64 * 8) & uVar25) == 0)) {
        puStack_578[uVar64] = puStack_578[uVar64] & (uVar25 ^ 0xffffffffffffffff);
        uVar59 = *(ulong *)((long)apvStack_548[0] + uVar64 * 8);
      }
      else {
        puStack_578[uVar64] = puStack_578[uVar64] | uVar25;
        uVar59 = *(ulong *)((long)apvStack_548[0] + uVar64 * 8);
      }
      puVar36 = puVar37;
      if (((uVar59 & uVar25) != 0) &&
         ((*(ulong *)((long)apvStack_560[0] + uVar64 * 8) & uVar25) != 0)) {
        if (puVar74 <= puVar37) {
          __n = (long)puVar37 - (long)puVar69;
          uVar64 = ((long)__n >> 2) + 1;
          if (uVar64 >> 0x3e == 0) {
            sVar33 = (long)puVar74 - (long)puVar69;
            uVar25 = (long)sVar33 >> 1;
            if ((ulong)((long)sVar33 >> 1) <= uVar64) {
              uVar25 = uVar64;
            }
            if (0x7ffffffffffffffb < sVar33) {
              uVar25 = 0x3fffffffffffffff;
            }
            if (uVar25 >> 0x3e == 0) {
              lVar39 = FUN_00860984(uVar25 << 2);
              puVar37 = (uint *)(lVar39 + __n);
              puVar74 = (uint *)(lVar39 + uVar25 * 4);
              puVar81 = puVar37 + -((long)__n >> 2);
              puVar36 = puVar37 + 1;
              *puVar37 = (uint)uVar26;
              memcpy(puVar81,puVar69,__n);
              puStack_590 = puVar81;
              puStack_580 = puVar74;
              if (puVar69 != (uint *)0x0) {
                puStack_588 = puVar36;
                free(puVar69);
              }
              puVar69 = puVar81;
              goto LAB_007aa95c;
            }
            if (*(long *)(sVar29 + 0x28) != lStack_488) goto LAB_007ad3a4;
            FUN_00266a44();
          }
          if (*(long *)(sVar29 + 0x28) != lStack_488) goto LAB_007ad3a4;
          FUN_00466110(&puStack_590);
          goto LAB_007ace3c;
        }
        puVar36 = puVar37 + 1;
        *puVar37 = (uint)uVar26;
LAB_007aa95c:
        puStack_588 = puVar36;
      }
      uVar26 = uVar26 + 1;
      puVar37 = puVar36;
    } while ((long)uVar26 < (long)(int)plVar31[0x13]);
    lVar39 = (long)(int)plVar31[0x13] + 1;
  }
  uVar26 = FUN_00521fd4(*plVar31,lVar39,(int)plVar31[4]);
  if ((uVar26 & 1) == 0) {
    uVar24 = 0;
  }
  else {
    FUN_00797728(&pvStack_530,(int)plVar31[0x13],&puStack_578,plVar50);
    puVar69 = puStack_588;
    puVar74 = puStack_590;
    uVar26 = ((long)puStack_510 - (long)puStack_518 >> 3) * -0x5555555555555555;
    if (0 < (int)uVar26) {
      uVar64 = 0;
      do {
        if ((*(ulong *)((long)pvStack_500 + (uVar64 >> 6) * 8) >> (uVar64 & 0x3f) & 1) != 0) {
          puVar37 = (uint *)puStack_518[uVar64 * 3];
          puVar36 = (uint *)(puStack_518 + uVar64 * 3)[1];
          if (puVar37 != puVar36) {
            uVar65 = 0;
            do {
              uVar45 = *puVar37;
              puVar32 = (undefined8 *)(plVar31[0x10] + (long)(int)uVar45 * 0x18);
              bVar20 = uVar45 == uVar63 || uVar45 == uVar49;
              piVar10 = (int *)puVar32[1];
              for (piVar55 = (int *)*puVar32; piVar55 != piVar10; piVar55 = piVar55 + 1) {
                while( true ) {
                  if (bVar20) {
                    uVar65 = uVar65 + 1;
                    goto joined_r0x007aab80;
                  }
                  uVar25 = (ulong)*piVar55;
                  if (((ulong)puStack_578[uVar25 >> 6] >> (uVar25 & 0x3f) & 1) == 0) break;
                  piVar55 = piVar55 + 1;
                  bVar20 = uVar64 != *(uint *)((long)pvStack_530 + uVar25 * 4);
                  if (piVar55 == piVar10) goto LAB_007aabec;
                }
                bVar20 = false;
              }
LAB_007aabec:
              uVar65 = bVar20 + uVar65;
joined_r0x007aab80:
              puVar37 = puVar37 + 1;
            } while (puVar37 != puVar36);
            bVar20 = uVar65 == 2;
            if (1 < uVar65) goto LAB_007aac5c;
          }
        }
        uVar64 = uVar64 + 1;
      } while (uVar64 != (uVar26 & 0x7fffffff));
    }
    bVar20 = false;
    uVar64 = 0xffffffff;
LAB_007aac5c:
    uVar67 = 0;
    uVar38 = 0x19;
    uVar73 = 0x6ec82034;
    uVar48 = 0x9286aab5;
    iVar40 = 10;
    uVar84 = 0x61707865;
    uVar62 = 0x3320646e;
    uVar56 = 0x79622d32;
    uVar22 = 0x6b206574;
    uStack_4cc = 0;
    uVar80 = uVar72;
    uVar86 = uVar76;
    uVar42 = uVar43;
    uVar77 = uVar75;
    uVar68 = uVar85;
    uVar23 = uVar71;
    uVar65 = uVar24;
    uVar45 = uVar79;
    do {
      uVar67 = uVar67 ^ uVar84 + uVar77;
      uVar48 = uVar48 ^ uVar62 + uVar42;
      uVar73 = uVar73 ^ uVar56 + uVar23;
      uVar78 = uVar67 >> 0x10 | uVar67 << 0x10;
      uVar38 = uVar38 ^ uVar22 + uVar80;
      uVar13 = uVar48 >> 0x10 | uVar48 << 0x10;
      uVar14 = uVar73 >> 0x10 | uVar73 << 0x10;
      uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar86 = uVar78 + uVar86;
      iVar40 = iVar40 + -1;
      uVar68 = uVar13 + uVar68;
      uVar65 = uVar14 + uVar65;
      uVar67 = uVar86 ^ uVar77;
      uVar48 = uVar68 ^ uVar42;
      uVar73 = uVar65 ^ uVar23;
      uVar45 = uVar38 + uVar45;
      uVar15 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar67 = uVar45 ^ uVar80;
      uVar73 = uVar73 >> 0x14 | uVar73 << 0xc;
      uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar84 = uVar15 + uVar84 + uVar77;
      uVar62 = uVar48 + uVar62 + uVar42;
      uVar56 = uVar73 + uVar56 + uVar23;
      uVar22 = uVar67 + uVar22 + uVar80;
      uVar78 = uVar84 ^ uVar78;
      uVar13 = uVar62 ^ uVar13;
      uVar14 = uVar56 ^ uVar14;
      uVar42 = uVar78 >> 0x18 | uVar78 << 8;
      uVar38 = uVar22 ^ uVar38;
      uVar23 = uVar13 >> 0x18 | uVar13 << 8;
      uVar80 = uVar14 >> 0x18 | uVar14 << 8;
      uVar38 = uVar38 >> 0x18 | uVar38 << 8;
      uVar86 = uVar42 + uVar86;
      uVar68 = uVar23 + uVar68;
      uVar65 = uVar80 + uVar65;
      uVar15 = uVar86 ^ uVar15;
      uVar48 = uVar68 ^ uVar48;
      uVar45 = uVar38 + uVar45;
      uVar73 = uVar65 ^ uVar73;
      uVar48 = uVar48 >> 0x19 | uVar48 << 7;
      uVar67 = uVar45 ^ uVar67;
      uVar73 = uVar73 >> 0x19 | uVar73 << 7;
      uVar67 = uVar67 >> 0x19 | uVar67 << 7;
      uVar77 = uVar15 >> 0x19 | uVar15 << 7;
      uVar84 = uVar48 + uVar84;
      uVar62 = uVar73 + uVar62;
      uVar56 = uVar67 + uVar56;
      uVar22 = uVar22 + uVar77;
      uVar38 = uVar38 ^ uVar84;
      uVar42 = uVar62 ^ uVar42;
      uVar23 = uVar56 ^ uVar23;
      uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar80 = uVar22 ^ uVar80;
      uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar80 = uVar80 >> 0x10 | uVar80 << 0x10;
      uVar65 = uVar38 + uVar65;
      uVar45 = uVar42 + uVar45;
      uVar86 = uVar23 + uVar86;
      uVar48 = uVar65 ^ uVar48;
      uVar73 = uVar45 ^ uVar73;
      uVar67 = uVar86 ^ uVar67;
      uVar68 = uVar80 + uVar68;
      uVar78 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar77 = uVar68 ^ uVar77;
      uVar13 = uVar73 >> 0x14 | uVar73 << 0xc;
      uVar14 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
      uVar84 = uVar78 + uVar84;
      uVar62 = uVar13 + uVar62;
      uVar56 = uVar14 + uVar56;
      uVar22 = uVar77 + uVar22;
      uVar38 = uVar84 ^ uVar38;
      uVar42 = uVar62 ^ uVar42;
      uVar23 = uVar56 ^ uVar23;
      uVar38 = uVar38 >> 0x18 | uVar38 << 8;
      uVar80 = uVar22 ^ uVar80;
      uVar67 = uVar42 >> 0x18 | uVar42 << 8;
      uVar48 = uVar23 >> 0x18 | uVar23 << 8;
      uVar73 = uVar80 >> 0x18 | uVar80 << 8;
      uVar65 = uVar38 + uVar65;
      uVar45 = uVar67 + uVar45;
      uVar86 = uVar48 + uVar86;
      uVar78 = uVar65 ^ uVar78;
      uVar68 = uVar73 + uVar68;
      uVar13 = uVar45 ^ uVar13;
      uVar14 = uVar86 ^ uVar14;
      uVar42 = uVar78 >> 0x19 | uVar78 << 7;
      uVar77 = uVar68 ^ uVar77;
      uVar23 = uVar13 >> 0x19 | uVar13 << 7;
      uVar80 = uVar14 >> 0x19 | uVar14 << 7;
      uVar77 = uVar77 >> 0x19 | uVar77 << 7;
    } while (iVar40 != 0);
    iVar40 = uVar84 + 0x61707865;
    auVar95._4_4_ = iVar40;
    auVar95._0_4_ = iVar40;
    auVar95._8_4_ = iVar40;
    auVar95._12_4_ = iVar40;
    auVar98 = NEON_ushl(auVar95,ZEXT816(0xffffffe8fffffff0),4);
    uStack_4d0 = CONCAT13(auVar98[4],CONCAT12(auVar98[0],(short)iVar40)) ^ 0x3775b9a7;
    if ((int)uVar64 == -1) {
      if ((int)uVar26 < 1) {
        bVar20 = false;
      }
      else {
        uVar64 = 0;
        do {
          uVar25 = 1L << (uVar64 & 0x3f) & *(ulong *)((long)pvStack_500 + (uVar64 >> 6) * 8);
          bVar20 = uVar25 != 0;
          bVar21 = (uVar26 & 0x7fffffff) - 1 != uVar64;
          uVar64 = uVar64 + 1;
        } while (uVar25 == 0 && bVar21);
      }
      if ((uVar70 != uVar60) || (puStack_590 != puStack_588)) {
        if (puStack_590 == puStack_588) goto LAB_007ab3b8;
        uVar26 = 0;
        bVar12 = 1;
        puVar37 = puStack_590;
        do {
          uVar65 = *puVar37;
          puVar37 = puVar37 + 1;
          lVar39 = *plVar50 + (long)(int)uVar65 * 0x60;
          uVar26 = (*(long *)(lVar39 + 0x10) + uVar26) - *(long *)(lVar39 + 8);
          if (*(int *)(lVar39 + 0x18) != 3) {
            bVar12 = *(int *)(lVar39 + 0x18) == 4 & bVar12;
          }
        } while (puVar37 != puStack_588);
        if ((!(bool)(uVar26 < 0xd | bVar12)) ||
           (iVar40 = (int)((ulong)((long)puStack_588 - (long)puStack_590) >> 2),
           (int)plVar31[0x35] < iVar40)) {
          if (bVar20) {
            uVar26 = uVar66 >> 3 & 0x1ffffffffffffff8;
            *(ulong *)((long)puStack_578 + uVar26) =
                 *(ulong *)((long)puStack_578 + uVar26) | 1L << (uVar66 & 0x3f);
            uVar24 = FUN_007a09b8(plVar31,uVar30,&puStack_578,uVar60,puVar41,uVar58,puVar44,1,
                                  puVar46);
            goto LAB_007abf40;
          }
          uStack_5c8 = (void *)((ulong)uStack_5c8 & 0xffffffffffffff00);
          FUN_005d47f4(apvStack_618,(long)(int)plVar31[0x13],&uStack_5c8);
          puVar37 = puVar74;
          do {
            puVar36 = puVar37 + 1;
            uVar26 = (ulong)(long)(int)*puVar37 >> 3 & 0x1ffffffffffffff8;
            *(ulong *)((long)apvStack_618[0] + uVar26) =
                 1L << ((long)(int)*puVar37 & 0x3fU) | *(ulong *)((long)apvStack_618[0] + uVar26);
            puVar37 = puVar36;
          } while (puVar36 != puVar69);
          puVar36 = (uint *)0x0;
          puVar37 = (uint *)0x0;
          puStack_630 = (uint *)0x0;
          puStack_628 = (uint *)0x0;
          puStack_620 = (uint *)0x0;
          puVar81 = (uint *)0x0;
LAB_007abc78:
          do {
            uVar65 = *puVar74;
            puVar32 = (undefined8 *)(plVar31[0x10] + (long)(int)uVar65 * 0x18);
            piVar10 = (int *)puVar32[1];
            bVar20 = uVar65 == uVar63 || uVar65 == uVar49;
            for (piVar55 = (int *)*puVar32; piVar55 != piVar10; piVar55 = piVar55 + 1) {
              while( true ) {
                if (bVar20) goto LAB_007abcfc;
                uVar26 = (ulong)(long)*piVar55 >> 6;
                uVar64 = 1L << ((long)*piVar55 & 0x3fU);
                if ((uVar64 & puStack_578[uVar26]) == 0) break;
                bVar20 = (*(ulong *)((long)apvStack_618[0] + uVar26 * 8) & uVar64) == 0;
                piVar55 = piVar55 + 1;
                if (piVar55 == piVar10) goto LAB_007abcf8;
              }
              bVar20 = false;
            }
LAB_007abcf8:
            puVar82 = puVar36;
            if (bVar20) {
LAB_007abcfc:
              if (puVar81 < puVar37) {
                puVar82 = puVar81 + 1;
                *puVar81 = uVar65;
                puVar74 = puVar74 + 1;
                puVar81 = puVar82;
                puStack_628 = puVar82;
                if (puVar74 == puVar69) break;
                goto LAB_007abc78;
              }
              sVar33 = (long)puVar81 - (long)puVar36;
              uVar26 = ((long)sVar33 >> 2) + 1;
              if (uVar26 >> 0x3e != 0) goto LAB_007acea4;
              uVar64 = (long)puVar37 - (long)puVar36 >> 1;
              if (uVar64 <= uVar26) {
                uVar64 = uVar26;
              }
              if (0x7ffffffffffffffb < (ulong)((long)puVar37 - (long)puVar36)) {
                uVar64 = 0x3fffffffffffffff;
              }
              if (uVar64 >> 0x3e != 0) goto LAB_007ace8c;
              lVar39 = FUN_00860984(uVar64 << 2);
              puVar7 = (uint *)(lVar39 + sVar33);
              puVar37 = (uint *)(lVar39 + uVar64 * 4);
              puVar82 = puVar7 + -((long)sVar33 >> 2);
              puVar81 = puVar7 + 1;
              *puVar7 = uVar65;
              memcpy(puVar82,puVar36,sVar33);
              puStack_630 = puVar82;
              puStack_628 = puVar81;
              puStack_620 = puVar37;
              if (puVar36 != (uint *)0x0) {
                free(puVar36);
                puStack_628 = puVar81;
              }
            }
            puVar36 = puVar82;
            puVar74 = puVar74 + 1;
            puVar82 = puVar81;
          } while (puVar74 != puVar69);
          if (puStack_590 == puStack_588) {
            bVar20 = false;
          }
          else {
            bVar20 = false;
            puVar74 = puStack_590;
            do {
              lVar39 = *plVar50 + (long)(int)*puVar74 * 0x60;
              iVar40 = *(int *)(lVar39 + 0x1c);
              if (iVar40 != -1) {
                uVar64 = (ulong)(long)iVar40 >> 6;
                uVar26 = 1L << ((long)iVar40 & 0x3fU);
                if ((puStack_578[uVar64] & uVar26) != 0) {
                  bVar20 = (bool)((*(ulong *)((long)apvStack_618[0] + uVar64 * 8) & uVar26) == 0 |
                                 bVar20);
                }
              }
              if ((*(int *)(lVar39 + 0x18) == 2) && (iVar40 = *(int *)(lVar39 + 0x20), iVar40 != -1)
                 ) {
                uVar26 = (ulong)(long)iVar40 >> 6;
                uVar64 = 1L << ((long)iVar40 & 0x3fU);
                if ((puStack_578[uVar26] & uVar64) != 0) {
                  bVar20 = (bool)((*(ulong *)((long)apvStack_618[0] + uVar26 * 8) & uVar64) == 0 |
                                 bVar20);
                }
              }
              puVar74 = puVar74 + 1;
            } while (puVar74 != puStack_588);
          }
          bVar21 = true;
          if ((((long)puVar82 - (long)puVar36 == 4) && (!bVar20)) &&
             (((*(byte *)(plVar31 + 0x2c) & 1) != 0 ||
              ((uint)((int)plVar31[0x31] + *(int *)((long)plVar31 + 0x18c)) < 0xaf)))) {
            uVar42 = *puVar36;
            uVar67 = 0;
            uVar38 = 99;
            uVar73 = 0x8ce71ccf;
            uVar48 = 0xf2403ad5;
            iVar40 = 10;
            uVar62 = 0x61707865;
            uVar84 = 0x3320646e;
            uVar56 = 0x79622d32;
            uVar22 = 0x6b206574;
            uVar80 = uVar43;
            uVar23 = uVar71;
            uVar77 = uVar72;
            uVar86 = uVar76;
            uVar68 = uVar85;
            uVar65 = uVar24;
            uVar45 = uVar79;
            uVar78 = uVar75;
            do {
              uVar67 = uVar67 ^ uVar62 + uVar78;
              uVar48 = uVar48 ^ uVar84 + uVar80;
              uVar73 = uVar73 ^ uVar56 + uVar23;
              uVar13 = uVar67 >> 0x10 | uVar67 << 0x10;
              uVar38 = uVar38 ^ uVar22 + uVar77;
              uVar14 = uVar48 >> 0x10 | uVar48 << 0x10;
              uVar15 = uVar73 >> 0x10 | uVar73 << 0x10;
              uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
              uVar86 = uVar13 + uVar86;
              iVar40 = iVar40 + -1;
              uVar68 = uVar14 + uVar68;
              uVar65 = uVar15 + uVar65;
              uVar67 = uVar86 ^ uVar78;
              uVar45 = uVar38 + uVar45;
              uVar48 = uVar68 ^ uVar80;
              uVar73 = uVar65 ^ uVar23;
              uVar16 = uVar67 >> 0x14 | uVar67 << 0xc;
              uVar67 = uVar45 ^ uVar77;
              uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar73 = uVar73 >> 0x14 | uVar73 << 0xc;
              uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
              uVar62 = uVar16 + uVar62 + uVar78;
              uVar84 = uVar48 + uVar84 + uVar80;
              uVar56 = uVar73 + uVar56 + uVar23;
              uVar22 = uVar67 + uVar22 + uVar77;
              uVar13 = uVar62 ^ uVar13;
              uVar14 = uVar84 ^ uVar14;
              uVar15 = uVar56 ^ uVar15;
              uVar38 = uVar22 ^ uVar38;
              uVar23 = uVar13 >> 0x18 | uVar13 << 8;
              uVar80 = uVar14 >> 0x18 | uVar14 << 8;
              uVar77 = uVar15 >> 0x18 | uVar15 << 8;
              uVar38 = uVar38 >> 0x18 | uVar38 << 8;
              uVar86 = uVar23 + uVar86;
              uVar68 = uVar80 + uVar68;
              uVar65 = uVar77 + uVar65;
              uVar45 = uVar38 + uVar45;
              uVar16 = uVar86 ^ uVar16;
              uVar48 = uVar68 ^ uVar48;
              uVar73 = uVar65 ^ uVar73;
              uVar67 = uVar45 ^ uVar67;
              uVar48 = uVar48 >> 0x19 | uVar48 << 7;
              uVar73 = uVar73 >> 0x19 | uVar73 << 7;
              uVar67 = uVar67 >> 0x19 | uVar67 << 7;
              uVar78 = uVar16 >> 0x19 | uVar16 << 7;
              uVar62 = uVar48 + uVar62;
              uVar84 = uVar73 + uVar84;
              uVar56 = uVar67 + uVar56;
              uVar22 = uVar22 + uVar78;
              uVar38 = uVar38 ^ uVar62;
              uVar23 = uVar84 ^ uVar23;
              uVar80 = uVar56 ^ uVar80;
              uVar13 = uVar38 >> 0x10 | uVar38 << 0x10;
              uVar77 = uVar22 ^ uVar77;
              uVar38 = uVar23 >> 0x10 | uVar23 << 0x10;
              uVar23 = uVar80 >> 0x10 | uVar80 << 0x10;
              uVar80 = uVar77 >> 0x10 | uVar77 << 0x10;
              uVar65 = uVar13 + uVar65;
              uVar45 = uVar38 + uVar45;
              uVar86 = uVar23 + uVar86;
              uVar48 = uVar65 ^ uVar48;
              uVar73 = uVar45 ^ uVar73;
              uVar67 = uVar86 ^ uVar67;
              uVar68 = uVar80 + uVar68;
              uVar77 = uVar73 >> 0x14 | uVar73 << 0xc;
              uVar78 = uVar68 ^ uVar78;
              uVar14 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar15 = uVar67 >> 0x14 | uVar67 << 0xc;
              uVar78 = uVar78 >> 0x14 | uVar78 << 0xc;
              uVar84 = uVar77 + uVar84;
              uVar62 = uVar14 + uVar62;
              uVar56 = uVar15 + uVar56;
              uVar38 = uVar84 ^ uVar38;
              uVar22 = uVar78 + uVar22;
              uVar13 = uVar62 ^ uVar13;
              uVar23 = uVar56 ^ uVar23;
              uVar80 = uVar22 ^ uVar80;
              uVar67 = uVar38 >> 0x18 | uVar38 << 8;
              uVar38 = uVar13 >> 0x18 | uVar13 << 8;
              uVar48 = uVar23 >> 0x18 | uVar23 << 8;
              uVar73 = uVar80 >> 0x18 | uVar80 << 8;
              uVar45 = uVar67 + uVar45;
              uVar65 = uVar38 + uVar65;
              uVar86 = uVar48 + uVar86;
              uVar77 = uVar45 ^ uVar77;
              uVar68 = uVar73 + uVar68;
              uVar14 = uVar65 ^ uVar14;
              uVar15 = uVar86 ^ uVar15;
              uVar23 = uVar77 >> 0x19 | uVar77 << 7;
              uVar78 = uVar68 ^ uVar78;
              uVar80 = uVar14 >> 0x19 | uVar14 << 7;
              uVar77 = uVar15 >> 0x19 | uVar15 << 7;
              uVar78 = uVar78 >> 0x19 | uVar78 << 7;
            } while (iVar40 != 0);
            uVar45 = 0x3320646e;
            iVar40 = uVar62 + 0x61707865;
            iVar51 = uVar84 + 0x3320646e;
            auVar96._4_4_ = iVar40;
            auVar96._0_4_ = iVar40;
            auVar96._8_4_ = iVar40;
            auVar96._12_4_ = iVar40;
            uStack_4b0._0_6_ = CONCAT15((byte)((uint)iVar51 >> 8) ^ 0x38,0x983b42788d);
            uStack_4b0 = CONCAT26(100,(int6)uStack_4b0);
            auVar98 = NEON_ushl(auVar96,ZEXT816(0xffffffe8fffffff0),4);
            uStack_4b0._0_6_ = (uint6)(CONCAT31(uStack_4b0._5_3_,(char)iVar51) ^ 0x98) << 0x20;
            uStack_4b0 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar51 >> 0x10),
                                                         (int6)uStack_4b0) >> 0x20),
                                         CONCAT13(auVar98[4],CONCAT12(auVar98[0],(short)iVar40))) ^
                         0x6400003b42788d;
            sVar33 = strlen((char *)&uStack_4b0);
            uVar84 = 0;
            uVar22 = 0x41;
            uVar56 = 0x92d9ed5a;
            uVar62 = 0x7717eed7;
            iVar40 = 10;
            uVar65 = 0x61707865;
            uVar68 = 0x6b206574;
            uVar86 = 0x79622d32;
            do {
              uVar84 = uVar84 ^ uVar65 + uVar75;
              uVar62 = uVar62 ^ uVar45 + uVar43;
              uVar56 = uVar56 ^ uVar86 + uVar71;
              uVar67 = uVar84 >> 0x10 | uVar84 << 0x10;
              uVar22 = uVar22 ^ uVar68 + uVar72;
              uVar48 = uVar62 >> 0x10 | uVar62 << 0x10;
              uVar73 = uVar56 >> 0x10 | uVar56 << 0x10;
              uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
              uVar76 = uVar67 + uVar76;
              iVar40 = iVar40 + -1;
              uVar85 = uVar48 + uVar85;
              uVar24 = uVar73 + uVar24;
              uVar84 = uVar76 ^ uVar75;
              uVar62 = uVar85 ^ uVar43;
              uVar56 = uVar24 ^ uVar71;
              uVar79 = uVar22 + uVar79;
              uVar38 = uVar84 >> 0x14 | uVar84 << 0xc;
              uVar84 = uVar79 ^ uVar72;
              uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
              uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar84 = uVar84 >> 0x14 | uVar84 << 0xc;
              uVar65 = uVar38 + uVar65 + uVar75;
              uVar45 = uVar62 + uVar45 + uVar43;
              uVar86 = uVar56 + uVar86 + uVar71;
              uVar68 = uVar84 + uVar68 + uVar72;
              uVar67 = uVar65 ^ uVar67;
              uVar48 = uVar45 ^ uVar48;
              uVar73 = uVar86 ^ uVar73;
              uVar71 = uVar67 >> 0x18 | uVar67 << 8;
              uVar22 = uVar68 ^ uVar22;
              uVar72 = uVar48 >> 0x18 | uVar48 << 8;
              uVar75 = uVar73 >> 0x18 | uVar73 << 8;
              uVar43 = uVar22 >> 0x18 | uVar22 << 8;
              uVar76 = uVar71 + uVar76;
              uVar85 = uVar72 + uVar85;
              uVar24 = uVar75 + uVar24;
              uVar38 = uVar76 ^ uVar38;
              uVar79 = uVar43 + uVar79;
              uVar62 = uVar85 ^ uVar62;
              uVar56 = uVar24 ^ uVar56;
              uVar84 = uVar79 ^ uVar84;
              uVar62 = uVar62 >> 0x19 | uVar62 << 7;
              uVar56 = uVar56 >> 0x19 | uVar56 << 7;
              uVar84 = uVar84 >> 0x19 | uVar84 << 7;
              uVar22 = uVar38 >> 0x19 | uVar38 << 7;
              uVar65 = uVar62 + uVar65;
              uVar45 = uVar56 + uVar45;
              uVar86 = uVar84 + uVar86;
              uVar68 = uVar68 + uVar22;
              uVar43 = uVar43 ^ uVar65;
              uVar71 = uVar45 ^ uVar71;
              uVar72 = uVar86 ^ uVar72;
              uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
              uVar75 = uVar68 ^ uVar75;
              uVar71 = uVar71 >> 0x10 | uVar71 << 0x10;
              uVar72 = uVar72 >> 0x10 | uVar72 << 0x10;
              uVar75 = uVar75 >> 0x10 | uVar75 << 0x10;
              uVar24 = uVar43 + uVar24;
              uVar79 = uVar71 + uVar79;
              uVar76 = uVar72 + uVar76;
              uVar62 = uVar24 ^ uVar62;
              uVar56 = uVar79 ^ uVar56;
              uVar84 = uVar76 ^ uVar84;
              uVar85 = uVar75 + uVar85;
              uVar67 = uVar62 >> 0x14 | uVar62 << 0xc;
              uVar22 = uVar85 ^ uVar22;
              uVar48 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar73 = uVar84 >> 0x14 | uVar84 << 0xc;
              uVar38 = uVar22 >> 0x14 | uVar22 << 0xc;
              uVar65 = uVar67 + uVar65;
              uVar45 = uVar48 + uVar45;
              uVar86 = uVar73 + uVar86;
              uVar68 = uVar38 + uVar68;
              uVar43 = uVar65 ^ uVar43;
              uVar71 = uVar45 ^ uVar71;
              uVar72 = uVar86 ^ uVar72;
              uVar22 = uVar43 >> 0x18 | uVar43 << 8;
              uVar75 = uVar68 ^ uVar75;
              uVar84 = uVar71 >> 0x18 | uVar71 << 8;
              uVar62 = uVar72 >> 0x18 | uVar72 << 8;
              uVar56 = uVar75 >> 0x18 | uVar75 << 8;
              uVar24 = uVar22 + uVar24;
              uVar79 = uVar84 + uVar79;
              uVar76 = uVar62 + uVar76;
              uVar67 = uVar24 ^ uVar67;
              uVar85 = uVar56 + uVar85;
              uVar48 = uVar79 ^ uVar48;
              uVar73 = uVar76 ^ uVar73;
              uVar43 = uVar67 >> 0x19 | uVar67 << 7;
              uVar38 = uVar85 ^ uVar38;
              uVar71 = uVar48 >> 0x19 | uVar48 << 7;
              uVar72 = uVar73 >> 0x19 | uVar73 << 7;
              uVar75 = uVar38 >> 0x19 | uVar38 << 7;
            } while (iVar40 != 0);
            iVar40 = uVar65 + 0x61707865;
            auVar97._4_4_ = iVar40;
            auVar97._0_4_ = iVar40;
            auVar97._8_4_ = iVar40;
            auVar97._12_4_ = iVar40;
            auVar98 = NEON_ushl(auVar97,ZEXT816(0xffffffe8fffffff0),4);
            uStack_4dc = (ushort)(byte)((char)uVar45 + 0x6eU ^ 0xf8);
            uStack_4e0 = CONCAT13(auVar98[4],CONCAT12(auVar98[0],(short)iVar40)) ^ 0xbafa88bd;
            FUN_0029a058(&uStack_5c8,&uStack_4e0);
            FUN_007ad7b0(auStack_650,plVar31,&uStack_4b0,sVar33,&uStack_5c8,puVar44);
            if (((ulong)uStack_5c8 & 1) != 0) {
              free(puStack_5b8);
            }
            uStack_5c8 = (void *)CONCAT44(uStack_5c8._4_4_,uVar42);
            if ((abStack_648[0] & 1) == 0) {
              uStack_5c0 = (ulong)abStack_648[0];
              puStack_5b8 = puStack_640;
              pvStack_5b0 = pvStack_638;
            }
            else {
              FUN_0024a7cc(&uStack_5c0,pvStack_638,puStack_640);
            }
            FUN_007e00bc(plVar31 + 0x32,&uStack_5c8);
            if ((uStack_5c0 & 1) != 0) {
              free(pvStack_5b0);
            }
            uVar11 = *(undefined4 *)((long)plVar31 + 0x18c);
            FUN_0081cea8(&pvStack_600,&DAT_0014ff34,lVar47 + 0x28);
            FUN_00311508(&uStack_5c8,&pvStack_600,&uStack_4c0);
            FUN_005dafcc(puVar44,&uStack_5c8);
            if (((ulong)uStack_5c8 & 1) == 0) {
              if (((ulong)pvStack_600 & 1) == 0) goto LAB_007ac97c;
LAB_007aca20:
              free(pvStack_5f0);
              lVar47 = *(long *)(puVar44 + 0xc);
              uVar99 = *(undefined8 *)(puVar44 + 6);
              auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
            }
            else {
              free(puStack_5b8);
              if (((ulong)pvStack_600 & 1) != 0) goto LAB_007aca20;
LAB_007ac97c:
              lVar47 = *(long *)(puVar44 + 0xc);
              uVar99 = *(undefined8 *)(puVar44 + 6);
              auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
            }
            if (lVar47 != 0) {
              FUN_0085c940(1,lVar47 + 8);
            }
            uStack_5c8 = (void *)0x0;
            uStack_5c0 = 0;
            pvStack_5b0 = (void *)CONCAT44((int)((ulong)uVar99 >> 0x20) + 1,(int)uVar99);
            puStack_5b8 = (undefined2 *)0x0;
            uStack_5a8 = 0;
            uStack_598 = auVar98._8_8_;
            uStack_5a0 = auVar98._0_8_;
            uVar26 = FUN_0079ee44(plVar31[0x32],plVar31[0x33],uVar63,uVar70,puVar41);
            if ((uVar26 & 1) == 0) {
              uVar26 = FUN_0079838c(plVar31,uVar63,uVar70,puVar41,uVar58 + 1,&uStack_5c8);
            }
            else {
              uVar26 = FUN_0079eec8(plVar31,uVar63,uVar70,puVar41,&uStack_5c8);
            }
            *(undefined4 *)((long)plVar31 + 0x18c) = uVar11;
            FUN_00662260(puVar44,&uStack_5c8);
            FUN_0029a058(&pvStack_600,&uStack_4d0);
            FUN_005dafcc(puVar44,&pvStack_600);
            if (((byte)pvStack_600 & 1) != 0) {
              free(pvStack_5f0);
            }
            uVar100 = *(undefined8 *)(puVar44 + 6);
            auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
            uVar99 = auVar98._8_8_;
            if (*(long *)(puVar44 + 0xc) != 0) {
              FUN_0085c940(1,*(long *)(puVar44 + 0xc) + 8);
            }
            uStack_5e8 = CONCAT44((int)((ulong)uVar100 >> 0x20) + 1,(int)uVar100);
            uVar64 = 0;
            pvStack_600 = (void *)0x0;
            uStack_5f8 = 0;
            pvStack_5f0 = (void *)0x0;
            uStack_5e0 = 0;
            uStack_5d8 = auVar98._0_8_;
            uStack_5d0 = uVar99;
            if ((uVar26 & 1) != 0) {
              uVar26 = FUN_0079ee44(plVar31[0x32],plVar31[0x33],uVar49,uVar70,puVar41);
              if ((uVar26 & 1) == 0) {
                uVar64 = FUN_0079838c(plVar31,uVar49,uVar70,puVar41,uVar58 + 1,&pvStack_600);
              }
              else {
                uVar64 = FUN_0079eec8(plVar31,uVar49,uVar70,puVar41,&pvStack_600);
              }
              uVar64 = uVar64 & 0xffffffff;
            }
            *(undefined4 *)((long)plVar31 + 0x18c) = uVar11;
            FUN_00662260(puVar44,&pvStack_600);
            FUN_0029a058(&puStack_6a0,&DAT_001571f4);
            FUN_005dafcc(puVar44,&puStack_6a0);
            if (((ulong)puStack_6a0 & 1) != 0) {
              free(pvStack_690);
            }
            FUN_007e024c(plVar31 + 0x32);
            if ((uVar64 & 1) == 0) {
              puVar82 = (uint *)0x0;
            }
            else {
              FUN_0081cea8(abStack_668,&DAT_0014ff34,abStack_648);
              FUN_00311508(&puStack_6a0,abStack_668,&uStack_4c0);
              FUN_005dafcc(puVar44,&puStack_6a0);
              if (((byte)puStack_6a0 & 1) == 0) {
                if ((abStack_668[0] & 1) == 0) goto LAB_007acc40;
LAB_007acde0:
                free(pvStack_658);
                lVar47 = *(long *)(puVar44 + 0xc);
                uVar99 = *(undefined8 *)(puVar44 + 6);
                auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
              }
              else {
                free(pvStack_690);
                if ((abStack_668[0] & 1) != 0) goto LAB_007acde0;
LAB_007acc40:
                lVar47 = *(long *)(puVar44 + 0xc);
                uVar99 = *(undefined8 *)(puVar44 + 6);
                auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
              }
              if (lVar47 != 0) {
                FUN_0085c940(1,lVar47 + 8);
              }
              uStack_688 = CONCAT44((int)((ulong)uVar99 >> 0x20) + 1,(int)uVar99);
              puStack_6a0 = (undefined8 *)0x0;
              uStack_698 = 0;
              pvStack_690 = (void *)0x0;
              uStack_680 = 0;
              uStack_670 = auVar98._8_8_;
              uStack_678 = auVar98._0_8_;
              uVar26 = FUN_0079838c(plVar31,uVar42,uVar70,puVar41,uVar58 + 1,&puStack_6a0);
              puVar82 = (uint *)(uVar26 & 0xffffffff);
              *(undefined4 *)((long)plVar31 + 0x18c) = uVar11;
              FUN_00662260(puVar44,&puStack_6a0);
              FUN_0029a058(abStack_668,&DAT_001571f4);
              FUN_005dafcc(puVar44,abStack_668);
              if ((abStack_668[0] & 1) != 0) {
                free(pvStack_658);
              }
              if ((uVar70 != uVar60) && ((((uint)uVar26 ^ 1) & 1) == 0)) {
                *puVar46 = uVar70;
              }
              FUN_006624fc(&puStack_6a0);
            }
            FUN_006624fc(&pvStack_600);
            FUN_006624fc(&uStack_5c8);
            if ((abStack_648[0] & 1) != 0) {
              free(pvStack_638);
            }
            bVar21 = false;
            puVar36 = puStack_630;
          }
          uVar24 = (uint)puVar82;
          if (puVar36 != (uint *)0x0) {
            puStack_628 = puVar36;
            free(puVar36);
          }
          if (apvStack_618[0] != (void *)0x0) {
            free(apvStack_618[0]);
          }
          if (bVar21) {
            uVar26 = uVar66 >> 3 & 0x1ffffffffffffff8;
            *(ulong *)((long)puStack_578 + uVar26) =
                 *(ulong *)((long)puStack_578 + uVar26) | 1L << (uVar66 & 0x3f);
            uVar24 = FUN_007dc208(plVar31,uVar30,&puStack_578,uVar70,uVar60,puVar41,uVar58,puVar44,
                                  puVar46);
          }
          goto LAB_007abf40;
        }
        uVar11 = *(undefined4 *)((long)plVar31 + 0x18c);
        *(int *)(plVar31 + 0x35) = (int)plVar31[0x35] - iVar40;
        FUN_0081cea8(&pvStack_600,&DAT_0014ff34,lVar47 + 0x28);
        FUN_00311508(&uStack_5c8,&pvStack_600,&uStack_4c0);
        FUN_005dafcc(puVar44,&uStack_5c8);
        if (((byte)uStack_5c8 & 1) == 0) {
          if (((ulong)pvStack_600 & 1) == 0) goto LAB_007ac064;
LAB_007ac7ec:
          free(pvStack_5f0);
          lVar47 = *(long *)(puVar44 + 0xc);
          uVar30 = *(undefined8 *)(puVar44 + 6);
          auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
        }
        else {
          free(puStack_5b8);
          if (((ulong)pvStack_600 & 1) != 0) goto LAB_007ac7ec;
LAB_007ac064:
          lVar47 = *(long *)(puVar44 + 0xc);
          uVar30 = *(undefined8 *)(puVar44 + 6);
          auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
        }
        if (lVar47 != 0) {
          FUN_0085c940(1,lVar47 + 8);
        }
        uStack_5c8 = (void *)0x0;
        uStack_5c0 = 0;
        pvStack_5b0 = (void *)CONCAT44((int)((ulong)uVar30 >> 0x20) + 1,(int)uVar30);
        puStack_5b8 = (undefined2 *)0x0;
        uStack_5a8 = 0;
        uStack_598 = auVar98._8_8_;
        uStack_5a0 = auVar98._0_8_;
        uVar66 = FUN_0079ee44(plVar31[0x32],plVar31[0x33],uVar63,uVar70,puVar41);
        if ((uVar66 & 1) == 0) {
          uVar66 = FUN_0079838c(plVar31,uVar63,uVar70,puVar41,uVar58 + 1,&uStack_5c8);
        }
        else {
          uVar66 = FUN_0079eec8(plVar31,uVar63,uVar70,puVar41,&uStack_5c8);
        }
        *(undefined4 *)((long)plVar31 + 0x18c) = uVar11;
        FUN_00662260(puVar44,&uStack_5c8);
        FUN_0029a058(&pvStack_600,&uStack_4d0);
        FUN_005dafcc(puVar44,&pvStack_600);
        if (((byte)pvStack_600 & 1) != 0) {
          free(pvStack_5f0);
        }
        uVar99 = *(undefined8 *)(puVar44 + 6);
        auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
        uVar30 = auVar98._8_8_;
        if (*(long *)(puVar44 + 0xc) != 0) {
          FUN_0085c940(1,*(long *)(puVar44 + 0xc) + 8);
        }
        uStack_5e8 = CONCAT44((int)((ulong)uVar99 >> 0x20) + 1,(int)uVar99);
        uVar24 = 0;
        pvStack_600 = (void *)0x0;
        uStack_5f8 = 0;
        pvStack_5f0 = (void *)0x0;
        uStack_5e0 = 0;
        uStack_5d8 = auVar98._0_8_;
        uStack_5d0 = uVar30;
        if ((uVar66 & 1) != 0) {
          uVar66 = FUN_0079ee44(plVar31[0x32],plVar31[0x33],uVar49,uVar70,puVar41);
          if ((uVar66 & 1) == 0) {
            uVar24 = FUN_0079838c(plVar31,uVar49,uVar70,puVar41,uVar58 + 1,&pvStack_600);
          }
          else {
            uVar24 = FUN_0079eec8(plVar31,uVar49,uVar70,puVar41,&pvStack_600);
          }
        }
        *(undefined4 *)((long)plVar31 + 0x18c) = uVar11;
        FUN_00662260(puVar44,&pvStack_600);
        FUN_0029a058(&puStack_6a0,&DAT_001571f4);
        FUN_005dafcc(puVar44,&puStack_6a0);
LAB_007abef8:
        if (((ulong)puStack_6a0 & 1) != 0) {
          free(pvStack_690);
        }
        if ((uVar70 != uVar60) && (((uVar24 ^ 1) & 1) == 0)) {
          *puVar46 = uVar70;
        }
        goto LAB_007abf30;
      }
      uVar66 = FUN_007dfd6c(plVar31,uVar63,uVar60,puVar41);
      if ((uVar66 & 1) == 0) {
LAB_007ab1e4:
        uVar66 = FUN_007dfd6c(plVar31,uVar49,uVar60,puVar41);
        if ((uVar66 & 1) != 0) {
          uVar66 = FUN_0079ee44(plVar31[0x32],plVar31[0x33],uVar63,uVar60,puVar41);
          if ((uVar66 & 1) == 0) {
            uVar11 = *(undefined4 *)((long)plVar31 + 0x18c);
            FUN_0081cea8(&pvStack_600,&DAT_0014ff34,lVar47 + 0x40);
            FUN_00311508(&uStack_5c8,&pvStack_600,&uStack_4c0);
            FUN_005dafcc(puVar44,&uStack_5c8);
            if (((byte)uStack_5c8 & 1) == 0) {
              if (((ulong)pvStack_600 & 1) == 0) goto LAB_007ab264;
LAB_007ac1f4:
              free(pvStack_5f0);
              lVar47 = *(long *)(puVar44 + 0xc);
              uVar30 = *(undefined8 *)(puVar44 + 6);
              auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
            }
            else {
              free(puStack_5b8);
              if (((ulong)pvStack_600 & 1) != 0) goto LAB_007ac1f4;
LAB_007ab264:
              lVar47 = *(long *)(puVar44 + 0xc);
              uVar30 = *(undefined8 *)(puVar44 + 6);
              auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
            }
            if (lVar47 != 0) {
              FUN_0085c940(1,lVar47 + 8);
            }
            uStack_5c8 = (void *)0x0;
            uStack_5c0 = 0;
            pvStack_5b0 = (void *)CONCAT44((int)((ulong)uVar30 >> 0x20) + 1,(int)uVar30);
            puStack_5b8 = (undefined2 *)0x0;
            uStack_5a8 = 0;
            uStack_598 = auVar98._8_8_;
            uStack_5a0 = auVar98._0_8_;
            uVar66 = FUN_0079ee44(plVar31[0x32],plVar31[0x33],uVar49,uVar60,puVar41);
            if ((uVar66 & 1) == 0) {
              uVar24 = FUN_0079838c(plVar31,uVar49,uVar60,puVar41,uVar58 + 1,&uStack_5c8);
            }
            else {
              uVar24 = FUN_0079eec8(plVar31,uVar49,uVar60,puVar41,&uStack_5c8);
            }
            *(undefined4 *)((long)plVar31 + 0x18c) = uVar11;
            if ((uVar24 & 1) != 0) {
              FUN_00662260(puVar44,&uStack_5c8);
              FUN_0029a058(&pvStack_600,&DAT_001571f4);
              FUN_005dafcc(puVar44,&pvStack_600);
              if (((ulong)pvStack_600 & 1) != 0) {
                free(pvStack_5f0);
              }
              *puVar46 = uVar63;
            }
            goto LAB_007abf38;
          }
        }
LAB_007ab3b8:
        uVar11 = *(undefined4 *)((long)plVar31 + 0x18c);
        FUN_0081cea8(&pvStack_600,&DAT_0014ff34,lVar47 + 0x28);
        FUN_00311508(&uStack_5c8,&pvStack_600,&uStack_4c0);
        FUN_005dafcc(puVar44,&uStack_5c8);
        if (((byte)uStack_5c8 & 1) == 0) {
          if (((ulong)pvStack_600 & 1) == 0) goto LAB_007ab404;
LAB_007ab864:
          free(pvStack_5f0);
          lVar47 = *(long *)(puVar44 + 0xc);
          uVar30 = *(undefined8 *)(puVar44 + 6);
          auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
        }
        else {
          free(puStack_5b8);
          if (((ulong)pvStack_600 & 1) != 0) goto LAB_007ab864;
LAB_007ab404:
          lVar47 = *(long *)(puVar44 + 0xc);
          uVar30 = *(undefined8 *)(puVar44 + 6);
          auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
        }
        if (lVar47 != 0) {
          FUN_0085c940(1,lVar47 + 8);
        }
        uStack_5c8 = (void *)0x0;
        uStack_5c0 = 0;
        pvStack_5b0 = (void *)CONCAT44((int)((ulong)uVar30 >> 0x20) + 1,(int)uVar30);
        puStack_5b8 = (undefined2 *)0x0;
        uStack_5a8 = 0;
        uStack_598 = auVar98._8_8_;
        uStack_5a0 = auVar98._0_8_;
        uVar66 = FUN_0079ee44(plVar31[0x32],plVar31[0x33],uVar63,uVar70,puVar41);
        if ((uVar66 & 1) == 0) {
          uVar66 = FUN_0079838c(plVar31,uVar63,uVar70,puVar41,uVar58 + 1,&uStack_5c8);
        }
        else {
          uVar66 = FUN_0079eec8(plVar31,uVar63,uVar70,puVar41,&uStack_5c8);
        }
        *(undefined4 *)((long)plVar31 + 0x18c) = uVar11;
        FUN_00662260(puVar44,&uStack_5c8);
        FUN_0029a058(&pvStack_600,&uStack_4d0);
        FUN_005dafcc(puVar44,&pvStack_600);
        if (((byte)pvStack_600 & 1) != 0) {
          free(pvStack_5f0);
        }
        uVar99 = *(undefined8 *)(puVar44 + 6);
        auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
        uVar30 = auVar98._8_8_;
        if (*(long *)(puVar44 + 0xc) != 0) {
          FUN_0085c940(1,*(long *)(puVar44 + 0xc) + 8);
        }
        uStack_5e8 = CONCAT44((int)((ulong)uVar99 >> 0x20) + 1,(int)uVar99);
        uVar24 = 0;
        pvStack_600 = (void *)0x0;
        uStack_5f8 = 0;
        pvStack_5f0 = (void *)0x0;
        uStack_5e0 = 0;
        uStack_5d8 = auVar98._0_8_;
        uStack_5d0 = uVar30;
        if ((uVar66 & 1) != 0) {
          uVar66 = FUN_0079ee44(plVar31[0x32],plVar31[0x33],uVar49,uVar70,puVar41);
          if ((uVar66 & 1) == 0) {
            uVar24 = FUN_0079838c(plVar31,uVar49,uVar70,puVar41,uVar58 + 1,&pvStack_600);
          }
          else {
            uVar24 = FUN_0079eec8(plVar31,uVar49,uVar70,puVar41,&pvStack_600);
          }
        }
        *(undefined4 *)((long)plVar31 + 0x18c) = uVar11;
        FUN_00662260(puVar44,&pvStack_600);
        FUN_0029a058(&puStack_6a0,&DAT_001571f4);
        FUN_005dafcc(puVar44,&puStack_6a0);
        goto LAB_007abef8;
      }
      uVar66 = FUN_0079ee44(plVar31[0x32],plVar31[0x33],uVar49,uVar60,puVar41);
      if ((uVar66 & 1) != 0) goto LAB_007ab1e4;
      uVar11 = *(undefined4 *)((long)plVar31 + 0x18c);
      FUN_0081cea8(&pvStack_600,&DAT_0014ff34,lVar47 + 0x28);
      FUN_00311508(&uStack_5c8,&pvStack_600,&uStack_4c0);
      FUN_005dafcc(puVar44,&uStack_5c8);
      if (((byte)uStack_5c8 & 1) == 0) {
        if (((ulong)pvStack_600 & 1) == 0) goto LAB_007abb68;
LAB_007ac140:
        free(pvStack_5f0);
        lVar47 = *(long *)(puVar44 + 0xc);
        uVar30 = *(undefined8 *)(puVar44 + 6);
        auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
      }
      else {
        free(puStack_5b8);
        if (((ulong)pvStack_600 & 1) != 0) goto LAB_007ac140;
LAB_007abb68:
        lVar47 = *(long *)(puVar44 + 0xc);
        uVar30 = *(undefined8 *)(puVar44 + 6);
        auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
      }
      if (lVar47 != 0) {
        FUN_0085c940(1,lVar47 + 8);
      }
      uStack_5c8 = (void *)0x0;
      uStack_5c0 = 0;
      pvStack_5b0 = (void *)CONCAT44((int)((ulong)uVar30 >> 0x20) + 1,(int)uVar30);
      puStack_5b8 = (undefined2 *)0x0;
      uStack_5a8 = 0;
      uStack_598 = auVar98._8_8_;
      uStack_5a0 = auVar98._0_8_;
      uVar66 = FUN_0079ee44(plVar31[0x32],plVar31[0x33],uVar63,uVar60,puVar41);
      if ((uVar66 & 1) == 0) {
        uVar24 = FUN_0079838c(plVar31,uVar63,uVar60,puVar41,uVar58 + 1,&uStack_5c8);
      }
      else {
        uVar24 = FUN_0079eec8(plVar31,uVar63,uVar60,puVar41,&uStack_5c8);
      }
      *(undefined4 *)((long)plVar31 + 0x18c) = uVar11;
      if ((uVar24 & 1) != 0) {
        FUN_00662260(puVar44,&uStack_5c8);
        FUN_0029a058(&pvStack_600,&DAT_001571f4);
        FUN_005dafcc(puVar44,&pvStack_600);
        if (((ulong)pvStack_600 & 1) != 0) {
          free(pvStack_5f0);
        }
        *puVar46 = uVar49;
      }
LAB_007abf38:
      FUN_006624fc(&uStack_5c8);
    }
    else {
      bVar20 = (bool)(bVar20 ^ 1);
      if (0x20 < (ulong)((puStack_518 + (long)(int)uVar64 * 3)[1] -
                        puStack_518[(long)(int)uVar64 * 3])) {
        bVar20 = true;
      }
      if ((!bVar20) && (0 < *(int *)((long)plVar31 + 0x1ac))) {
        uVar11 = *(undefined4 *)((long)plVar31 + 0x18c);
        *(int *)((long)plVar31 + 0x1ac) = *(int *)((long)plVar31 + 0x1ac) + -1;
        FUN_0081cea8(&pvStack_600,&DAT_0014ff34,lVar47 + 0x28);
        FUN_00311508(&uStack_5c8,&pvStack_600,&uStack_4c0);
        FUN_005dafcc(puVar44,&uStack_5c8);
        if (((byte)uStack_5c8 & 1) == 0) {
          if (((ulong)pvStack_600 & 1) == 0) goto LAB_007aaf24;
LAB_007ab73c:
          free(pvStack_5f0);
          lVar47 = *(long *)(puVar44 + 0xc);
          uVar30 = *(undefined8 *)(puVar44 + 6);
          auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
        }
        else {
          free(puStack_5b8);
          if (((ulong)pvStack_600 & 1) != 0) goto LAB_007ab73c;
LAB_007aaf24:
          lVar47 = *(long *)(puVar44 + 0xc);
          uVar30 = *(undefined8 *)(puVar44 + 6);
          auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
        }
        if (lVar47 != 0) {
          FUN_0085c940(1,lVar47 + 8);
        }
        uStack_5c8 = (void *)0x0;
        uStack_5c0 = 0;
        pvStack_5b0 = (void *)CONCAT44((int)((ulong)uVar30 >> 0x20) + 1,(int)uVar30);
        puStack_5b8 = (undefined2 *)0x0;
        uStack_5a8 = 0;
        uStack_598 = auVar98._8_8_;
        uStack_5a0 = auVar98._0_8_;
        uVar66 = FUN_0079ee44(plVar31[0x32],plVar31[0x33],uVar63,uVar70,puVar41);
        if ((uVar66 & 1) == 0) {
          uVar66 = FUN_0079838c(plVar31,uVar63,uVar70,puVar41,uVar58 + 1,&uStack_5c8);
        }
        else {
          uVar66 = FUN_0079eec8(plVar31,uVar63,uVar70,puVar41,&uStack_5c8);
        }
        *(undefined4 *)((long)plVar31 + 0x18c) = uVar11;
        FUN_00662260(puVar44,&uStack_5c8);
        FUN_0029a058(&pvStack_600,&uStack_4d0);
        FUN_005dafcc(puVar44,&pvStack_600);
        if (((byte)pvStack_600 & 1) != 0) {
          free(pvStack_5f0);
        }
        uVar99 = *(undefined8 *)(puVar44 + 6);
        auVar98 = *(undefined1 (*) [16])(puVar44 + 10);
        uVar30 = auVar98._8_8_;
        if (*(long *)(puVar44 + 0xc) != 0) {
          FUN_0085c940(1,*(long *)(puVar44 + 0xc) + 8);
        }
        uStack_5e8 = CONCAT44((int)((ulong)uVar99 >> 0x20) + 1,(int)uVar99);
        uVar24 = 0;
        pvStack_600 = (void *)0x0;
        uStack_5f8 = 0;
        pvStack_5f0 = (void *)0x0;
        uStack_5e0 = 0;
        uStack_5d8 = auVar98._0_8_;
        uStack_5d0 = uVar30;
        if ((uVar66 & 1) != 0) {
          uVar66 = FUN_0079ee44(plVar31[0x32],plVar31[0x33],uVar49,uVar70,puVar41);
          if ((uVar66 & 1) == 0) {
            uVar24 = FUN_0079838c(plVar31,uVar49,uVar70,puVar41,uVar58 + 1,&pvStack_600);
          }
          else {
            uVar24 = FUN_0079eec8(plVar31,uVar49,uVar70,puVar41,&pvStack_600);
          }
        }
        *(undefined4 *)((long)plVar31 + 0x18c) = uVar11;
        FUN_00662260(puVar44,&pvStack_600);
        FUN_0029a058(&puStack_6a0,&DAT_001571f4);
        FUN_005dafcc(puVar44,&puStack_6a0);
        if (((ulong)puStack_6a0 & 1) != 0) {
          free(pvStack_690);
        }
        if ((uVar70 != uVar60 & uVar24) != 0) {
          *puVar46 = uVar70;
        }
LAB_007abf30:
        FUN_006624fc(&pvStack_600);
        goto LAB_007abf38;
      }
      uVar26 = uVar66 >> 3 & 0x1ffffffffffffff8;
      *(ulong *)((long)puStack_578 + uVar26) =
           *(ulong *)((long)puStack_578 + uVar26) | 1L << (uVar66 & 0x3f);
      uVar24 = FUN_007a09b8(plVar31,uVar30,&puStack_578,uVar60,puVar41,uVar58,puVar44,1,puVar46);
    }
LAB_007abf40:
    if (pvStack_500 != (void *)0x0) {
      free(pvStack_500);
    }
    puVar32 = puStack_518;
    if (puStack_518 != (undefined8 *)0x0) {
      if (puStack_518 != puStack_510) {
        do {
          puVar83 = puStack_510 + -3;
          pvVar35 = (void *)*puVar83;
          if (pvVar35 != (void *)0x0) {
            puStack_510[-2] = pvVar35;
            free(pvVar35);
          }
          puStack_510 = puVar83;
        } while (puVar83 != puVar32);
      }
      puStack_510 = puVar32;
      free(puStack_518);
    }
    if (pvStack_530 != (void *)0x0) {
      pvStack_528 = pvStack_530;
      free(pvStack_530);
    }
  }
  if (puStack_590 != (uint *)0x0) {
    free(puStack_590);
  }
  if (puStack_578 != (undefined8 *)0x0) {
    free(puStack_578);
  }
  if (apvStack_560[0] != (void *)0x0) {
    free(apvStack_560[0]);
  }
joined_r0x007ab0e0:
  if (apvStack_548[0] != (void *)0x0) {
    free(apvStack_548[0]);
  }
LAB_007ab0f0:
  if (*(long *)(sVar29 + 0x28) == lStack_488) {
    return uVar24 & 1;
  }
LAB_007ad3a4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// function: FUN_008406a0
// address: 0x8406a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_008406a0(ulong *param_1,byte *param_2,undefined4 *param_3)

{
  byte *pbVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *__dest;
  undefined1 *puVar6;
  ulong uVar7;
  uint *puVar8;
  long extraout_x1;
  ulong *puVar9;
  ulong *extraout_x8;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  size_t __n;
  char *pcVar14;
  undefined1 auVar15 [16];
  undefined8 uStack_220;
  ulong uStack_218;
  char *pcStack_210;
  ulong *puStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined1 *puStack_1f0;
  code *pcStack_1e8;
  size_t sStack_1e0;
  undefined8 *puStack_1d0;
  byte *pbStack_1c8;
  undefined4 *puStack_1c0;
  undefined8 uStack_1b8;
  ulong *local_1b0;
  ulong local_1a8;
  undefined8 local_1a0;
  void *local_198;
  char local_190 [8];
  undefined8 *local_188;
  undefined8 *local_180;
  undefined8 *local_178;
  byte *local_170;
  ulong uStack_168;
  char *local_160;
  long lStack_158;
  byte local_150;
  ulong local_148;
  undefined8 local_140;
  undefined1 *local_138;
  ulong local_130;
  ulong uStack_128;
  undefined1 *local_120;
  char *local_110;
  undefined4 *puStack_108;
  byte *local_100;
  undefined8 uStack_f8;
  ulong local_f0;
  ulong uStack_e8;
  undefined1 *local_e0;
  undefined1 auStack_d8 [120];
  
  uStack_f8 = 0;
  local_110 = "weakly_canonical";
  puStack_108 = param_3;
  local_100 = param_2;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    uVar5 = FUN_0081d804();
    *(undefined8 *)(param_3 + 2) = uVar5;
  }
  uVar7 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar7 = *(ulong *)(param_2 + 8);
  }
  if (uVar7 == 0) {
    local_f0 = 0;
    uStack_e8 = 0;
    local_e0 = (undefined1 *)0x0;
                    /* try { // try from 00840884 to 00840897 has its CatchHandler @ 00840b44 */
    FUN_001f3814(&local_f0,&DAT_0014dbe6,&DAT_0014dbe6);
                    /* try { // try from 00840898 to 008408a7 has its CatchHandler @ 00840b40 */
    FUN_0083eff4(param_1,&local_f0,param_3);
    if ((local_f0 & 1) == 0) {
      return;
    }
    puVar6 = local_e0;
  }
  else {
    local_130 = 0;
    uStack_128 = 0;
    local_120 = (undefined1 *)0x0;
    local_148 = 0;
    local_140 = 0;
    local_138 = (undefined1 *)0x0;
                    /* try { // try from 0084071c to 00840723 has its CatchHandler @ 00840b98 */
    local_1b0 = param_1;
    FUN_0081c07c(&local_148);
    uStack_168 = *(ulong *)(param_2 + 8);
    local_170 = *(byte **)(param_2 + 0x10);
    local_160 = (char *)0x0;
    lStack_158 = 0;
    if ((*param_2 & 1) == 0) {
      local_170 = param_2 + 1;
      uStack_168 = (ulong)(*param_2 >> 1);
    }
    local_150 = 6;
    FUN_008199f4(&local_170);
    local_188 = (undefined8 *)0x0;
    local_180 = (undefined8 *)0x0;
    local_178 = (undefined8 *)0x0;
    if (local_150 != 1) {
      do {
        pbVar1 = param_2 + 1;
        if ((*param_2 & 1) != 0) {
          pbVar1 = *(byte **)(param_2 + 0x10);
        }
        if ((local_148 & 1) == 0) {
          local_148 = local_148 & 0xffffffffffff0000;
        }
        else {
          *local_138 = 0;
          local_140 = 0;
        }
                    /* try { // try from 00840930 to 0084093b has its CatchHandler @ 00840bb0 */
        FUN_001f3814(&local_148,pbVar1,pbVar1 + (long)(local_160 + ~(ulong)pbVar1 + lStack_158) + 1)
        ;
        local_1a8 = local_1a8 & 0xffffffff00000000;
        local_1a0 = FUN_0081d804();
                    /* try { // try from 00840948 to 0084095b has its CatchHandler @ 00840bb4 */
        FUN_0083f274(local_190,&local_148,&local_f0,&local_1a8);
        puVar3 = local_188;
        if (local_190[0] == '\0') {
                    /* try { // try from 00840ac8 to 00840ad7 has its CatchHandler @ 00840b38 */
          FUN_0083f170(local_1b0,&local_110,&local_1a8);
          puVar3 = local_188;
          goto joined_r0x00840adc;
        }
        if ((local_190[0] != '\0') && (local_190[0] != -1)) {
                    /* try { // try from 00840ae4 to 00840af3 has its CatchHandler @ 00840b34 */
          FUN_0083eff4(&local_f0,&local_148,param_3);
          if ((local_130 & 1) != 0) {
            free(local_120);
          }
          local_120 = local_e0;
          uStack_128 = uStack_e8;
          local_130 = local_f0;
          if (local_150 != 1) goto LAB_008407cc;
          break;
        }
        uVar2 = 1 << (ulong)(local_150 & 0x1f);
        lVar13 = 0;
        pcVar14 = "";
        if ((uVar2 & 0x62) == 0) {
          if ((uVar2 & 0x14) == 0) {
            lVar13 = 1;
            pcVar14 = "\\";
            if (*local_160 != '\\') {
              pcVar14 = "/";
            }
          }
          else {
            lVar13 = lStack_158;
            pcVar14 = local_160;
          }
        }
        if (local_180 < local_178) {
          *local_180 = pcVar14;
          local_180[1] = lVar13;
          puVar12 = local_180;
        }
        else {
          __n = (long)local_180 - (long)local_188;
          uVar7 = ((long)__n >> 4) + 1;
          if (uVar7 >> 0x3c != 0) {
                    /* try { // try from 00840b28 to 00840b33 has its CatchHandler @ 00840bac */
            FUN_004680bc(&local_188);
LAB_00840b30:
            uVar5 = FUN_00266a44();
                    /* catch() { ... } // from try @ 0084081c with catch @ 00840bb8 */
                    /* catch() { ... } // from try @ 00840ae4 with catch @ 00840b34 */
            if (local_188 != (undefined8 *)0x0) {
              local_180 = local_188;
              free(local_188);
            }
            if ((local_148 & 1) != 0) {
              free(local_138);
            }
            if ((local_130 & 1) != 0) {
              free(local_120);
            }
            auVar15 = FUN_0085cbfc(uVar5);
            puVar9 = auVar15._8_8_;
            puVar12 = auVar15._0_8_;
            pcStack_1e8 = FUN_00840bf4;
            puStack_1d0 = puVar3;
            uStack_220 = (ulong)uStack_220._4_4_ << 0x20;
            puVar12[3] = 0;
            ((stat *)(puVar12 + 2))->st_dev = 0;
            puVar12[0x12] = 0xffff00000000;
            puVar12[5] = 0;
            puVar12[4] = 0;
            puVar12[7] = 0;
            puVar12[6] = 0;
            puVar12[9] = 0;
            puVar12[8] = 0;
            puVar12[0xb] = 0;
            puVar12[10] = 0;
            puVar12[0xd] = 0;
            puVar12[0xc] = 0;
            puVar12[0xf] = 0;
            puVar12[0xe] = 0;
            puVar12[0x11] = 0;
            puVar12[0x10] = 0;
            puStack_1f0 = auStack_d8 + 0x78;
            sStack_1e0 = __n;
            pbStack_1c8 = param_2;
            puStack_1c0 = param_3;
            uStack_1b8 = uVar5;
            uVar7 = FUN_0081d804();
            uStack_218 = uVar7;
            iVar4 = fstat(*(int *)(puVar12 + 1),(stat *)(puVar12 + 2));
            if (iVar4 == -1) {
              puVar8 = (uint *)__errno();
              uVar2 = *puVar8;
              uStack_218 = FUN_0081d71c();
              uStack_200 = *puVar12;
              puVar9[1] = uStack_218;
              *puVar9 = (ulong)uVar2;
              if (uVar2 != 0) {
                uVar10 = 0xffff00000000;
                uVar11 = 0xff;
                if ((uVar2 != 2) && (uVar2 != 0x14)) {
                  pcStack_210 = "posix_stat";
                  uStack_1f8 = 0;
                  *(undefined4 *)puVar9 = 0;
                  puVar9[1] = uVar7;
                  uStack_220 = (ulong)uVar2;
                  puStack_208 = puVar9;
                  FUN_0083dd60(&pcStack_210,&uStack_220,
                               "failed to determine attributes for the specified path");
                  uVar11 = 0;
                  uVar10 = 0xffff00000000;
                }
                goto LAB_00840d14;
              }
            }
            else {
              puVar9[1] = uStack_218;
              *puVar9 = uStack_220;
            }
            uVar2 = (*(uint *)(puVar12 + 4) & 0xf000) - 0x1000;
            if (uVar2 >> 0xe < 3) {
              uVar11 = *(ulong *)(&DAT_00195740 + (ulong)(uVar2 >> 0xc) * 8);
            }
            else {
              uVar11 = 8;
            }
            uVar10 = (ulong)(*(uint *)(puVar12 + 4) & 0xfff) << 0x20;
LAB_00840d14:
            puVar12[0x12] = uVar11 | uVar10;
            *extraout_x8 = uVar11 | uVar10;
            return;
          }
          uVar11 = (long)local_178 - (long)local_188 >> 3;
          if (uVar11 <= uVar7) {
            uVar11 = uVar7;
          }
          if (0x7fffffffffffffef < (ulong)((long)local_178 - (long)local_188)) {
            uVar11 = 0xfffffffffffffff;
          }
          if (uVar11 == 0) {
            __dest = (undefined8 *)0x0;
          }
          else {
            if (uVar11 >> 0x3c != 0) goto LAB_00840b30;
                    /* try { // try from 00840a14 to 00840a17 has its CatchHandler @ 00840ba8 */
            __dest = (undefined8 *)FUN_00860984(uVar11 << 4);
          }
          puVar12 = __dest + ((long)__n >> 4) * 2;
          *puVar12 = pcVar14;
          puVar12[1] = lVar13;
          memcpy(__dest,puVar3,__n);
          local_188 = __dest;
          local_178 = __dest + uVar11 * 2;
          if (puVar3 != (undefined8 *)0x0) {
            free(puVar3);
          }
        }
        local_180 = puVar12 + 2;
        FUN_008199f4(&local_170);
      } while (local_150 != 1);
    }
    local_1a8 = 0;
    local_1a0 = 0;
    local_198 = (void *)0x0;
                    /* try { // try from 00840770 to 00840783 has its CatchHandler @ 00840b5c */
    FUN_001f3814(&local_1a8,&DAT_0014dbe6,&DAT_0014dbe6);
                    /* try { // try from 00840784 to 00840793 has its CatchHandler @ 00840b58 */
    FUN_0083eff4(&local_f0,&local_1a8,param_3);
    if ((local_130 & 1) != 0) {
      free(local_120);
    }
    local_130 = local_f0;
    local_f0 = local_f0 & 0xffffffffffff0000;
    uStack_128 = uStack_e8;
    local_120 = local_e0;
    if ((local_1a8 & 1) != 0) {
      free(local_198);
    }
LAB_008407cc:
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
      uVar5 = FUN_0081d804();
      *(undefined8 *)(param_3 + 2) = uVar5;
    }
    puVar6 = local_120;
    uVar11 = uStack_128;
    uVar7 = local_130;
    puVar3 = local_188;
    puVar9 = local_1b0;
    puVar12 = local_180;
    if (local_188 == local_180) {
      uStack_128 = 0;
      local_120 = (undefined1 *)0x0;
      local_130 = 0;
      local_1b0[1] = uVar11;
      *local_1b0 = uVar7;
      local_1b0[2] = (ulong)puVar6;
    }
    else {
      for (; puVar12 != puVar3; puVar12 = puVar12 + -2) {
        if ((puVar12[-1] == 0) || (*(char *)puVar12[-2] != '/')) {
          FUN_0081857c(&local_130);
          if (extraout_x1 != 0) {
            FUN_0081c344(&local_130,0x2f);
          }
        }
        else if ((local_130 & 1) == 0) {
          local_130 = local_130 & 0xffffffffffff0000;
        }
        else {
          *local_120 = 0;
          uStack_128 = 0;
        }
                    /* try { // try from 0084081c to 00840877 has its CatchHandler @ 00840bb8 */
        FUN_001f3814(&local_130,puVar12[-2],puVar12[-2] + puVar12[-1]);
      }
                    /* try { // try from 00840a6c to 00840a77 has its CatchHandler @ 00840b3c */
      FUN_00818774(puVar9,&local_130);
    }
joined_r0x00840adc:
    if (puVar3 != (undefined8 *)0x0) {
      free(puVar3);
    }
    if ((local_148 & 1) != 0) {
      free(local_138);
    }
    if ((local_130 & 1) == 0) {
      return;
    }
    puVar6 = local_120;
  }
  free(puVar6);
  return;
}


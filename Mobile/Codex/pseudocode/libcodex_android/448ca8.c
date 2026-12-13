// function: FUN_00448ca8
// address: 0x448ca8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00448ca8(long param_1,ulong *param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  size_t sVar8;
  void *pvVar9;
  undefined4 *puVar10;
  long lVar11;
  undefined8 uVar12;
  char *pcVar13;
  char *pcVar14;
  undefined8 uVar15;
  long **pplVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  uint uVar22;
  long *plVar23;
  undefined8 *puVar24;
  uint uVar25;
  char *pcVar26;
  int *piVar27;
  char *pcVar28;
  long lVar29;
  int *piVar30;
  undefined1 uVar31;
  long lVar32;
  undefined1 auVar33 [16];
  undefined1 auStack_2f0 [8];
  long **pplStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined1 *puStack_2d0;
  undefined1 **ppuStack_2c8;
  undefined1 *puStack_2c0;
  undefined8 uStack_2b8;
  undefined1 *puStack_2a8;
  undefined1 **ppuStack_2a0;
  undefined1 *puStack_298;
  undefined8 uStack_290;
  long lStack_288;
  undefined1 *puStack_280;
  code *pcStack_278;
  char *pcStack_270;
  int *piStack_260;
  char *pcStack_258;
  long lStack_250;
  char *pcStack_248;
  long lStack_240;
  undefined8 uStack_238;
  byte local_230 [8];
  ulong local_228;
  uint local_21c;
  void *local_218;
  undefined8 *local_210;
  undefined8 *local_208;
  uint local_1fc;
  undefined8 *local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  uint uStack_1dc;
  ulong *local_1d8;
  long local_1d0;
  long local_1c8;
  uint local_1bc;
  ulong local_1b8;
  char *local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  long *local_198;
  long local_190;
  long local_188;
  char *local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 local_168;
  void *local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  void *local_148;
  long local_140;
  long lStack_138;
  byte local_130;
  long *local_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 local_110;
  undefined8 local_104;
  undefined7 uStack_fc;
  undefined4 uStack_f5;
  long *local_f0;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined1 local_d8;
  undefined7 uStack_d7;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined1 local_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  long local_a8;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined7 local_98;
  undefined1 uStack_91;
  undefined7 uStack_90;
  undefined7 local_88;
  undefined1 uStack_81;
  undefined7 uStack_80;
  long local_78;
  undefined1 auStack_70 [16];
  
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  piVar30 = (int *)(param_1 + 0x90);
  if (*piVar30 == 0x119) {
    uStack_118 = *(undefined8 *)(param_1 + 0x9c);
    uStack_120 = *(undefined8 *)(param_1 + 0x94);
    plVar23 = *(long **)(param_1 + 0xa8);
    FUN_00443ca4(param_1);
    local_128 = plVar23;
    if (*piVar30 != 0x119) goto LAB_00448d24;
LAB_00448dec:
    plVar23 = local_128;
    local_110 = 1;
    if ((*(char **)(param_1 + 0xa8) == (char *)0x0) ||
       (iVar5 = strcmp(*(char **)(param_1 + 0xa8),"extends"), iVar5 != 0)) {
      local_1e8 = 0;
    }
    else {
      FUN_00443ca4(param_1);
      local_1e8 = FUN_004502c4(param_1);
    }
  }
  else {
    FUN_0045ad0c(param_1,"class name");
    uStack_118 = *(undefined8 *)(param_1 + 0x9c);
    uStack_120 = *(undefined8 *)(param_1 + 0x94);
    local_128 = *(long **)(param_1 + 0x138);
    if (*piVar30 == 0x119) goto LAB_00448dec;
LAB_00448d24:
    local_110 = 1;
    local_1e8 = 0;
    plVar23 = local_128;
  }
  local_1e0 = param_4;
  uStack_1dc = param_3;
  local_1d8 = param_2;
  local_1d0 = lVar7;
  if (param_3 != 0) {
    uStack_e0 = (undefined1)uStack_118;
    uStack_df = (undefined7)((ulong)uStack_118 >> 8);
    local_d8 = 0;
    uStack_d7 = 0;
    uStack_d0 = 0;
    uStack_cf = 0;
    uStack_e8 = (undefined1)uStack_120;
    uStack_e7 = (undefined7)((ulong)uStack_120 >> 8);
    uVar22 = (uint)uStack_c8 >> 8;
    uStack_c8 = CONCAT31((int3)uVar22,(param_3 & 0xfffffffe) == 2);
    local_f0 = local_128;
    local_1f0 = FUN_0044c2e8(param_1,&local_f0);
    local_1c8 = 0;
    goto LAB_00448e50;
  }
  if (*(long *)(param_1 + 0x1a8) != 0) {
    uVar19 = ((ulong)plVar23 >> 4 ^ (ulong)plVar23 >> 9) * -0x61c8864680b583eb >>
             ((ulong)*(byte *)(param_1 + 0x1b0) & 0x3f);
    if ((*(ulong *)(*(long *)(param_1 + 0x198) + (uVar19 >> 3 & 0x1ffffffffffffff8)) >>
         (uVar19 & 0x3f) & 1) != 0) {
      do {
        if (*(long **)(*(long *)(param_1 + 0x180) + uVar19 * 0x10) == plVar23) {
          puVar24 = *(undefined8 **)(*(long *)(param_1 + 0x180) + uVar19 * 0x10 + 8);
          if (puVar24 != (undefined8 *)0x0) {
            uVar19 = puVar24[4];
            if (uVar19 < *(ulong *)(param_1 + 0x170)) {
              local_f0 = (long *)0x0;
              uStack_e8 = 0;
              uStack_e7 = 0;
              local_160 = (void *)0x0;
              uStack_158 = 0;
              uVar15 = FUN_00449cc8(param_1,param_1 + 0x94,&local_f0,&local_160,
                                    "Type function cannot assign to outer local \'%s\'",*puVar24);
              if (*(long *)(lVar7 + 0x28) == local_78) {
                return uVar15;
              }
              goto LAB_00449a28;
            }
            lVar7 = *(long *)(param_1 + 0x158);
            lVar20 = *(long *)(param_1 + 0x160);
            lVar11 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x30);
            FUN_004388b0(lVar11,&uStack_120,puVar24,uVar19 != (lVar20 - lVar7 >> 3) - 1U);
            goto LAB_00449a4c;
          }
          break;
        }
        uVar19 = uVar19 + 1 & *(long *)(param_1 + 0x1a0) - 1U;
      } while ((*(ulong *)(*(long *)(param_1 + 0x198) + (uVar19 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar19 & 0x3f) & 1) != 0);
    }
  }
  lVar11 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x28);
  FUN_0043890c(lVar11,&uStack_120,&local_128);
LAB_00449a4c:
  iVar5 = *(int *)(lVar11 + 8);
  local_1c8 = lVar11;
  if (iVar5 == DAT_00880d58) {
    if ((*(char *)(*(long *)(lVar11 + 0x20) + 0x30) == '\0') || (iVar5 == DAT_00880d68)) {
      local_1f0 = 0;
      goto LAB_00448e50;
    }
    if ((iVar5 == DAT_00880da8) || (iVar5 == DAT_00880d98)) {
      local_1f0 = 0;
      goto LAB_00448e50;
    }
    local_f0 = (long *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),8);
    *local_f0 = lVar11;
    uStack_e8 = 1;
    uStack_e7 = 0;
    local_1c8 = FUN_004518e8(param_1,lVar11 + 0xc,&local_f0,
                             "Variable \'%s\' is constant and may not be reassigned",
                             **(undefined8 **)(lVar11 + 0x20));
  }
  else {
    if (iVar5 == DAT_00880d68) {
      local_1f0 = 0;
      goto LAB_00448e50;
    }
    if ((iVar5 == DAT_00880da8) || (iVar5 == DAT_00880d98)) {
      local_1f0 = 0;
      goto LAB_00448e50;
    }
    local_f0 = (long *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),8);
    *local_f0 = lVar11;
    uStack_e8 = 1;
    uStack_e7 = 0;
    local_1c8 = FUN_004518e8(param_1,lVar11 + 0xc,&local_f0,
                             "Assigned expression must be a variable or a field");
  }
  local_1f0 = 0;
LAB_00448e50:
  local_198 = (long *)(param_1 + 0x3a8);
  local_1b8 = 0;
  local_188 = 0;
  local_190 = (*(long *)(param_1 + 0x3b0) - *(long *)(param_1 + 0x3a8) >> 3) * 0x2e8ba2e8ba2e8ba3;
  lStack_138 = 0;
  local_140 = 0;
  uVar19 = 0;
  uStack_158 = 0;
  local_160 = (void *)0x0;
  local_148 = (void *)0x0;
  uStack_150 = 0;
  local_1f8 = (undefined8 *)((ulong)&local_160 | 8);
  local_130 = 0x40;
  local_218 = (void *)((ulong)&local_f0 | 1);
  local_208 = (undefined8 *)((ulong)&local_180 | 4);
  local_210 = (undefined8 *)((ulong)&local_104 | 3);
LAB_00448ef0:
  do {
    pcVar28 = (char *)0x1;
    iVar5 = *piVar30;
    if (0x127 < iVar5) {
      if (iVar5 == 0x128) {
LAB_004497bc:
        if (0xff < uVar19) {
                    /* try { // try from 004497c8 to 00449807 has its CatchHandler @ 00449c88 */
          FUN_0044c204(param_1,&uStack_120,"Exceeded the maximum of %zu private fields in a class",
                       0xff);
        }
        if (0xff < local_1b8) {
          FUN_0044c204(param_1,&uStack_120,"Exceeded the maximum of %zu private methods in a class",
                       0xff);
        }
        uVar15 = *(undefined8 *)(param_1 + 0x9c);
        if (*(int *)(param_1 + 0x90) == 0x128) {
                    /* try { // try from 00449818 to 00449837 has its CatchHandler @ 00449c84 */
          FUN_00443ca4(param_1);
        }
        else {
          FUN_0045b1a8(param_1,0x128,"class");
        }
        lVar20 = local_188;
        lVar7 = local_190;
        uVar17 = *(undefined8 *)(param_1 + 0xe8);
        local_f0 = (long *)*local_1d8;
        uStack_e8 = (undefined1)uVar15;
        uStack_e7 = (undefined7)((ulong)uVar15 >> 8);
        if (local_188 == 0) {
          lVar11 = 0;
        }
        else {
          lVar29 = *local_198;
                    /* try { // try from 00449860 to 00449867 has its CatchHandler @ 00449c8c */
          lVar11 = FUN_0043849c(uVar17,local_188 * 0x58);
          lVar32 = lVar11 + 8;
          lVar7 = lVar29 + lVar7 * 0x58 + 8;
          lVar29 = lVar20;
          do {
            iVar5 = *(int *)(lVar7 + -8);
            *(int *)(lVar32 + -8) = iVar5;
                    /* try { // try from 00449894 to 0044989f has its CatchHandler @ 00449c94 */
            (**(code **)(&DAT_0086ae10 + (long)iVar5 * 8))(lVar32,lVar7);
            lVar29 = lVar29 + -1;
            lVar7 = lVar7 + 0x58;
            lVar32 = lVar32 + 0x58;
          } while (lVar29 != 0);
        }
                    /* try { // try from 004498b8 to 004498eb has its CatchHandler @ 00449c8c */
        uVar15 = FUN_0043849c(uVar17,0x48);
        local_230[0] = (byte)local_1e0 & 1;
        FUN_0043a3f8(uVar15,&local_f0,local_1c8,local_1f0,local_1e8,lVar11,lVar20,uStack_1dc);
        if (local_160 != (void *)0x0) {
          free(local_160);
          local_160 = (void *)0x0;
          free(local_148);
          *local_1f8 = 0;
          local_1f8[1] = 0;
          local_1f8[2] = 0;
          free((void *)0x0);
          local_140 = 0;
          local_130 = 0x40;
        }
        free(local_148);
        plVar23 = local_198;
        piVar30 = (int *)local_198[1];
        piVar27 = (int *)(*local_198 + local_190 * 0x58);
        if (piVar27 != piVar30) {
          lVar7 = (*local_198 + local_190 * 0x58) - (long)piVar30;
          for (; lVar7 != 0; lVar7 = lVar7 + 0x58) {
                    /* try { // try from 00449964 to 0044996b has its CatchHandler @ 00449c90 */
            (**(code **)(&DAT_0086adb0 + (long)piVar30[-0x16] * 8))(piVar30 + -0x14);
            piVar30 = piVar30 + -0x16;
          }
          plVar23[1] = (long)piVar27;
        }
        if (*(long *)(local_1d0 + 0x28) == local_78) {
          return uVar15;
        }
LAB_00449a28:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      if (iVar5 != 299) goto LAB_00448fc8;
      uVar25 = 0;
      uVar22 = 0;
      local_1bc = 0;
LAB_00448f84:
      uStack_178 = *(undefined8 *)(param_1 + 0x98);
      local_180 = *(char **)piVar30;
      local_168 = *(undefined8 *)(param_1 + 0xa8);
      uStack_170 = *(undefined8 *)(param_1 + 0xa0);
                    /* try { // try from 00448f8c to 00448f93 has its CatchHandler @ 00449c6c */
      FUN_00443ca4(param_1);
      local_21c = uVar25;
      local_1fc = uVar22;
      if (*piVar30 == 0x119) {
        uStack_1a0 = *(undefined8 *)(param_1 + 0x9c);
        local_1a8 = *(undefined8 *)(param_1 + 0x94);
        pcVar26 = *(char **)(param_1 + 0xa8);
                    /* try { // try from 00448fb8 to 00448fbf has its CatchHandler @ 00449c70 */
        FUN_00443ca4(param_1);
      }
      else {
                    /* try { // try from 0044901c to 0044902b has its CatchHandler @ 00449c70 */
        FUN_0045ad0c(param_1,"method name");
        local_1a8 = *(undefined8 *)(param_1 + 0x94);
        pcVar26 = *(char **)(param_1 + 0x138);
        uStack_1a0 = local_1a8;
      }
      local_f0 = (long *)0x0;
      uStack_e8 = 0;
      uStack_e7 = 0;
      *(int *)(*(long *)(param_1 + 0x1e8) + 0x4a0) =
           *(int *)(*(long *)(param_1 + 0x1e8) + 0x4a0) + 1;
      uVar31 = *(undefined1 *)(param_1 + 0x178);
      *(undefined1 *)(param_1 + 0x178) = 1;
                    /* try { // try from 00449058 to 0044907b has its CatchHandler @ 00449c74 */
      pcVar14 = (char *)&local_1b0;
      pplVar16 = &local_f0;
      uVar15 = 0;
      uVar17 = 0;
      uVar18 = 0;
      local_1b0 = pcVar26;
      lVar7 = FUN_0044ebf4(param_1,0,&local_180,pcVar14,0);
      *(undefined1 *)(param_1 + 0x178) = uVar31;
      *(int *)(*(long *)(param_1 + 0x1e8) + 0x4a0) =
           *(int *)(*(long *)(param_1 + 0x1e8) + 0x4a0) + -1;
      if (*(long *)(lVar7 + 0x60) != 0) {
        puVar24 = (undefined8 *)**(undefined8 **)(lVar7 + 0x58);
        pcVar26 = (char *)*puVar24;
        if (((pcVar26 != (char *)0x0) && (iVar5 = strcmp(pcVar26,"self"), iVar5 == 0)) &&
           (lVar20 = puVar24[7], lVar20 != 0)) {
                    /* try { // try from 004490c4 to 004490d7 has its CatchHandler @ 00449c78 */
          FUN_0044c204(param_1,lVar20 + 0xc,"The \'self\' parameter cannot have a type annotation");
        }
      }
      pcVar26 = local_1b0;
      if (local_1bc == 0) {
        if (((local_1b0 != (char *)0x0) && (*local_1b0 == '_')) &&
           (pcVar14 = "Public class properties cannot begin with \'_\'", local_1b0[1] != '_'))
        goto LAB_0044918c;
LAB_00449138:
        pcVar13 = (char *)0x2;
        iVar5 = strncmp(pcVar26,"__",2);
        if (iVar5 == 0) {
          sVar8 = strlen(pcVar26);
          if (0xfffffffffffffff7 < sVar8) {
            if (*(long *)(local_1d0 + 0x28) == local_78) {
                    /* try { // try from 00449be8 to 00449bef has its CatchHandler @ 00449c38 */
              FUN_001f3b50(&local_f0);
LAB_00449bf0:
              if (*(long *)(local_1d0 + 0x28) == local_78) {
                    /* try { // try from 00449c04 to 00449c0b has its CatchHandler @ 00449c2c */
                uVar12 = FUN_001f3b50(&local_f0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00449288 with catch @ 00449c0c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00448fc8 with catch @ 00449c98
                        */
                FUN_004505f0(&local_160);
                FUN_00450644(&local_198);
                if (*(long *)(local_1d0 + 0x28) == local_78) {
                  auVar33 = FUN_0085cbfc(uVar12);
                  lVar32 = auVar33._0_8_;
                  pcStack_278 = FUN_00449cc8;
                  pcStack_270 = "Only class properties and functions can be declared within a class"
                  ;
                  lVar11 = tpidr_el0;
                  lStack_288 = *(long *)(lVar11 + 0x28);
                  ppuStack_2c8 = &puStack_2d0;
                  puStack_2c0 = auStack_2f0;
                  uStack_290 = 0xffffff80ffffffe8;
                  uStack_2b8 = 0xffffff80ffffffe8;
                  pplStack_2e8 = pplVar16;
                  uStack_2e0 = uVar17;
                  uStack_2d8 = uVar18;
                  puStack_2d0 = local_230;
                  puStack_2a8 = local_230;
                  ppuStack_2a0 = ppuStack_2c8;
                  puStack_298 = puStack_2c0;
                  puStack_280 = auStack_70 + 0x10;
                  piStack_260 = piVar30;
                  pcStack_258 = pcVar28;
                  lStack_250 = param_1;
                  pcStack_248 = pcVar26;
                  lStack_240 = lVar7;
                  uStack_238 = uVar12;
                  FUN_0045b50c(lVar32,auVar33._8_8_,uVar15,&puStack_2d0);
                  lVar7 = *(long *)(lVar32 + 0x1d0);
                  lVar20 = *(long *)(lVar32 + 0x1d8);
                  uVar15 = FUN_0043849c(*(undefined8 *)(lVar32 + 0xe8),0x48);
                  FUN_0043a7f4(uVar15,auVar33._8_8_,pcVar13,pcVar14,
                               (int)((ulong)(lVar20 - lVar7) >> 4) * -0x55555555 + -1);
                  if (*(long *)(lVar11 + 0x28) != lStack_288) {
                    /* WARNING: Subroutine does not return */
                    __stack_chk_fail();
                  }
                  return uVar15;
                }
              }
            }
            goto LAB_00449a28;
          }
          local_228 = uVar19;
          if (sVar8 < 0x17) {
            local_f0 = (long *)CONCAT71(local_f0._1_7_,(char)((int)sVar8 << 1));
            pvVar9 = local_218;
            if (sVar8 != 0) goto LAB_004491d8;
          }
          else {
            uVar19 = (sVar8 & 0xfffffffffffffff8) + 8;
            if ((sVar8 | 7) != 0x17) {
              uVar19 = sVar8 | 7;
            }
                    /* try { // try from 004491c0 to 004491c7 has its CatchHandler @ 00449c30 */
            pvVar9 = (void *)FUN_00860984(uVar19 + 1);
            local_f0 = (long *)(uVar19 + 1 | 1);
            uStack_e8 = (undefined1)sVar8;
            uStack_e7 = (undefined7)(sVar8 >> 8);
            uStack_e0 = SUB81(pvVar9,0);
            uStack_df = (undefined7)((ulong)pvVar9 >> 8);
LAB_004491d8:
            memmove(pvVar9,pcVar26,sVar8);
          }
          *(undefined1 *)((long)pvVar9 + sVar8) = 0;
          lVar20 = FUN_003f5668(&DAT_008830f8,&local_f0);
          if (((ulong)local_f0 & 1) != 0) {
            free((void *)CONCAT71(uStack_df,uStack_e0));
          }
          pcVar28 = local_1b0;
          pcVar13 = "Classes cannot define \'%s\' as a metamethod";
          if (lVar20 == 0) {
            sVar8 = strlen(local_1b0);
            pcVar26 = (char *)0x0;
            if (0xfffffffffffffff7 < sVar8) goto LAB_00449bf0;
            if (sVar8 < 0x17) {
              local_f0 = (long *)CONCAT71(local_f0._1_7_,(char)((int)sVar8 << 1));
              pvVar9 = local_218;
              if (sVar8 != 0) goto LAB_004492a0;
            }
            else {
              uVar19 = (sVar8 & 0xfffffffffffffff8) + 8;
              if ((sVar8 | 7) != 0x17) {
                uVar19 = sVar8 | 7;
              }
                    /* try { // try from 00449288 to 0044928f has its CatchHandler @ 00449c0c */
              pvVar9 = (void *)FUN_00860984(uVar19 + 1);
              local_f0 = (long *)(uVar19 + 1 | 1);
              uStack_e8 = (undefined1)sVar8;
              uStack_e7 = (undefined7)(sVar8 >> 8);
              uStack_e0 = SUB81(pvVar9,0);
              uStack_df = (undefined7)((ulong)pvVar9 >> 8);
LAB_004492a0:
              memmove(pvVar9,pcVar28,sVar8);
            }
            *(undefined1 *)((long)pvVar9 + sVar8) = 0;
            lVar20 = FUN_003f5668(&DAT_008830d0,&local_f0);
            if (((ulong)local_f0 & 1) != 0) {
              free((void *)CONCAT71(uStack_df,uStack_e0));
            }
            uVar19 = local_228;
            if (lVar20 != 0) goto LAB_004492e4;
            pcVar13 = "Cannot use \'%s\' as a method name: names starting with \'__\' are reserved";
          }
          uVar19 = local_228;
                    /* try { // try from 00449228 to 00449237 has its CatchHandler @ 00449c60 */
          FUN_0044c204(param_1,&local_1a8,pcVar13,local_1b0);
        }
      }
      else {
        iVar5 = strncmp(local_1b0,"__",2);
        if (iVar5 == 0) {
          pcVar14 = "Private class properties cannot start with \'__\'";
        }
        else {
          pcVar14 = "Private class properties must begin with \'_\'";
          if (*pcVar26 == '_') goto LAB_00449138;
        }
LAB_0044918c:
                    /* try { // try from 0044918c to 004491a3 has its CatchHandler @ 00449c60 */
        FUN_0044c204(param_1,&local_1a8,&DAT_00150888,pcVar14);
      }
LAB_004492e4:
      if ((lStack_138 != 0) &&
         (uVar21 = ((ulong)local_1b0 >> 4 ^ (ulong)local_1b0 >> 9) * -0x61c8864680b583eb >>
                   ((ulong)local_130 & 0x3f),
         (*(ulong *)((long)local_148 + (uVar21 >> 3 & 0x1ffffffffffffff8)) >> (uVar21 & 0x3f) & 1)
         != 0)) {
        do {
          if (*(char **)((long)local_160 + uVar21 * 8) == local_1b0) {
                    /* try { // try from 00449464 to 0044947b has its CatchHandler @ 00449c78 */
            FUN_0044c204(param_1,&local_1a8,"Duplicate class member \'%s\'");
            goto LAB_00448ef0;
          }
          uVar21 = uVar21 + 1 & local_140 - 1U;
        } while ((*(ulong *)((long)local_148 + (uVar21 >> 3 & 0x1ffffffffffffff8)) >>
                  (uVar21 & 0x3f) & 1) != 0);
      }
                    /* try { // try from 00449360 to 0044936b has its CatchHandler @ 00449c78 */
      FUN_004504b0(&local_160,&local_1b0);
      plVar23 = local_198;
      local_f0 = (long *)CONCAT44(local_f0._4_4_,1);
      uVar15 = *local_208;
      local_210[1] = local_208[1];
      *local_210 = uVar15;
      uStack_e8 = (undefined1)local_1fc;
      uStack_b0 = uStack_1a0;
      local_b8 = (undefined1)local_1a8;
      uStack_b7 = (undefined7)((ulong)local_1a8 >> 8);
      uStack_e7 = local_88;
      uStack_e0 = uStack_81;
      uStack_df = uStack_80;
      local_d8 = (undefined1)local_21c;
      uStack_cf = uStack_fc;
      uStack_d7 = (undefined7)local_104;
      uStack_d0 = (undefined1)((ulong)local_104 >> 0x38);
      uStack_c8 = uStack_f5;
      uStack_c0 = SUB81(local_1b0,0);
      uStack_bf = (undefined7)((ulong)local_1b0 >> 8);
      uStack_a0 = local_1bc;
      puVar1 = (undefined4 *)local_198[1];
      local_a8 = lVar7;
      if (puVar1 < (undefined4 *)local_198[2]) {
        *puVar1 = 1;
        puVar10 = puVar1 + 0x16;
        *(ulong *)(puVar1 + 4) = CONCAT71(uStack_80,uStack_81);
        *(ulong *)(puVar1 + 2) = CONCAT71(local_88,uStack_e8);
        *(ulong *)(puVar1 + 0x14) = CONCAT44(uStack_9c,local_1bc);
        *(long *)(puVar1 + 0x12) = lVar7;
        *(undefined8 *)(puVar1 + 0x10) = uStack_1a0;
        *(undefined8 *)(puVar1 + 0xe) = local_1a8;
        *(char **)(puVar1 + 0xc) = local_1b0;
        *(ulong *)(puVar1 + 10) = CONCAT44(uStack_c4,uStack_f5);
        *(ulong *)(puVar1 + 8) = CONCAT71(uStack_fc,uStack_d0);
        *(ulong *)(puVar1 + 6) = CONCAT71(uStack_d7,local_d8);
        local_198[1] = (long)puVar10;
      }
      else {
                    /* try { // try from 0044941c to 00449427 has its CatchHandler @ 00449c3c */
        puVar10 = (undefined4 *)FUN_0045db80(local_198,&local_f0);
      }
      plVar23[1] = (long)puVar10;
      local_188 = local_188 + 1;
                    /* try { // try from 00449440 to 00449447 has its CatchHandler @ 00449c68 */
      (**(code **)(&DAT_0086adb0 + (long)(int)local_f0 * 8))(&uStack_e8);
      local_1b8 = local_1b8 + local_1bc;
      goto LAB_00448ef0;
    }
    if (iVar5 == 0x119) {
      pcVar26 = *(char **)(param_1 + 0xa8);
      if (pcVar26 == (char *)0x0) goto LAB_00448fc8;
      iVar5 = strcmp(pcVar26,"public");
      if (iVar5 == 0) {
        bVar3 = *(byte *)(param_1 + 0x94);
        local_88 = (undefined7)*(undefined8 *)(param_1 + 0x95);
        uStack_81 = (undefined1)*(undefined8 *)(param_1 + 0x9c);
        uStack_80 = (undefined7)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 8);
                    /* try { // try from 00448ffc to 00449003 has its CatchHandler @ 00449c80 */
        FUN_00443ca4(param_1);
        local_1bc = 0;
        iVar6 = *piVar30;
      }
      else {
        iVar6 = strcmp(pcVar26,"private");
        if (iVar6 != 0) goto LAB_00448fc8;
        bVar3 = *(byte *)(param_1 + 0x94);
        local_88 = (undefined7)*(undefined8 *)(param_1 + 0x95);
        uStack_81 = (undefined1)*(undefined8 *)(param_1 + 0x9c);
        uStack_80 = (undefined7)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 8);
                    /* try { // try from 00448f48 to 00448f4f has its CatchHandler @ 00449c80 */
        FUN_00443ca4(param_1);
        local_1bc = 1;
        iVar6 = *piVar30;
      }
      uVar22 = (uint)bVar3;
      if (iVar6 == 299) {
        uVar25 = 1;
        goto LAB_00448f84;
      }
      local_1fc = uVar22;
      if (iVar6 == 0x119) {
        uStack_170 = *(undefined8 *)(param_1 + 0x9c);
        uStack_178 = *(undefined8 *)(param_1 + 0x94);
        pcVar28 = *(char **)(param_1 + 0xa8);
                    /* try { // try from 004494b8 to 004494bf has its CatchHandler @ 00449c7c */
        FUN_00443ca4(param_1);
        local_168 = CONCAT71(local_168._1_7_,1);
        local_180 = pcVar28;
        if (*piVar30 == 0x3a) {
          bVar3 = *(byte *)(param_1 + 0x94);
          local_98 = (undefined7)*(undefined8 *)(param_1 + 0x95);
          uStack_91 = (undefined1)*(undefined8 *)(param_1 + 0x9c);
          uStack_90 = (undefined7)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 8);
                    /* try { // try from 004494ec to 0044953b has its CatchHandler @ 00449c64 */
          FUN_00443ca4(param_1);
          local_f0 = *(long **)(param_1 + 0x94);
          uVar15 = 0;
          uVar2 = *(undefined4 *)(param_1 + 0x124);
          uStack_e8 = (undefined1)*(undefined8 *)(param_1 + 0x9c);
          uStack_e7 = (undefined7)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 8);
          if ((*(int *)(param_1 + 0x90) != 0x26) && (*(int *)(param_1 + 0x90) != 0x7c)) {
            uVar15 = FUN_00455e8c(param_1,0,0);
            *(undefined4 *)(param_1 + 0x124) = uVar2;
          }
          lVar7 = FUN_004533f8(param_1,uVar15,&local_f0);
          local_21c = (uint)bVar3;
          *(undefined4 *)(param_1 + 0x124) = uVar2;
          uVar31 = 1;
          if (iVar5 == 0) goto LAB_00449554;
LAB_004495a0:
          pcVar28 = local_180;
          iVar6 = strncmp(local_180,"__",2);
          if (iVar6 == 0) {
            pcVar26 = "Private class properties cannot start with \'__\'";
          }
          else {
            cVar4 = *pcVar28;
            pcVar26 = "Private class properties must begin with \'_\'";
joined_r0x00449574:
            if (cVar4 == '_') goto LAB_004495cc;
          }
          FUN_0044c204(param_1,&uStack_178,&DAT_00150888,pcVar26);
        }
        else {
          local_21c = 0;
          uVar31 = 0;
          lVar7 = 0;
          if (iVar5 != 0) goto LAB_004495a0;
LAB_00449554:
          pcVar28 = local_180;
          if ((local_180 != (char *)0x0) && (*local_180 == '_')) {
            cVar4 = local_180[1];
            pcVar26 = "Public class properties cannot begin with \'_\'";
            goto joined_r0x00449574;
          }
LAB_004495cc:
          iVar6 = strncmp(pcVar28,"__",2);
          if (iVar6 == 0) {
            FUN_0044c204(param_1,&uStack_178,"Class properties cannot start with \'__\'");
          }
          else {
            if ((lStack_138 != 0) &&
               (uVar21 = ((ulong)pcVar28 >> 4 ^ (ulong)pcVar28 >> 9) * -0x61c8864680b583eb >>
                         ((ulong)local_130 & 0x3f),
               (*(ulong *)((long)local_148 + (uVar21 >> 3 & 0x1ffffffffffffff8)) >> (uVar21 & 0x3f)
               & 1) != 0)) {
              do {
                if (*(char **)((long)local_160 + uVar21 * 8) == pcVar28) {
                    /* try { // try from 0044979c to 004497b7 has its CatchHandler @ 00449c5c */
                  FUN_0044c204(param_1,&uStack_178,"Duplicate class member \'%s\'",pcVar28);
                  goto LAB_00448ef0;
                }
                uVar21 = uVar21 + 1 & local_140 - 1U;
              } while ((*(ulong *)((long)local_148 + (uVar21 >> 3 & 0x1ffffffffffffff8)) >>
                        (uVar21 & 0x3f) & 1) != 0);
            }
                    /* try { // try from 0044965c to 00449753 has its CatchHandler @ 00449c5c */
            FUN_004504b0(&local_160,&local_180);
            plVar23 = local_198;
            uStack_b0 = CONCAT71(uStack_b0._1_7_,uVar31);
            uStack_e7 = local_88;
            uStack_e8 = (undefined1)local_1fc;
            if (iVar5 != 0) {
              uVar19 = uVar19 + 1;
            }
            uStack_e0 = uStack_81;
            uStack_df = uStack_80;
            local_d8 = SUB81(local_180,0);
            uStack_d7 = (undefined7)((ulong)local_180 >> 8);
            uStack_c0 = (undefined1)local_21c;
            uStack_bf = local_98;
            uStack_c8 = (undefined4)uStack_170;
            uStack_c4 = (undefined4)((ulong)uStack_170 >> 0x20);
            uStack_d0 = (undefined1)uStack_178;
            uStack_cf = (undefined7)((ulong)uStack_178 >> 8);
            local_b8 = uStack_91;
            uStack_b7 = uStack_90;
            uStack_a0 = local_1bc;
            puVar1 = (undefined4 *)local_198[1];
            local_f0 = (long *)((ulong)local_f0 & 0xffffffff00000000);
            local_a8 = lVar7;
            if (puVar1 < (undefined4 *)local_198[2]) {
              *puVar1 = 0;
              puVar10 = puVar1 + 0x16;
              *(ulong *)(puVar1 + 4) = CONCAT71(uStack_80,uStack_81);
              *(ulong *)(puVar1 + 2) = CONCAT71(local_88,uStack_e8);
              *(ulong *)(puVar1 + 0x14) = CONCAT44(uStack_9c,local_1bc);
              *(long *)(puVar1 + 0x12) = lVar7;
              *(undefined8 *)(puVar1 + 0x10) = uStack_b0;
              *(ulong *)(puVar1 + 0xe) = CONCAT71(uStack_90,uStack_91);
              *(ulong *)(puVar1 + 0xc) = CONCAT71(local_98,uStack_c0);
              *(undefined8 *)(puVar1 + 10) = uStack_170;
              *(undefined8 *)(puVar1 + 8) = uStack_178;
              *(char **)(puVar1 + 6) = local_180;
              local_198[1] = (long)puVar10;
            }
            else {
                    /* try { // try from 00449758 to 00449767 has its CatchHandler @ 00449c10 */
              puVar10 = (undefined4 *)FUN_0045db80(local_198,&local_f0);
            }
            plVar23[1] = (long)puVar10;
            local_188 = local_188 + 1;
                    /* try { // try from 00449784 to 0044978b has its CatchHandler @ 00449c34 */
            (**(code **)(&DAT_0086adb0 + (long)(int)local_f0 * 8))(&uStack_e8);
          }
        }
      }
      else {
                    /* try { // try from 0044957c to 0044958b has its CatchHandler @ 00449c7c */
        FUN_0045ad0c(param_1,"class property name");
      }
    }
    else {
      if (iVar5 == 0) goto LAB_004497bc;
LAB_00448fc8:
                    /* try { // try from 00448fc8 to 00448fdf has its CatchHandler @ 00449c98 */
      FUN_0044c204(param_1,param_1 + 0x94,
                   "Only class properties and functions can be declared within a class");
      FUN_00443ca4(param_1);
    }
  } while( true );
}


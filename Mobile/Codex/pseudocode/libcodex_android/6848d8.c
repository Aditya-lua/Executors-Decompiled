// function: FUN_006848d8
// address: 0x6848d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_006848d8(long param_1,uint *param_2,uint param_3,long *param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  ulong uVar15;
  ulong extraout_x1;
  ulong extraout_x1_00;
  uint uVar16;
  long *plVar17;
  ulong uVar18;
  ulong uVar19;
  ulong *puVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  long *plVar24;
  long *plVar25;
  uint *puVar26;
  void *pvVar27;
  void *pvVar28;
  uint uVar29;
  long *plVar30;
  long lVar31;
  uint uVar32;
  size_t sVar33;
  long *plVar34;
  undefined1 auVar35 [16];
  ulong local_2b0;
  void *pvStack_2a8;
  void *local_2a0;
  ulong local_290;
  void *pvStack_288;
  void *local_280;
  ulong local_270;
  ulong uStack_268;
  void *local_260;
  void *local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined4 local_238;
  undefined1 local_234;
  undefined1 local_233;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  ulong local_218;
  void *local_210;
  void *pvStack_208;
  undefined2 local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
  undefined2 local_1ac;
  undefined4 local_1a8;
  undefined2 local_1a4;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  ulong local_180;
  void *pvStack_178;
  void *local_170;
  ulong local_168;
  undefined8 uStack_160;
  void *local_158;
  ulong local_150;
  undefined8 uStack_148;
  void *local_140;
  void *local_138;
  void *local_130;
  undefined8 local_128;
  long local_120;
  ulong local_118;
  undefined8 uStack_110;
  void *local_108;
  void *local_100;
  void *local_f8;
  undefined8 local_f0;
  long local_e8;
  byte *local_e0;
  byte *local_d8;
  byte *local_d0;
  long *local_c8;
  long *local_c0;
  long *local_b8;
  void *local_b0;
  ulong uStack_a8;
  undefined8 *local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  long local_80;
  
  lVar5 = tpidr_el0;
  local_80 = *(long *)(lVar5 + 0x28);
  uVar15 = (ulong)*param_2;
  if (((((uVar15 < (ulong)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 2)) &&
        (uVar29 = *(uint *)(*(long *)(param_1 + 0xa8) + uVar15 * 4), uVar29 != 0xffffffff)) &&
       (*(long *)(param_1 + 0x90) != 0)) &&
      (*(int *)(*(long *)(param_1 + 0x90) + (ulong)uVar29 * 0x18 + 8) == 6)) &&
     (((ulong)(*(long *)(param_1 + 0x4b0) - *(long *)(param_1 + 0x4a8)) <= uVar15 ||
      (*(char *)(*(long *)(param_1 + 0x4a8) + uVar15) == '\0')))) {
    iVar7 = FUN_005cb290(param_1);
    uVar29 = *param_2;
    plVar30 = (long *)0x0;
    local_c8 = (long *)0x0;
    local_c0 = (long *)0x0;
    local_b8 = (long *)0x0;
    if (uVar29 < param_3) {
      plVar34 = (long *)0x0;
      plVar24 = plVar30;
      do {
        plVar17 = local_c0;
        plVar30 = plVar24;
        plVar25 = plVar17;
        if ((ulong)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 2) <= (ulong)uVar29)
        break;
        uVar14 = *(uint *)(*(long *)(param_1 + 0xa8) + (ulong)uVar29 * 4);
        if (uVar14 == 0xffffffff) break;
        if (*(long *)(param_1 + 0x90) == 0) break;
        puVar26 = (uint *)(*(long *)(param_1 + 0x90) + (ulong)uVar14 * 0x18);
        if (puVar26[2] != 6) break;
        if (((ulong)*puVar26 < (ulong)(*(long *)(param_1 + 0x4b0) - *(long *)(param_1 + 0x4a8))) &&
           (*(char *)(*(long *)(param_1 + 0x4a8) + (ulong)*puVar26) != '\0')) break;
        if (iVar7 != 0) {
                    /* try { // try from 00684a58 to 00684abb has its CatchHandler @ 00685e70 */
          iVar8 = FUN_005cb290(param_1);
          if (iVar8 != iVar7) break;
        }
        if (plVar34 <= plVar17) {
          sVar33 = (long)plVar17 - (long)plVar24;
          uVar15 = ((long)sVar33 >> 3) + 1;
          if (uVar15 >> 0x3d == 0) {
            uVar18 = (long)plVar34 - (long)plVar24 >> 2;
            if (uVar18 <= uVar15) {
              uVar18 = uVar15;
            }
            if (0x7ffffffffffffff7 < (ulong)((long)plVar34 - (long)plVar24)) {
              uVar18 = 0x1fffffffffffffff;
            }
            if (uVar18 >> 0x3d == 0) {
              lVar10 = FUN_00860984(uVar18 << 3);
              puVar1 = (undefined8 *)(lVar10 + sVar33);
              plVar34 = (long *)(lVar10 + uVar18 * 8);
              plVar30 = puVar1 + -((long)sVar33 >> 3);
              plVar25 = puVar1 + 1;
              *puVar1 = puVar26;
              memcpy(plVar30,plVar24,sVar33);
              local_c8 = plVar30;
              local_b8 = plVar34;
              if (plVar24 != (long *)0x0) {
                free(plVar24);
              }
              goto LAB_006849e4;
            }
            if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_00685eec;
                    /* try { // try from 00685c74 to 00685c93 has its CatchHandler @ 00685e6c */
            FUN_00266a44();
          }
          if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_00685eec;
          FUN_0067d588(&local_c8);
          goto LAB_00685c94;
        }
        plVar25 = plVar17 + 1;
        *plVar17 = (long)puVar26;
LAB_006849e4:
        uVar29 = puVar26[1];
        plVar24 = plVar30;
        local_c0 = plVar25;
      } while (uVar29 < param_3);
    }
    else {
      plVar25 = (long *)0x0;
    }
    if (8 < (ulong)((long)plVar25 - (long)plVar30)) {
      lVar10 = *(long *)(param_1 + 0x198);
      if (lVar10 != *(long *)(param_1 + 0x1a0)) {
        do {
          if (((((*(byte *)(lVar10 + 0x40) & 1) == 0) && ((*(byte *)(lVar10 + 0x41) & 1) == 0)) &&
              (*(uint *)(lVar10 + 0x18) < uVar29)) && (*param_2 <= *(uint *)(lVar10 + 0x18)))
          goto LAB_00684dd0;
          lVar10 = lVar10 + 0x48;
        } while (lVar10 != *(long *)(param_1 + 0x1a0));
      }
      local_e0 = (byte *)0x0;
      local_d8 = (byte *)0x0;
      local_d0 = (byte *)0x0;
      if (plVar30 == plVar25) goto LAB_00684dd0;
      plVar34 = plVar30;
      do {
        uVar14 = ((undefined4 *)*plVar34)[3];
        uVar16 = uVar14 >> 8;
                    /* try { // try from 00684ba0 to 00684baf has its CatchHandler @ 00685e80 */
        FUN_005d58d4(param_1,uVar16,*(undefined4 *)*plVar34,0);
        pbVar12 = local_d8;
        pbVar13 = local_e0;
        uVar15 = (ulong)(uVar14 >> 8) & 0xff;
        bVar2 = (byte)(uVar14 >> 8);
        if ((extraout_x1 & 1) == 0) {
          uVar18 = *(ulong *)(param_1 + 0x2f0);
          if (uVar18 != 0) {
            uVar19 = uVar18 - 1;
            if ((uVar18 & uVar19) == 0) {
              uVar22 = (uint)uVar18 - 1 & uVar15;
              plVar24 = *(long **)(*(long *)(param_1 + 0x2e8) + uVar22 * 8);
            }
            else {
              uVar22 = uVar15;
              if (uVar18 <= uVar15) {
                uVar32 = uVar14 >> 8 & 0xff;
                uVar14 = (uint)uVar18 & 0xff;
                uVar3 = 0;
                if ((uVar18 & 0xff) != 0) {
                  uVar3 = uVar32 / uVar14;
                }
                uVar22 = (ulong)(uVar32 - uVar3 * uVar14);
              }
              plVar24 = *(long **)(*(long *)(param_1 + 0x2e8) + uVar22 * 8);
            }
            if ((plVar24 != (long *)0x0) && (plVar24 = (long *)*plVar24, plVar24 != (long *)0x0)) {
              if ((uVar18 & uVar19) == 0) {
                do {
                  if (plVar24[1] == uVar15) {
                    if ((uint)*(byte *)(plVar24 + 2) == (uVar16 & 0xff)) goto LAB_00684bbc;
                  }
                  else if ((plVar24[1] & uVar19) != uVar22) break;
                  plVar24 = (long *)*plVar24;
                } while (plVar24 != (long *)0x0);
              }
              else {
                do {
                  uVar19 = plVar24[1];
                  if (uVar19 == uVar15) {
                    if ((uint)*(byte *)(plVar24 + 2) == (uVar16 & 0xff)) goto LAB_00684bbc;
                  }
                  else {
                    if (uVar18 <= uVar19) {
                      uVar21 = 0;
                      if (uVar18 != 0) {
                        uVar21 = uVar19 / uVar18;
                      }
                      uVar19 = uVar19 - uVar21 * uVar18;
                    }
                    if (uVar19 != uVar22) break;
                  }
                  plVar24 = (long *)*plVar24;
                } while (plVar24 != (long *)0x0);
              }
            }
          }
          plVar24 = plVar30;
          if (*(int *)(*param_4 + uVar15 * 0xe8) != 0) {
            do {
              plVar17 = plVar24 + 1;
              if ((uint)*(byte *)(*plVar24 + 0xe) == (uVar16 & 0xff)) {
                sVar33 = (long)local_d8 - (long)local_e0;
                pbVar11 = memchr(local_e0,(int)uVar15,(long)local_d8 - (long)local_e0);
                if ((pbVar11 == (byte *)0x0) || (pbVar11 == pbVar12)) {
                  if (pbVar12 < local_d0) goto LAB_00684b7c;
                  uVar15 = sVar33 + 1;
                  if ((long)uVar15 < 0) goto LAB_00685cb0;
                  uVar18 = ((long)local_d0 - (long)pbVar13) * 2;
                  if (uVar18 <= uVar15) {
                    uVar18 = uVar15;
                  }
                  if (0x3ffffffffffffffe < (ulong)((long)local_d0 - (long)pbVar13)) {
                    uVar18 = 0x7fffffffffffffff;
                  }
                  if (uVar18 == 0) goto LAB_00684d8c;
                    /* try { // try from 00684d7c to 00684d83 has its CatchHandler @ 00685d70 */
                  pbVar11 = (byte *)FUN_00860984(uVar18);
                  goto LAB_00684d90;
                }
                break;
              }
              plVar24 = plVar17;
            } while (plVar17 != plVar25);
          }
        }
        else {
LAB_00684bbc:
          sVar33 = (long)local_d8 - (long)local_e0;
          pbVar11 = memchr(local_e0,(int)uVar15,(long)local_d8 - (long)local_e0);
          if ((pbVar11 == (byte *)0x0) || (pbVar11 == pbVar12)) {
            if (pbVar12 < local_d0) {
LAB_00684b7c:
              *pbVar12 = bVar2;
            }
            else {
              uVar15 = sVar33 + 1;
              if ((long)uVar15 < 0) goto LAB_00685c94;
              uVar18 = ((long)local_d0 - (long)pbVar13) * 2;
              if (uVar18 <= uVar15) {
                uVar18 = uVar15;
              }
              if (0x3ffffffffffffffe < (ulong)((long)local_d0 - (long)pbVar13)) {
                uVar18 = 0x7fffffffffffffff;
              }
              if (uVar18 == 0) {
LAB_00684d8c:
                pbVar11 = (byte *)0x0;
              }
              else {
                    /* try { // try from 00684c14 to 00684c1b has its CatchHandler @ 00685e34 */
                pbVar11 = (byte *)FUN_00860984(uVar18);
              }
LAB_00684d90:
              pbVar12 = pbVar11 + sVar33;
              *pbVar12 = bVar2;
              memcpy(pbVar11,pbVar13,sVar33);
              local_e0 = pbVar11;
              local_d0 = pbVar11 + uVar18;
              if (pbVar13 != (byte *)0x0) {
                free(pbVar13);
              }
            }
            local_d8 = pbVar12 + 1;
          }
        }
        plVar34 = plVar34 + 1;
      } while (plVar34 != plVar25);
      if (1 < (ulong)((long)local_d8 - (long)local_e0)) {
        uVar15 = 0;
        uVar18 = (long)plVar25 - (long)plVar30 >> 3;
        lVar10 = uVar18 - 2;
        plVar34 = plVar30;
LAB_00684e58:
        pbVar13 = local_d8;
        pbVar12 = local_e0;
        plVar34 = plVar34 + 1;
        lVar31 = plVar30[uVar15];
        uVar14 = *(uint *)(lVar31 + 0xc);
        sVar33 = (long)local_d8 - (long)local_e0;
        pbVar11 = memchr(local_e0,uVar14 >> 8 & 0xff,(long)local_d8 - (long)local_e0);
        if (pbVar11 == (byte *)0x0 || pbVar11 == pbVar13) {
          pbVar12 = memchr(pbVar12,uVar14 >> 0x10 & 0xff,sVar33);
          if ((pbVar12 == (byte *)0x0) || (pbVar12 == pbVar13)) goto LAB_00684e40;
          uVar14 = uVar14 >> 8;
          if (uVar15 + 1 < uVar18) {
            bVar6 = false;
            plVar24 = plVar34;
            lVar23 = lVar10;
            do {
              if (bVar6) {
                if (lVar23 == 0) goto LAB_00684e40;
                bVar6 = true;
              }
              else {
                uVar16 = *(uint *)(*plVar24 + 0xc) >> 8 & 0xff;
                bVar6 = uVar16 == (uVar14 & 0xff);
                if (lVar23 == 0) goto LAB_00684f00;
              }
              lVar23 = lVar23 + -1;
              plVar24 = plVar24 + 1;
            } while( true );
          }
          goto LAB_00684f08;
        }
        goto LAB_00684e40;
      }
      uVar9 = 0;
      goto LAB_00685c08;
    }
LAB_00684dd0:
    uVar9 = 0;
    goto LAB_00684dd8;
  }
  uVar9 = 0;
  goto LAB_00684970;
LAB_00685c94:
  if (*(long *)(lVar5 + 0x28) == local_80) {
                    /* try { // try from 00685ca8 to 00685caf has its CatchHandler @ 00685e48 */
    FUN_0024ab84(&local_e0);
LAB_00685cb0:
    if (*(long *)(lVar5 + 0x28) == local_80) {
                    /* try { // try from 00685cc4 to 00685ccb has its CatchHandler @ 00685d9c */
      FUN_0024ab84(&local_e0);
LAB_00685ccc:
      if (*(long *)(lVar5 + 0x28) == local_80) {
                    /* try { // try from 00685ce0 to 00685ce7 has its CatchHandler @ 00685d1c */
        uVar9 = FUN_0024ab84(&local_e0);
                    /* catch() { ... } // from try @ 006856c4 with catch @ 00685ce8 */
                    /* catch() { ... } // from try @ 006853ec with catch @ 00685da0 */
        if ((local_270 & 1) != 0) {
          free(local_260);
        }
        if ((local_168 & 1) != 0) {
          free(local_158);
        }
        if ((local_150 & 1) != 0) {
          free(local_140);
        }
        FUN_006395cc(&local_138);
        FUN_005ca754(&local_b0);
        FUN_006395cc(&local_100);
        pbVar12 = local_e0;
        if (local_e0 != (byte *)0x0) goto LAB_00685eb0;
        if (local_c8 != (long *)0x0) goto LAB_00685ec8;
        while (*(long *)(lVar5 + 0x28) == local_80) {
          while( true ) {
            pbVar12 = (byte *)FUN_0085cbfc(uVar9);
LAB_00685eb0:
            local_d8 = pbVar12;
            free(pbVar12);
            if (local_c8 == (long *)0x0) break;
LAB_00685ec8:
            local_c0 = local_c8;
            free(local_c8);
            if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_00685eec;
          }
        }
      }
    }
  }
  goto LAB_00685eec;
LAB_00684f00:
  if (uVar16 != (uVar14 & 0xff)) {
LAB_00684f08:
                    /* try { // try from 00684f10 to 00684f17 has its CatchHandler @ 00685e30 */
    iVar7 = FUN_005fbe7c(param_1,uVar14,*(undefined4 *)plVar25[-1]);
    pbVar13 = local_d8;
    pbVar12 = local_e0;
    if (iVar7 != 0) {
      uVar14 = *(uint *)(lVar31 + 0xc);
      sVar33 = (long)local_d8 - (long)local_e0;
      pbVar11 = memchr(local_e0,uVar14 >> 8 & 0xff,(long)local_d8 - (long)local_e0);
      if ((pbVar11 == (byte *)0x0) || (pbVar11 == pbVar13)) {
        bVar2 = (byte)(uVar14 >> 8);
        if (pbVar13 < local_d0) {
          pbVar11 = pbVar13 + 1;
          *pbVar13 = bVar2;
        }
        else {
          uVar19 = sVar33 + 1;
          if ((long)uVar19 < 0) goto LAB_00685ccc;
          uVar22 = ((long)local_d0 - (long)pbVar12) * 2;
          if (uVar22 <= uVar19) {
            uVar22 = uVar19;
          }
          if (0x3ffffffffffffffe < (ulong)((long)local_d0 - (long)pbVar12)) {
            uVar22 = 0x7fffffffffffffff;
          }
          if (uVar22 == 0) {
            pbVar13 = (byte *)0x0;
          }
          else {
                    /* try { // try from 00684f80 to 00684f87 has its CatchHandler @ 00685d18 */
            pbVar13 = (byte *)FUN_00860984();
          }
          pbVar11 = pbVar13 + sVar33 + 1;
          pbVar13[sVar33] = bVar2;
          memcpy(pbVar13,pbVar12,sVar33);
          local_e0 = pbVar13;
          local_d0 = pbVar13 + uVar22;
          if (pbVar12 != (byte *)0x0) {
            free(pbVar12);
          }
        }
        local_d8 = pbVar11;
      }
    }
  }
LAB_00684e40:
  uVar15 = uVar15 + 1;
  lVar10 = lVar10 + -1;
  if (uVar18 <= uVar15) goto LAB_00684fd4;
  goto LAB_00684e58;
LAB_00684fd4:
  local_100 = (void *)0x0;
  local_f8 = (void *)0x0;
  local_f0 = 0;
                    /* try { // try from 00685000 to 00685007 has its CatchHandler @ 00685d20 */
  FUN_00654dd0(&local_100,*param_4,param_4[1],(param_4[1] - *param_4 >> 3) * 0x34f72c234f72c235);
  local_e8 = param_4[3];
  local_90 = 0x3f800000;
  uStack_a8 = 0;
  local_b0 = (void *)0x0;
  uStack_98 = 0;
  local_a0 = (undefined8 *)0x0;
  plVar34 = plVar30;
LAB_00685028:
  pbVar13 = local_d8;
  pbVar12 = local_e0;
  lVar10 = *plVar34;
  if (uStack_a8 != 0) {
    uVar14 = *(uint *)(lVar10 + 0xc);
    uVar15 = uStack_a8 - 1;
    uVar18 = (ulong)(uVar14 >> 0x10) & 0xff;
    uVar16 = (uint)uStack_a8;
    uVar32 = (uint)uVar18;
    if ((uStack_a8 & uVar15) == 0) {
      uVar19 = uVar16 - 1 & uVar18;
      plVar24 = *(long **)((long)local_b0 + uVar19 * 8);
    }
    else {
      uVar19 = uVar18;
      if (uStack_a8 <= uVar18) {
        uVar3 = 0;
        if (uVar16 != 0) {
          uVar3 = uVar32 / uVar16;
        }
        uVar19 = (ulong)(uVar32 - uVar3 * uVar16);
      }
      plVar24 = *(long **)((long)local_b0 + uVar19 * 8);
    }
    if ((plVar24 != (long *)0x0) && (plVar24 = (long *)*plVar24, plVar24 != (long *)0x0)) {
      if ((uStack_a8 & uVar15) == 0) {
        do {
          if (plVar24[1] == uVar18) {
            if (*(byte *)(plVar24 + 2) == uVar32) goto LAB_00685100;
          }
          else if ((plVar24[1] & uVar15) != uVar19) break;
          plVar24 = (long *)*plVar24;
        } while (plVar24 != (long *)0x0);
      }
      else {
        do {
          uVar15 = plVar24[1];
          if (uVar15 == uVar18) {
            if (*(byte *)(plVar24 + 2) == uVar32) goto LAB_00685100;
          }
          else {
            if (uStack_a8 <= uVar15) {
              uVar22 = 0;
              if (uStack_a8 != 0) {
                uVar22 = uVar15 / uStack_a8;
              }
              uVar15 = uVar15 - uVar22 * uStack_a8;
            }
            if (uVar15 != uVar19) break;
          }
          plVar24 = (long *)*plVar24;
        } while (plVar24 != (long *)0x0);
      }
    }
  }
  goto LAB_00685164;
LAB_00685100:
  sVar33 = (long)local_d8 - (long)local_e0;
  pbVar11 = memchr(local_e0,uVar32,(long)local_d8 - (long)local_e0);
  if ((((pbVar11 == (byte *)0x0) || (pbVar11 == pbVar13)) ||
      (pbVar12 = memchr(pbVar12,uVar14 >> 8 & 0xff,sVar33), pbVar12 == (byte *)0x0)) ||
     ((pbVar12 == pbVar13 ||
      ((*(char *)((long)local_100 + uVar18 * 0xe8 + 0x3c) == '\x01' &&
       (*(char *)((long)local_100 + uVar18 * 0xe8 + 0x3d) == '\x01')))))) {
LAB_00685164:
                    /* try { // try from 00685164 to 00685177 has its CatchHandler @ 00685e54 */
    uVar15 = FUN_00635ad8(param_1,lVar10,&local_100,0);
    if ((uVar15 & 1) != 0) {
      local_270 = CONCAT71(local_270._1_7_,(char)((uint)*(undefined4 *)(lVar10 + 0xc) >> 8));
                    /* try { // try from 00685188 to 00685197 has its CatchHandler @ 00685e50 */
      FUN_0067efb4(&local_b0,&local_270,&local_270);
      plVar34 = plVar34 + 1;
      if (plVar34 == plVar25) goto code_r0x006851a4;
      goto LAB_00685028;
    }
  }
  uVar9 = 0;
  pvVar27 = local_b0;
  puVar1 = local_a0;
  goto joined_r0x00685b8c;
LAB_006855dc:
  uVar19 = *(ulong *)(param_1 + 0x2f0);
  if (uVar19 != 0) {
    uVar22 = uVar19 - 1;
    if ((uVar19 & uVar22) == 0) {
      uVar21 = (uint)uVar19 - 1 & uVar18;
    }
    else {
      uVar21 = uVar18;
      if (uVar19 <= uVar18) {
        uVar16 = (uint)uVar19 & 0xff;
        uVar32 = 0;
        if ((uVar19 & 0xff) != 0) {
          uVar32 = uVar14 / uVar16;
        }
        uVar21 = (ulong)(uVar14 - uVar32 * uVar16);
      }
    }
    plVar25 = *(long **)(*(long *)(param_1 + 0x2e8) + uVar21 * 8);
    if ((plVar25 != (long *)0x0) && (plVar25 = (long *)*plVar25, plVar25 != (long *)0x0)) {
      if ((uVar19 & uVar22) == 0) {
        do {
          if (plVar25[1] == uVar18) {
            if (*(byte *)(plVar25 + 2) == uVar14) goto LAB_006856a0;
          }
          else if ((plVar25[1] & uVar22) != uVar21) break;
          plVar25 = (long *)*plVar25;
        } while (plVar25 != (long *)0x0);
      }
      else {
        do {
          uVar22 = plVar25[1];
          if (uVar22 == uVar18) {
            if (*(byte *)(plVar25 + 2) == uVar14) goto LAB_006856a0;
          }
          else {
            if (uVar19 <= uVar22) {
              uVar4 = 0;
              if (uVar19 != 0) {
                uVar4 = uVar22 / uVar19;
              }
              uVar22 = uVar22 - uVar4 * uVar19;
            }
            if (uVar22 != uVar21) break;
          }
          plVar25 = (long *)*plVar25;
        } while (plVar25 != (long *)0x0);
      }
    }
  }
  goto LAB_00685534;
LAB_006856a0:
  puVar20 = (ulong *)(plVar30 + 3);
  if (&local_270 != puVar20) {
    bVar2 = (byte)*puVar20;
    if ((local_270 & 1) == 0) {
      if ((bVar2 & 1) == 0) {
LAB_0068542c:
        local_260 = (void *)puVar20[2];
        uStack_268 = puVar20[1];
        local_270 = *puVar20;
      }
      else {
                    /* try { // try from 006856c4 to 006856ef has its CatchHandler @ 00685ce8 */
        FUN_0026a954(&local_270,plVar30[5],plVar30[4]);
      }
    }
    else {
      uVar19 = (ulong)(bVar2 >> 1);
      lVar10 = (long)plVar30 + 0x19;
      if ((bVar2 & 1) != 0) {
        uVar19 = plVar30[4];
        lVar10 = plVar30[5];
      }
      FUN_0026a9fc(&local_270,lVar10,uVar19);
    }
  }
LAB_00685534:
  uVar19 = local_270 >> 1 & 0x7f;
  if ((local_270 & 1) != 0) {
    uVar19 = uStack_268;
  }
  if (uVar19 == 0) {
    if ((local_270 & 1) != 0) {
      free(local_260);
    }
    uVar9 = 0;
    goto LAB_00685b34;
  }
  pvVar28 = (void *)((ulong)&local_270 | 1);
  if ((local_270 & 1) != 0) {
    pvVar28 = local_260;
  }
                    /* try { // try from 00685558 to 0068555f has its CatchHandler @ 00685d78 */
  FUN_0081c200(&local_150,pvVar28);
                    /* try { // try from 0068556c to 0068557b has its CatchHandler @ 00685d74 */
  FUN_0060a64c(&local_180,param_1,(void *)((long)local_138 + uVar18 * 0xe8),0);
  pvVar28 = (void *)(local_180 >> 1 & 0x7f);
  pvVar27 = (void *)((ulong)&local_180 | 1);
  if ((local_180 & 1) != 0) {
    pvVar28 = pvStack_178;
    pvVar27 = local_170;
  }
                    /* try { // try from 00685594 to 0068559b has its CatchHandler @ 00685d7c */
  FUN_0081c200(&local_168,pvVar27,pvVar28);
  if ((local_180 & 1) != 0) {
    free(local_170);
  }
  if ((local_270 & 1) != 0) {
    free(local_260);
  }
  uVar15 = uVar15 + 1;
  if ((ulong)((long)local_d8 - (long)local_e0) <= uVar15) goto LAB_00685718;
  goto LAB_006853ac;
LAB_00685ab8:
  puVar20 = (ulong *)(plVar30 + 3);
  if (&local_180 != puVar20) {
    bVar2 = (byte)*puVar20;
    if ((local_180 & 1) == 0) {
      if ((bVar2 & 1) == 0) {
LAB_00685834:
        local_170 = (void *)puVar20[2];
        pvStack_178 = (void *)puVar20[1];
        local_180 = *puVar20;
      }
      else {
                    /* try { // try from 00685adc to 00685b07 has its CatchHandler @ 00685cec */
        FUN_0026a954(&local_180,plVar30[5],plVar30[4]);
      }
    }
    else {
      uVar18 = (ulong)(bVar2 >> 1);
      lVar10 = (long)plVar30 + 0x19;
      if ((bVar2 & 1) != 0) {
        uVar18 = plVar30[4];
        lVar10 = plVar30[5];
      }
      FUN_0026a9fc(&local_180,lVar10,uVar18);
    }
  }
LAB_0068593c:
  pvVar28 = (void *)(ulong)((byte)local_180 >> 1);
  if ((local_180 & 1) != 0) {
    pvVar28 = pvStack_178;
  }
  if (pvVar28 != (void *)0x0) {
    if ((local_180 & 1) == 0) {
      pvStack_288 = pvStack_178;
      local_290 = local_180;
      local_280 = local_170;
    }
    else {
                    /* try { // try from 00685970 to 00685977 has its CatchHandler @ 00685d24 */
      FUN_0024a7cc(&local_290,local_170);
    }
    if ((local_180 & 1) == 0) {
      pvStack_2a8 = pvStack_178;
      local_2b0 = local_180;
      local_2a0 = local_170;
    }
    else {
                    /* try { // try from 00685998 to 0068599f has its CatchHandler @ 00685d28 */
      FUN_0024a7cc(&local_2b0,local_170,pvStack_178);
    }
    local_200 = 0;
    local_234 = 1;
    local_238 = 100;
    local_1b8 = 0xffffffff;
    uStack_228 = 0;
    local_230 = 0;
    uStack_220 = 0;
    uStack_1f0 = 0;
    local_1f8 = 0;
    uStack_1e0 = 0;
    local_1e8 = 0;
    uStack_1d0 = 0;
    local_1d8 = 0;
    uStack_1c0 = 0;
    local_1c8 = 0;
    pvStack_208 = local_2a0;
    local_210 = pvStack_2a8;
    local_218 = local_2b0;
    local_258 = local_280;
    uStack_250 = 0;
    local_1b0 = 0xffffffff;
    local_1ac = 0;
    local_1a8 = 0xffffffff;
    pvVar28 = (void *)(local_2b0 >> 1 & 0x7f);
    if ((local_2b0 & 1) != 0) {
      pvVar28 = pvStack_2a8;
    }
    local_1a4 = 0xff;
    local_198 = 0;
    uStack_190 = 0;
    local_1a0 = 0;
    local_270 = CONCAT44(local_270._4_4_,5);
    local_248 = 0;
    uStack_240 = 0;
    local_260 = pvStack_288;
    uStack_268 = local_290;
    local_290 = local_290 & 0xffffffffffff0000;
    local_2b0 = local_2b0 & 0xffffffffffff0000;
    local_233 = 0;
    if (pvVar28 != (void *)0x0) {
                    /* try { // try from 00685a38 to 00685a43 has its CatchHandler @ 00685d30 */
      uStack_228 = FUN_002edbfc(&local_230,&local_218);
    }
    FUN_005db5b4(*param_4 + uVar15 * 0xe8,&local_270);
    FUN_00526810(&local_270);
    if ((local_2b0 & 1) != 0) {
      free(local_2a0);
    }
    if ((local_290 & 1) != 0) {
      free(local_280);
    }
  }
  if (((byte)local_180 & 1) != 0) {
    free(local_170);
  }
  pbVar12 = pbVar12 + 1;
  if (pbVar12 == pbVar13) goto LAB_00685b0c;
  goto LAB_006857e0;
code_r0x006851a4:
                    /* try { // try from 006851a8 to 006851af has its CatchHandler @ 00685d14 */
  FUN_00815d30(local_e0,local_d8,&local_270);
  pbVar13 = local_d8;
  for (pbVar12 = local_e0; pbVar12 != pbVar13; pbVar12 = pbVar12 + 1) {
    bVar2 = *pbVar12;
    uVar15 = (ulong)bVar2;
                    /* try { // try from 00685284 to 00685293 has its CatchHandler @ 00685e4c */
    FUN_005d58d4(param_1,uVar15,*param_2,0);
    if ((extraout_x1_00 & 1) == 0) {
      uVar18 = *(ulong *)(param_1 + 0x2f0);
      if (uVar18 != 0) {
        uVar19 = uVar18 - 1;
        uVar14 = (uint)bVar2;
        if ((uVar18 & uVar19) == 0) {
          uVar22 = (uint)uVar18 - 1 & uVar15;
        }
        else {
          uVar22 = uVar15;
          if (uVar18 <= uVar15) {
            uVar16 = (uint)uVar18 & 0xff;
            uVar32 = 0;
            if ((uVar18 & 0xff) != 0) {
              uVar32 = uVar14 / uVar16;
            }
            uVar22 = (ulong)(uVar14 - uVar32 * uVar16);
          }
        }
        plVar34 = *(long **)(*(long *)(param_1 + 0x2e8) + uVar22 * 8);
        if ((plVar34 != (long *)0x0) && (plVar34 = (long *)*plVar34, plVar34 != (long *)0x0)) {
          if ((uVar18 & uVar19) == 0) {
            do {
              if (plVar34[1] == uVar15) {
                if (*(byte *)(plVar34 + 2) == uVar14) goto LAB_0068526c;
              }
              else if ((plVar34[1] & uVar19) != uVar22) break;
              plVar34 = (long *)*plVar34;
            } while (plVar34 != (long *)0x0);
          }
          else {
            do {
              uVar19 = plVar34[1];
              if (uVar19 == uVar15) {
                if (*(byte *)(plVar34 + 2) == uVar14) goto LAB_0068526c;
              }
              else {
                if (uVar18 <= uVar19) {
                  uVar21 = 0;
                  if (uVar18 != 0) {
                    uVar21 = uVar19 / uVar18;
                  }
                  uVar19 = uVar19 - uVar21 * uVar18;
                }
                if (uVar19 != uVar22) break;
              }
              plVar34 = (long *)*plVar34;
            } while (plVar34 != (long *)0x0);
          }
        }
      }
      local_118 = 0;
      uStack_110 = 0;
      local_108 = (void *)0x0;
                    /* try { // try from 00685364 to 0068537b has its CatchHandler @ 00685e10 */
      FUN_005db858(param_1,uVar15,param_4,param_5,uVar29,&local_118);
      if ((local_118 & 1) != 0) {
        free(local_108);
      }
    }
LAB_0068526c:
  }
  local_138 = (void *)0x0;
  local_130 = (void *)0x0;
  local_128 = 0;
                    /* try { // try from 006851f0 to 006851f7 has its CatchHandler @ 00685d10 */
  FUN_00654dd0(&local_138,*param_4,param_4[1],(param_4[1] - *param_4 >> 3) * 0x34f72c234f72c235);
  local_120 = param_4[3];
  do {
                    /* try { // try from 00685208 to 00685217 has its CatchHandler @ 00685e38 */
    uVar15 = FUN_00635ad8(param_1,*plVar30,&local_138,0);
    if ((uVar15 & 1) == 0) {
      uVar9 = 0;
      pvVar28 = local_138;
      goto joined_r0x00685710;
    }
    plVar30 = plVar30 + 1;
  } while (plVar30 != plVar25);
  local_150 = 0;
  uStack_148 = 0;
  local_140 = (void *)0x0;
  local_168 = 0;
  uStack_160 = 0;
  local_158 = (void *)0x0;
  if (local_d8 != local_e0) {
    uVar15 = 0;
LAB_006853ac:
    pbVar12 = local_e0;
    if (uVar15 != 0) {
                    /* try { // try from 006853b0 to 006853cf has its CatchHandler @ 00685db8 */
      FUN_0081c200(&local_150,&DAT_0014cf5b,2);
      FUN_0081c200(&local_168,&DAT_0014cf5b,2);
      pbVar12 = local_e0 + uVar15;
    }
    bVar2 = *pbVar12;
    uVar18 = (ulong)bVar2;
    local_270 = 0;
    uStack_268 = 0;
    local_260 = (void *)0x0;
                    /* try { // try from 006853ec to 00685533 has its CatchHandler @ 00685da0 */
    auVar35 = FUN_005d58d4(param_1,uVar18,*param_2,0);
    if ((auVar35._8_8_ & 1) != 0) {
      lVar10 = *(long *)(param_1 + 0x198) + auVar35._0_8_ * 0x48;
      puVar20 = (ulong *)(lVar10 + 0x28);
      if (&local_270 == puVar20) goto LAB_00685534;
      bVar2 = *(byte *)puVar20;
      if ((local_270 & 1) != 0) {
        uVar19 = (ulong)(bVar2 >> 1);
        lVar31 = lVar10 + 0x29;
        if ((bVar2 & 1) != 0) {
          uVar19 = *(ulong *)(lVar10 + 0x30);
          lVar31 = *(long *)(lVar10 + 0x38);
        }
        FUN_0026a9fc(&local_270,lVar31,uVar19);
        goto LAB_00685534;
      }
      if ((bVar2 & 1) != 0) {
        FUN_0026a954(&local_270,*(undefined8 *)(lVar10 + 0x38),*(undefined8 *)(lVar10 + 0x30));
        goto LAB_00685534;
      }
      goto LAB_0068542c;
    }
    uVar19 = *(ulong *)(param_1 + 0x278);
    if (uVar19 != 0) {
      uVar22 = uVar19 - 1;
      if ((uVar19 & uVar22) == 0) {
        uVar21 = (uint)uVar19 - 1 & uVar18;
      }
      else {
        uVar21 = uVar18;
        if (uVar19 <= uVar18) {
          uVar14 = (uint)uVar19 & 0xff;
          uVar16 = 0;
          if ((uVar19 & 0xff) != 0) {
            uVar16 = bVar2 / uVar14;
          }
          uVar21 = (ulong)((uint)bVar2 - uVar16 * uVar14);
        }
      }
      plVar30 = *(long **)(*(long *)(param_1 + 0x270) + uVar21 * 8);
      if ((plVar30 != (long *)0x0) && (plVar30 = (long *)*plVar30, plVar30 != (long *)0x0)) {
        uVar14 = (uint)bVar2;
        if ((uVar19 & uVar22) == 0) {
          do {
            if (plVar30[1] == uVar18) {
              if (*(byte *)(plVar30 + 2) == uVar14) goto LAB_006855dc;
            }
            else if ((plVar30[1] & uVar22) != uVar21) break;
            plVar30 = (long *)*plVar30;
          } while (plVar30 != (long *)0x0);
        }
        else {
          do {
            uVar22 = plVar30[1];
            if (uVar22 == uVar18) {
              if (*(byte *)(plVar30 + 2) == uVar14) goto LAB_006855dc;
            }
            else {
              if (uVar19 <= uVar22) {
                uVar4 = 0;
                if (uVar19 != 0) {
                  uVar4 = uVar22 / uVar19;
                }
                uVar22 = uVar22 - uVar4 * uVar19;
              }
              if (uVar22 != uVar21) break;
            }
            plVar30 = (long *)*plVar30;
          } while (plVar30 != (long *)0x0);
        }
      }
    }
    goto LAB_00685534;
  }
LAB_00685718:
                    /* try { // try from 00685718 to 0068572b has its CatchHandler @ 00685d0c */
  FUN_0037eb18(&local_180,&local_150,&DAT_00151c98);
                    /* try { // try from 0068572c to 0068573b has its CatchHandler @ 00685d08 */
  FUN_00512694(&local_270,&local_180,&local_168);
                    /* try { // try from 00685744 to 0068574b has its CatchHandler @ 00685cf0 */
  FUN_005dafcc(param_5,&local_270);
  if ((local_270 & 1) == 0) {
    if ((local_180 & 1) != 0) goto LAB_00685790;
LAB_0068575c:
    FUN_00685ef0(param_4,&local_138);
    pbVar12 = local_e0;
    pbVar13 = local_d8;
    if (local_e0 != local_d8) {
LAB_006857e0:
      bVar2 = *pbVar12;
      uVar15 = (ulong)bVar2;
      local_180 = 0;
      pvStack_178 = (void *)0x0;
      local_170 = (void *)0x0;
                    /* try { // try from 006857ec to 0068593b has its CatchHandler @ 00685dc0 */
      auVar35 = FUN_005d58d4(param_1,uVar15,uVar29,0);
      uVar14 = (uint)bVar2;
      if ((auVar35._8_8_ & 1) != 0) {
        lVar10 = *(long *)(param_1 + 0x198) + auVar35._0_8_ * 0x48;
        puVar20 = (ulong *)(lVar10 + 0x28);
        if (&local_180 == puVar20) goto LAB_0068593c;
        bVar2 = *(byte *)puVar20;
        if ((local_180 & 1) != 0) {
          uVar18 = (ulong)(bVar2 >> 1);
          lVar31 = lVar10 + 0x29;
          if ((bVar2 & 1) != 0) {
            uVar18 = *(ulong *)(lVar10 + 0x30);
            lVar31 = *(long *)(lVar10 + 0x38);
          }
          FUN_0026a9fc(&local_180,lVar31,uVar18);
          goto LAB_0068593c;
        }
        if ((bVar2 & 1) != 0) {
          FUN_0026a954(&local_180,*(undefined8 *)(lVar10 + 0x38),*(undefined8 *)(lVar10 + 0x30));
          goto LAB_0068593c;
        }
        goto LAB_00685834;
      }
      uVar18 = *(ulong *)(param_1 + 0x278);
      if (uVar18 != 0) {
        uVar19 = uVar18 - 1;
        if ((uVar18 & uVar19) == 0) {
          uVar22 = (uint)uVar18 - 1 & uVar15;
        }
        else {
          uVar22 = uVar15;
          if (uVar18 <= uVar15) {
            uVar16 = (uint)uVar18 & 0xff;
            uVar32 = 0;
            if ((uVar18 & 0xff) != 0) {
              uVar32 = uVar14 / uVar16;
            }
            uVar22 = (ulong)(uVar14 - uVar32 * uVar16);
          }
        }
        plVar30 = *(long **)(*(long *)(param_1 + 0x270) + uVar22 * 8);
        if ((plVar30 != (long *)0x0) && (plVar30 = (long *)*plVar30, plVar30 != (long *)0x0)) {
          if ((uVar18 & uVar19) == 0) {
            do {
              if (plVar30[1] == uVar15) {
                if (*(byte *)(plVar30 + 2) == uVar14) goto LAB_00685ab8;
              }
              else if ((plVar30[1] & uVar19) != uVar22) break;
              plVar30 = (long *)*plVar30;
            } while (plVar30 != (long *)0x0);
          }
          else {
            do {
              uVar19 = plVar30[1];
              if (uVar19 == uVar15) {
                if (*(byte *)(plVar30 + 2) == uVar14) goto LAB_00685ab8;
              }
              else {
                if (uVar18 <= uVar19) {
                  uVar21 = 0;
                  if (uVar18 != 0) {
                    uVar21 = uVar19 / uVar18;
                  }
                  uVar19 = uVar19 - uVar21 * uVar18;
                }
                if (uVar19 != uVar22) break;
              }
              plVar30 = (long *)*plVar30;
            } while (plVar30 != (long *)0x0);
          }
        }
      }
      goto LAB_0068593c;
    }
  }
  else {
    free(local_260);
    if ((local_180 & 1) == 0) goto LAB_0068575c;
LAB_00685790:
    free(local_170);
    FUN_00685ef0(param_4,&local_138);
    pbVar12 = local_e0;
    pbVar13 = local_d8;
    if (local_e0 != local_d8) goto LAB_006857e0;
  }
LAB_00685b0c:
  *param_2 = uVar29;
  uVar9 = 1;
LAB_00685b34:
  if ((local_168 & 1) != 0) {
    free(local_158);
  }
  pvVar28 = local_138;
  if ((local_150 & 1) != 0) {
    free(local_140);
    pvVar28 = local_138;
  }
joined_r0x00685710:
  local_138 = pvVar28;
  pvVar27 = local_b0;
  puVar1 = local_a0;
  if (pvVar28 != (void *)0x0) {
    pvVar27 = local_130;
    while (pvVar28 != pvVar27) {
      pvVar27 = (void *)((long)pvVar27 + -0xe8);
      FUN_00526810(pvVar27);
    }
    local_130 = pvVar28;
    free(local_138);
    pvVar27 = local_b0;
    puVar1 = local_a0;
  }
joined_r0x00685b8c:
  while (puVar1 != (void *)0x0) {
    pvVar28 = (void *)*puVar1;
    local_b0 = pvVar27;
    free(puVar1);
    pvVar27 = local_b0;
    puVar1 = pvVar28;
  }
  local_b0 = (void *)0x0;
  if (pvVar27 != (void *)0x0) {
    free(pvVar27);
  }
  pvVar27 = local_100;
  pvVar28 = local_f8;
  if (local_100 != (void *)0x0) {
    for (; pvVar27 != pvVar28; pvVar28 = (void *)((long)pvVar28 + -0xe8)) {
      FUN_00526810((void *)((long)pvVar28 + -0xe8));
    }
    local_f8 = pvVar27;
    free(local_100);
  }
LAB_00685c08:
  if (local_e0 != (byte *)0x0) {
    local_d8 = local_e0;
    free(local_e0);
  }
LAB_00684dd8:
  if (local_c8 != (long *)0x0) {
    free(local_c8);
  }
LAB_00684970:
  if (*(long *)(lVar5 + 0x28) == local_80) {
    return uVar9;
  }
LAB_00685eec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// function: FUN_006a52fc
// address: 0x6a52fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006a52fc(uint *param_1,undefined8 *param_2,uint param_3,uint param_4,uint param_5)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  byte bVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  ulong uVar29;
  long lVar30;
  undefined8 uVar31;
  uint uVar32;
  uint *puVar33;
  byte bVar34;
  ulong uVar35;
  uint *puVar36;
  void *pvVar37;
  long *plVar38;
  undefined8 *puVar39;
  void *pvVar40;
  bool bVar41;
  uint uVar42;
  uint *puVar43;
  uint *puVar44;
  undefined8 *puVar45;
  undefined4 *puVar46;
  ulong uVar47;
  size_t sVar48;
  uint local_358;
  void *local_328;
  void *local_320;
  undefined8 local_318;
  long local_310;
  long local_308;
  long *local_300;
  uint *local_2f8;
  uint *local_2f0;
  uint *local_2e8;
  uint local_2e0 [2];
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  uint local_2a8;
  undefined2 local_2a4;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined2 local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined6 uStack_220;
  undefined2 uStack_21a;
  undefined6 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  byte local_1f8;
  void *local_1f0;
  undefined8 uStack_1e8;
  undefined8 *local_1e0;
  undefined8 uStack_1d8;
  undefined4 local_1d0;
  void *local_1c0;
  ulong uStack_1b8;
  undefined8 *local_1b0;
  long lStack_1a8;
  uint local_1a0;
  ulong local_190 [7];
  uint local_158;
  undefined2 local_154;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined2 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  void *local_a8;
  undefined8 local_a0;
  undefined8 *local_98;
  long local_90;
  uint local_88;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  if ((param_4 == param_5) || (uVar3 = *(uint *)*param_2, param_3 <= uVar3)) {
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_1 + 0x44) = 0;
    goto LAB_006a590c;
  }
  puVar45 = (undefined8 *)param_2[1];
  local_2f8 = (uint *)FUN_00860984(4);
  local_2f0 = local_2f8 + 1;
  *local_2f8 = uVar3;
                    /* try { // try from 006a536c to 006a5377 has its CatchHandler @ 006a5e88 */
  local_2e8 = local_2f0;
  FUN_005e3020(&local_308,puVar45);
  local_1a0 = 0x3f800000;
  uStack_1b8 = 0;
  local_1c0 = (void *)0x0;
  lStack_1a8 = 0;
  local_1b0 = (undefined8 *)0x0;
  if (local_2f8 == local_2f0) {
LAB_006a5874:
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_1 + 0x44) = 0;
    pvVar40 = local_1c0;
    puVar45 = local_1b0;
  }
  else {
    uVar47 = 0;
    bVar34 = 0;
    bVar6 = 0;
    local_358 = 0;
    do {
      local_2f0 = local_2f0 + -1;
      uVar3 = *local_2f0;
      if (uVar3 == param_4) {
        bVar34 = 1;
      }
      else if (uVar3 == param_5) {
        bVar6 = 1;
      }
      else {
        if ((param_3 <= uVar3) || (uVar3 < *(uint *)*param_2)) goto LAB_006a5874;
        if (((ulong)uVar3 < (ulong)((long)(puVar45[0x16] - puVar45[0x15]) >> 2)) &&
           (uVar32 = *(uint *)(puVar45[0x15] + (ulong)uVar3 * 4), uVar35 = (ulong)uVar32,
           uVar32 != 0xffffffff)) {
                    /* try { // try from 006a542c to 006a5463 has its CatchHandler @ 006a5e98 */
          uVar29 = FUN_0064df64(local_300,uVar35);
          if ((uVar29 & 1) == 0) goto LAB_006a53c0;
          bVar41 = false;
        }
        else {
          bVar41 = true;
          uVar35 = 0xffffffff;
        }
        uVar47 = uVar47 + 1;
        if ((((0x60 < uVar47) ||
             (uVar29 = FUN_00521fd4(*puVar45,1,*(undefined4 *)(puVar45 + 4)), (uVar29 & 1) == 0)) ||
            (bVar41)) || (puVar45[0x12] == 0)) goto LAB_006a5874;
        puVar46 = (undefined4 *)(puVar45[0x12] + uVar35 * 0x18);
        local_190[1] = 0;
        local_190[0] = 0;
        local_190[3] = 0;
        local_190[2] = 0;
                    /* try { // try from 006a5490 to 006a54ab has its CatchHandler @ 006a5e9c */
        FUN_005fbbac(puVar45,puVar46,local_190,0,0,0);
        uVar32 = (uint)*(byte *)puVar45[2];
        if (*(byte *)puVar45[2] != 0) {
          uVar35 = 0;
          do {
            uVar42 = (uint)uVar35;
            if (local_190[uVar42 >> 6] == 0) {
              uVar42 = uVar42 | 0x3f;
            }
            else if ((local_190[uVar42 >> 6] >> (uVar35 & 0x3f) & 1) != 0) {
              local_2e0[0] = CONCAT31(local_2e0[0]._1_3_,(char)uVar35);
                    /* try { // try from 006a54ec to 006a54fb has its CatchHandler @ 006a5ea0 */
              FUN_0067efb4(&local_1c0,local_2e0,local_2e0);
              uVar32 = (uint)*(byte *)puVar45[2];
            }
            uVar35 = (ulong)(uVar42 + 1);
          } while (uVar42 + 1 < uVar32);
        }
                    /* try { // try from 006a550c to 006a550f has its CatchHandler @ 006a5e9c */
        uVar35 = FUN_007e21dc(puVar46[2]);
        if ((uVar35 & 1) == 0) {
          if ((puVar46[2] == 3) && ((uint)puVar46[3] >> 0x18 != 0)) {
                    /* try { // try from 006a5734 to 006a5737 has its CatchHandler @ 006a5e74 */
            uVar32 = FUN_005780d4(puVar46[3],*puVar46);
            if (((int)uVar32 < 0) ||
               (((uVar32 != param_5 && ((int)uVar32 <= (int)uVar3)) && (uVar32 != param_4))))
            goto LAB_006a5874;
                    /* try { // try from 006a5760 to 006a576b has its CatchHandler @ 006a5e70 */
            local_2e0[0] = uVar32;
            FUN_006a36f0(&local_2f8,local_2e0);
          }
          else {
                    /* try { // try from 006a55a4 to 006a55ab has its CatchHandler @ 006a5e9c */
            uVar35 = FUN_00642ffc(*(undefined8 *)param_2[2],puVar46);
            puVar33 = local_2f8;
            if ((uVar35 & 1) == 0) {
              iVar4 = puVar46[2];
              if (iVar4 < 0x55) {
                if (iVar4 != 0x14) {
                  if (iVar4 == 0x15) goto LAB_006a5790;
                  goto LAB_006a5874;
                }
              }
              else if (iVar4 != 0x55) {
                if (iVar4 != 0x57) goto LAB_006a5874;
LAB_006a5790:
                if (((puVar46[3] & 0xff0000) == 0) || ((puVar46[3] & 0xff000000) != 0x2000000))
                goto LAB_006a5874;
              }
            }
            if (local_2e8 <= local_2f0) {
              sVar48 = (long)local_2f0 - (long)local_2f8;
              uVar35 = ((long)sVar48 >> 2) + 1;
              if (uVar35 >> 0x3e == 0) {
                uVar29 = (long)local_2e8 - (long)local_2f8 >> 1;
                if (uVar29 <= uVar35) {
                  uVar29 = uVar35;
                }
                if (0x7ffffffffffffffb < (ulong)((long)local_2e8 - (long)local_2f8)) {
                  uVar29 = 0x3fffffffffffffff;
                }
                if (uVar29 >> 0x3e == 0) {
                    /* try { // try from 006a5808 to 006a580b has its CatchHandler @ 006a5e9c */
                  lVar30 = FUN_00860984(uVar29 << 2);
                  puVar1 = (undefined4 *)(lVar30 + sVar48);
                  puVar2 = (uint *)(lVar30 + uVar29 * 4);
                  puVar36 = puVar1 + -((long)sVar48 >> 2);
                  puVar44 = puVar1 + 1;
                  *puVar1 = puVar46[1];
                  memcpy(puVar36,puVar33,sVar48);
                  local_2f8 = puVar36;
                  local_2e8 = puVar2;
                  if (puVar33 != (uint *)0x0) {
                    local_2f0 = puVar44;
                    free(puVar33);
                  }
                  goto LAB_006a584c;
                }
                goto LAB_006a5e1c;
              }
              goto LAB_006a5e34;
            }
            puVar44 = local_2f0 + 1;
            *local_2f0 = puVar46[1];
LAB_006a584c:
            local_2f0 = puVar44;
          }
        }
        else {
                    /* try { // try from 006a551c to 006a551f has its CatchHandler @ 006a5e94 */
          uVar32 = FUN_005780d4(puVar46[3],*puVar46);
          puVar33 = local_2f8;
          if (((int)uVar32 < 0) ||
             (((uVar32 != param_5 && ((int)uVar32 <= (int)uVar3)) && (uVar32 != param_4))))
          goto LAB_006a5874;
          if (local_2e8 <= local_2f0) {
            sVar48 = (long)local_2f0 - (long)local_2f8;
            uVar35 = ((long)sVar48 >> 2) + 1;
            if (uVar35 >> 0x3e == 0) {
              uVar29 = (long)local_2e8 - (long)local_2f8 >> 1;
              if (uVar29 <= uVar35) {
                uVar29 = uVar35;
              }
              if (0x7ffffffffffffffb < (ulong)((long)local_2e8 - (long)local_2f8)) {
                uVar29 = 0x3fffffffffffffff;
              }
              if (uVar29 >> 0x3e == 0) {
                    /* try { // try from 006a5618 to 006a561b has its CatchHandler @ 006a5e78 */
                lVar30 = FUN_00860984(uVar29 << 2);
                puVar2 = (uint *)(lVar30 + sVar48);
                puVar36 = (uint *)(lVar30 + uVar29 * 4);
                puVar43 = puVar2 + -((long)sVar48 >> 2);
                puVar44 = puVar2 + 1;
                *puVar2 = uVar32;
                memcpy(puVar43,puVar33,sVar48);
                local_2f8 = puVar43;
                local_2e8 = puVar36;
                if (puVar33 != (uint *)0x0) {
                  local_2f0 = puVar44;
                  free(puVar33);
                }
                local_2f0 = puVar44;
                if (puVar44 < local_2e8) goto LAB_006a5570;
                goto LAB_006a5674;
              }
              if (*(long *)(lVar5 + 0x28) != local_78) goto LAB_006a5ee8;
                    /* try { // try from 006a5dc8 to 006a5de7 has its CatchHandler @ 006a5e84 */
              FUN_00266a44();
            }
            if (*(long *)(lVar5 + 0x28) == local_78) {
              FUN_00306218(&local_2f8);
LAB_006a5de8:
              if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* try { // try from 006a5dfc to 006a5e1b has its CatchHandler @ 006a5e80 */
                FUN_00266a44();
LAB_006a5e00:
                if (*(long *)(lVar5 + 0x28) == local_78) {
                  FUN_00306218(&local_2f8);
LAB_006a5e1c:
                  if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* try { // try from 006a5e30 to 006a5e4f has its CatchHandler @ 006a5e7c */
                    FUN_00266a44();
LAB_006a5e34:
                    if (*(long *)(lVar5 + 0x28) == local_78) {
                      uVar31 = FUN_00306218(&local_2f8);
                    /* catch() { ... } // from try @ 006a5a34 with catch @ 006a5e50 */
                      FUN_006395cc(&local_328);
                      FUN_00521f7c(&local_1f0);
                      FUN_005ca754(&local_1c0);
                      FUN_005e3950(&local_308);
                      if (local_2f8 != (uint *)0x0) {
                        local_2f0 = local_2f8;
                        free(local_2f8);
                      }
                      if (*(long *)(lVar5 + 0x28) == local_78) {
                        FUN_0085cbfc(uVar31);
                      }
                    }
                  }
                }
              }
            }
            goto LAB_006a5ee8;
          }
          puVar44 = local_2f0 + 1;
          *local_2f0 = uVar32;
          local_2f0 = puVar44;
          if (puVar44 < local_2e8) {
LAB_006a5570:
            puVar43 = puVar44 + 1;
            *puVar44 = puVar46[1];
          }
          else {
LAB_006a5674:
            puVar33 = local_2f8;
            sVar48 = (long)local_2f0 - (long)local_2f8;
            uVar35 = ((long)sVar48 >> 2) + 1;
            if (uVar35 >> 0x3e != 0) goto LAB_006a5e00;
            uVar29 = (long)local_2e8 - (long)local_2f8 >> 1;
            if (uVar29 <= uVar35) {
              uVar29 = uVar35;
            }
            if (0x7ffffffffffffffb < (ulong)((long)local_2e8 - (long)local_2f8)) {
              uVar29 = 0x3fffffffffffffff;
            }
            if (uVar29 >> 0x3e != 0) goto LAB_006a5de8;
                    /* try { // try from 006a56b8 to 006a56bb has its CatchHandler @ 006a5e94 */
            lVar30 = FUN_00860984(uVar29 << 2);
            puVar1 = (undefined4 *)(lVar30 + sVar48);
            puVar2 = (uint *)(lVar30 + uVar29 * 4);
            puVar36 = puVar1 + -((long)sVar48 >> 2);
            puVar43 = puVar1 + 1;
            *puVar1 = puVar46[1];
            memcpy(puVar36,puVar33,sVar48);
            local_2f8 = puVar36;
            local_2e8 = puVar2;
            if (puVar33 != (uint *)0x0) {
              local_2f0 = puVar43;
              free(puVar33);
            }
          }
          local_358 = local_358 + 1;
          local_2f0 = puVar43;
        }
      }
LAB_006a53c0:
    } while (local_2f8 != local_2f0);
    if ((!(bool)(bVar34 & bVar6)) || (local_358 < 2)) goto LAB_006a5874;
    uVar3 = *(uint *)*param_2;
    if (((ulong)((long)(puVar45[0x16] - puVar45[0x15]) >> 2) <= (ulong)uVar3) ||
       (uVar32 = *(uint *)(puVar45[0x15] + (ulong)uVar3 * 4), uVar47 = (ulong)uVar32,
       uVar32 == 0xffffffff)) {
      uVar47 = 0;
    }
    uVar35 = ((long)(puVar45[0x13] - puVar45[0x12]) >> 3) * -0x5555555555555555;
    if (uVar47 < uVar35) {
      puVar33 = (uint *)(puVar45[0x12] + uVar47 * 0x18);
      do {
        if (param_3 <= *puVar33) break;
        if ((uVar3 <= *puVar33) && (*(char *)(*local_300 + uVar47) == '\0')) goto LAB_006a5874;
        uVar47 = uVar47 + 1;
        puVar33 = puVar33 + 6;
      } while (uVar35 != uVar47);
    }
    plVar38 = (long *)param_2[3];
    local_1d0 = 0x3f800000;
    uStack_1e8 = 0;
    local_1f0 = (void *)0x0;
    uStack_1d8 = 0;
    local_1e0 = (undefined8 *)0x0;
    uVar3 = *(uint *)*param_2;
    local_320 = (void *)0x0;
    local_318 = 0;
    local_328 = (void *)0x0;
                    /* try { // try from 006a5a24 to 006a5a2b has its CatchHandler @ 006a5e60 */
    FUN_00654dd0(&local_328,*plVar38,plVar38[1],(plVar38[1] - *plVar38 >> 3) * 0x34f72c234f72c235);
    local_310 = plVar38[3];
                    /* try { // try from 006a5a34 to 006a5a5b has its CatchHandler @ 006a5e50 */
    FUN_006accb8(local_2e0,puVar45,uVar3,param_3,param_4,param_5,&local_328,&local_1f0,0);
    pvVar37 = local_328;
    pvVar40 = local_320;
    if (local_328 != (void *)0x0) {
      for (; pvVar37 != pvVar40; pvVar40 = (void *)((long)pvVar40 + -0xe8)) {
        FUN_00526810((void *)((long)pvVar40 + -0xe8));
      }
      local_320 = pvVar37;
      free(local_328);
    }
    lVar30 = lStack_1a8;
    puVar45 = local_1b0;
    uVar47 = uStack_1b8;
    pvVar40 = local_1c0;
    uVar28 = local_200;
    uVar27 = uStack_208;
    uVar26 = local_210;
    uVar25 = uStack_230;
    uVar24 = local_238;
    uVar23 = uStack_240;
    uVar22 = local_248;
    uVar21 = uStack_250;
    uVar20 = local_258;
    uVar19 = uStack_260;
    uVar18 = local_268;
    uVar17 = local_278;
    uVar16 = uStack_280;
    uVar15 = local_288;
    uVar14 = local_290;
    uVar13 = uStack_298;
    uVar12 = local_2a0;
    uVar11 = local_2b0;
    uVar10 = uStack_2b8;
    uVar9 = local_2c0;
    uVar8 = local_2c8;
    uVar7 = uStack_2d0;
    uVar31 = local_2d8;
    if ((local_1f8 & 1) == 0) {
      *(undefined1 *)param_1 = 0;
      *(undefined1 *)(param_1 + 0x44) = 0;
      pvVar37 = local_1f0;
      puVar45 = local_1e0;
    }
    else {
      local_154 = local_2a4;
      local_158 = local_2a8;
      local_d8 = local_228;
      local_2d8 = 0;
      uStack_2d0 = 0;
      local_190[0] = CONCAT44(local_190[0]._4_4_,local_2e0[0]);
      local_2c8 = 0;
      local_2c0 = 0;
      uStack_2b8 = 0;
      local_2b0 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      local_288 = 0;
      uStack_280 = 0;
      local_278 = 0;
      local_120 = local_270;
      local_268 = 0;
      uStack_260 = 0;
      local_258 = 0;
      uStack_250 = 0;
      local_248 = 0;
      uStack_240 = 0;
      local_238 = 0;
      uStack_230 = 0;
      local_210 = 0;
      uStack_208 = 0;
      local_200 = 0;
      local_1c0 = (void *)0x0;
      uStack_1b8 = 0;
      local_98 = local_1b0;
      local_90 = lStack_1a8;
      local_88 = local_1a0;
      if (lStack_1a8 != 0) {
        uVar35 = local_1b0[1];
        if ((uVar47 & uVar47 - 1) == 0) {
          uVar35 = uVar35 & uVar47 - 1;
        }
        else if (uVar47 <= uVar35) {
          uVar29 = 0;
          if (uVar47 != 0) {
            uVar29 = uVar35 / uVar47;
          }
          uVar35 = uVar35 - uVar29 * uVar47;
        }
        *(undefined8 ***)((long)pvVar40 + uVar35 * 8) = &local_98;
        local_1b0 = (undefined8 *)0x0;
        lStack_1a8 = 0;
      }
      *param_1 = local_2e0[0];
      *(undefined8 *)(param_1 + 0x24) = uVar21;
      *(undefined8 *)(param_1 + 0x22) = uVar20;
      *(undefined8 *)(param_1 + 6) = uVar8;
      *(undefined8 *)(param_1 + 4) = uVar7;
      *(undefined8 *)(param_1 + 2) = uVar31;
      *(undefined8 *)(param_1 + 0xc) = uVar11;
      *(undefined8 *)(param_1 + 10) = uVar10;
      *(undefined8 *)(param_1 + 8) = uVar9;
      param_1[0xe] = local_2a8;
      *(undefined8 *)(param_1 + 0x20) = uVar19;
      *(undefined8 *)(param_1 + 0x1e) = uVar18;
      *(undefined2 *)(param_1 + 0xf) = local_2a4;
      local_190[1] = 0;
      local_190[2] = 0;
      *(undefined8 *)(param_1 + 0x1a) = uVar17;
      local_190[3] = 0;
      local_190[4] = 0;
      *(ulong *)((long)param_1 + 0xc6) = CONCAT62(uStack_218,uStack_21a);
      local_190[5] = 0;
      local_190[6] = 0;
      *(undefined8 *)(param_1 + 0x10) = uVar12;
      *(undefined8 *)(param_1 + 0x12) = uVar13;
      *(undefined8 *)(param_1 + 0x14) = uVar14;
      local_150 = 0;
      local_148 = 0;
      *(undefined8 *)(param_1 + 0x18) = uVar16;
      *(undefined8 *)(param_1 + 0x16) = uVar15;
      local_140 = 0;
      local_138 = 0;
      uStack_130 = 0;
      local_128 = 0;
      *(undefined2 *)(param_1 + 0x1c) = local_270;
      local_118 = 0;
      local_110 = 0;
      local_108 = 0;
      local_100 = 0;
      local_f8 = 0;
      local_f0 = 0;
      *(undefined8 *)(param_1 + 0x2c) = uVar25;
      *(undefined8 *)(param_1 + 0x2a) = uVar24;
      *(undefined8 *)(param_1 + 0x28) = uVar23;
      *(undefined8 *)(param_1 + 0x26) = uVar22;
      local_e8 = 0;
      local_e0 = 0;
      *(ulong *)(param_1 + 0x30) = CONCAT26(uStack_21a,uStack_220);
      *(undefined8 *)(param_1 + 0x2e) = local_228;
      *(undefined8 *)(param_1 + 0x34) = uVar26;
      *(undefined8 *)(param_1 + 0x36) = uVar27;
      uStack_b8 = 0;
      local_c0 = 0;
      local_a8 = (void *)0x0;
      local_b0 = 0;
      *(undefined8 *)(param_1 + 0x38) = uVar28;
      *(void **)(param_1 + 0x3a) = pvVar40;
      *(ulong *)(param_1 + 0x3c) = uVar47;
      local_a0 = 0;
      *(undefined8 **)(param_1 + 0x3e) = puVar45;
      *(long *)(param_1 + 0x40) = lVar30;
      param_1[0x42] = local_1a0;
      if (lVar30 == 0) {
        *(undefined1 *)(param_1 + 0x44) = 1;
        if (puVar45 == (undefined8 *)0x0) goto LAB_006a5d5c;
        do {
          puVar39 = (undefined8 *)*puVar45;
          free(puVar45);
          pvVar40 = local_a8;
          puVar45 = puVar39;
        } while (puVar39 != (undefined8 *)0x0);
        local_a8 = (void *)0x0;
        if (pvVar40 != (void *)0x0) {
          free(pvVar40);
        }
      }
      else {
        uVar35 = puVar45[1];
        if ((uVar47 & uVar47 - 1) == 0) {
          uVar35 = uVar35 & uVar47 - 1;
        }
        else if (uVar47 <= uVar35) {
          uVar29 = 0;
          if (uVar47 != 0) {
            uVar29 = uVar35 / uVar47;
          }
          uVar35 = uVar35 - uVar29 * uVar47;
        }
        *(uint **)((long)pvVar40 + uVar35 * 8) = param_1 + 0x3e;
        local_98 = (undefined8 *)0x0;
        local_90 = 0;
        *(undefined1 *)(param_1 + 0x44) = 1;
LAB_006a5d5c:
        local_a8 = (void *)0x0;
      }
      FUN_00526810(local_190);
      pvVar37 = local_1f0;
      puVar45 = local_1e0;
      if (local_1f8 == 1) {
        FUN_00526810(local_2e0);
        pvVar37 = local_1f0;
        puVar45 = local_1e0;
      }
    }
    while (puVar45 != (void *)0x0) {
      pvVar40 = (void *)*puVar45;
      local_1f0 = pvVar37;
      free(puVar45);
      pvVar37 = local_1f0;
      puVar45 = pvVar40;
    }
    local_1f0 = (void *)0x0;
    pvVar40 = local_1c0;
    puVar45 = local_1b0;
    if (pvVar37 != (void *)0x0) {
      free(pvVar37);
      pvVar40 = local_1c0;
      puVar45 = local_1b0;
    }
  }
  while (puVar45 != (void *)0x0) {
    pvVar37 = (void *)*puVar45;
    local_1c0 = pvVar40;
    free(puVar45);
    pvVar40 = local_1c0;
    puVar45 = pvVar37;
  }
  local_1c0 = (void *)0x0;
  if (pvVar40 != (void *)0x0) {
    free(pvVar40);
  }
  if (local_300 != (long *)0x0) {
    puVar33 = (uint *)local_300[3];
    puVar2 = (uint *)local_300[4];
    if (puVar33 != puVar2) {
      do {
        puVar36 = puVar33 + 1;
        *(undefined1 *)(*local_300 + (ulong)*puVar33) = 0;
        puVar33 = puVar36;
      } while (puVar36 != puVar2);
      puVar33 = (uint *)local_300[3];
    }
    local_300[4] = (long)puVar33;
  }
  if (local_308 != 0) {
    *(long *)(local_308 + 0x610) = *(long *)(local_308 + 0x610) + -1;
  }
  if (local_2f8 != (uint *)0x0) {
    local_2f0 = local_2f8;
    free(local_2f8);
  }
LAB_006a590c:
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return;
  }
LAB_006a5ee8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


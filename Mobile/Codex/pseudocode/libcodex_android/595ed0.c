// function: FUN_00595ed0
// address: 0x595ed0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_00595ed0(long param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
                 byte param_6)

{
  long **pplVar1;
  byte **ppbVar2;
  long **pplVar3;
  long **pplVar4;
  long **pplVar5;
  long **pplVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long lVar16;
  int iVar17;
  ulong uVar18;
  undefined8 *puVar19;
  long *plVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  long *plVar24;
  ulong uVar25;
  long lVar26;
  long *plVar27;
  ulong uVar28;
  uint unaff_w26;
  bool bVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  long local_220;
  byte local_1dc [4];
  long *local_1d8;
  undefined8 local_1d0;
  byte local_1c8 [4];
  byte local_1c4 [4];
  undefined8 *local_1c0;
  byte local_1b4 [4];
  long local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined4 local_190;
  long *local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 local_158;
  byte *local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 local_130;
  long *local_120;
  undefined8 uStack_118;
  long *local_110;
  undefined8 local_108;
  byte *local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  long local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  long local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 local_80;
  long local_78;
  
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
  local_1b4[0] = param_6;
  if ((param_1 != 0) && (*(long *)(param_1 + 0x28) != 0)) {
    uVar25 = 0;
    uVar28 = 1;
LAB_00595f68:
    lVar26 = *(long *)(*(long *)(param_1 + 0x20) + uVar25 * 8);
    if ((((((lVar26 != 0) && (*(int *)(lVar26 + 8) == DAT_00880eb8)) &&
          (*(long *)(lVar26 + 0x28) == 1)) &&
         ((*(long *)(lVar26 + 0x38) == 1 && ((*(byte *)(lVar26 + 0x40) & 1) == 0)))) &&
        ((*(byte *)(lVar26 + 0x41) & 1) == 0)) &&
       ((puVar19 = (undefined8 *)**(undefined8 **)(lVar26 + 0x20), local_1c0 = puVar19,
        puVar19 != (undefined8 *)0x0 && (puVar19[7] == 0)))) {
      uVar11 = FUN_00596d18(puVar19,param_5);
      if (((uVar11 & 1) == 0) && (uVar11 = param_2[1], uVar11 != 0)) {
        uVar18 = ((ulong)(uint)((int)puVar19 << 3) + 8 ^ (ulong)puVar19 >> 0x20) *
                 -0x622015f714c7d297;
        uVar18 = ((ulong)puVar19 >> 0x20 ^ uVar18 >> 0x2f ^ uVar18) * -0x622015f714c7d297;
        uVar18 = (uVar18 ^ uVar18 >> 0x2f) * -0x622015f714c7d297;
        uVar23 = uVar11 - 1;
        if ((uVar11 & uVar23) == 0) {
          uVar21 = uVar23 & uVar18;
        }
        else {
          uVar21 = uVar18;
          if (uVar11 <= uVar18) {
            uVar21 = 0;
            if (uVar11 != 0) {
              uVar21 = uVar18 / uVar11;
            }
            uVar21 = uVar18 - uVar21 * uVar11;
          }
        }
        plVar24 = *(long **)(*param_2 + uVar21 * 8);
        if ((plVar24 != (long *)0x0) && (plVar24 = (long *)*plVar24, plVar24 != (long *)0x0)) {
          if ((uVar11 & uVar23) == 0) {
            do {
              if (uVar18 == plVar24[1]) {
                if ((undefined8 *)plVar24[2] == puVar19) goto LAB_005960e8;
              }
              else if ((plVar24[1] & uVar23) != uVar21) break;
              plVar24 = (long *)*plVar24;
            } while (plVar24 != (long *)0x0);
          }
          else {
            do {
              uVar23 = plVar24[1];
              if (uVar18 == uVar23) {
                if ((undefined8 *)plVar24[2] == puVar19) goto LAB_005960e8;
              }
              else {
                if (uVar11 <= uVar23) {
                  uVar7 = 0;
                  if (uVar11 != 0) {
                    uVar7 = uVar23 / uVar11;
                  }
                  uVar23 = uVar23 - uVar7 * uVar11;
                }
                if (uVar23 != uVar21) break;
              }
              plVar24 = (long *)*plVar24;
            } while (plVar24 != (long *)0x0);
          }
        }
      }
    }
    goto LAB_00595f54;
  }
  goto LAB_00596c3c;
LAB_005960e8:
  if ((*(byte *)(plVar24 + 5) & 1) != 0) goto LAB_00595f54;
  uVar11 = uVar28;
  do {
    if (*(ulong *)(param_1 + 0x28) <= uVar11) goto LAB_00595f54;
    lVar16 = *(long *)(*(long *)(param_1 + 0x20) + uVar11 * 8);
    uVar11 = uVar11 + 1;
  } while (lVar16 == 0);
  if ((((*(int *)(lVar16 + 8) != DAT_00880e48) || (lVar22 = *(long *)(lVar16 + 0x30), lVar22 == 0))
      || (*(int *)(lVar22 + 8) != DAT_00880e38)) || (*(long *)(lVar16 + 0x28) == 0))
  goto LAB_00595f54;
  local_80 = 0x3f800000;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_1c4[0] = 0;
                    /* try { // try from 0059616c to 0059617f has its CatchHandler @ 00596d10 */
  local_120 = &local_a0;
  FUN_00586318(*(undefined8 *)(lVar16 + 0x20),&local_120,1,0,local_1c4);
  if (((local_1c4[0] & 1) != 0) || (lVar12 = FUN_00596e74(local_a0,uStack_98,puVar19), lVar12 != 0))
  {
    FUN_005836e8(&local_a0);
    goto LAB_00595f54;
  }
  local_1c8[0] = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  local_b0 = 0x3f800000;
  if (uVar11 < *(ulong *)(param_1 + 0x28)) {
    do {
      local_120 = &local_d0;
                    /* try { // try from 005961e0 to 005961f3 has its CatchHandler @ 00596d08 */
      FUN_00585c90(*(undefined8 *)(*(long *)(param_1 + 0x20) + uVar11 * 8),&local_120,1,0,local_1c8)
      ;
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(ulong *)(param_1 + 0x28));
    if ((local_1c8[0] & 1) == 0) goto LAB_0059622c;
  }
  else {
LAB_0059622c:
    lVar12 = FUN_00596e74(local_d0,uStack_c8,puVar19);
    if (lVar12 == 0) {
      local_e0 = 0x3f800000;
      local_130 = 0x3f800000;
      uStack_148 = 0;
      local_150 = (byte *)0x0;
      uStack_138 = 0;
      uStack_140 = 0;
      uStack_118 = 0;
      local_120 = (long *)0x0;
      local_108 = 0;
      local_110 = (long *)0x0;
      uStack_f8 = 0;
      local_100 = (byte *)0x0;
      uStack_e8 = 0;
      uStack_f0 = 0;
      uStack_168 = 0;
      local_170 = (long *)0x0;
      local_158 = 0;
      uStack_160 = 0;
                    /* try { // try from 0059626c to 0059628b has its CatchHandler @ 00596cc8 */
      uVar11 = FUN_00596f70(*(undefined8 *)(lVar16 + 0x28),puVar19,&local_120);
      if (((uVar11 & 1) != 0) &&
         (uVar11 = FUN_00596f70(lVar22,puVar19,&local_170), (uVar11 & 1) != 0)) {
                    /* try { // try from 00596290 to 005962a3 has its CatchHandler @ 00596cc4 */
        lVar16 = FUN_00597158(&local_100,&local_1c0);
                    /* try { // try from 005962a4 to 005962b3 has its CatchHandler @ 00596cc0 */
        lVar22 = FUN_00597158(&local_150,&local_1c0);
        uVar15 = local_108;
        if (plVar24[4] == *(long *)(lVar16 + 8) + *(long *)(lVar22 + 8) + 2) {
          uVar9 = FUN_005980b8();
          uVar30 = local_158;
          uVar10 = FUN_005980b8(local_158);
          if ((uVar9 & 1) != (uVar10 & 1)) {
            pplVar1 = &local_120;
            pplVar6 = &local_170;
            if ((uVar9 & 1) == 0) {
              pplVar1 = &local_170;
              pplVar6 = &local_120;
            }
            uVar11 = FUN_00598138(**(undefined8 **)(lVar26 + 0x30),0);
            if ((uVar11 & 1) != 0) {
              if ((uVar9 & 1) == 0) {
                uVar30 = uVar15;
              }
                    /* try { // try from 00596348 to 0059634f has its CatchHandler @ 00596cbc */
              uVar11 = FUN_00598318(uVar30,puVar19);
              if ((uVar11 & 1) == 0) {
                ppbVar2 = &local_100;
                if ((uVar9 & 1) == 0) {
                  ppbVar2 = &local_150;
                }
                    /* try { // try from 00596364 to 0059636b has its CatchHandler @ 00596cb8 */
                plVar24 = (long *)FUN_00597158(ppbVar2,&local_1c0);
                if (((*plVar24 == 1) && (plVar24[1] == 0)) && (lVar26 = plVar24[3], lVar26 != 0)) {
                  pplVar3 = &local_120;
                  if ((uVar9 & 1) == 0) {
                    pplVar3 = &local_170;
                  }
                  plVar24 = pplVar3[1];
                  uVar11 = (*pplVar1)[5];
                  if ((long)plVar24 + 1U < uVar11) {
                    uVar18 = (long)plVar24 + 2;
                    puVar14 = (undefined8 *)((*pplVar1)[4] + (long)plVar24 * 8);
                    do {
                      puVar14 = puVar14 + 1;
                      puVar13 = (undefined8 *)FUN_0059866c(*puVar14,lVar26);
                      if (uVar11 <= uVar18) break;
                      uVar18 = uVar18 + 1;
                    } while (puVar13 == (undefined8 *)0x0);
                    if (puVar13 != (undefined8 *)0x0) {
                    /* try { // try from 00596438 to 00596447 has its CatchHandler @ 00596cb4 */
                      puVar14 = (undefined8 *)FUN_0043849c(param_3,0x40);
                      *puVar14 = *puVar19;
                      uVar30 = puVar19[5];
                      uVar15 = puVar19[4];
                      uVar32 = puVar19[2];
                      uVar31 = puVar19[1];
                      puVar14[3] = 0;
                      pplVar4 = &local_170;
                      if ((uVar9 & 1) == 0) {
                        pplVar4 = &local_120;
                      }
                      *(undefined2 *)(puVar14 + 6) = 0;
                      puVar14[2] = uVar32;
                      puVar14[1] = uVar31;
                      puVar14[5] = uVar30;
                      puVar14[4] = uVar15;
                      plVar24 = *pplVar6;
                      puVar14[7] = 0;
                      plVar20 = pplVar4[1];
                      if ((long)plVar20 + 1U < (ulong)plVar24[5]) {
                        uVar11 = (long)plVar20 + 2;
                        lVar26 = (long)plVar20 * 8;
                        pplVar5 = &local_170;
                        if ((uVar9 & 1) == 0) {
                          pplVar5 = &local_120;
                        }
                        uVar10 = 1;
                        do {
                          lVar26 = lVar26 + 8;
                          local_1d8 = (long *)(plVar24[4] + lVar26);
                          plVar24 = pplVar5[2];
                          if ((long *)*local_1d8 != (long *)0x0) {
                            plVar24 = (long *)*local_1d8;
                          }
                          local_1d0 = 1;
                    /* try { // try from 0059653c to 0059654f has its CatchHandler @ 00596cb0 */
                          FUN_00439488(&local_1b0,(long)plVar24 + 0xc,&local_1d8,1);
                          if ((uVar10 & 1) == 0) {
                            plVar24 = *pplVar6;
                            if ((ulong)plVar24[5] <= uVar11) goto LAB_00596380;
                            uVar10 = 0;
                          }
                          else {
                            uVar10 = FUN_00598884(&local_1b0);
                            plVar24 = *pplVar6;
                            if ((ulong)plVar24[5] <= uVar11) goto LAB_005965b4;
                          }
                          uVar11 = uVar11 + 1;
                        } while( true );
                      }
                      local_190 = 0x3f800000;
                      local_1dc[0] = 0;
                      uStack_1a8 = 0;
                      local_1b0 = 0;
                      uStack_198 = 0;
                      uStack_1a0 = 0;
                      goto LAB_00596590;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_00596380;
    }
  }
  bVar29 = true;
  goto LAB_00596394;
LAB_005965b4:
  if ((uVar10 & 1) == 0) {
LAB_00596380:
    bVar29 = true;
  }
  else {
    local_1dc[0] = 0;
    uVar11 = (long)pplVar4[1] + 1;
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    local_190 = 0x3f800000;
    if (uVar11 < (ulong)plVar24[5]) {
      do {
        local_1d8 = &local_1b0;
                    /* try { // try from 005965f4 to 00596607 has its CatchHandler @ 00596ca0 */
        FUN_00585c90(*(undefined8 *)(plVar24[4] + uVar11 * 8),&local_1d8,1,0,local_1dc);
        uVar11 = uVar11 + 1;
        plVar24 = *pplVar6;
      } while (uVar11 < (ulong)plVar24[5]);
      if ((local_1dc[0] & 1) == 0) goto LAB_00596590;
LAB_005965a4:
      bVar29 = true;
    }
    else {
LAB_00596590:
      lVar26 = FUN_00595dd8(local_1b0,uStack_1a8,puVar19);
      if ((lVar26 == 0) || ((*(byte *)(lVar26 + 0x28) & 1) != 0)) goto LAB_005965a4;
                    /* try { // try from 00596630 to 0059663b has its CatchHandler @ 00596c9c */
      local_1d8 = (long *)FUN_0043849c(param_3,8);
      *local_1d8 = (long)puVar14;
      pplVar5 = &local_170;
      if ((uVar9 & 1) == 0) {
        pplVar5 = &local_120;
      }
      local_1d0 = 1;
                    /* try { // try from 00596668 to 00596683 has its CatchHandler @ 00596c98 */
      uVar15 = FUN_00598bd8(param_3,(long)pplVar5[2] + 0xc,&local_1d8,pplVar5[2] + 6,&DAT_00174812);
      plVar24 = pplVar4[1];
      local_220 = (long)plVar24 * 8;
      *(undefined8 *)((*pplVar6)[4] + local_220) = uVar15;
      do {
        local_220 = local_220 + 8;
        plVar24 = (long *)((long)plVar24 + 1);
        if ((long *)(*pplVar6)[5] <= plVar24) {
          bVar29 = false;
          unaff_w26 = 1;
          pplVar6 = &local_120;
          if ((uVar9 & 1) == 0) {
            pplVar6 = &local_170;
          }
          *puVar13 = pplVar6[3];
          *(undefined8 *)((*pplVar1)[4] + (long)pplVar3[1] * 8) = 0;
          *(undefined8 *)(*(long *)(param_1 + 0x20) + uVar25 * 8) = 0;
          *param_4 = *param_4 + 2;
          goto LAB_005965a8;
        }
        local_1d8 = (long *)((*pplVar6)[4] + local_220);
        plVar27 = (long *)*local_1d8;
        plVar20 = pplVar5[2];
        local_1d0 = 1;
                    /* try { // try from 005966e4 to 0059670f has its CatchHandler @ 00596c94 */
        uVar15 = FUN_0043849c(param_3,0x38);
        if (plVar27 != (long *)0x0) {
          plVar20 = plVar27;
        }
        FUN_00439488(uVar15,(long)plVar20 + 0xc,&local_1d8,1);
        uVar11 = FUN_00598c64(uVar15,puVar19,puVar14);
      } while ((uVar11 & 1) != 0);
      bVar29 = false;
      unaff_w26 = 0;
    }
LAB_005965a8:
    FUN_005836e8(&local_1b0);
  }
  FUN_0059901c(&local_170);
  FUN_0059901c(&local_120);
LAB_00596394:
  FUN_005836e8(&local_d0);
  FUN_005836e8(&local_a0);
  if (!bVar29) goto LAB_00596c40;
LAB_00595f54:
  uVar11 = *(ulong *)(param_1 + 0x28);
  uVar25 = uVar25 + 1;
  uVar28 = uVar28 + 1;
  if (uVar11 <= uVar25) goto LAB_005967a8;
  goto LAB_00595f68;
LAB_005967a8:
  if (uVar11 != 0) {
    plVar24 = *(long **)(param_1 + 0x20);
    plVar20 = plVar24 + uVar11;
    do {
      lVar26 = *plVar24;
      if (lVar26 == 0) goto LAB_005967dc;
      iVar17 = *(int *)(lVar26 + 8);
      if (iVar17 == DAT_00880e38) {
        uVar25 = FUN_00595ed0(lVar26,param_2,param_3,param_4,param_5,local_1b4[0]);
        if ((uVar25 & 1) == 0) {
          iVar17 = *(int *)(lVar26 + 8);
          goto LAB_0059682c;
        }
LAB_00596c78:
        unaff_w26 = 1;
        if (*(long *)(lVar8 + 0x28) != local_78) goto LAB_00596c90;
        goto LAB_00596c54;
      }
LAB_0059682c:
      if ((iVar17 == DAT_00880e48) &&
         ((uVar25 = FUN_00595ed0(*(undefined8 *)(lVar26 + 0x28),param_2,param_3,param_4,param_5,
                                 local_1b4[0]), (uVar25 & 1) != 0 ||
          (((lVar16 = *(long *)(lVar26 + 0x30), lVar16 != 0 &&
            (*(int *)(lVar16 + 8) == DAT_00880e38)) &&
           (uVar25 = FUN_00595ed0(lVar16,param_2,param_3,param_4,param_5,local_1b4[0]),
           (uVar25 & 1) != 0)))))) goto LAB_00596c78;
      iVar17 = *(int *)(lVar26 + 8);
      if (iVar17 == DAT_00880e58) {
        uVar25 = FUN_00595ed0(*(undefined8 *)(lVar26 + 0x28),param_2,param_3,param_4,param_5);
        if ((uVar25 & 1) != 0) goto LAB_00596c78;
        iVar17 = *(int *)(lVar26 + 8);
      }
      if (iVar17 == DAT_00880e68) {
        uVar25 = FUN_00595ed0(*(undefined8 *)(lVar26 + 0x28),param_2,param_3,param_4,param_5,
                              local_1b4[0] & 1);
        if ((uVar25 & 1) != 0) goto LAB_00596c78;
        iVar17 = *(int *)(lVar26 + 8);
      }
      if (iVar17 == DAT_00880ec8) {
        uVar25 = FUN_00595ed0(*(undefined8 *)(lVar26 + 0x40),param_2,param_3,param_4,param_5,
                              local_1b4[0] & 1);
        if ((uVar25 & 1) != 0) goto LAB_00596c78;
        iVar17 = *(int *)(lVar26 + 8);
      }
      if (iVar17 == DAT_00880ed8) {
        uVar25 = FUN_00595ed0(*(undefined8 *)(lVar26 + 0x40),param_2,param_3,param_4,param_5,
                              local_1b4[0] & 1);
        if ((uVar25 & 1) != 0) goto LAB_00596c78;
        if (local_1b4[0] == 1) {
          iVar17 = *(int *)(lVar26 + 8);
          goto LAB_00596990;
        }
      }
      else if ((local_1b4[0] & 1) != 0) {
LAB_00596990:
        if ((iVar17 == DAT_00880f08) && (*(long *)(lVar26 + 0x28) != 0)) {
          unaff_w26 = 1;
          uVar25 = FUN_00595ed0(*(undefined8 *)(*(long *)(lVar26 + 0x28) + 0x90),param_2,param_3,
                                param_4,param_5,1);
          if ((uVar25 & 1) != 0) goto LAB_00596c40;
          iVar17 = *(int *)(lVar26 + 8);
        }
        if ((iVar17 == DAT_00880f18) && (*(long *)(lVar26 + 0x28) != 0)) {
          uVar25 = FUN_00595ed0(*(undefined8 *)(*(long *)(lVar26 + 0x28) + 0x90),param_2,param_3,
                                param_4,param_5,local_1b4[0]);
          if ((uVar25 & 1) != 0) goto LAB_00596c78;
          iVar17 = *(int *)(lVar26 + 8);
        }
        local_100 = local_1b4;
        local_120 = param_2;
        uStack_118 = param_3;
        local_110 = param_4;
        local_108 = param_5;
        if ((iVar17 == DAT_00880e48) || (iVar17 == DAT_00880e58)) {
LAB_005967c8:
          lVar16 = 0x20;
          goto LAB_005967cc;
        }
        lVar16 = 0x20;
        if (iVar17 == DAT_00880e68) goto LAB_005967cc;
        if (iVar17 == DAT_00880e98) {
          if (*(long *)(lVar26 + 0x28) != 0) {
            lVar16 = *(long *)(lVar26 + 0x28) << 3;
            puVar19 = *(undefined8 **)(lVar26 + 0x20);
            do {
              uVar25 = FUN_00599b00(*puVar19,&local_120);
              if ((uVar25 & 1) != 0) goto LAB_00596c78;
              lVar16 = lVar16 + -8;
              puVar19 = puVar19 + 1;
            } while (lVar16 != 0);
          }
        }
        else {
          if (iVar17 == DAT_00880ea8) goto LAB_005967c8;
          if (iVar17 == DAT_00880eb8) {
            if (*(long *)(lVar26 + 0x38) != 0) {
              lVar16 = *(long *)(lVar26 + 0x38) << 3;
              puVar19 = *(undefined8 **)(lVar26 + 0x30);
              do {
                uVar25 = FUN_00599b00(*puVar19,&local_120);
                if ((uVar25 & 1) != 0) goto LAB_00596c78;
                lVar16 = lVar16 + -8;
                puVar19 = puVar19 + 1;
              } while (lVar16 != 0);
            }
          }
          else {
            if (iVar17 == DAT_00880ec8) {
              uVar25 = FUN_00599b00(*(undefined8 *)(lVar26 + 0x28),&local_120);
              if (((uVar25 & 1) != 0) ||
                 (uVar25 = FUN_00599b00(*(undefined8 *)(lVar26 + 0x30),&local_120),
                 (uVar25 & 1) != 0)) goto LAB_00596c78;
              lVar16 = 0x38;
              goto LAB_005967cc;
            }
            if (iVar17 == DAT_00880ed8) {
              if (*(long *)(lVar26 + 0x38) != 0) {
                lVar16 = *(long *)(lVar26 + 0x38) << 3;
                puVar19 = *(undefined8 **)(lVar26 + 0x30);
                do {
                  uVar25 = FUN_00599b00(*puVar19,&local_120);
                  if ((uVar25 & 1) != 0) goto LAB_00596c78;
                  lVar16 = lVar16 + -8;
                  puVar19 = puVar19 + 1;
                } while (lVar16 != 0);
              }
            }
            else if (iVar17 == DAT_00880ee8) {
              if (*(long *)(lVar26 + 0x28) != 0) {
                lVar16 = *(long *)(lVar26 + 0x28) << 3;
                puVar19 = *(undefined8 **)(lVar26 + 0x20);
                do {
                  uVar25 = FUN_00599b00(*puVar19,&local_120);
                  if ((uVar25 & 1) != 0) goto LAB_00596c78;
                  lVar16 = lVar16 + -8;
                  puVar19 = puVar19 + 1;
                } while (lVar16 != 0);
              }
              if (*(long *)(lVar26 + 0x38) != 0) {
                lVar16 = *(long *)(lVar26 + 0x38) << 3;
                puVar19 = *(undefined8 **)(lVar26 + 0x30);
                do {
                  uVar25 = FUN_00599b00(*puVar19,&local_120);
                  if ((uVar25 & 1) != 0) goto LAB_00596c78;
                  lVar16 = lVar16 + -8;
                  puVar19 = puVar19 + 1;
                } while (lVar16 != 0);
              }
            }
            else {
              if (iVar17 == DAT_00880ef8) {
                uVar25 = FUN_00599b00(*(undefined8 *)(lVar26 + 0x28),&local_120);
                if ((uVar25 & 1) != 0) goto LAB_00596c78;
                lVar16 = 0x30;
              }
              else {
                if (iVar17 != DAT_00880f08) goto LAB_005967dc;
                lVar16 = 0x20;
              }
LAB_005967cc:
              uVar25 = FUN_00599b00(*(undefined8 *)(lVar26 + lVar16),&local_120);
              if ((uVar25 & 1) != 0) goto LAB_00596c78;
            }
          }
        }
      }
LAB_005967dc:
      plVar24 = plVar24 + 1;
    } while (plVar24 != plVar20);
  }
LAB_00596c3c:
  unaff_w26 = 0;
LAB_00596c40:
  if (*(long *)(lVar8 + 0x28) != local_78) {
LAB_00596c90:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_00596c54:
  return unaff_w26 & 1;
}


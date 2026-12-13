// function: FUN_0047d264
// address: 0x47d264
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0047d264(undefined8 *param_1,long param_2,uint param_3,ulong param_4,undefined8 param_5,
                 ulong param_6)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined8 uVar12;
  char *pcVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long *plVar23;
  int *piVar24;
  undefined8 *puVar25;
  void *pvVar26;
  ulong uVar27;
  uint uVar28;
  ulong uVar29;
  undefined2 uVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  uint uVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  long local_1f0;
  uint local_1e0;
  uint local_1dc;
  long local_1d8;
  undefined8 *local_1d0;
  undefined4 local_1c8;
  undefined4 *local_1c0;
  undefined4 *puStack_1b8;
  undefined8 local_1b0;
  void *pvStack_1a8;
  ulong local_1a0;
  undefined8 *local_198;
  long local_190;
  undefined4 local_188;
  undefined4 local_178 [32];
  int aiStack_f8 [32];
  uint local_78;
  undefined1 local_74;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  uVar19 = *(ulong *)(param_2 + 0x28);
  local_1d8 = param_2;
  if (uVar19 == 0) {
    puVar10 = (undefined4 *)FUN_004802f0(param_1 + 0x3e,&local_1d8);
    uVar8 = *puVar10;
    uVar39 = puVar10[1];
    FUN_0046338c(*param_1,"allocation: table hash %d",uVar39);
    uVar31 = 0xffffffff;
    do {
      uVar28 = uVar31;
      uVar31 = uVar28 + 1;
    } while ((uint)(1 << (ulong)(uVar31 & 0x1f)) < uVar39);
    iVar7 = 0;
    if (uVar39 != 0) {
      iVar7 = uVar28 + 2;
    }
    FUN_004624a4(*param_1,0x35,param_3,iVar7,0);
    FUN_004627e4(*param_1,uVar8);
LAB_0047dbc8:
    if (*(long *)(lVar4 + 0x28) == local_70) {
      return;
    }
    goto LAB_0047ddf4;
  }
  lVar20 = *(long *)(param_2 + 0x20);
  if (uVar19 < 8) {
    uVar31 = 0;
    uVar39 = 0;
    uVar21 = 0;
    uVar29 = 0;
LAB_0047d400:
    lVar22 = uVar19 - uVar21;
    piVar11 = (int *)(lVar20 + uVar21 * 0x18);
    do {
      iVar7 = *piVar11;
      uVar28 = (uint)uVar29;
      if (iVar7 == 0) {
        uVar28 = uVar28 + 1;
      }
      uVar29 = (ulong)uVar28;
      if (iVar7 != 0) {
        uVar31 = uVar31 + 1;
      }
      if (iVar7 == 1) {
        uVar39 = uVar39 + 1;
      }
      lVar22 = lVar22 + -1;
      piVar11 = piVar11 + 6;
    } while (lVar22 != 0);
  }
  else {
    iVar7 = 0;
    iVar9 = 0;
    iVar32 = 0;
    iVar33 = 0;
    uVar21 = uVar19 & 0xfffffffffffffff8;
    iVar51 = 0;
    iVar52 = 0;
    iVar53 = 0;
    iVar54 = 0;
    iVar43 = 0;
    iVar44 = 0;
    iVar45 = 0;
    iVar46 = 0;
    piVar11 = (int *)(lVar20 + 0x60);
    iVar47 = 0;
    iVar48 = 0;
    iVar49 = 0;
    iVar50 = 0;
    iVar34 = 0;
    iVar35 = 0;
    iVar36 = 0;
    iVar37 = 0;
    iVar38 = 0;
    iVar40 = 0;
    iVar41 = 0;
    iVar42 = 0;
    uVar29 = uVar21;
    do {
      iVar3 = piVar11[-0x18];
      iVar55 = *piVar11;
      uVar29 = uVar29 - 8;
      iVar56 = piVar11[6];
      iVar59 = piVar11[-0x12];
      iVar57 = piVar11[0xc];
      piVar1 = piVar11 + 0x12;
      iVar60 = piVar11[-0xc];
      piVar24 = piVar11 + -6;
      piVar11 = piVar11 + 0x30;
      iVar58 = *piVar1;
      iVar61 = *piVar24;
      iVar38 = iVar38 + (uint)(iVar55 == 0);
      iVar40 = iVar40 + (uint)(iVar56 == 0);
      iVar41 = iVar41 + (uint)(iVar57 == 0);
      iVar42 = iVar42 + (uint)(iVar58 == 0);
      iVar47 = iVar47 + (uint)(iVar55 == 1);
      iVar48 = iVar48 + (uint)(iVar56 == 1);
      iVar49 = iVar49 + (uint)(iVar57 == 1);
      iVar50 = iVar50 + (uint)(iVar58 == 1);
      iVar51 = iVar51 + (uint)(iVar55 != 0);
      iVar52 = iVar52 + (uint)(iVar56 != 0);
      iVar53 = iVar53 + (uint)(iVar57 != 0);
      iVar54 = iVar54 + (uint)(iVar58 != 0);
      iVar34 = iVar34 + (uint)(iVar3 == 0);
      iVar35 = iVar35 + (uint)(iVar59 == 0);
      iVar36 = iVar36 + (uint)(iVar60 == 0);
      iVar37 = iVar37 + (uint)(iVar61 == 0);
      iVar43 = iVar43 + (uint)(iVar3 == 1);
      iVar44 = iVar44 + (uint)(iVar59 == 1);
      iVar45 = iVar45 + (uint)(iVar60 == 1);
      iVar46 = iVar46 + (uint)(iVar61 == 1);
      iVar7 = iVar7 + (uint)(iVar3 != 0);
      iVar9 = iVar9 + (uint)(iVar59 != 0);
      iVar32 = iVar32 + (uint)(iVar60 != 0);
      iVar33 = iVar33 + (uint)(iVar61 != 0);
    } while (uVar29 != 0);
    uVar31 = iVar51 + iVar7 + iVar52 + iVar9 + iVar53 + iVar32 + iVar54 + iVar33;
    uVar39 = iVar47 + iVar43 + iVar48 + iVar44 + iVar49 + iVar45 + iVar50 + iVar46;
    uVar29 = (ulong)(uint)(iVar38 + iVar34 + iVar40 + iVar35 + iVar41 + iVar36 + iVar42 + iVar37);
    if (uVar19 != uVar21) goto LAB_0047d400;
  }
  iVar7 = 0;
  uVar18 = (uint)uVar29;
  uVar28 = uVar31;
  if ((uVar18 == 0) && (uVar31 != 0)) {
    iVar7 = 0;
    if (param_1[0x2e] != 0) {
      iVar7 = 0;
      uVar21 = 0;
LAB_0047d498:
      do {
        uVar27 = *(ulong *)(lVar20 + uVar21 * 0x18 + 8);
        uVar15 = ((ulong)(uint)((int)uVar27 << 3) + 8 ^ uVar27 >> 0x20) * -0x622015f714c7d297;
        uVar15 = (uVar27 >> 0x20 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
        uVar15 = (uVar15 ^ uVar15 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
        uVar16 = *(ulong *)(param_1[0x2c] + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f);
        while ((uVar16 & 1) != 0) {
          puVar17 = (ulong *)(param_1[0x29] + uVar15 * 0x30);
          if (*puVar17 == uVar27) {
            if ((int)puVar17[1] == 3) {
              bVar6 = (double)puVar17[2] == (double)(iVar7 + 1);
              param_6 = (ulong)bVar6;
              uVar21 = uVar21 + 1;
              iVar7 = iVar7 + (uint)bVar6;
              if (uVar21 != uVar19) goto LAB_0047d498;
              goto LAB_0047d540;
            }
            break;
          }
          uVar15 = uVar15 + 1 & param_1[0x2d] - 1;
          uVar16 = *(ulong *)(param_1[0x2c] + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f)
          ;
        }
        param_6 = 0;
        uVar21 = uVar21 + 1;
      } while (uVar21 != uVar19);
    }
LAB_0047d540:
    uVar28 = uVar39;
    if (uVar31 != iVar7 + uVar39) {
      iVar7 = 0;
      uVar28 = uVar31;
    }
  }
  uVar31 = 0xffffffff;
  do {
    uVar14 = uVar31;
    uVar31 = uVar14 + 1;
  } while ((uint)(1 << (ulong)(uVar31 & 0x1f)) < uVar28);
  uVar31 = *(uint *)((long)param_1 + 0x64c);
  iVar9 = 0;
  if (uVar28 != 0) {
    iVar9 = uVar14 + 2;
  }
  local_1dc = param_3;
  if ((param_4 & 1) != 0) {
LAB_0047d5a4:
    local_190 = 0;
    local_188 = 0x3f800000;
    pvStack_1a8 = (void *)0x0;
    local_1b0 = 0;
    local_198 = (undefined8 *)0x0;
    local_1a0 = 0;
    puStack_1b8 = (undefined4 *)0x0;
    local_1c0 = (undefined4 *)0x0;
    if (((uVar18 == 0 && iVar7 == 0) && (uVar39 - 1 < 0x20)) && (uVar28 == uVar39)) {
      local_1e0 = (uint)param_5;
      uVar19 = 0;
      local_1f0 = 0x18;
      local_78 = 0;
      local_74 = 0;
LAB_0047d5fc:
      lVar22 = *(long *)(param_2 + 0x20) + uVar19 * 0x18;
      lVar20 = *(long *)(lVar22 + 8);
      if (*(int *)(lVar20 + 8) != DAT_00880d48) {
        lVar20 = 0;
      }
                    /* try { // try from 0047d624 to 0047d627 has its CatchHandler @ 0047dda8 */
      iVar7 = FUN_0046187c(*param_1,*(undefined8 *)(lVar20 + 0x20),*(undefined8 *)(lVar20 + 0x28));
      local_1d0 = (undefined8 *)CONCAT44(local_1d0._4_4_,iVar7);
      if (-1 < iVar7) {
                    /* try { // try from 0047d634 to 0047d737 has its CatchHandler @ 0047ddac */
        uVar8 = FUN_00473e7c(param_1,*(undefined8 *)(lVar22 + 0x10));
        if (local_1a0 != 0) {
          uVar21 = (ulong)(int)local_1d0;
          uVar12 = CONCAT17(POPCOUNT((char)(local_1a0 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(local_1a0 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(local_1a0 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(local_1a0 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(local_1a0 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(local_1a0
                                                                                        >> 0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  local_1a0 >> 8)),POPCOUNT((char)local_1a0))))))));
          uVar30 = NEON_uaddlv(uVar12,1);
          uVar15 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar30) & 0xffffffff;
          if (uVar15 < 2) {
            uVar16 = local_1a0 - 1 & uVar21;
          }
          else {
            uVar16 = uVar21;
            if (local_1a0 <= uVar21) {
              uVar16 = 0;
              if (local_1a0 != 0) {
                uVar16 = uVar21 / local_1a0;
              }
              uVar16 = uVar21 - uVar16 * local_1a0;
            }
          }
          plVar23 = *(long **)((long)pvStack_1a8 + uVar16 * 8);
          if ((plVar23 != (long *)0x0) && (plVar23 = (long *)*plVar23, plVar23 != (long *)0x0)) {
            if (uVar15 < 2) {
              do {
                if (plVar23[1] == uVar21) {
                  if ((int)plVar23[2] == (int)local_1d0) goto LAB_0047d714;
                }
                else if ((plVar23[1] & local_1a0 - 1) != uVar16) break;
                plVar23 = (long *)*plVar23;
              } while (plVar23 != (long *)0x0);
            }
            else {
              do {
                uVar15 = plVar23[1];
                if (uVar15 == uVar21) {
                  if ((int)plVar23[2] == (int)local_1d0) goto LAB_0047d714;
                }
                else {
                  if (local_1a0 <= uVar15) {
                    uVar27 = 0;
                    if (local_1a0 != 0) {
                      uVar27 = uVar15 / local_1a0;
                    }
                    uVar15 = uVar15 - uVar27 * local_1a0;
                  }
                  if (uVar15 != uVar16) break;
                }
                plVar23 = (long *)*plVar23;
              } while (plVar23 != (long *)0x0);
            }
          }
        }
        goto LAB_0047d72c;
      }
      if (*(long *)(lVar4 + 0x28) != local_70) goto LAB_0047ddf4;
                    /* try { // try from 0047dcac to 0047dcbb has its CatchHandler @ 0047dda4 */
      FUN_0046d2c8(lVar20 + 0xc,"Exceeded constant limit; simplify the code to compile");
      goto LAB_0047dcbc;
    }
    lVar20 = lVar20 + uVar19 * 0x18;
    piVar11 = (int *)(lVar20 + -0x18);
    if ((piVar11 == (int *)0x0) || (*piVar11 != 0)) {
      bVar6 = false;
      uVar39 = iVar7 + uVar18;
      if (uVar28 == 0) goto LAB_0047d898;
LAB_0047d7d8:
      uVar12 = *param_1;
      if (uVar39 == 0) {
        pcVar13 = "allocation: table hash %d";
        goto LAB_0047d8b4;
      }
                    /* try { // try from 0047d7e0 to 0047d7ef has its CatchHandler @ 0047dd7c */
      FUN_0046338c(bVar6,uVar12,"allocation: table hash %d array %d",uVar28,uVar39,param_5,param_6);
    }
    else {
      bVar6 = *(int *)(*(long *)(lVar20 + -8) + 8) == DAT_00880d78;
      uVar39 = (iVar7 + uVar18) - (uint)bVar6;
      if (uVar28 != 0) goto LAB_0047d7d8;
LAB_0047d898:
      uVar12 = *param_1;
      pcVar13 = "allocation: table array %d";
      uVar28 = uVar39;
LAB_0047d8b4:
                    /* try { // try from 0047d8b4 to 0047d8db has its CatchHandler @ 0047dd7c */
      FUN_0046338c(bVar6,uVar12,pcVar13,uVar28,param_4,param_5,param_6);
    }
    FUN_004624a4(*param_1,0x35,local_1dc,iVar9,0);
    FUN_004627e4(*param_1,uVar39);
    goto LAB_0047d8dc;
  }
  uVar14 = uVar31 + 1;
  local_1f0 = lVar4;
  if (uVar14 < 0x100) {
    *(uint *)((long)param_1 + 0x64c) = uVar14;
    uVar2 = *(uint *)(param_1 + 0xca);
    if (*(uint *)(param_1 + 0xca) <= uVar14) {
      uVar2 = uVar14;
    }
    *(uint *)(param_1 + 0xca) = uVar2;
    local_1dc = uVar31;
    goto LAB_0047d5a4;
  }
  goto LAB_0047dd14;
LAB_0047d714:
  piVar11 = (int *)FUN_0048048c(&local_1c0,&local_1d0);
  if (*piVar11 != -1) {
LAB_0047d72c:
    puVar10 = (undefined4 *)FUN_0048048c(&local_1c0,&local_1d0);
    *puVar10 = uVar8;
  }
  uVar19 = uVar19 + 1;
  if (*(ulong *)(param_2 + 0x28) <= uVar19) goto code_r0x0047d74c;
  goto LAB_0047d5fc;
code_r0x0047d74c:
  if (local_1c0 != puStack_1b8) {
    puVar10 = local_1c0;
    do {
      uVar19 = (ulong)local_78;
      local_178[uVar19] = *puVar10;
      iVar7 = puVar10[1];
      aiStack_f8[uVar19] = iVar7;
      if (-1 < iVar7) {
        local_74 = 1;
      }
      puVar10 = puVar10 + 2;
      local_78 = local_78 + 1;
    } while (puVar10 != puStack_1b8);
  }
                    /* try { // try from 0047d7f8 to 0047d81b has its CatchHandler @ 0047dd6c */
  uVar19 = FUN_00461970(*param_1,local_178);
  uVar29 = uVar19 & 0xffffffff;
  local_1f0 = lVar4;
  if (-1 < (int)uVar19) {
    FUN_0046338c(*param_1,"allocation: table template %d",uVar39);
    if ((((local_1e0 ^ 0xffffffff) & 0xff) == 0) || (DAT_00882e40 == '\0')) {
      if ((int)(uVar29 >> 0xf) == 0) {
                    /* try { // try from 0047dc04 to 0047dc93 has its CatchHandler @ 0047dd6c */
        FUN_00462648(*param_1,0x36,local_1dc,uVar29);
      }
      else {
        local_74 = 0;
        puStack_1b8 = local_1c0;
        puVar5 = local_198;
        if (local_190 != 0) {
          while (puVar5 != (void *)0x0) {
            pvVar26 = (void *)*puVar5;
            free(puVar5);
            puVar5 = pvVar26;
          }
          local_198 = (undefined8 *)0x0;
          if (local_1a0 != 0) {
            uVar19 = 0;
            do {
              *(undefined8 *)((long)pvStack_1a8 + uVar19 * 8) = 0;
              uVar19 = uVar19 + 1;
            } while (local_1a0 != uVar19);
          }
          local_190 = 0;
        }
        FUN_004624a4(*param_1,0x35,local_1dc,iVar9,0);
        FUN_004627e4(*param_1,0);
      }
    }
    else {
                    /* try { // try from 0047d83c to 0047d86b has its CatchHandler @ 0047dd60 */
      uVar8 = FUN_00461e70(*param_1,uVar29);
      FUN_004624a4(*param_1,0x5b,local_1dc,local_1e0,0);
      FUN_004627e4(*param_1,uVar8);
    }
LAB_0047d8dc:
    uVar39 = *(uint *)((long)param_1 + 0x64c);
    if (0xf < uVar18) {
      uVar18 = 0x10;
    }
    uVar28 = uVar39 + uVar18;
    local_1f0 = lVar4;
    local_1e0 = uVar18;
    if (uVar28 < 0x100) {
      *(uint *)((long)param_1 + 0x64c) = uVar28;
      uVar14 = *(uint *)(param_1 + 0xca);
      if (*(uint *)(param_1 + 0xca) <= uVar28) {
        uVar14 = uVar28;
      }
      *(uint *)(param_1 + 0xca) = uVar14;
      if (*(long *)(param_2 + 0x28) != 0) {
        lVar20 = 0;
        uVar28 = 0;
        uVar19 = 0;
        uVar21 = 0;
        iVar7 = 1;
        do {
          lVar22 = *(long *)(param_2 + 0x20) + lVar20;
          local_1f0 = *(long *)(lVar22 + 8);
          uVar29 = *(ulong *)(lVar22 + 0x10);
          if (((puStack_1b8 == local_1c0) || (local_1f0 == 0)) ||
             (*(int *)(local_1f0 + 8) != DAT_00880d48)) {
LAB_0047d9d0:
            if (0 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0047d9e4 to 0047da5f has its CatchHandler @ 0047ddc4 */
              FUN_00463160(*param_1,*(int *)(uVar29 + 0xc) + 1);
            }
            if (1 < *(int *)((long)param_1 + 0x14)) {
              FUN_004624a4(*param_1,0x45,0,0,0);
            }
            if (uVar28 == 0) {
LAB_0047da64:
              if (local_1f0 != 0) {
                local_1c8 = *(undefined4 *)((long)param_1 + 0x64c);
                    /* try { // try from 0047da74 to 0047da8b has its CatchHandler @ 0047dda0 */
                local_1d0 = param_1;
                FUN_00480824(local_178,param_1,local_1dc,local_1f0,&local_1d0);
                    /* try { // try from 0047da8c to 0047daeb has its CatchHandler @ 0047ddb0 */
                iVar9 = FUN_0047c4fc(param_1,uVar29);
                if (iVar9 < 0) {
                  iVar9 = *(int *)((long)param_1 + 0x64c);
                  uVar28 = iVar9 + 1;
                  if (0xff < uVar28) goto LAB_0047dcbc;
                  *(uint *)((long)param_1 + 0x64c) = uVar28;
                  uVar14 = *(uint *)(param_1 + 0xca);
                  if (*(uint *)(param_1 + 0xca) <= uVar28) {
                    uVar14 = uVar28;
                  }
                  *(uint *)(param_1 + 0xca) = uVar14;
                  iVar9 = FUN_0047fdcc(param_1,uVar29,iVar9,0xff);
                }
                FUN_00481348(param_1,local_178,iVar9,1,0);
                uVar28 = 0;
                *(undefined4 *)((long)local_1d0 + 0x64c) = local_1c8;
                goto LAB_0047d960;
              }
              uVar28 = 0;
              uVar14 = uVar39;
              if (uVar19 + 1 == *(long *)(param_2 + 0x28)) goto LAB_0047db18;
LAB_0047d938:
              uVar8 = *(undefined4 *)((long)param_1 + 0x64c);
              *(uint *)((long)param_1 + 0x64c) = (uVar14 & 0xff) + 1;
                    /* try { // try from 0047d948 to 0047d957 has its CatchHandler @ 0047dd94 */
              FUN_0047b688(param_1,uVar29,uVar14,1);
              *(undefined4 *)((long)param_1 + 0x64c) = uVar8;
            }
            else {
              if ((local_1f0 != 0) || (uVar28 == uVar18)) {
                FUN_004624a4(*param_1,0x37,local_1dc,uVar39,uVar28 + 1);
                FUN_004627e4(*param_1,iVar7);
                iVar7 = uVar28 + iVar7;
                goto LAB_0047da64;
              }
              uVar14 = uVar28 + uVar39;
              if (uVar19 + 1 != *(long *)(param_2 + 0x28)) goto LAB_0047d938;
LAB_0047db18:
                    /* try { // try from 0047db18 to 0047db23 has its CatchHandler @ 0047dd90 */
              uVar21 = FUN_00480a34(param_1,uVar29);
              uVar21 = uVar21 & 0xffffffff;
            }
            uVar28 = uVar28 + 1;
          }
          else {
                    /* try { // try from 0047d9b0 to 0047d9b3 has its CatchHandler @ 0047dd8c */
            local_178[0] = FUN_0046187c(*param_1,*(undefined8 *)(local_1f0 + 0x20),
                                        *(undefined8 *)(local_1f0 + 0x28));
                    /* try { // try from 0047d9b8 to 0047d9c3 has its CatchHandler @ 0047dd88 */
            piVar11 = (int *)FUN_00480718(&local_1c0,local_178);
            if ((piVar11 == (int *)0x0) || (*piVar11 < 0)) goto LAB_0047d9d0;
          }
LAB_0047d960:
          uVar19 = uVar19 + 1;
          lVar20 = lVar20 + 0x18;
        } while (uVar19 < *(ulong *)(param_2 + 0x28));
        if (uVar28 != 0) {
          iVar9 = 0;
          if ((uVar21 & 1) == 0) {
            iVar9 = uVar28 + 1;
          }
                    /* try { // try from 0047db44 to 0047db87 has its CatchHandler @ 0047dd74 */
          FUN_004624a4(*param_1,0x37,local_1dc,uVar39,iVar9);
          FUN_004627e4(*param_1,iVar7);
        }
      }
      pvVar26 = pvStack_1a8;
      puVar5 = local_198;
      if ((local_1dc & 0xff) != (param_3 & 0xff)) {
        FUN_004624a4(*param_1,6,param_3,local_1dc,0);
        pvVar26 = pvStack_1a8;
        puVar5 = local_198;
      }
      while (puVar5 != (undefined8 *)0x0) {
        puVar25 = (undefined8 *)*puVar5;
        pvStack_1a8 = pvVar26;
        free(puVar5);
        pvVar26 = pvStack_1a8;
        puVar5 = puVar25;
      }
      pvStack_1a8 = (void *)0x0;
      if (pvVar26 != (void *)0x0) {
        free(pvVar26);
      }
      if (local_1c0 != (undefined4 *)0x0) {
        puStack_1b8 = local_1c0;
        free(local_1c0);
      }
      *(uint *)((long)param_1 + 0x64c) = uVar31;
      goto LAB_0047dbc8;
    }
    goto LAB_0047dce8;
  }
  goto LAB_0047dd40;
LAB_0047dcbc:
  if (*(long *)(lVar4 + 0x28) != local_70) goto LAB_0047ddf4;
                    /* try { // try from 0047dcd0 to 0047dce7 has its CatchHandler @ 0047dd84 */
  FUN_0046d2c8(uVar29 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
LAB_0047dce8:
  if (*(long *)(local_1f0 + 0x28) != local_70) goto LAB_0047ddf4;
                    /* try { // try from 0047dcfc to 0047dd13 has its CatchHandler @ 0047dd70 */
  FUN_0046d2c8(param_2 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",local_1e0,
               0xff);
LAB_0047dd14:
  if (*(long *)(local_1f0 + 0x28) == local_70) {
                    /* try { // try from 0047dd28 to 0047dd3f has its CatchHandler @ 0047dd64 */
    FUN_0046d2c8(param_2 + 0xc,
                 "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
LAB_0047dd40:
    if (*(long *)(local_1f0 + 0x28) == local_70) {
                    /* try { // try from 0047dd50 to 0047dd5f has its CatchHandler @ 0047dd6c */
      uVar12 = FUN_0046d2c8(param_2 + 0xc,"Exceeded constant limit; simplify the code to compile");
                    /* catch() { ... } // from try @ 0047d83c with catch @ 0047dd60 */
                    /* catch() { ... } // from try @ 0047d9e4 with catch @ 0047ddc4 */
      FUN_00480b54(&local_1c0);
      *(uint *)((long)param_1 + 0x64c) = uVar31;
      if (*(long *)(local_1f0 + 0x28) == local_70) {
        FUN_0085cbfc(uVar12);
      }
    }
  }
LAB_0047ddf4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


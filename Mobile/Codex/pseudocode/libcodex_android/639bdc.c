// function: FUN_00639bdc
// address: 0x639bdc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00639bdc(long *param_1,undefined4 param_2,long *param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  size_t sVar10;
  int *piVar11;
  int *piVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  ulong uVar26;
  long lVar27;
  bool bVar28;
  int iVar29;
  uint uVar30;
  undefined1 (*pauVar31) [16];
  long lVar32;
  undefined4 *puVar33;
  void *pvVar34;
  undefined8 uVar35;
  uint uVar36;
  long lVar37;
  ulong uVar38;
  ulong extraout_x1;
  ulong extraout_x1_00;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  char *__s2;
  long lVar46;
  ulong uVar47;
  ulong uVar48;
  uint uVar49;
  uint uVar50;
  char *pcVar51;
  uint uVar52;
  int *piVar53;
  long *plVar54;
  uint uVar55;
  ulong uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  long lVar60;
  uint *puVar61;
  uint *puVar62;
  size_t sVar63;
  uint *puVar64;
  uint *__dest;
  uint *puVar65;
  undefined1 auVar66 [16];
  byte bVar67;
  undefined1 auVar68 [16];
  ulong local_230;
  ulong local_1f0;
  size_t sStack_1e8;
  void *local_1e0;
  ulong local_1d0;
  size_t local_1c8;
  void *local_1c0;
  ulong local_1b8;
  undefined8 local_1b0;
  void *local_1a8;
  uint local_19c;
  uint *local_198;
  uint *local_190;
  uint *local_188;
  byte local_180;
  void *local_170;
  char local_168;
  void *local_160;
  size_t sStack_158;
  uint *local_150;
  ulong local_148;
  undefined4 local_140;
  void *local_138;
  char local_120;
  ulong local_110;
  ulong uStack_108;
  ulong uStack_100;
  ulong uStack_f8;
  ulong local_f0;
  byte bStack_e8;
  uint7 uStack_e7;
  byte local_e0;
  uint7 uStack_df;
  undefined1 uStack_d8;
  ulong local_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  ulong uStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  undefined8 local_a0;
  ulong local_90;
  undefined1 local_88;
  long local_78;
  
  lVar27 = tpidr_el0;
  local_78 = *(long *)(lVar27 + 0x28);
  puVar64 = (uint *)param_1[0x98];
  if (puVar64 != (uint *)0x0) {
    lVar37 = *(long *)(param_1[1] + 800);
    if (((ulong)((*(long *)(param_1[1] + 0x328) - lVar37 >> 3) * -0x5075075075075075) <=
         (ulong)*puVar64) ||
       ((ulong)*(byte *)(lVar37 + (ulong)*puVar64 * 0x118 + 2) !=
        *(long *)(puVar64 + 4) - *(long *)(puVar64 + 2) >> 5)) goto LAB_0063be4c;
    uVar20 = 0x4bee3988;
    uVar14 = 0x1238e50e;
    uVar15 = 0x93ad20e9;
    uVar21 = 0x7b03ee4a;
    uVar22 = 0xbbe22926;
    uVar23 = 0xc25665ba;
    uVar24 = 0x754a8186;
    uVar25 = 0xf4dac623;
    FUN_0063963c(param_1,param_3,param_4);
    if (*(char *)((long)param_1 + 0x509) == '\x01') {
      local_19c = CONCAT31(local_19c._1_3_,(char)param_1[0xa1]);
      auVar68 = FUN_005d58d4(param_1,(char)param_1[0xa1],param_2,0);
      uVar38 = (ulong)(byte)local_19c;
      if ((auVar68._8_8_ & 1) == 0) {
LAB_0063a9e0:
        local_1b0 = 0;
        local_1b8 = 0;
        local_1a8 = (void *)0x0;
                    /* try { // try from 0063a9f0 to 0063aa07 has its CatchHandler @ 0063c050 */
        FUN_005d8fa8(param_1,uVar38,param_3,param_4,&local_1b8,
                     *(undefined1 *)((long)param_1 + 0x50a),0);
        if ((local_1b8 & 1) != 0) {
          free(local_1a8);
        }
      }
      else {
        piVar53 = (int *)(*param_3 + uVar38 * 0xe8);
        if (*piVar53 != 5) goto LAB_0063a9e0;
        bVar67 = *(byte *)(piVar53 + 2);
        lVar37 = param_1[0x33] + auVar68._0_8_ * 0x48;
        uVar47 = (ulong)(bVar67 >> 1);
        sVar63 = uVar47;
        if ((bVar67 & 1) != 0) {
          sVar63 = *(size_t *)(piVar53 + 4);
        }
        bVar13 = *(byte *)(lVar37 + 0x28);
        sVar10 = (ulong)(bVar13 >> 1);
        if ((bVar13 & 1) != 0) {
          sVar10 = *(size_t *)(lVar37 + 0x30);
        }
        if (sVar63 != sVar10) goto LAB_0063a9e0;
        __s2 = (char *)(lVar37 + 0x29);
        if ((bVar13 & 1) != 0) {
          __s2 = *(char **)(lVar37 + 0x38);
        }
        if ((bVar67 & 1) == 0) {
          if (bVar67 >> 1 != 0) {
            pcVar51 = (char *)(*param_3 + uVar38 * 0xe8 + 9);
            do {
              if (*pcVar51 != *__s2) goto LAB_0063a9e0;
              uVar47 = uVar47 - 1;
              __s2 = __s2 + 1;
              pcVar51 = pcVar51 + 1;
            } while (uVar47 != 0);
          }
        }
        else {
          iVar29 = memcmp(*(void **)(piVar53 + 6),__s2,*(size_t *)(piVar53 + 4));
          if (iVar29 != 0) goto LAB_0063a9e0;
        }
      }
      if ((*(char *)((long)param_1 + 0x50a) == '\x01') && (uVar38 = param_1[0x5e], uVar38 != 0)) {
        uVar56 = uVar38 - 1;
        uVar47 = (ulong)(byte)local_19c;
        uVar50 = (uint)uVar38;
        uVar45 = local_19c & 0xff;
        if ((uVar38 & uVar56) == 0) {
          uVar48 = uVar50 - 1 & uVar47;
        }
        else {
          uVar48 = uVar47;
          if (uVar38 <= uVar47) {
            uVar58 = 0;
            if (uVar50 != 0) {
              uVar58 = uVar45 / uVar50;
            }
            uVar48 = (ulong)(uVar45 - uVar58 * uVar50);
          }
        }
        plVar54 = *(long **)(param_1[0x5d] + uVar48 * 8);
        if ((plVar54 != (long *)0x0) && (plVar54 = (long *)*plVar54, plVar54 != (long *)0x0)) {
          if ((uVar38 & uVar56) == 0) {
            do {
              if (plVar54[1] == uVar47) {
                if (*(byte *)(plVar54 + 2) == uVar45) goto LAB_0063aaf0;
              }
              else if ((plVar54[1] & uVar56) != uVar48) break;
              plVar54 = (long *)*plVar54;
            } while (plVar54 != (long *)0x0);
          }
          else {
            do {
              uVar56 = plVar54[1];
              if (uVar56 == uVar47) {
                if (*(byte *)(plVar54 + 2) == uVar45) goto LAB_0063aaf0;
              }
              else {
                if (uVar38 <= uVar56) {
                  uVar26 = 0;
                  if (uVar38 != 0) {
                    uVar26 = uVar56 / uVar38;
                  }
                  uVar56 = uVar56 - uVar26 * uVar38;
                }
                if (uVar56 != uVar48) break;
              }
              plVar54 = (long *)*plVar54;
            } while (plVar54 != (long *)0x0);
          }
        }
      }
      goto LAB_0063abe0;
    }
    goto LAB_0063b4b8;
  }
  goto LAB_0063be4c;
LAB_0063abc8:
  FUN_005f888c(param_1 + 0x67);
  goto LAB_0063abd0;
LAB_0063beb4:
  if (*(long *)(lVar27 + 0x28) != local_78) goto LAB_0063c0bc;
                    /* try { // try from 0063bec8 to 0063bee7 has its CatchHandler @ 0063c074 */
  FUN_00266a44();
LAB_0063becc:
  if (*(long *)(lVar27 + 0x28) != local_78) goto LAB_0063c0bc;
  FUN_00306218(&local_198);
  goto LAB_0063bee8;
LAB_0063aaf0:
  FUN_005f8274(param_1 + 0x62,&local_19c,&local_19c);
  uVar38 = param_1[0x68];
  if (uVar38 != 0) {
    uVar56 = uVar38 - 1;
    uVar47 = (ulong)(byte)local_19c;
    uVar50 = (uint)uVar38;
    uVar45 = local_19c & 0xff;
    if ((uVar38 & uVar56) == 0) {
      uVar48 = uVar50 - 1 & uVar47;
    }
    else {
      uVar48 = uVar47;
      if (uVar38 <= uVar47) {
        uVar58 = 0;
        if (uVar50 != 0) {
          uVar58 = uVar45 / uVar50;
        }
        uVar48 = (ulong)(uVar45 - uVar58 * uVar50);
      }
    }
    plVar54 = *(long **)(param_1[0x67] + uVar48 * 8);
    if ((plVar54 != (long *)0x0) && (plVar54 = (long *)*plVar54, plVar54 != (long *)0x0)) {
      if ((uVar38 & uVar56) == 0) {
        do {
          if (plVar54[1] == uVar47) {
            if (*(byte *)(plVar54 + 2) == uVar45) goto LAB_0063abc8;
          }
          else if ((plVar54[1] & uVar56) != uVar48) break;
          plVar54 = (long *)*plVar54;
        } while (plVar54 != (long *)0x0);
      }
      else {
        do {
          uVar56 = plVar54[1];
          if (uVar56 == uVar47) {
            if (*(byte *)(plVar54 + 2) == uVar45) goto LAB_0063abc8;
          }
          else {
            if (uVar38 <= uVar56) {
              uVar26 = 0;
              if (uVar38 != 0) {
                uVar26 = uVar56 / uVar38;
              }
              uVar56 = uVar56 - uVar26 * uVar38;
            }
            if (uVar56 != uVar48) break;
          }
          plVar54 = (long *)*plVar54;
        } while (plVar54 != (long *)0x0);
      }
    }
  }
LAB_0063abd0:
  FUN_005f8274(param_1 + 0x76,&local_19c,&local_19c);
LAB_0063abe0:
  if ((char)param_1[0xa5] != '\x01') {
LAB_0063b4a4:
    if (*(char *)((long)param_1 + 0x509) == '\x01') {
      *(undefined1 *)((long)param_1 + 0x509) = 0;
    }
    *(undefined1 *)((long)param_1 + 0x50a) = 0;
LAB_0063b4b8:
    if ((param_1[0x98] != 0) && (*(char *)param_1[2] != '\0')) {
      uVar38 = 0;
      do {
        piVar53 = (int *)(*param_3 + uVar38 * 0xe8);
        if ((*piVar53 == 0xd) && (*(long *)(piVar53 + 0x22) == param_1[0x98])) {
          uVar47 = param_1[0x5e];
          uVar45 = (uint)uVar38;
          if (uVar47 != 0) {
            uVar56 = uVar47 - 1;
            if ((uVar47 & uVar56) == 0) {
              uVar48 = uVar47 + 0xff & uVar38;
              plVar54 = *(long **)(param_1[0x5d] + uVar48 * 8);
            }
            else {
              uVar48 = uVar38;
              if (uVar47 <= uVar38) {
                uVar50 = (uint)uVar47 & 0xff;
                uVar58 = 0;
                if ((uVar47 & 0xff) != 0) {
                  uVar58 = (uVar45 & 0xff) / uVar50;
                }
                uVar48 = (ulong)((uVar45 & 0xff) - uVar58 * uVar50);
              }
              plVar54 = *(long **)(param_1[0x5d] + uVar48 * 8);
            }
            if ((plVar54 != (long *)0x0) && (plVar54 = (long *)*plVar54, plVar54 != (long *)0x0)) {
              if ((uVar47 & uVar56) == 0) {
                do {
                  if (plVar54[1] == uVar38) {
                    if ((uint)*(byte *)(plVar54 + 2) == (uVar45 & 0xff)) goto LAB_0063b4e0;
                  }
                  else if ((plVar54[1] & uVar56) != uVar48) break;
                  plVar54 = (long *)*plVar54;
                } while (plVar54 != (long *)0x0);
              }
              else {
                do {
                  uVar56 = plVar54[1];
                  if (uVar56 == uVar38) {
                    if ((uint)*(byte *)(plVar54 + 2) == (uVar45 & 0xff)) goto LAB_0063b4e0;
                  }
                  else {
                    if (uVar47 <= uVar56) {
                      uVar26 = 0;
                      if (uVar47 != 0) {
                        uVar26 = uVar56 / uVar47;
                      }
                      uVar56 = uVar56 - uVar26 * uVar47;
                    }
                    if (uVar56 != uVar48) break;
                  }
                  plVar54 = (long *)*plVar54;
                } while (plVar54 != (long *)0x0);
              }
            }
          }
          FUN_005d58d4(param_1,uVar38 & 0xffffffff,param_2,0);
          if ((extraout_x1 & 1) == 0) {
            lVar37 = param_1[1];
            uVar45 = *(uint *)param_1[0x98];
            if ((ulong)uVar45 <
                (ulong)((*(long *)(lVar37 + 0x328) - *(long *)(lVar37 + 800) >> 3) *
                       -0x5075075075075075)) {
              local_190 = (uint *)0x0;
              lVar46 = *(long *)(lVar37 + 800) + (ulong)uVar45 * 0x118;
              local_198 = (uint *)FUN_00860984(4);
              local_190 = local_198 + 1;
              *local_198 = uVar45;
              local_230 = 0;
              sStack_158 = 0;
              local_160 = (void *)0x0;
              local_148 = 0;
              local_150 = (uint *)0x0;
              local_140 = 0x3f800000;
              local_188 = local_190;
              do {
                local_190 = local_190 + -1;
                local_19c = *local_190;
                if ((ulong)local_19c <
                    (ulong)((*(long *)(lVar37 + 0x328) - *(long *)(lVar37 + 800) >> 3) *
                           -0x5075075075075075)) {
                    /* try { // try from 0063b6f4 to 0063b703 has its CatchHandler @ 0063c06c */
                  FUN_005243c4(&local_160,&local_19c,&local_19c);
                  if ((extraout_x1_00 & 1) != 0) {
                    lVar60 = *(long *)(lVar37 + 800) + (ulong)local_19c * 0x118;
                    local_230 = local_230 +
                                (*(long *)(lVar60 + 0x70) - *(long *)(lVar60 + 0x68) >> 2);
                    pvVar34 = local_160;
                    puVar64 = local_150;
                    if (0x100 < local_230) break;
                    puVar64 = *(uint **)(lVar60 + 0x98);
                    puVar62 = *(uint **)(lVar60 + 0xa0);
                    if (puVar64 != puVar62) {
                      do {
                        puVar9 = local_198;
                        uVar45 = *puVar64;
                        if (local_188 <= local_190) {
                          sVar63 = (long)local_190 - (long)local_198;
                          uVar47 = ((long)sVar63 >> 2) + 1;
                          if (uVar47 >> 0x3e == 0) {
                            uVar56 = (long)local_188 - (long)local_198 >> 1;
                            if (uVar56 <= uVar47) {
                              uVar56 = uVar47;
                            }
                            if (0x7ffffffffffffffb < (ulong)((long)local_188 - (long)local_198)) {
                              uVar56 = 0x3fffffffffffffff;
                            }
                            if (uVar56 >> 0x3e == 0) {
                    /* try { // try from 0063b7b4 to 0063b7b7 has its CatchHandler @ 0063c078 */
                              lVar32 = FUN_00860984(uVar56 << 2);
                              puVar65 = (uint *)(lVar32 + sVar63);
                              puVar7 = (uint *)(lVar32 + uVar56 * 4);
                              __dest = puVar65 + -((long)sVar63 >> 2);
                              puVar61 = puVar65 + 1;
                              *puVar65 = uVar45;
                              memcpy(__dest,puVar9,sVar63);
                              local_198 = __dest;
                              local_188 = puVar7;
                              if (puVar9 != (uint *)0x0) {
                                local_190 = puVar61;
                                free(puVar9);
                              }
                              goto LAB_0063b750;
                            }
                          }
                          else {
                            if (*(long *)(lVar27 + 0x28) != local_78) goto LAB_0063c0bc;
                    /* try { // try from 0063be94 to 0063beb3 has its CatchHandler @ 0063c07c */
                            FUN_00306218(&local_198);
                          }
                          if (*(long *)(lVar27 + 0x28) != local_78) goto LAB_0063c0bc;
                          FUN_00266a44();
                          goto LAB_0063beb4;
                        }
                        puVar61 = local_190 + 1;
                        *local_190 = uVar45;
LAB_0063b750:
                        puVar64 = puVar64 + 1;
                        local_190 = puVar61;
                      } while (puVar64 != puVar62);
                    }
                    piVar12 = *(int **)(lVar60 + 0x88);
                    puVar64 = local_198;
                    for (piVar11 = *(int **)(lVar60 + 0x80); local_198 = puVar64, piVar11 != piVar12
                        ; piVar11 = piVar11 + 0x24) {
                      if (*piVar11 == 6) {
                        if (local_190 < local_188) {
                          puVar62 = local_190 + 1;
                          *local_190 = piVar11[0xe];
                        }
                        else {
                          sVar63 = (long)local_190 - (long)puVar64;
                          uVar47 = ((long)sVar63 >> 2) + 1;
                          if (uVar47 >> 0x3e != 0) goto LAB_0063becc;
                          uVar56 = (long)local_188 - (long)puVar64 >> 1;
                          if (uVar56 <= uVar47) {
                            uVar56 = uVar47;
                          }
                          if (0x7ffffffffffffffb < (ulong)((long)local_188 - (long)puVar64)) {
                            uVar56 = 0x3fffffffffffffff;
                          }
                          if (uVar56 >> 0x3e != 0) goto LAB_0063beb4;
                    /* try { // try from 0063b884 to 0063b887 has its CatchHandler @ 0063c070 */
                          lVar60 = FUN_00860984(uVar56 << 2);
                          piVar8 = (int *)(lVar60 + sVar63);
                          puVar9 = (uint *)(lVar60 + uVar56 * 4);
                          puVar65 = (uint *)(piVar8 + -((long)sVar63 >> 2));
                          puVar62 = (uint *)(piVar8 + 1);
                          *piVar8 = piVar11[0xe];
                          memcpy(puVar65,puVar64,sVar63);
                          local_198 = puVar65;
                          local_188 = puVar9;
                          if (puVar64 != (uint *)0x0) {
                            local_190 = puVar62;
                            free(puVar64);
                          }
                        }
                        local_190 = puVar62;
                      }
                      puVar64 = local_198;
                    }
                  }
                }
                pvVar34 = local_160;
                puVar64 = local_150;
              } while (local_198 != local_190);
              while (puVar64 != (uint *)0x0) {
                puVar62 = *(uint **)puVar64;
                local_160 = pvVar34;
                free(puVar64);
                pvVar34 = local_160;
                puVar64 = puVar62;
              }
              local_160 = (void *)0x0;
              if (pvVar34 != (void *)0x0) {
                free(pvVar34);
              }
              if (local_198 != (uint *)0x0) {
                local_190 = local_198;
                free(local_198);
              }
              if (local_230 < 0x101) {
                bVar28 = false;
                uVar47 = (ulong)(*(byte *)(lVar46 + 0xb8) >> 1);
                if ((*(byte *)(lVar46 + 0xb8) & 1) != 0) {
                  uVar47 = *(ulong *)(lVar46 + 0xc0);
                }
                if ((0x20 < local_230) && (uVar47 == 0)) {
                  uVar47 = *(ulong *)(param_1[3] + 0x60);
                  uVar45 = (uint)*(byte *)param_1[2];
                  if (*(byte *)param_1[2] < 2) {
                    uVar45 = 1;
                  }
                  if (0x3ffffff < uVar47) {
                    uVar47 = 0x4000000;
                  }
                  puVar33 = (undefined4 *)FUN_005cb1d8(param_1,param_2);
                  if (puVar33 == (undefined4 *)0x0) {
                    bVar28 = true;
                  }
                  else {
                    uVar56 = FUN_005fbe7c(param_1,uVar38 & 0xffffffff,*puVar33);
                    bVar28 = (uVar56 & 0xfffffffe) == 0;
                  }
                  local_150 = (uint *)((ulong)local_150 & 0xffffffffffffff00);
                  local_120 = '\0';
                  plVar54 = *(long **)(*param_1 + 0x10);
                  lVar37 = plVar54[1];
                  sStack_158 = CONCAT71(sStack_158._1_7_,*(undefined1 *)(*param_1 + 0xc9));
                  lVar60 = lVar37 - *plVar54;
                  local_160 = (void *)((lVar60 >> 4) * -0x5555555555555555);
                  if (lVar60 != 0) {
                    /* try { // try from 0063bc88 to 0063bc93 has its CatchHandler @ 0063bfa8 */
                    FUN_00655c70(&local_150,lVar37 + -0x30);
                  }
                  local_180 = 0;
                  local_168 = '\0';
                    /* try { // try from 0063bca4 to 0063bcb3 has its CatchHandler @ 0063bfbc */
                  FUN_0060bbd4(&local_198,param_1,*(undefined8 *)(piVar53 + 0x22));
                  if ((local_168 == '\x01') && ((local_180 & 1) != 0)) {
                    free(local_170);
                  }
                  uVar50 = 0;
                  if (uVar45 != 0) {
                    uVar50 = (uint)uVar47 / (uVar45 << 8);
                  }
                  uVar50 = uVar50 >> 1;
                  bVar67 = (byte)local_198 & 1;
                  puVar64 = (uint *)(ulong)((byte)local_198 >> 1);
                  if (((ulong)local_198 & 1) != 0) {
                    puVar64 = local_190;
                  }
                  if (0xfff < uVar50) {
                    uVar50 = 0x1000;
                  }
                  if ((bool)((uint *)(ulong)uVar50 < puVar64 | bVar28)) {
                    if ((uint *)(ulong)uVar50 < puVar64) goto LAB_0063bd34;
LAB_0063bd20:
                    bVar28 = false;
                  }
                  else {
                    if (puVar64 < (uint *)0x101) goto LAB_0063bd20;
LAB_0063bd34:
                    lVar37 = *param_1;
                    if (((*(byte *)(lVar37 + 200) & 1) == 0) &&
                       ((*(byte *)(lVar37 + 0xd8) & 1) == 0)) {
                    /* try { // try from 0063bd48 to 0063bd4f has its CatchHandler @ 0063bf58 */
                      FUN_0063c0c0(lVar37,&local_160);
                      bVar67 = (byte)local_198 & 1;
                    }
                    bVar28 = true;
                  }
                  if (bVar67 != 0) {
                    free(local_188);
                  }
                  if ((local_120 == '\x01') && ((local_148 & 1) != 0)) {
                    free(local_138);
                  }
                }
              }
              else {
                bVar28 = true;
              }
              bVar67 = *(byte *)(lVar46 + 0xb8);
              uVar47 = (ulong)(bVar67 >> 1);
              if ((bVar67 & 1) != 0) {
                uVar47 = *(ulong *)(lVar46 + 0xc0);
              }
              if ((bVar28) || (uVar47 != 0)) {
                if (uVar47 == 0) {
                  uVar49 = 0;
                  uVar36 = 0x79622d32;
                  uVar57 = 0x6b206574;
                  uVar39 = 7;
                  uVar42 = 0x546fed20;
                  uVar52 = 0xda09a435;
                  iVar29 = 10;
                  uVar44 = 0x61707865;
                  uVar43 = 0x3320646e;
                  local_88 = 0;
                  uVar41 = uVar22;
                  uVar50 = uVar23;
                  uVar40 = uVar20;
                  uVar59 = uVar21;
                  uVar30 = uVar14;
                  uVar45 = uVar24;
                  uVar55 = uVar15;
                  uVar58 = uVar25;
                  do {
                    uVar49 = uVar49 ^ uVar44 + uVar41;
                    uVar52 = uVar52 ^ uVar43 + uVar40;
                    uVar42 = uVar42 ^ uVar36 + uVar30;
                    uVar16 = uVar49 >> 0x10 | uVar49 << 0x10;
                    uVar39 = uVar39 ^ uVar57 + uVar55;
                    uVar17 = uVar52 >> 0x10 | uVar52 << 0x10;
                    uVar18 = uVar42 >> 0x10 | uVar42 << 0x10;
                    uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
                    uVar50 = uVar16 + uVar50;
                    iVar29 = iVar29 + -1;
                    uVar59 = uVar17 + uVar59;
                    uVar45 = uVar18 + uVar45;
                    uVar49 = uVar50 ^ uVar41;
                    uVar52 = uVar59 ^ uVar40;
                    uVar58 = uVar39 + uVar58;
                    uVar42 = uVar45 ^ uVar30;
                    uVar19 = uVar49 >> 0x14 | uVar49 << 0xc;
                    uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
                    uVar49 = uVar58 ^ uVar55;
                    uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
                    uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
                    uVar44 = uVar19 + uVar44 + uVar41;
                    uVar43 = uVar52 + uVar43 + uVar40;
                    uVar36 = uVar42 + uVar36 + uVar30;
                    uVar57 = uVar49 + uVar57 + uVar55;
                    uVar16 = uVar44 ^ uVar16;
                    uVar17 = uVar43 ^ uVar17;
                    uVar30 = uVar16 >> 0x18 | uVar16 << 8;
                    uVar39 = uVar57 ^ uVar39;
                    uVar40 = uVar17 >> 0x18 | uVar17 << 8;
                    uVar18 = uVar36 ^ uVar18;
                    uVar39 = uVar39 >> 0x18 | uVar39 << 8;
                    uVar55 = uVar18 >> 0x18 | uVar18 << 8;
                    uVar50 = uVar30 + uVar50;
                    uVar59 = uVar40 + uVar59;
                    uVar19 = uVar50 ^ uVar19;
                    uVar52 = uVar59 ^ uVar52;
                    uVar58 = uVar39 + uVar58;
                    uVar45 = uVar55 + uVar45;
                    uVar49 = uVar58 ^ uVar49;
                    uVar42 = uVar45 ^ uVar42;
                    uVar52 = uVar52 >> 0x19 | uVar52 << 7;
                    uVar49 = uVar49 >> 0x19 | uVar49 << 7;
                    uVar42 = uVar42 >> 0x19 | uVar42 << 7;
                    uVar41 = uVar19 >> 0x19 | uVar19 << 7;
                    uVar44 = uVar52 + uVar44;
                    uVar36 = uVar49 + uVar36;
                    uVar43 = uVar42 + uVar43;
                    uVar57 = uVar57 + uVar41;
                    uVar39 = uVar39 ^ uVar44;
                    uVar40 = uVar36 ^ uVar40;
                    uVar30 = uVar43 ^ uVar30;
                    uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
                    uVar55 = uVar57 ^ uVar55;
                    uVar16 = uVar40 >> 0x10 | uVar40 << 0x10;
                    uVar40 = uVar30 >> 0x10 | uVar30 << 0x10;
                    uVar30 = uVar55 >> 0x10 | uVar55 << 0x10;
                    uVar45 = uVar39 + uVar45;
                    uVar50 = uVar16 + uVar50;
                    uVar58 = uVar40 + uVar58;
                    uVar52 = uVar45 ^ uVar52;
                    uVar49 = uVar50 ^ uVar49;
                    uVar59 = uVar30 + uVar59;
                    uVar42 = uVar58 ^ uVar42;
                    uVar55 = uVar52 >> 0x14 | uVar52 << 0xc;
                    uVar41 = uVar59 ^ uVar41;
                    uVar17 = uVar42 >> 0x14 | uVar42 << 0xc;
                    uVar18 = uVar49 >> 0x14 | uVar49 << 0xc;
                    uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
                    uVar44 = uVar55 + uVar44;
                    uVar43 = uVar17 + uVar43;
                    uVar36 = uVar18 + uVar36;
                    uVar39 = uVar44 ^ uVar39;
                    uVar57 = uVar41 + uVar57;
                    uVar40 = uVar43 ^ uVar40;
                    uVar16 = uVar36 ^ uVar16;
                    uVar30 = uVar57 ^ uVar30;
                    uVar39 = uVar39 >> 0x18 | uVar39 << 8;
                    uVar49 = uVar40 >> 0x18 | uVar40 << 8;
                    uVar52 = uVar16 >> 0x18 | uVar16 << 8;
                    uVar42 = uVar30 >> 0x18 | uVar30 << 8;
                    uVar45 = uVar39 + uVar45;
                    uVar58 = uVar49 + uVar58;
                    uVar50 = uVar52 + uVar50;
                    uVar59 = uVar42 + uVar59;
                    uVar55 = uVar45 ^ uVar55;
                    uVar17 = uVar58 ^ uVar17;
                    uVar18 = uVar50 ^ uVar18;
                    uVar41 = uVar59 ^ uVar41;
                    uVar40 = uVar55 >> 0x19 | uVar55 << 7;
                    uVar30 = uVar17 >> 0x19 | uVar17 << 7;
                    uVar55 = uVar18 >> 0x19 | uVar18 << 7;
                    uVar41 = uVar41 >> 0x19 | uVar41 << 7;
                  } while (iVar29 != 0);
                  iVar29 = uVar43 + 0x3320646e;
                  local_90 = CONCAT17((char)((uint)iVar29 >> 0x18),
                                      CONCAT16((char)((uint)iVar29 >> 0x10),
                                               CONCAT15((char)((uint)iVar29 >> 8),
                                                        CONCAT14((char)iVar29,uVar44 + 0x61707865)))
                                     ) ^ 0x38845c0c3fb4b163;
                  sVar63 = strlen((char *)&local_90);
                  if (0xfffffffffffffff7 < sVar63) goto LAB_0063bf20;
                  if (sVar63 < 0x17) {
                    local_1f0 = CONCAT71(local_1f0._1_7_,(char)((int)sVar63 << 1));
                    pvVar34 = (void *)((ulong)&local_1f0 | 1);
                    if (sVar63 != 0) goto LAB_0063bdc4;
                  }
                  else {
                    uVar47 = 0x19;
                    if ((sVar63 | 7) != 0x17) {
                      uVar47 = (sVar63 | 7) + 1;
                    }
                    pvVar34 = (void *)FUN_00860984(uVar47);
                    local_1f0 = uVar47 | 1;
                    sStack_1e8 = sVar63;
                    local_1e0 = pvVar34;
LAB_0063bdc4:
                    memcpy(pvVar34,&local_90,sVar63);
                  }
                  *(undefined1 *)((long)pvVar34 + sVar63) = 0;
                }
                else if ((bVar67 & 1) == 0) {
                  local_1e0 = *(void **)(lVar46 + 200);
                  local_1f0 = *(ulong *)(lVar46 + 0xb8);
                  sStack_1e8 = *(size_t *)(lVar46 + 0xc0);
                }
                else {
                  FUN_0024a7cc(&local_1f0,*(undefined8 *)(lVar46 + 200));
                }
                    /* try { // try from 0063bdd8 to 0063bdf7 has its CatchHandler @ 0063c038 */
                FUN_005d8fa8(param_1,uVar38 & 0xffffffff,param_3,param_4,&local_1f0,0,0);
                if ((local_1f0 & 1) != 0) {
                  free(local_1e0);
                }
              }
            }
          }
        }
LAB_0063b4e0:
        uVar38 = uVar38 + 1;
      } while (uVar38 < *(byte *)param_1[2]);
    }
    plVar54 = (long *)param_1[0x99];
    param_1[0x99] = 0;
    param_1[0x98] = 0;
    if ((plVar54 != (long *)0x0) &&
       (lVar37 = FUN_0085c9a0(0xffffffffffffffff,plVar54 + 1), lVar37 == 0)) {
      (**(code **)(*plVar54 + 0x10))(plVar54);
      FUN_0081a3bc(plVar54);
    }
LAB_0063be4c:
    if (*(long *)(lVar27 + 0x28) == local_78) {
      return;
    }
    goto LAB_0063c0bc;
  }
  piVar53 = (int *)(*param_3 + (ulong)(byte)local_19c * 0xe8);
  if (*piVar53 == 5) {
    uVar38 = (ulong)(*(byte *)(piVar53 + 2) >> 1);
    lVar37 = (long)piVar53 + 9;
    if ((*(byte *)(piVar53 + 2) & 1) != 0) {
      uVar38 = *(ulong *)(piVar53 + 4);
      lVar37 = *(long *)(piVar53 + 6);
    }
    uVar38 = FUN_007e2490(lVar37,uVar38);
    if ((uVar38 & 1) == 0) goto LAB_0063ac80;
    bVar67 = *(byte *)(param_1 + 0xa2);
    sVar63 = (ulong)(bVar67 >> 1);
    if ((bVar67 & 1) != 0) {
      sVar63 = param_1[0xa3];
    }
    puVar64 = (uint *)(sVar63 + 3);
    if (puVar64 < (uint *)0xfffffffffffffff8) {
      if (&DAT_00000016 < puVar64) {
        uVar38 = 0x19;
        if (((ulong)puVar64 | 7) != 0x17) {
          uVar38 = ((ulong)puVar64 | 7) + 1;
        }
        puVar62 = (uint *)FUN_00860984(uVar38);
        local_198 = (uint *)(uVar38 | 1);
        local_190 = puVar64;
        local_188 = puVar62;
LAB_0063b3e0:
        pvVar34 = (void *)((long)param_1 + 0x511);
        if ((bVar67 & 1) != 0) {
          pvVar34 = (void *)param_1[0xa4];
        }
        memmove(puVar62,pvVar34,sVar63);
      }
      else {
        puVar62 = (uint *)((ulong)&local_198 | 1);
        local_190 = (uint *)0x0;
        local_188 = (uint *)0x0;
        local_198 = (uint *)(ulong)(byte)((int)puVar64 << 1);
        if (sVar63 != 0) goto LAB_0063b3e0;
      }
      *(undefined4 *)((long)puVar62 + sVar63) = 0x203d20;
      uVar38 = (ulong)(*(byte *)(piVar53 + 2) >> 1);
      lVar37 = (long)piVar53 + 9;
      if ((*(byte *)(piVar53 + 2) & 1) != 0) {
        uVar38 = *(ulong *)(piVar53 + 4);
        lVar37 = *(long *)(piVar53 + 6);
      }
                    /* try { // try from 0063b420 to 0063b427 has its CatchHandler @ 0063bf90 */
      pauVar31 = (undefined1 (*) [16])FUN_0081c200(&local_198,lVar37,uVar38);
      local_150 = *(uint **)pauVar31[1];
      sStack_158 = SUB168(*pauVar31,8);
      local_160 = SUB168(*pauVar31,0);
      *(undefined8 *)(*pauVar31 + 8) = 0;
      *(undefined8 *)pauVar31[1] = 0;
      *(undefined8 *)*pauVar31 = 0;
                    /* try { // try from 0063b440 to 0063b44b has its CatchHandler @ 0063bf70 */
      FUN_005dafcc(param_4,&local_160);
      if (((ulong)local_160 & 1) != 0) {
        free(local_150);
      }
      if (((ulong)local_198 & 1) != 0) {
        puVar64 = local_188;
        goto LAB_0063b474;
      }
      goto LAB_0063b47c;
    }
  }
  else {
LAB_0063ac80:
    lVar37 = *param_1;
    uVar49 = 0;
    uVar39 = 0xb1;
    uVar42 = 0xf7362318;
    iVar29 = 10;
    uVar44 = 0x61707865;
    uVar43 = 0x3320646e;
    uVar52 = 0xc4b9e08;
    uVar36 = 0x79622d32;
    uVar57 = 0x6b206574;
    uVar41 = uVar22;
    uVar58 = uVar23;
    uVar40 = uVar20;
    uVar59 = uVar21;
    uVar30 = uVar14;
    uVar45 = uVar24;
    uVar55 = uVar15;
    uVar50 = uVar25;
    do {
      uVar49 = uVar49 ^ uVar44 + uVar41;
      uVar52 = uVar52 ^ uVar43 + uVar40;
      uVar42 = uVar42 ^ uVar36 + uVar30;
      uVar16 = uVar49 >> 0x10 | uVar49 << 0x10;
      uVar39 = uVar39 ^ uVar57 + uVar55;
      uVar17 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar18 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
      uVar58 = uVar16 + uVar58;
      iVar29 = iVar29 + -1;
      uVar59 = uVar17 + uVar59;
      uVar45 = uVar18 + uVar45;
      uVar49 = uVar58 ^ uVar41;
      uVar50 = uVar39 + uVar50;
      uVar52 = uVar59 ^ uVar40;
      uVar42 = uVar45 ^ uVar30;
      uVar19 = uVar49 >> 0x14 | uVar49 << 0xc;
      uVar49 = uVar50 ^ uVar55;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
      uVar44 = uVar19 + uVar44 + uVar41;
      uVar43 = uVar52 + uVar43 + uVar40;
      uVar36 = uVar42 + uVar36 + uVar30;
      uVar57 = uVar49 + uVar57 + uVar55;
      uVar16 = uVar44 ^ uVar16;
      uVar17 = uVar43 ^ uVar17;
      uVar18 = uVar36 ^ uVar18;
      uVar40 = uVar16 >> 0x18 | uVar16 << 8;
      uVar39 = uVar57 ^ uVar39;
      uVar30 = uVar17 >> 0x18 | uVar17 << 8;
      uVar55 = uVar18 >> 0x18 | uVar18 << 8;
      uVar39 = uVar39 >> 0x18 | uVar39 << 8;
      uVar58 = uVar40 + uVar58;
      uVar59 = uVar30 + uVar59;
      uVar45 = uVar55 + uVar45;
      uVar19 = uVar58 ^ uVar19;
      uVar50 = uVar39 + uVar50;
      uVar52 = uVar59 ^ uVar52;
      uVar42 = uVar45 ^ uVar42;
      uVar49 = uVar50 ^ uVar49;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      uVar49 = uVar49 >> 0x19 | uVar49 << 7;
      uVar41 = uVar19 >> 0x19 | uVar19 << 7;
      uVar44 = uVar52 + uVar44;
      uVar43 = uVar42 + uVar43;
      uVar36 = uVar49 + uVar36;
      uVar57 = uVar57 + uVar41;
      uVar39 = uVar39 ^ uVar44;
      uVar40 = uVar43 ^ uVar40;
      uVar30 = uVar36 ^ uVar30;
      uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
      uVar55 = uVar57 ^ uVar55;
      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
      uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar45 = uVar39 + uVar45;
      uVar50 = uVar40 + uVar50;
      uVar58 = uVar30 + uVar58;
      uVar52 = uVar45 ^ uVar52;
      uVar42 = uVar50 ^ uVar42;
      uVar49 = uVar58 ^ uVar49;
      uVar59 = uVar55 + uVar59;
      uVar41 = uVar59 ^ uVar41;
      uVar16 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar17 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar18 = uVar49 >> 0x14 | uVar49 << 0xc;
      uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar44 = uVar16 + uVar44;
      uVar43 = uVar17 + uVar43;
      uVar36 = uVar18 + uVar36;
      uVar57 = uVar41 + uVar57;
      uVar39 = uVar44 ^ uVar39;
      uVar40 = uVar43 ^ uVar40;
      uVar30 = uVar36 ^ uVar30;
      uVar55 = uVar57 ^ uVar55;
      uVar39 = uVar39 >> 0x18 | uVar39 << 8;
      uVar49 = uVar40 >> 0x18 | uVar40 << 8;
      uVar52 = uVar30 >> 0x18 | uVar30 << 8;
      uVar42 = uVar55 >> 0x18 | uVar55 << 8;
      uVar45 = uVar39 + uVar45;
      uVar50 = uVar49 + uVar50;
      uVar58 = uVar52 + uVar58;
      uVar59 = uVar42 + uVar59;
      uVar16 = uVar45 ^ uVar16;
      uVar17 = uVar50 ^ uVar17;
      uVar18 = uVar58 ^ uVar18;
      uVar41 = uVar59 ^ uVar41;
      uVar40 = uVar16 >> 0x19 | uVar16 << 7;
      uVar30 = uVar17 >> 0x19 | uVar17 << 7;
      uVar55 = uVar18 >> 0x19 | uVar18 << 7;
      uVar41 = uVar41 >> 0x19 | uVar41 << 7;
    } while (iVar29 != 0);
    auVar66._4_4_ = uVar49;
    auVar66._0_4_ = uVar49;
    auVar66._8_4_ = uVar49;
    auVar66._12_4_ = uVar49;
    iVar29 = uVar43 + 0x3320646e;
    iVar1 = uVar40 + 0x4bee3988;
    iVar2 = uVar59 + 0x7b03ee4a;
    auVar68[8] = 0xf0;
    auVar68._0_8_ = 0xfffffff800000000;
    auVar68[9] = 0xff;
    auVar68[10] = 0xff;
    auVar68[0xb] = 0xff;
    auVar68[0xc] = 0xe8;
    auVar68[0xd] = 0xff;
    auVar68[0xe] = 0xff;
    auVar68[0xf] = 0xff;
    auVar68 = NEON_ushl(auVar66,auVar68,4);
    iVar3 = uVar50 + 0xf4dac623;
    iVar4 = uVar57 + 0x6b206574;
    iVar5 = uVar52 + 0xc4b9e08;
    iVar6 = uVar55 + 0x93ad20e9;
    local_b0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                 CONCAT15((char)((uint)iVar2 >> 8),
                                          CONCAT14((char)iVar2,uVar58 + 0xc25665ba)))) ^
               0xe6f6da15b16c2834;
    local_a0 = CONCAT35(0xefa1,(uint5)(byte)((byte)iVar5 ^ 0xa8) << 0x20);
    local_d0 = CONCAT17((char)((uint)iVar29 >> 0x18),
                        CONCAT16((char)((uint)iVar29 >> 0x10),
                                 CONCAT15((char)((uint)iVar29 >> 8),
                                          CONCAT14((char)iVar29,uVar44 + 0x61707865)))) ^
               0x8fa49a3e25355305;
    uStack_c8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar36 + 0x79622d32)))) ^
                0xf5caa01945586349;
    uStack_c0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar41 + 0xbbe22926)))) ^
                0xda6004eccd1a6834;
    uStack_b8 = CONCAT17((char)((uint)iVar6 >> 0x18),
                         CONCAT16((char)((uint)iVar6 >> 0x10),
                                  CONCAT15((char)((uint)iVar6 >> 8),
                                           CONCAT14((char)iVar6,uVar30 + 0x1238e50e)))) ^
                0x12c2e551ffc6caad;
    uStack_a8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar45 + 0x754a8186)))) ^
                0xc2c1b6b52e188b7a;
    local_a0 = (ulong)(CONCAT16((char)((uint)iVar5 >> 0x10),
                                CONCAT15((char)((uint)iVar5 >> 8),
                                         (int5)CONCAT44(local_a0._4_4_,
                                                        CONCAT13(auVar68[0xc],
                                                                 CONCAT12(auVar68[8],
                                                                          CONCAT11(auVar68[4],
                                                                                   auVar68[0]))))))
                      ^ 0xfa000000) ^ 0xefa1000055b110;
    sVar63 = strlen((char *)&local_d0);
    if (sVar63 < 0xfffffffffffffff8) {
      if (sVar63 < 0x17) {
        pvVar34 = (void *)((ulong)&local_1d0 | 1);
        local_1d0 = CONCAT71(local_1d0._1_7_,(char)((int)sVar63 << 1));
        if (sVar63 != 0) goto LAB_0063b00c;
      }
      else {
        uVar38 = 0x19;
        if ((sVar63 | 7) != 0x17) {
          uVar38 = (sVar63 | 7) + 1;
        }
        pvVar34 = (void *)FUN_00860984(uVar38);
        local_1d0 = uVar38 | 1;
        local_1c8 = sVar63;
        local_1c0 = pvVar34;
LAB_0063b00c:
        memcpy(pvVar34,&local_d0,sVar63);
      }
      *(undefined1 *)((long)pvVar34 + sVar63) = 0;
                    /* try { // try from 0063b028 to 0063b03b has its CatchHandler @ 0063c020 */
      FUN_005231d8(lVar37,2,&local_1d0,(int)param_1[4],param_2);
      if ((local_1d0 & 1) != 0) {
        free(local_1c0);
      }
      uVar49 = 0;
      uVar39 = 0xb2;
      uStack_d8 = 0;
      uVar42 = 0xe7ace0b2;
      iVar29 = 10;
      uVar44 = 0x61707865;
      uVar43 = 0x3320646e;
      uVar52 = 0x3da2dce0;
      uVar36 = 0x79622d32;
      uVar57 = 0x6b206574;
      uVar41 = uVar22;
      uVar58 = uVar23;
      uVar40 = uVar20;
      uVar59 = uVar21;
      uVar30 = uVar14;
      uVar45 = uVar24;
      uVar55 = uVar15;
      uVar50 = uVar25;
      do {
        uVar49 = uVar49 ^ uVar44 + uVar41;
        uVar52 = uVar52 ^ uVar43 + uVar40;
        uVar42 = uVar42 ^ uVar36 + uVar30;
        uVar16 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar39 = uVar39 ^ uVar57 + uVar55;
        uVar17 = uVar52 >> 0x10 | uVar52 << 0x10;
        uVar18 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar58 = uVar16 + uVar58;
        iVar29 = iVar29 + -1;
        uVar59 = uVar17 + uVar59;
        uVar45 = uVar18 + uVar45;
        uVar49 = uVar58 ^ uVar41;
        uVar52 = uVar59 ^ uVar40;
        uVar50 = uVar39 + uVar50;
        uVar42 = uVar45 ^ uVar30;
        uVar19 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
        uVar49 = uVar50 ^ uVar55;
        uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar44 = uVar19 + uVar44 + uVar41;
        uVar43 = uVar52 + uVar43 + uVar40;
        uVar36 = uVar42 + uVar36 + uVar30;
        uVar57 = uVar49 + uVar57 + uVar55;
        uVar16 = uVar44 ^ uVar16;
        uVar17 = uVar43 ^ uVar17;
        uVar18 = uVar36 ^ uVar18;
        uVar40 = uVar16 >> 0x18 | uVar16 << 8;
        uVar39 = uVar57 ^ uVar39;
        uVar30 = uVar17 >> 0x18 | uVar17 << 8;
        uVar55 = uVar18 >> 0x18 | uVar18 << 8;
        uVar39 = uVar39 >> 0x18 | uVar39 << 8;
        uVar58 = uVar40 + uVar58;
        uVar59 = uVar30 + uVar59;
        uVar45 = uVar55 + uVar45;
        uVar19 = uVar58 ^ uVar19;
        uVar52 = uVar59 ^ uVar52;
        uVar50 = uVar39 + uVar50;
        uVar42 = uVar45 ^ uVar42;
        uVar49 = uVar50 ^ uVar49;
        uVar52 = uVar52 >> 0x19 | uVar52 << 7;
        uVar42 = uVar42 >> 0x19 | uVar42 << 7;
        uVar41 = uVar19 >> 0x19 | uVar19 << 7;
        uVar49 = uVar49 >> 0x19 | uVar49 << 7;
        uVar44 = uVar52 + uVar44;
        uVar43 = uVar42 + uVar43;
        uVar36 = uVar49 + uVar36;
        uVar57 = uVar57 + uVar41;
        uVar39 = uVar39 ^ uVar44;
        uVar40 = uVar43 ^ uVar40;
        uVar30 = uVar36 ^ uVar30;
        uVar55 = uVar57 ^ uVar55;
        uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar16 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar40 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar30 = uVar55 >> 0x10 | uVar55 << 0x10;
        uVar45 = uVar39 + uVar45;
        uVar50 = uVar16 + uVar50;
        uVar58 = uVar40 + uVar58;
        uVar59 = uVar30 + uVar59;
        uVar52 = uVar45 ^ uVar52;
        uVar42 = uVar50 ^ uVar42;
        uVar49 = uVar58 ^ uVar49;
        uVar41 = uVar59 ^ uVar41;
        uVar55 = uVar52 >> 0x14 | uVar52 << 0xc;
        uVar17 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar18 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
        uVar44 = uVar55 + uVar44;
        uVar43 = uVar17 + uVar43;
        uVar36 = uVar18 + uVar36;
        uVar57 = uVar41 + uVar57;
        uVar39 = uVar44 ^ uVar39;
        uVar16 = uVar43 ^ uVar16;
        uVar40 = uVar36 ^ uVar40;
        uVar30 = uVar57 ^ uVar30;
        uVar39 = uVar39 >> 0x18 | uVar39 << 8;
        uVar49 = uVar16 >> 0x18 | uVar16 << 8;
        uVar52 = uVar40 >> 0x18 | uVar40 << 8;
        uVar42 = uVar30 >> 0x18 | uVar30 << 8;
        uVar45 = uVar39 + uVar45;
        uVar50 = uVar49 + uVar50;
        uVar58 = uVar52 + uVar58;
        uVar59 = uVar42 + uVar59;
        uVar55 = uVar45 ^ uVar55;
        uVar17 = uVar50 ^ uVar17;
        uVar18 = uVar58 ^ uVar18;
        uVar41 = uVar59 ^ uVar41;
        uVar40 = uVar55 >> 0x19 | uVar55 << 7;
        uVar30 = uVar17 >> 0x19 | uVar17 << 7;
        uVar55 = uVar18 >> 0x19 | uVar18 << 7;
        uVar41 = uVar41 >> 0x19 | uVar41 << 7;
      } while (iVar29 != 0);
      iVar29 = uVar43 + 0x3320646e;
      bVar67 = (byte)(uVar16 >> 0x18);
      iVar1 = uVar40 + 0x4bee3988;
      iVar2 = uVar52 + 0x3da2dce0;
      iVar3 = uVar59 + 0x7b03ee4a;
      iVar4 = uVar50 + 0xf4dac623;
      iVar5 = uVar57 + 0x6b206574;
      iVar6 = uVar55 + 0x93ad20e9;
      local_f0 = CONCAT17((char)((uint)iVar3 >> 0x18),
                          CONCAT16((char)((uint)iVar3 >> 0x10),
                                   CONCAT15((char)((uint)iVar3 >> 8),
                                            CONCAT14((char)iVar3,uVar58 + 0xc25665ba)))) ^
                 0xa469d15bc3a77188;
      bStack_e8 = (byte)(uVar45 + 0x754a8186) ^ 0x12;
      uStack_e7 = (uint7)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                   CONCAT16((char)((uint)iVar4 >> 0x10),
                                            CONCAT15((char)((uint)iVar4 >> 8),
                                                     CONCAT14((char)iVar4,uVar45 + 0x754a8186)))) >>
                         8) ^ 0x533103dae0a56c;
      uStack_100 = CONCAT17((char)((uint)iVar1 >> 0x18),
                            CONCAT16((char)((uint)iVar1 >> 0x10),
                                     CONCAT15((char)((uint)iVar1 >> 8),
                                              CONCAT14((char)iVar1,uVar41 + 0xbbe22926)))) ^
                   0x3b0bf4a3af69796;
      uStack_f8 = CONCAT17((char)((uint)iVar6 >> 0x18),
                           CONCAT16((char)((uint)iVar6 >> 0x10),
                                    CONCAT15((char)((uint)iVar6 >> 8),
                                             CONCAT14((char)iVar6,uVar30 + 0x1238e50e)))) ^
                  0xa645e955fef70680;
      local_e0 = bVar67 ^ 0x5b;
      uStack_df = (uint7)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                   CONCAT16((char)((uint)iVar2 >> 0x10),
                                            CONCAT15((char)((uint)iVar2 >> 8),
                                                     CONCAT14((char)iVar2,
                                                              CONCAT13((char)(uVar16 >> 0x10),
                                                                       CONCAT12((char)(uVar16 >> 8),
                                                                                CONCAT11((char)
                                                  uVar16,bVar67))))))) >> 8) ^ 0xc63d4815e2223;
      uStack_108 = CONCAT17((char)((uint)iVar5 >> 0x18),
                            CONCAT16((char)((uint)iVar5 >> 0x10),
                                     CONCAT15((char)((uint)iVar5 >> 8),
                                              CONCAT14((char)iVar5,uVar36 + 0x79622d32)))) ^
                   0xd0875d0fa79b59ef;
      local_110 = CONCAT17((char)((uint)iVar29 >> 0x18),
                           CONCAT16((char)((uint)iVar29 >> 0x10),
                                    CONCAT15((char)((uint)iVar29 >> 8),
                                             CONCAT14((char)iVar29,uVar44 + 0x61707865)))) ^
                  0x4e54768897028899;
      sVar63 = strlen((char *)&local_110);
      if (sVar63 < 0xfffffffffffffff8) {
        if (sVar63 < 0x17) {
          puVar64 = (uint *)((ulong)&local_160 | 1);
          local_160 = (void *)CONCAT71(local_160._1_7_,(char)((int)sVar63 << 1));
          if (sVar63 != 0) goto LAB_0063b380;
        }
        else {
          uVar38 = 0x19;
          if ((sVar63 | 7) != 0x17) {
            uVar38 = (sVar63 | 7) + 1;
          }
          puVar64 = (uint *)FUN_00860984(uVar38);
          local_160 = (void *)(uVar38 | 1);
          sStack_158 = sVar63;
          local_150 = puVar64;
LAB_0063b380:
          memcpy(puVar64,&local_110,sVar63);
        }
        *(undefined1 *)((long)puVar64 + sVar63) = 0;
                    /* try { // try from 0063b394 to 0063b39f has its CatchHandler @ 0063c008 */
        FUN_005dafcc(param_4,&local_160);
        if (((ulong)local_160 & 1) != 0) {
          puVar64 = local_150;
LAB_0063b474:
          free(puVar64);
        }
LAB_0063b47c:
        if ((char)param_1[0xa5] == '\x01') {
          if ((*(byte *)(param_1 + 0xa2) & 1) != 0) {
            free((void *)param_1[0xa4]);
          }
          *(undefined1 *)(param_1 + 0xa5) = 0;
        }
        goto LAB_0063b4a4;
      }
    }
    else {
LAB_0063bee8:
      if (*(long *)(lVar27 + 0x28) != local_78) goto LAB_0063c0bc;
      FUN_001f3b50(&local_1d0);
    }
    if (*(long *)(lVar27 + 0x28) != local_78) goto LAB_0063c0bc;
    FUN_001f3b50(&local_160);
LAB_0063bf20:
    if (*(long *)(lVar27 + 0x28) != local_78) goto LAB_0063c0bc;
    FUN_001f3b50(&local_1f0);
  }
  if (*(long *)(lVar27 + 0x28) == local_78) {
    uVar35 = FUN_001f3b50(&local_198);
                    /* catch() { ... } // from try @ 0063bd48 with catch @ 0063bf58 */
    if (((ulong)local_198 & 1) != 0) {
      free(local_188);
    }
    if ((local_120 == '\x01') && ((local_148 & 1) != 0)) {
      free(local_138);
    }
    if (*(long *)(lVar27 + 0x28) == local_78) {
      FUN_0085cbfc(uVar35);
    }
  }
LAB_0063c0bc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


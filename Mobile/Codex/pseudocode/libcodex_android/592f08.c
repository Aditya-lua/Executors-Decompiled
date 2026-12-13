// function: FUN_00592f08
// address: 0x592f08
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_00592f08(long param_1,byte *param_2,long param_3,undefined8 param_4,undefined8 *param_5,
                 char param_6)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulong *__src;
  long lVar8;
  undefined8 *puVar9;
  void *__s;
  long *plVar10;
  long lVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  byte *pbVar15;
  ulong uVar16;
  byte *pbVar17;
  byte *pbVar18;
  ulong uVar19;
  long lVar20;
  long *plVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  long *plVar25;
  bool bVar26;
  ulong *puVar27;
  ulong *puVar28;
  undefined8 uVar29;
  long lVar30;
  size_t sVar31;
  long *plVar32;
  ulong local_1a0;
  long *local_170;
  byte *local_150;
  byte *local_148;
  long local_140;
  undefined8 uStack_138;
  undefined8 *local_130;
  char *pcStack_128;
  void *local_120;
  void *local_118;
  undefined8 local_110;
  long *local_108;
  long *local_100;
  long *local_f8;
  void *local_f0;
  void *local_e8;
  undefined8 local_e0;
  long *local_d8;
  long *local_d0;
  long *local_c8;
  void *local_c0;
  void *local_b8;
  void *local_b0;
  undefined8 *local_a8;
  ulong local_a0;
  long local_98;
  ulong *local_90;
  ulong *local_88;
  ulong *local_80;
  byte local_78 [4];
  char local_74 [4];
  long local_70;
  
  uVar3 = tpidr_el0;
  local_70 = *(long *)(uVar3 + 0x28);
  local_74[0] = param_6;
  if (param_1 == 0) {
    bVar4 = 0;
  }
  else {
    uVar23 = uVar3;
    if (((char *)*param_5 != (char *)0x0) &&
       (iVar7 = *(int *)(param_5 + 1), *(int *)(param_5 + 1) = iVar7 + -1, iVar7 + -1 == 0)) {
      *(undefined4 *)(param_5 + 1) = 0x100;
      if (*(char *)*param_5 != '\x01') goto LAB_00592f78;
      goto LAB_00594250;
    }
LAB_00592f78:
    uVar22 = *(ulong *)(param_1 + 0x28);
    local_78[0] = 0;
    local_90 = (ulong *)0x0;
    local_88 = (ulong *)0x0;
    local_80 = (ulong *)0x0;
    if (uVar22 == 0) {
      local_90 = (ulong *)0x0;
      local_80 = (ulong *)0x0;
LAB_005930e0:
      local_98 = 0;
      local_a0 = 0;
      local_a8 = (undefined8 *)0x0;
      local_c0 = (void *)0x0;
      local_b8 = (void *)0x0;
      local_b0 = (void *)0x0;
    }
    else {
      local_1a0 = uVar3;
      if (uVar22 >> 0x3d != 0) goto LAB_00594200;
                    /* try { // try from 00592fa8 to 00592fab has its CatchHandler @ 005943f8 */
      __src = (ulong *)FUN_00860984(uVar22 << 3);
      puVar12 = __src + uVar22;
      uVar22 = 0;
      puVar28 = __src;
      do {
        puVar27 = puVar28;
        if (*(long *)(*(long *)(param_1 + 0x20) + uVar22 * 8) != 0) {
          if (puVar12 <= puVar28) {
            sVar31 = (long)puVar28 - (long)__src;
            uVar23 = (long)sVar31 >> 3;
            uVar24 = uVar23 + 1;
            if (uVar24 >> 0x3d == 0) {
              uVar14 = (long)puVar12 - (long)__src >> 2;
              if (uVar14 <= uVar24) {
                uVar14 = uVar24;
              }
              if (0x7ffffffffffffff7 < (ulong)((long)puVar12 - (long)__src)) {
                uVar14 = 0x1fffffffffffffff;
              }
              if (uVar14 >> 0x3d == 0) {
                    /* try { // try from 00593028 to 0059302b has its CatchHandler @ 00594444 */
                lVar8 = FUN_00860984(uVar14 << 3);
                puVar28 = (ulong *)(lVar8 + sVar31);
                puVar27 = puVar28 + 1;
                *puVar28 = uVar22;
                memcpy(puVar28 + -uVar23,__src,sVar31);
                puVar12 = (ulong *)(lVar8 + uVar14 * 8);
                free(__src);
                __src = puVar28 + -uVar23;
                goto LAB_00592fc4;
              }
              local_90 = __src;
              local_88 = puVar28;
              local_80 = puVar12;
              if (*(long *)(uVar3 + 0x28) != local_70) goto LAB_00594524;
                    /* try { // try from 005940f4 to 0059411b has its CatchHandler @ 00594454 */
              FUN_00266a44();
            }
            local_90 = __src;
            local_88 = puVar28;
            local_80 = puVar12;
            if (*(long *)(uVar3 + 0x28) != local_70) goto LAB_00594524;
            FUN_002f8cb8(&local_90);
            goto LAB_0059411c;
          }
          puVar27 = puVar28 + 1;
          *puVar28 = uVar22;
        }
LAB_00592fc4:
        uVar22 = uVar22 + 1;
        puVar28 = puVar27;
      } while (uVar22 < *(ulong *)(param_1 + 0x28));
      uVar22 = (long)puVar27 - (long)__src;
      local_98 = 0;
      local_a8 = (undefined8 *)0x0;
      local_a0 = 0;
      local_90 = __src;
      local_88 = puVar27;
      local_80 = puVar12;
      if (uVar22 == 0) goto LAB_005930e0;
      uVar23 = (long)uVar22 >> 3;
      if ((long)uVar23 < 0) goto LAB_00594218;
      uVar24 = uVar23 - 1 >> 6;
      lVar8 = uVar24 + 1;
                    /* try { // try from 00593098 to 0059309b has its CatchHandler @ 005943f0 */
      puVar9 = (undefined8 *)FUN_00860984(lVar8 * 8);
      if (uVar23 < 0x41) {
        *puVar9 = 0;
      }
      else {
        puVar9[uVar24] = 0;
      }
      local_a8 = puVar9;
      local_a0 = uVar23;
      local_98 = lVar8;
      if (uVar23 >> 6 != 0) {
        memset(puVar9,0,(uVar23 >> 6) << 3);
      }
      uVar22 = uVar22 >> 3 & 0x3f;
      if (uVar22 != 0) {
        puVar9[uVar23 >> 6] =
             puVar9[uVar23 >> 6] & (0xffffffffffffffffU >> (-uVar22 & 0x3f) ^ 0xffffffffffffffff);
      }
      uVar22 = 0;
      uVar23 = 1;
      do {
        if ((((char *)*param_5 != (char *)0x0) &&
            (iVar7 = *(int *)(param_5 + 1), *(int *)(param_5 + 1) = iVar7 + -1, iVar7 + -1 == 0)) &&
           (*(undefined4 *)(param_5 + 1) = 0x100, *(char *)*param_5 == '\x01')) goto LAB_0059411c;
        lVar8 = *(long *)(*(long *)(param_1 + 0x20) + __src[uVar22] * 8);
        if (((lVar8 != 0) && (*(int *)(lVar8 + 8) == DAT_00880eb8)) &&
           ((*(long *)(lVar8 + 0x28) == 1 && (*(long *)(lVar8 + 0x38) == 1)))) {
          uVar14 = *(ulong *)(param_2 + 8);
          uVar24 = **(ulong **)(lVar8 + 0x20);
          if (uVar14 == 0) {
LAB_005932e4:
            plVar21 = (long *)0x0;
          }
          else {
            uVar19 = uVar14 - 1;
            uVar13 = ((ulong)(uint)((int)uVar24 << 3) + 8 ^ uVar24 >> 0x20) * -0x622015f714c7d297;
            uVar13 = (uVar24 >> 0x20 ^ uVar13 >> 0x2f ^ uVar13) * -0x622015f714c7d297;
            uVar13 = (uVar13 ^ uVar13 >> 0x2f) * -0x622015f714c7d297;
            if ((uVar14 & uVar19) == 0) {
              uVar16 = uVar13 & uVar19;
              plVar21 = *(long **)(*(long *)param_2 + uVar16 * 8);
              if (plVar21 != (long *)0x0) goto LAB_00593268;
              goto LAB_005932e4;
            }
            uVar16 = uVar13;
            if (uVar14 <= uVar13) {
              uVar16 = 0;
              if (uVar14 != 0) {
                uVar16 = uVar13 / uVar14;
              }
              uVar16 = uVar13 - uVar16 * uVar14;
            }
            plVar21 = *(long **)(*(long *)param_2 + uVar16 * 8);
            if (plVar21 == (long *)0x0) goto LAB_005932e4;
LAB_00593268:
            plVar21 = (long *)*plVar21;
            if (plVar21 != (long *)0x0) {
              if ((uVar14 & uVar19) == 0) {
                do {
                  if (plVar21[1] == uVar13) {
                    if (plVar21[2] == uVar24) break;
                  }
                  else if ((plVar21[1] & uVar19) != uVar16) goto LAB_005932e4;
                  plVar21 = (long *)*plVar21;
                } while (plVar21 != (long *)0x0);
              }
              else {
                do {
                  uVar19 = plVar21[1];
                  if (uVar19 == uVar13) {
                    if (plVar21[2] == uVar24) break;
                  }
                  else {
                    if (uVar14 <= uVar19) {
                      uVar2 = 0;
                      if (uVar14 != 0) {
                        uVar2 = uVar19 / uVar14;
                      }
                      uVar19 = uVar19 - uVar2 * uVar14;
                    }
                    if (uVar19 != uVar16) goto LAB_005932e4;
                  }
                  plVar21 = (long *)*plVar21;
                } while (plVar21 != (long *)0x0);
              }
            }
          }
                    /* try { // try from 005932e8 to 005932ef has its CatchHandler @ 00594404 */
          uVar5 = FUN_00596d18(uVar24,param_4);
          if ((((uVar5 & 1) == 0 && plVar21 != (long *)0x0) && (plVar21[3] == 1)) &&
             ((plVar21[4] == 0 && (((*(byte *)(plVar21 + 5) & 1) == 0 && (plVar21[6] != 0)))))) {
            for (lVar8 = **(long **)(lVar8 + 0x30); lVar8 != 0; lVar8 = *(long *)(lVar8 + 0x20)) {
              iVar7 = *(int *)(lVar8 + 8);
              if (iVar7 != DAT_00880d08) {
                if (iVar7 == DAT_00880d88) goto LAB_00593368;
                uVar24 = 1L << (uVar22 & 0x3f);
                puVar12 = puVar9 + (uVar22 >> 6);
                if (iVar7 != DAT_00880d78) goto LAB_00593154;
                goto LAB_00593374;
              }
            }
            uVar24 = 1L << (uVar22 & 0x3f);
            puVar12 = puVar9 + (uVar22 >> 6);
LAB_00593154:
            uVar24 = *puVar12 | uVar24;
          }
          else {
LAB_00593368:
            uVar24 = 1L << (uVar22 & 0x3f);
            puVar12 = puVar9 + (uVar22 >> 6);
LAB_00593374:
            uVar24 = *puVar12 & (uVar24 ^ 0xffffffffffffffff);
          }
          *puVar12 = uVar24;
        }
        puVar12 = local_90;
        uVar22 = uVar22 + 1;
        sVar31 = (long)local_88 - (long)local_90;
        uVar24 = (long)sVar31 >> 3;
        __src = local_90;
      } while (uVar22 < uVar24);
      local_c0 = (void *)0x0;
      local_b8 = (void *)0x0;
      local_b0 = (void *)0x0;
      if (local_88 != local_90) {
        if (uVar24 >> 0x3d != 0) goto LAB_00594234;
                    /* try { // try from 005933c4 to 005933cb has its CatchHandler @ 005943d0 */
        __s = (void *)FUN_00860984(sVar31);
        local_c0 = __s;
        local_b0 = (void *)((long)__s + sVar31);
        memset(__s,0,sVar31);
        uVar14 = uVar24;
        uVar22 = uVar24;
        do {
          uVar22 = uVar22 - 1;
          uVar13 = uVar22;
          if (((ulong)puVar9[uVar22 >> 6] >> (uVar22 & 0x3f) & 1) != 0) {
            uVar13 = uVar14;
          }
          *(ulong *)((long)__s + uVar22 * 8) = uVar13;
          uVar14 = uVar13;
        } while (uVar22 != 0);
        uVar22 = 0;
        local_b8 = (void *)((long)__s + sVar31);
        do {
          if ((((char *)*param_5 != (char *)0x0) &&
              (iVar7 = *(int *)(param_5 + 1), *(int *)(param_5 + 1) = iVar7 + -1, iVar7 + -1 == 0))
             && (*(undefined4 *)(param_5 + 1) = 0x100, *(char *)*param_5 == '\x01'))
          goto LAB_00594174;
          if (((((ulong)local_a8[uVar22 >> 6] >> (uVar22 & 0x3f) & 1) == 0) ||
              (uVar23 = *(ulong *)((long)__s + uVar22 * 8), uVar24 <= uVar23)) ||
             (uVar23 - uVar22 < 2)) {
            uVar23 = uVar22;
          }
          else if (uVar23 - uVar22 < 0x41) {
            lVar8 = uVar23 - uVar22;
            uVar14 = puVar12[uVar23];
            uVar24 = uVar22;
            if (uVar22 <= uVar23) {
              uVar24 = uVar23;
            }
            uVar13 = uVar22;
            if (uVar22 < uVar23) {
              do {
                if ((((char *)*param_5 != (char *)0x0) &&
                    (iVar7 = *(int *)(param_5 + 1), *(int *)(param_5 + 1) = iVar7 + -1,
                    iVar7 + -1 == 0)) &&
                   (*(undefined4 *)(param_5 + 1) = 0x100, *(char *)*param_5 == '\x01'))
                goto LAB_00594148;
                    /* try { // try from 0059357c to 0059357f has its CatchHandler @ 0059445c */
                lVar20 = FUN_00597158(param_2,*(undefined8 *)
                                               (*(long *)(*(long *)(param_1 + 0x20) +
                                                         puVar12[uVar13] * 8) + 0x20));
                puVar12 = local_90;
                uVar29 = *(undefined8 *)(lVar20 + 0x18);
                uVar19 = uVar13 + 1;
                if (uVar13 < uVar23) {
                  uVar16 = uVar13 + 1;
                  lVar20 = *(long *)(param_1 + 0x20);
                  do {
                    lVar30 = FUN_0059866c(*(undefined8 *)(lVar20 + puVar12[uVar16] * 8),uVar29);
                    if (lVar30 != 0) goto LAB_0059352c;
                    uVar16 = uVar16 + 1;
                  } while (uVar16 <= uVar23);
                }
                puVar12 = local_90;
                if (uVar13 <= uVar22) goto LAB_00593c28;
                lVar20 = *(long *)(param_1 + 0x20);
                uVar16 = uVar22;
                do {
                  lVar30 = FUN_00599168(*(undefined8 *)
                                         (*(long *)(lVar20 + puVar12[uVar16] * 8) + 0x30),uVar29,0);
                  uVar16 = uVar16 + 1;
                } while (lVar30 == 0 && uVar16 < uVar13);
                if (lVar30 == 0) goto LAB_00593c28;
LAB_0059352c:
                uVar13 = uVar19;
              } while (uVar19 != uVar24);
              plVar21 = (long *)0x0;
              plVar10 = (long *)0x0;
              plVar25 = (long *)0x0;
              uVar6 = 0;
              local_150 = (byte *)0x0;
              local_148 = (byte *)0x0;
              local_140 = 0;
              local_d8 = (long *)0x0;
              local_d0 = (long *)0x0;
              uVar5 = 1;
              local_c8 = (long *)0x0;
              uVar24 = uVar22;
              do {
                if ((((char *)*param_5 != (char *)0x0) &&
                    (iVar7 = *(int *)(param_5 + 1), *(int *)(param_5 + 1) = iVar7 + -1,
                    iVar7 + -1 == 0)) &&
                   (*(undefined4 *)(param_5 + 1) = 0x100, *(char *)*param_5 == '\x01'))
                goto LAB_005941a0;
                lVar30 = *(long *)(*(long *)(param_1 + 0x20) + local_90[uVar24] * 8);
                lVar20 = lVar30;
                if (*(int *)(lVar30 + 8) != DAT_00880eb8) {
                  lVar20 = 0;
                }
                local_f0 = (void *)0x0;
                local_e8 = (void *)0x0;
                local_e0 = 0;
                    /* try { // try from 00593974 to 00593a57 has its CatchHandler @ 00594460 */
                uVar13 = FUN_0059ad6c(**(undefined8 **)(lVar20 + 0x30),&local_f0,0,0);
                if ((uVar13 & 1) == 0) {
LAB_005938cc:
                  uVar5 = 0;
                  bVar26 = false;
                }
                else {
                  if ((uVar6 & 1) == 0) {
                    uVar6 = FUN_005a4bd8(local_f0,local_e8,*(undefined8 *)param_2,
                                         *(undefined8 *)(param_2 + 8));
                  }
                  else {
                    uVar6 = 1;
                  }
                  uVar13 = FUN_0059ad6c(**(undefined8 **)(lVar20 + 0x30),&local_150,0,0);
                  if ((uVar13 & 1) == 0) goto LAB_005938cc;
                  lVar20 = FUN_00597158(param_2,*(undefined8 *)(lVar30 + 0x20));
                  if (plVar25 < plVar10) {
                    local_d0 = plVar25 + 1;
                    *plVar25 = *(long *)(lVar20 + 0x18);
                    bVar26 = true;
                    plVar25 = local_d0;
                  }
                  else {
                    sVar31 = (long)plVar25 - (long)plVar21;
                    uVar13 = ((long)sVar31 >> 3) + 1;
                    if (uVar13 >> 0x3d != 0) goto LAB_005941e4;
                    if ((ulong)((long)plVar10 - (long)plVar21) < 0x7ffffffffffffff8) {
                      uVar19 = (long)plVar10 - (long)plVar21 >> 2;
                      if (uVar19 <= uVar13) {
                        uVar19 = uVar13;
                      }
                    }
                    else {
                      uVar19 = 0x1fffffffffffffff;
                    }
                    if (uVar19 >> 0x3d != 0) goto LAB_005941cc;
                    lVar30 = FUN_00860984(uVar19 << 3);
                    puVar9 = (undefined8 *)(lVar30 + sVar31);
                    plVar10 = (long *)(lVar30 + uVar19 * 8);
                    plVar32 = puVar9 + -((long)sVar31 >> 3);
                    plVar25 = puVar9 + 1;
                    *puVar9 = *(undefined8 *)(lVar20 + 0x18);
                    memcpy(plVar32,plVar21,sVar31);
                    local_d8 = plVar32;
                    local_c8 = plVar10;
                    if (plVar21 != (long *)0x0) {
                      local_d0 = plVar25;
                      free(plVar21);
                    }
                    bVar26 = true;
                    local_d0 = plVar25;
                    plVar21 = plVar32;
                  }
                }
                if (local_f0 != (void *)0x0) {
                  local_e8 = local_f0;
                  free(local_f0);
                }
                uVar24 = uVar24 + 1;
                bVar1 = false;
                if (uVar24 < uVar23) {
                  bVar1 = bVar26;
                }
              } while (bVar1);
              plVar10 = local_d0;
              if (((uVar6 | uVar5 ^ 0xffffffff) & 1) == 0) goto LAB_005934e0;
            }
            else {
              plVar21 = (long *)0x0;
              plVar25 = (long *)0x0;
              local_150 = (byte *)0x0;
              local_148 = (byte *)0x0;
              local_140 = 0;
              local_d8 = (long *)0x0;
              local_d0 = (long *)0x0;
              local_c8 = (long *)0x0;
LAB_005934e0:
              local_f0 = (void *)0x0;
              local_e8 = (void *)0x0;
              local_e0 = 0;
                    /* try { // try from 005934f4 to 005934ff has its CatchHandler @ 005943e0 */
              uVar24 = FUN_005a4d7c(*(undefined8 *)(*(long *)(param_1 + 0x20) + uVar14 * 8),
                                    &local_f0,0);
              if ((uVar24 & 1) != 0) {
                    /* try { // try from 00593514 to 0059351b has its CatchHandler @ 005943bc */
                FUN_005a99e0(&local_150,local_148,local_f0,local_e8,
                             (long)local_e8 - (long)local_f0 >> 3);
                if (plVar21 != plVar25) {
                  pbVar15 = local_148;
                  do {
                    lVar20 = *plVar21;
                    pbVar17 = local_150;
                    if (local_150 == pbVar15) {
LAB_00593650:
                      pbVar18 = pbVar17;
                      if (pbVar17 != pbVar15) {
                        while (pbVar17 = pbVar17 + 8, pbVar17 != pbVar15) {
                          if (*(long *)pbVar17 != lVar20) {
                            *(long *)pbVar18 = *(long *)pbVar17;
                            pbVar18 = pbVar18 + 8;
                          }
                        }
                        if (pbVar18 != pbVar15) {
                          pbVar15 = pbVar18;
                          local_148 = pbVar18;
                        }
                      }
                    }
                    else {
                      do {
                        if (*(long *)pbVar17 == lVar20) goto LAB_00593650;
                        pbVar17 = pbVar17 + 8;
                      } while (pbVar17 != pbVar15);
                    }
                    plVar21 = plVar21 + 1;
                  } while (plVar21 != plVar25);
                }
                FUN_0059b48c(&local_150,param_2);
                local_108 = (long *)0x0;
                local_100 = (long *)0x0;
                local_f8 = (long *)0x0;
                if (uVar22 < uVar23) {
                  local_170 = (long *)0x0;
                  uVar24 = uVar22;
                  plVar21 = (long *)0x0;
LAB_005936d4:
                  do {
                    plVar25 = local_100;
                    if ((((char *)*param_5 != (char *)0x0) &&
                        (iVar7 = *(int *)(param_5 + 1), *(int *)(param_5 + 1) = iVar7 + -1,
                        iVar7 + -1 == 0)) &&
                       (*(undefined4 *)(param_5 + 1) = 0x100, *(char *)*param_5 == '\x01'))
                    goto LAB_005942ac;
                    lVar30 = *(long *)(*(long *)(param_1 + 0x20) + local_90[uVar24] * 8);
                    /* try { // try from 00593718 to 0059371f has its CatchHandler @ 00594390 */
                    lVar20 = FUN_00597158(param_2,*(undefined8 *)(lVar30 + 0x20));
                    puVar12 = local_90;
                    uVar29 = *(undefined8 *)(lVar20 + 0x18);
                    uVar24 = uVar24 + 1;
                    lVar20 = *(long *)(param_1 + 0x20);
                    uVar13 = uVar24;
                    while ((plVar10 = (long *)FUN_0059866c(*(undefined8 *)
                                                            (lVar20 + puVar12[uVar13] * 8),uVar29),
                           uVar23 != uVar13 && (plVar10 == (long *)0x0))) {
                      uVar13 = uVar13 + 1;
                      if (uVar23 < uVar13) goto LAB_00593ae0;
                    }
                    if (plVar10 == (long *)0x0) {
LAB_00593ae0:
                      if (plVar25 != local_108) {
                        do {
                          plVar21 = plVar25 + -2;
                          *(long *)*plVar21 = plVar25[-1];
                          plVar25 = plVar21;
                        } while (plVar21 != local_108);
                      }
                      goto LAB_00593bc8;
                    }
                    lVar20 = *plVar10;
                    if (local_170 <= plVar25) {
                      sVar31 = (long)plVar25 - (long)plVar21;
                      uVar13 = ((long)sVar31 >> 4) + 1;
                      if (uVar13 >> 0x3c != 0) goto LAB_00594290;
                      uVar19 = (long)local_170 - (long)plVar21 >> 3;
                      if (uVar19 <= uVar13) {
                        uVar19 = uVar13;
                      }
                      if (0x7fffffffffffffef < (ulong)((long)local_170 - (long)plVar21)) {
                        uVar19 = 0xfffffffffffffff;
                      }
                      if (uVar19 >> 0x3c != 0) goto LAB_00594278;
                    /* try { // try from 005937ec to 005937ef has its CatchHandler @ 00594300 */
                      lVar11 = FUN_00860984(uVar19 << 4);
                      local_170 = (long *)(lVar11 + uVar19 * 0x10);
                      puVar9 = (undefined8 *)(lVar11 + sVar31);
                      plVar32 = puVar9 + ((long)sVar31 >> 4) * -2;
                      plVar25 = puVar9 + 2;
                      *puVar9 = plVar10;
                      puVar9[1] = lVar20;
                      memcpy(plVar32,plVar21,sVar31);
                      local_108 = plVar32;
                      local_f8 = local_170;
                      if (plVar21 != (long *)0x0) {
                        local_100 = plVar25;
                        free(plVar21);
                      }
                      *plVar10 = **(long **)(lVar30 + 0x30);
                      plVar21 = plVar32;
                      local_100 = plVar25;
                      if (uVar24 == uVar23) break;
                      goto LAB_005936d4;
                    }
                    local_100 = plVar25 + 2;
                    *plVar25 = (long)plVar10;
                    plVar25[1] = lVar20;
                    *plVar10 = **(long **)(lVar30 + 0x30);
                  } while (uVar24 != uVar23);
                }
                plVar21 = local_100;
                uVar24 = FUN_005a49b0(*(undefined8 *)(*(long *)(param_1 + 0x20) + uVar14 * 8));
                if (uVar24 < 0x61) {
                  local_120 = (void *)0x0;
                  local_118 = (void *)0x0;
                  local_110 = 0;
                    /* try { // try from 00593b1c to 00593b27 has its CatchHandler @ 00594310 */
                  uVar24 = FUN_005a4d7c(*(undefined8 *)(*(long *)(param_1 + 0x20) + uVar14 * 8),
                                        &local_120,0);
                  if ((uVar24 & 1) == 0) {
                    for (; plVar21 != local_108; plVar21 = plVar21 + -2) {
                      *(long *)plVar21[-2] = plVar21[-1];
                    }
                  }
                  else {
                    FUN_0059b48c(&local_120,param_2);
                    if (((long)local_148 - (long)local_150 == (long)local_118 - (long)local_120) &&
                       (iVar7 = memcmp(local_150,local_120,(long)local_148 - (long)local_150),
                       iVar7 == 0)) {
                      if (uVar22 < uVar23) {
                        lVar20 = *(long *)(param_1 + 0x20);
                        do {
                          FUN_005a8c88(param_2,**(undefined8 **)
                                                 (*(long *)(lVar20 + local_90[uVar22] * 8) + 0x20));
                          lVar20 = *(long *)(param_1 + 0x20);
                          puVar12 = local_90 + uVar22;
                          uVar22 = uVar22 + 1;
                          *(undefined8 *)(lVar20 + *puVar12 * 8) = 0;
                        } while (uVar23 != uVar22);
                      }
                      *(long *)(param_3 + 8) = *(long *)(param_3 + 8) + lVar8;
                      local_78[0] = 1;
                      uVar22 = uVar23;
                    }
                    else {
                      for (; plVar21 != local_108; plVar21 = plVar21 + -2) {
                        *(long *)plVar21[-2] = plVar21[-1];
                      }
                    }
                  }
                  if (local_120 != (void *)0x0) {
                    local_118 = local_120;
                    free(local_120);
                  }
                }
                else {
                  for (; plVar21 != local_108; plVar21 = plVar21 + -2) {
                    *(long *)plVar21[-2] = plVar21[-1];
                  }
                }
LAB_00593bc8:
                if (local_108 != (long *)0x0) {
                  local_100 = local_108;
                  free(local_108);
                }
              }
              plVar21 = local_d8;
              plVar10 = local_d0;
              if (local_f0 != (void *)0x0) {
                local_e8 = local_f0;
                free(local_f0);
                plVar21 = local_d8;
                plVar10 = local_d0;
              }
            }
            local_d0 = plVar21;
            if (local_d0 != (long *)0x0) {
              free(local_d0);
              plVar10 = local_d0;
            }
            local_d0 = plVar10;
            if (local_150 != (byte *)0x0) {
              local_148 = local_150;
              free(local_150);
            }
LAB_00593c28:
            uVar23 = uVar22;
          }
          uVar22 = uVar23 + 1;
          uVar24 = (long)local_88 - (long)local_90 >> 3;
          puVar12 = local_90;
        } while (uVar22 < uVar24);
      }
    }
    if (*(long *)(param_1 + 0x28) != 0) {
      plVar21 = *(long **)(param_1 + 0x20);
      plVar25 = plVar21 + *(long *)(param_1 + 0x28);
      do {
        lVar8 = *plVar21;
        if (lVar8 != 0) {
          iVar7 = *(int *)(lVar8 + 8);
          if (iVar7 == DAT_00880e38) {
                    /* try { // try from 00593cdc to 00593cf3 has its CatchHandler @ 00594440 */
            bVar4 = FUN_00592f08(lVar8,param_2,param_3,param_4,param_5,local_74[0]);
          }
          else {
            if (iVar7 == DAT_00880e48) {
                    /* try { // try from 00593d3c to 00593d4f has its CatchHandler @ 00594434 */
              bVar4 = FUN_00592f08(*(undefined8 *)(lVar8 + 0x28),param_2,param_3,param_4,param_5,
                                   local_74[0]);
              while( true ) {
                lVar8 = *(long *)(lVar8 + 0x30);
                local_78[0] = (bVar4 | local_78[0]) & 1;
                if (lVar8 == 0) break;
                if (*(int *)(lVar8 + 8) != DAT_00880e48) {
                  if (*(int *)(lVar8 + 8) == DAT_00880e38) {
                    /* try { // try from 00593e00 to 00593e17 has its CatchHandler @ 0059438c */
                    bVar4 = FUN_00592f08(lVar8,param_2,param_3,param_4,param_5,local_74[0]);
                    goto LAB_00593cf4;
                  }
                  break;
                }
                    /* try { // try from 00593d80 to 00593d93 has its CatchHandler @ 005944b8 */
                bVar4 = FUN_00592f08(*(undefined8 *)(lVar8 + 0x28),param_2,param_3,param_4,param_5,
                                     local_74[0]);
              }
              goto LAB_00593d04;
            }
            if (iVar7 == DAT_00880e58) {
                    /* try { // try from 00593dac to 00593dbf has its CatchHandler @ 00594400 */
              bVar4 = FUN_00592f08(*(undefined8 *)(lVar8 + 0x28),param_2,param_3,param_4,param_5,
                                   local_74[0]);
            }
            else if (iVar7 == DAT_00880e68) {
                    /* try { // try from 00593dd8 to 00593deb has its CatchHandler @ 005943cc */
              bVar4 = FUN_00592f08(*(undefined8 *)(lVar8 + 0x28),param_2,param_3,param_4,param_5,
                                   local_74[0]);
            }
            else if (iVar7 == DAT_00880ec8) {
                    /* try { // try from 00593e38 to 00593e4b has its CatchHandler @ 00594384 */
              bVar4 = FUN_00592f08(*(undefined8 *)(lVar8 + 0x40),param_2,param_3,param_4,param_5,
                                   local_74[0]);
            }
            else if (iVar7 == DAT_00880ed8) {
                    /* try { // try from 00593e6c to 00593e7f has its CatchHandler @ 0059436c */
              bVar4 = FUN_00592f08(*(undefined8 *)(lVar8 + 0x40),param_2,param_3,param_4,param_5,
                                   local_74[0]);
            }
            else {
              if (local_74[0] != '\x01') goto LAB_00593d04;
              if ((iVar7 == DAT_00880f08) && (*(long *)(lVar8 + 0x28) != 0)) {
                    /* try { // try from 00593eb0 to 00593ec7 has its CatchHandler @ 005942e0 */
                bVar4 = FUN_00592f08(*(undefined8 *)(*(long *)(lVar8 + 0x28) + 0x90),param_2,param_3
                                     ,param_4,param_5,1);
              }
              else {
                if ((iVar7 != DAT_00880f18) || (*(long *)(lVar8 + 0x28) == 0)) {
                  local_150 = local_78;
                  pcStack_128 = local_74;
                  local_148 = param_2;
                  local_140 = param_3;
                  uStack_138 = param_4;
                  local_130 = param_5;
                  if (iVar7 == DAT_00880e98) {
                    if (*(long *)(lVar8 + 0x28) != 0) {
                      lVar20 = *(long *)(lVar8 + 0x28) << 3;
                      puVar9 = *(undefined8 **)(lVar8 + 0x20);
                      do {
                    /* try { // try from 00593f48 to 00593f4f has its CatchHandler @ 00594388 */
                        FUN_005aa8f4(*puVar9,&local_150);
                        lVar20 = lVar20 + -8;
                        puVar9 = puVar9 + 1;
                      } while (lVar20 != 0);
                    }
                  }
                  else if (iVar7 == DAT_00880ea8) {
LAB_00593f70:
                    lVar20 = 0x20;
LAB_00593f74:
                    /* try { // try from 00593f78 to 00593f7f has its CatchHandler @ 005942d8 */
                    FUN_005aa8f4(*(undefined8 *)(lVar8 + lVar20),&local_150);
                  }
                  else if (iVar7 == DAT_00880eb8) {
                    if (*(long *)(lVar8 + 0x38) != 0) {
                      lVar20 = *(long *)(lVar8 + 0x38) << 3;
                      puVar9 = *(undefined8 **)(lVar8 + 0x30);
                      do {
                    /* try { // try from 00593fac to 00593fb3 has its CatchHandler @ 005942ec */
                        FUN_005aa8f4(*puVar9,&local_150);
                        lVar20 = lVar20 + -8;
                        puVar9 = puVar9 + 1;
                      } while (lVar20 != 0);
                    }
                  }
                  else if (iVar7 == DAT_00880ee8) {
                    if (*(long *)(lVar8 + 0x28) != 0) {
                      lVar20 = *(long *)(lVar8 + 0x28) << 3;
                      puVar9 = *(undefined8 **)(lVar8 + 0x20);
                      do {
                    /* try { // try from 00593fe8 to 00593fef has its CatchHandler @ 005942e8 */
                        FUN_005aa8f4(*puVar9,&local_150);
                        lVar20 = lVar20 + -8;
                        puVar9 = puVar9 + 1;
                      } while (lVar20 != 0);
                    }
                    if (*(long *)(lVar8 + 0x38) != 0) {
                      lVar20 = *(long *)(lVar8 + 0x38) << 3;
                      puVar9 = *(undefined8 **)(lVar8 + 0x30);
                      do {
                    /* try { // try from 00594010 to 00594017 has its CatchHandler @ 005942e4 */
                        FUN_005aa8f4(*puVar9,&local_150);
                        lVar20 = lVar20 + -8;
                        puVar9 = puVar9 + 1;
                      } while (lVar20 != 0);
                    }
                  }
                  else {
                    if (iVar7 == DAT_00880ef8) {
                    /* try { // try from 0059403c to 00594043 has its CatchHandler @ 005942d8 */
                      FUN_005aa8f4(*(undefined8 *)(lVar8 + 0x28),&local_150);
                      lVar20 = 0x30;
                      goto LAB_00593f74;
                    }
                    if (iVar7 == DAT_00880f08) goto LAB_00593f70;
                  }
                  goto LAB_00593d04;
                }
                    /* try { // try from 00593eec to 00593f03 has its CatchHandler @ 005942dc */
                bVar4 = FUN_00592f08(*(undefined8 *)(*(long *)(lVar8 + 0x28) + 0x90),param_2,param_3
                                     ,param_4,param_5,1);
              }
            }
          }
LAB_00593cf4:
          local_78[0] = (bVar4 | local_78[0]) & 1;
        }
LAB_00593d04:
        plVar21 = plVar21 + 1;
      } while (plVar21 != plVar25);
    }
    bVar4 = local_78[0];
    if (local_c0 != (void *)0x0) {
      free(local_c0);
    }
    if (local_a8 != (undefined8 *)0x0) {
      free(local_a8);
    }
    if (local_90 != (ulong *)0x0) {
      local_88 = local_90;
      free(local_90);
    }
  }
  if (*(long *)(uVar3 + 0x28) == local_70) {
    return bVar4;
  }
  goto LAB_00594524;
LAB_0059411c:
  uVar29 = FUN_0085b1e0(1);
  if (*(long *)(uVar3 + 0x28) != local_70) goto LAB_00594524;
                    /* try { // try from 00594138 to 00594147 has its CatchHandler @ 00594438 */
  FUN_0085b3c8(uVar29,&PTR_PTR_0086f068,0);
LAB_00594148:
  uVar29 = FUN_0085b1e0(1);
  if (*(long *)(uVar3 + 0x28) != local_70) goto LAB_00594524;
                    /* try { // try from 00594164 to 00594173 has its CatchHandler @ 00594420 */
  FUN_0085b3c8(uVar29,&PTR_PTR_0086f068,0);
LAB_00594174:
  uVar29 = FUN_0085b1e0(1);
  if (*(long *)(uVar3 + 0x28) != local_70) goto LAB_00594524;
                    /* try { // try from 00594190 to 0059419f has its CatchHandler @ 0059441c */
  FUN_0085b3c8(uVar29,&PTR_PTR_0086f068,0);
LAB_005941a0:
  uVar29 = FUN_0085b1e0(1);
  if (*(long *)(uVar3 + 0x28) != local_70) goto LAB_00594524;
                    /* try { // try from 005941bc to 005941cb has its CatchHandler @ 0059440c */
  FUN_0085b3c8(uVar29,&PTR_PTR_0086f068,0);
LAB_005941cc:
  if (*(long *)(uVar3 + 0x28) != local_70) goto LAB_00594524;
                    /* try { // try from 005941e0 to 005941ff has its CatchHandler @ 00594424 */
  FUN_00266a44();
LAB_005941e4:
  if (*(long *)(uVar3 + 0x28) != local_70) goto LAB_00594524;
  FUN_005a8e90(&local_d8);
LAB_00594200:
  if (*(long *)(uVar23 + 0x28) != local_70) goto LAB_00594524;
                    /* try { // try from 00594210 to 00594217 has its CatchHandler @ 005943f8 */
  FUN_002f8cb8(&local_90);
LAB_00594218:
  if (*(long *)(uVar3 + 0x28) != local_70) goto LAB_00594524;
                    /* try { // try from 0059422c to 00594233 has its CatchHandler @ 005943f0 */
  FUN_00542a88(&local_a8);
LAB_00594234:
  if (*(long *)(uVar3 + 0x28) != local_70) goto LAB_00594524;
                    /* try { // try from 00594248 to 0059424f has its CatchHandler @ 005943d0 */
  FUN_002f8cb8(&local_c0);
LAB_00594250:
  uVar29 = FUN_0085b1e0(1);
  if (*(long *)(uVar23 + 0x28) == local_70) {
    FUN_0085b3c8(uVar29,&PTR_PTR_0086f068,0);
LAB_00594278:
    if (*(long *)(local_1a0 + 0x28) == local_70) {
                    /* try { // try from 0059428c to 005942ab has its CatchHandler @ 00594370 */
      FUN_00266a44();
LAB_00594290:
      if (*(long *)(local_1a0 + 0x28) == local_70) {
        FUN_005a9c7c(&local_108);
LAB_005942ac:
        uVar29 = FUN_0085b1e0(1);
        if (*(long *)(local_1a0 + 0x28) == local_70) {
                    /* try { // try from 005942c8 to 005942d7 has its CatchHandler @ 005942f0 */
          uVar29 = FUN_0085b3c8(uVar29,&PTR_PTR_0086f068,0);
                    /* catch() { ... } // from try @ 00593f78 with catch @ 005942d8
                       catch() { ... } // from try @ 0059403c with catch @ 005942d8 */
                    /* catch() { ... } // from try @ 00593d80 with catch @ 005944b8 */
          if (local_c0 != (void *)0x0) {
            local_b8 = local_c0;
            free(local_c0);
          }
          if (local_a8 != (undefined8 *)0x0) {
            free(local_a8);
          }
          if (local_90 != (ulong *)0x0) {
            local_88 = local_90;
            free(local_90);
          }
          if (*(long *)(local_1a0 + 0x28) == local_70) {
            FUN_0085cbfc(uVar29);
          }
        }
      }
    }
  }
LAB_00594524:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


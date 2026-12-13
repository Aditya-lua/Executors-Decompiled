// function: FUN_00594528
// address: 0x594528
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x00594afc) */
/* WARNING: Removing unreachable block (ram,0x00594c3c) */

byte FUN_00594528(long param_1,byte *param_2,undefined8 param_3,long param_4,undefined8 param_5,
                 undefined8 *param_6,char param_7)

{
  bool bVar1;
  ulong uVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  long *plVar5;
  byte bVar6;
  int iVar7;
  undefined8 *__src;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined4 *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  byte *pbVar16;
  ulong uVar17;
  long *plVar18;
  ulong uVar19;
  long lVar20;
  long *plVar21;
  ulong uVar22;
  undefined8 *puVar23;
  undefined4 *puVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  undefined8 *puVar28;
  undefined8 *puVar29;
  long lVar30;
  size_t __n;
  long local_128;
  undefined4 *local_110;
  byte *local_e0;
  byte *local_d8;
  undefined8 local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 *puStack_b8;
  char *local_b0;
  long *local_a8;
  long *local_a0;
  undefined8 local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  byte local_78 [4];
  char local_74 [4];
  long local_70;
  
  puVar3 = (undefined4 *)tpidr_el0;
  local_70 = *(long *)(puVar3 + 10);
  local_74[0] = param_7;
  if (param_1 == 0) {
    bVar6 = 0;
LAB_005950ec:
    if (*(long *)(puVar3 + 10) == local_70) {
      return bVar6;
    }
  }
  else {
    puVar24 = puVar3;
    if (((char *)*param_6 == (char *)0x0) ||
       (iVar7 = *(int *)(param_6 + 1), *(int *)(param_6 + 1) = iVar7 + -1, iVar7 + -1 != 0)) {
LAB_00594594:
      uVar22 = *(ulong *)(param_1 + 0x28);
      local_78[0] = 0;
      local_90 = (undefined8 *)0x0;
      local_88 = (undefined8 *)0x0;
      local_80 = (undefined8 *)0x0;
      if (uVar22 == 0) {
        puVar12 = (undefined4 *)0x0;
        local_80 = (undefined8 *)0x0;
        local_90 = (undefined8 *)0x0;
joined_r0x005946d8:
        if (puVar12 != (undefined4 *)0x0) {
          plVar21 = *(long **)(param_1 + 0x20);
          plVar18 = plVar21 + (long)puVar12;
          do {
            lVar8 = *plVar21;
            if (lVar8 != 0) {
              iVar7 = *(int *)(lVar8 + 8);
              if (iVar7 == DAT_00880e38) {
                    /* try { // try from 00594d44 to 00594d5b has its CatchHandler @ 00595258 */
                bVar6 = FUN_00594528(lVar8,param_2,param_3,param_4,param_5,param_6,local_74[0]);
              }
              else {
                if (iVar7 == DAT_00880e48) {
                    /* try { // try from 00594da4 to 00594db7 has its CatchHandler @ 00595250 */
                  bVar6 = FUN_00594528(*(undefined8 *)(lVar8 + 0x28),param_2,param_3,param_4,param_5
                                       ,param_6,local_74[0]);
                  while( true ) {
                    lVar8 = *(long *)(lVar8 + 0x30);
                    local_78[0] = (bVar6 | local_78[0]) & 1;
                    if (lVar8 == 0) break;
                    if (*(int *)(lVar8 + 8) != DAT_00880e48) {
                      if (*(int *)(lVar8 + 8) == DAT_00880e38) {
                    /* try { // try from 00594e68 to 00594e7f has its CatchHandler @ 0059523c */
                        bVar6 = FUN_00594528(lVar8,param_2,param_3,param_4,param_5,param_6,
                                             local_74[0]);
                        goto LAB_00594d5c;
                      }
                      break;
                    }
                    /* try { // try from 00594de8 to 00594dfb has its CatchHandler @ 00595270 */
                    bVar6 = FUN_00594528(*(undefined8 *)(lVar8 + 0x28),param_2,param_3,param_4,
                                         param_5,param_6,local_74[0]);
                  }
                  goto LAB_00594d6c;
                }
                if (iVar7 == DAT_00880e58) {
                    /* try { // try from 00594e14 to 00594e27 has its CatchHandler @ 00595248 */
                  bVar6 = FUN_00594528(*(undefined8 *)(lVar8 + 0x28),param_2,param_3,param_4,param_5
                                       ,param_6,local_74[0]);
                }
                else if (iVar7 == DAT_00880e68) {
                    /* try { // try from 00594e40 to 00594e53 has its CatchHandler @ 00595240 */
                  bVar6 = FUN_00594528(*(undefined8 *)(lVar8 + 0x28),param_2,param_3,param_4,param_5
                                       ,param_6,local_74[0]);
                }
                else if (iVar7 == DAT_00880ec8) {
                    /* try { // try from 00594ea0 to 00594eb3 has its CatchHandler @ 00595234 */
                  bVar6 = FUN_00594528(*(undefined8 *)(lVar8 + 0x40),param_2,param_3,param_4,param_5
                                       ,param_6,local_74[0]);
                }
                else if (iVar7 == DAT_00880ed8) {
                    /* try { // try from 00594ed4 to 00594ee7 has its CatchHandler @ 00595230 */
                  bVar6 = FUN_00594528(*(undefined8 *)(lVar8 + 0x40),param_2,param_3,param_4,param_5
                                       ,param_6,local_74[0]);
                }
                else {
                  if (local_74[0] != '\x01') goto LAB_00594d6c;
                  if ((iVar7 == DAT_00880f08) && (*(long *)(lVar8 + 0x28) != 0)) {
                    /* try { // try from 00594f18 to 00594f2f has its CatchHandler @ 00595220 */
                    bVar6 = FUN_00594528(*(undefined8 *)(*(long *)(lVar8 + 0x28) + 0x90),param_2,
                                         param_3,param_4,param_5,param_6,1);
                  }
                  else {
                    if ((iVar7 != DAT_00880f18) || (*(long *)(lVar8 + 0x28) == 0)) {
                      local_e0 = local_78;
                      local_b0 = local_74;
                      local_d8 = param_2;
                      local_d0 = param_3;
                      local_c8 = param_4;
                      local_c0 = param_5;
                      puStack_b8 = param_6;
                      if (iVar7 == DAT_00880e98) {
                        if (*(long *)(lVar8 + 0x28) != 0) {
                          lVar25 = *(long *)(lVar8 + 0x28) << 3;
                          puVar23 = *(undefined8 **)(lVar8 + 0x20);
                          do {
                    /* try { // try from 00594fb8 to 00594fbf has its CatchHandler @ 00595238 */
                            FUN_005aabd8(*puVar23,&local_e0);
                            lVar25 = lVar25 + -8;
                            puVar23 = puVar23 + 1;
                          } while (lVar25 != 0);
                        }
                      }
                      else if (iVar7 == DAT_00880ea8) {
LAB_00594fe0:
                        lVar25 = 0x20;
LAB_00594fe4:
                    /* try { // try from 00594fe8 to 00594fef has its CatchHandler @ 00595218 */
                        FUN_005aabd8(*(undefined8 *)(lVar8 + lVar25),&local_e0);
                      }
                      else if (iVar7 == DAT_00880eb8) {
                        if (*(long *)(lVar8 + 0x38) != 0) {
                          lVar25 = *(long *)(lVar8 + 0x38) << 3;
                          puVar23 = *(undefined8 **)(lVar8 + 0x30);
                          do {
                    /* try { // try from 0059501c to 00595023 has its CatchHandler @ 0059522c */
                            FUN_005aabd8(*puVar23,&local_e0);
                            lVar25 = lVar25 + -8;
                            puVar23 = puVar23 + 1;
                          } while (lVar25 != 0);
                        }
                      }
                      else if (iVar7 == DAT_00880ee8) {
                        if (*(long *)(lVar8 + 0x28) != 0) {
                          lVar25 = *(long *)(lVar8 + 0x28) << 3;
                          puVar23 = *(undefined8 **)(lVar8 + 0x20);
                          do {
                    /* try { // try from 00595058 to 0059505f has its CatchHandler @ 00595228 */
                            FUN_005aabd8(*puVar23,&local_e0);
                            lVar25 = lVar25 + -8;
                            puVar23 = puVar23 + 1;
                          } while (lVar25 != 0);
                        }
                        if (*(long *)(lVar8 + 0x38) != 0) {
                          lVar25 = *(long *)(lVar8 + 0x38) << 3;
                          puVar23 = *(undefined8 **)(lVar8 + 0x30);
                          do {
                    /* try { // try from 0059507c to 00595083 has its CatchHandler @ 00595224 */
                            FUN_005aabd8(*puVar23,&local_e0);
                            lVar25 = lVar25 + -8;
                            puVar23 = puVar23 + 1;
                          } while (lVar25 != 0);
                        }
                      }
                      else {
                        if (iVar7 == DAT_00880ef8) {
                    /* try { // try from 005950a8 to 005950af has its CatchHandler @ 00595218 */
                          FUN_005aabd8(*(undefined8 *)(lVar8 + 0x28),&local_e0);
                          lVar25 = 0x30;
                          goto LAB_00594fe4;
                        }
                        if (iVar7 == DAT_00880f08) goto LAB_00594fe0;
                      }
                      goto LAB_00594d6c;
                    }
                    /* try { // try from 00594f54 to 00594f6b has its CatchHandler @ 0059521c */
                    bVar6 = FUN_00594528(*(undefined8 *)(*(long *)(lVar8 + 0x28) + 0x90),param_2,
                                         param_3,param_4,param_5,param_6,1);
                  }
                }
              }
LAB_00594d5c:
              local_78[0] = (bVar6 | local_78[0]) & 1;
            }
LAB_00594d6c:
            plVar21 = plVar21 + 1;
          } while (plVar21 != plVar18);
        }
        bVar6 = local_78[0];
        if (local_90 != (undefined8 *)0x0) {
          local_88 = local_90;
          free(local_90);
        }
        goto LAB_005950ec;
      }
      if (uVar22 >> 0x3d == 0) {
                    /* try { // try from 005945bc to 005945bf has its CatchHandler @ 00595244 */
        __src = (undefined8 *)FUN_00860984(uVar22 << 3);
        puVar23 = __src + uVar22;
        puVar24 = (undefined4 *)0x0;
        puVar29 = __src;
        do {
          puVar28 = puVar29;
          if (*(long *)(*(long *)(param_1 + 0x20) + (long)puVar24 * 8) != 0) {
            if (puVar23 <= puVar29) {
              __n = (long)puVar29 - (long)__src;
              uVar22 = ((long)__n >> 3) + 1;
              if (uVar22 >> 0x3d == 0) {
                uVar14 = (long)puVar23 - (long)__src >> 2;
                if (uVar14 <= uVar22) {
                  uVar14 = uVar22;
                }
                if (0x7ffffffffffffff7 < (ulong)((long)puVar23 - (long)__src)) {
                  uVar14 = 0x1fffffffffffffff;
                }
                if (uVar14 >> 0x3d == 0) {
                    /* try { // try from 00594640 to 00594643 has its CatchHandler @ 0059525c */
                  lVar8 = FUN_00860984(uVar14 << 3);
                  puVar29 = (undefined8 *)(lVar8 + __n);
                  puVar28 = puVar29 + 1;
                  *puVar29 = puVar24;
                  memcpy(puVar29 + -((long)__n >> 3),__src,__n);
                  puVar23 = (undefined8 *)(lVar8 + uVar14 * 8);
                  free(__src);
                  __src = puVar29 + -((long)__n >> 3);
                  goto LAB_005945dc;
                }
                local_90 = __src;
                local_88 = puVar29;
                local_80 = puVar23;
                if (*(long *)(puVar3 + 10) != local_70) goto LAB_005952ac;
                    /* try { // try from 0059513c to 00595163 has its CatchHandler @ 0059526c */
                FUN_00266a44();
              }
              local_90 = __src;
              local_88 = puVar29;
              local_80 = puVar23;
              if (*(long *)(puVar3 + 10) != local_70) goto LAB_005952ac;
              FUN_002f8cb8(&local_90);
              goto LAB_00595164;
            }
            puVar28 = puVar29 + 1;
            *puVar29 = puVar24;
          }
LAB_005945dc:
          puVar12 = *(undefined4 **)(param_1 + 0x28);
          puVar24 = (undefined4 *)((long)puVar24 + 1);
          puVar29 = puVar28;
        } while (puVar24 < puVar12);
        lVar8 = (long)puVar28 - (long)__src >> 3;
        local_90 = __src;
        local_88 = puVar28;
        local_80 = puVar23;
        if (lVar8 == 0 || lVar8 + -1 == 0) goto joined_r0x005946d8;
        lVar25 = lVar8 + -2;
        lVar8 = lVar8 + -1;
LAB_005946f0:
        if ((((char *)*param_6 == (char *)0x0) ||
            (iVar7 = *(int *)(param_6 + 1), *(int *)(param_6 + 1) = iVar7 + -1, iVar7 + -1 != 0)) ||
           (*(undefined4 *)(param_6 + 1) = 0x100, *(char *)*param_6 != '\x01')) {
          lVar30 = local_90[lVar25];
          lVar26 = *(long *)(*(long *)(param_1 + 0x20) + lVar30 * 8);
          lVar27 = lVar25;
          if (((lVar26 != 0 && *(int *)(lVar26 + 8) == DAT_00880eb8) &&
              (*(long *)(lVar26 + 0x28) == 1)) && (*(long *)(lVar26 + 0x38) == 1)) {
            uVar14 = **(ulong **)(lVar26 + 0x20);
                    /* try { // try from 00594770 to 0059477b has its CatchHandler @ 0059524c */
            uVar22 = FUN_00596d18(uVar14,param_5);
            puVar24 = &DAT_00880eb8;
            if (((uVar22 & 1) == 0) && (uVar22 = *(ulong *)(param_2 + 8), uVar22 != 0)) {
              uVar13 = ((ulong)(uint)((int)uVar14 << 3) + 8 ^ uVar14 >> 0x20) * -0x622015f714c7d297;
              uVar13 = (uVar14 >> 0x20 ^ uVar13 >> 0x2f ^ uVar13) * -0x622015f714c7d297;
              uVar13 = (uVar13 ^ uVar13 >> 0x2f) * -0x622015f714c7d297;
              uVar19 = uVar22 - 1;
              if ((uVar22 & uVar19) == 0) {
                uVar17 = uVar19 & uVar13;
                plVar21 = *(long **)(*(long *)param_2 + uVar17 * 8);
              }
              else {
                uVar17 = uVar13;
                if (uVar22 <= uVar13) {
                  uVar17 = 0;
                  if (uVar22 != 0) {
                    uVar17 = uVar13 / uVar22;
                  }
                  uVar17 = uVar13 - uVar17 * uVar22;
                }
                plVar21 = *(long **)(*(long *)param_2 + uVar17 * 8);
              }
              if ((plVar21 != (long *)0x0) && (plVar21 = (long *)*plVar21, plVar21 != (long *)0x0))
              {
                if ((uVar22 & uVar19) == 0) {
                  do {
                    if (plVar21[1] == uVar13) {
                      if (plVar21[2] == uVar14) goto LAB_005948a8;
                    }
                    else if ((plVar21[1] & uVar19) != uVar17) break;
                    plVar21 = (long *)*plVar21;
                  } while (plVar21 != (long *)0x0);
                }
                else {
                  do {
                    uVar19 = plVar21[1];
                    if (uVar19 == uVar13) {
                      if (plVar21[2] == uVar14) goto LAB_005948a8;
                    }
                    else {
                      if (uVar22 <= uVar19) {
                        uVar2 = 0;
                        if (uVar22 != 0) {
                          uVar2 = uVar19 / uVar22;
                        }
                        uVar19 = uVar19 - uVar2 * uVar22;
                      }
                      if (uVar19 != uVar17) break;
                    }
                    plVar21 = (long *)*plVar21;
                  } while (plVar21 != (long *)0x0);
                }
              }
            }
          }
          goto LAB_005946e4;
        }
LAB_00595164:
        uVar10 = FUN_0085b1e0(1);
        if (*(long *)(puVar3 + 10) != local_70) goto LAB_005952ac;
                    /* try { // try from 00595180 to 0059518f has its CatchHandler @ 00595254 */
        FUN_0085b3c8(uVar10,&PTR_PTR_0086f068,0);
      }
      if (*(long *)(puVar24 + 10) != local_70) goto LAB_005952ac;
                    /* try { // try from 005951a0 to 005951a7 has its CatchHandler @ 00595244 */
      FUN_002f8cb8(&local_90);
      local_110 = puVar3;
    }
    else {
      *(undefined4 *)(param_6 + 1) = 0x100;
      if (*(char *)*param_6 != '\x01') goto LAB_00594594;
    }
    uVar10 = FUN_0085b1e0(1);
    if (*(long *)(puVar24 + 10) == local_70) {
      uVar10 = FUN_0085b3c8(uVar10,&PTR_PTR_0086f068,0);
                    /* catch() { ... } // from try @ 00594b88 with catch @ 005951d0 */
      if (local_a8 != (long *)0x0) {
        local_a0 = local_a8;
        free(local_a8);
      }
      if (local_e0 != (byte *)0x0) {
        local_d8 = local_e0;
        free(local_e0);
      }
      if (local_90 != (undefined8 *)0x0) {
        local_88 = local_90;
        free(local_90);
      }
      if (*(long *)(local_110 + 10) == local_70) {
        FUN_0085cbfc(uVar10);
      }
    }
  }
LAB_005952ac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_005948a8:
  if ((((plVar21[3] != 1) || (plVar21[4] != 0)) || ((*(byte *)(plVar21 + 5) & 1) != 0)) ||
     (plVar21[6] == 0)) goto LAB_005946e4;
  lVar15 = local_90[lVar8];
  uVar22 = FUN_005a49b0(*(undefined8 *)(*(long *)(param_1 + 0x20) + lVar15 * 8));
  lVar9 = FUN_005a20ac(**(undefined8 **)(lVar26 + 0x30),0x60,0);
  plVar18 = *(long **)(lVar26 + 0x30);
  lVar20 = *plVar18;
  if (lVar20 == 0) {
    uVar13 = 0;
  }
  else if (*(int *)(lVar20 + 8) == DAT_00880d88) {
    uVar13 = 1;
  }
  else {
    uVar13 = (ulong)(*(int *)(lVar20 + 8) == DAT_00880d78);
  }
  if (((0x5f < uVar22) || (0x5f < uVar13 + lVar9)) || (0x60 < uVar13 + lVar9 + uVar22))
  goto LAB_005946e4;
  lVar9 = plVar21[6];
  uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x20) + lVar15 * 8);
  plVar11 = (long *)FUN_0059866c();
  if (plVar11 == (long *)0x0) goto LAB_005946e4;
  if (*(int *)(lVar20 + 8) == DAT_00880d88) {
    local_128 = FUN_005aab58(uVar10,lVar9);
  }
  else {
    local_128 = 0;
  }
  local_e0 = (byte *)0x0;
  local_d8 = (byte *)0x0;
  local_d0 = 0;
                    /* try { // try from 00594a08 to 00594a57 has its CatchHandler @ 005951f8 */
  uVar22 = FUN_0059ad6c(*plVar18,&local_e0,0,0);
  pbVar16 = local_e0;
  if ((uVar22 & 1) == 0) {
LAB_00594ca4:
    pbVar16 = local_e0;
  }
  else {
    uVar22 = FUN_005a4bd8(local_e0,local_d8,*(undefined8 *)param_2,*(undefined8 *)(param_2 + 8));
    if ((uVar22 & 1) == 0) {
      uVar22 = FUN_005a4d7c(*(undefined8 *)(*(long *)(param_1 + 0x20) + lVar15 * 8),&local_e0,
                            plVar21[6]);
      if ((uVar22 & 1) == 0) goto LAB_00594ca4;
      FUN_0059b48c(&local_e0,param_2);
      if (local_128 != 0) {
        pbVar16 = local_e0;
        if (local_e0 == local_d8) {
LAB_00594aa4:
          pbVar4 = pbVar16;
          if (pbVar16 != local_d8) {
            while (pbVar16 = pbVar16 + 8, pbVar16 != local_d8) {
              if (*(long *)pbVar16 != local_128) {
                *(long *)pbVar4 = *(long *)pbVar16;
                pbVar4 = pbVar4 + 8;
              }
            }
            if (pbVar4 != local_d8) {
              local_d8 = pbVar4;
            }
          }
        }
        else {
          do {
            if (*(long *)pbVar16 == local_128) goto LAB_00594aa4;
            pbVar16 = pbVar16 + 8;
          } while (pbVar16 != local_d8);
        }
      }
      lVar9 = **(long **)(lVar26 + 0x30);
      lVar26 = lVar9;
      if ((lVar9 != 0) &&
         ((*(int *)(lVar9 + 8) == DAT_00880d88 || (*(int *)(lVar9 + 8) == DAT_00880d78)))) {
                    /* try { // try from 00594b4c to 00594b67 has its CatchHandler @ 005951f4 */
        lVar26 = FUN_0043849c(param_3,0x28);
        FUN_004386b4(lVar26,lVar9 + 0xc,lVar9);
      }
      *plVar11 = lVar26;
      local_a8 = (long *)0x0;
      local_a0 = (long *)0x0;
      local_98 = 0;
                    /* try { // try from 00594b88 to 00594b93 has its CatchHandler @ 005951d0 */
      uVar22 = FUN_005a4d7c(*(undefined8 *)(*(long *)(param_1 + 0x20) + lVar15 * 8),&local_a8,0);
      if ((uVar22 & 1) == 0) {
LAB_00594c78:
        *plVar11 = plVar21[6];
      }
      else {
        FUN_0059b48c(&local_a8,param_2);
        if (local_128 != 0) {
          plVar18 = local_a8;
          if (local_a8 == local_a0) {
LAB_00594be0:
            plVar5 = plVar18;
            if (plVar18 != local_a0) {
              while (plVar18 = plVar18 + 1, plVar18 != local_a0) {
                if (*plVar18 != local_128) {
                  *plVar5 = *plVar18;
                  plVar5 = plVar5 + 1;
                }
              }
              if (plVar5 != local_a0) {
                local_a0 = plVar5;
              }
            }
          }
          else {
            do {
              if (*plVar18 == local_128) goto LAB_00594be0;
              plVar18 = plVar18 + 1;
            } while (plVar18 != local_a0);
          }
        }
        if (((long)local_d8 - (long)local_e0 != (long)local_a0 - (long)local_a8) ||
           (iVar7 = memcmp(local_e0,local_a8,(long)local_d8 - (long)local_e0), iVar7 != 0))
        goto LAB_00594c78;
        FUN_005a8c88(param_2,uVar14);
        *(undefined8 *)(*(long *)(param_1 + 0x20) + lVar30 * 8) = 0;
        *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 1;
        local_78[0] = 1;
        lVar27 = lVar8;
      }
      if (local_a8 != (long *)0x0) {
        local_a0 = local_a8;
        free(local_a8);
      }
      goto LAB_00594ca4;
    }
  }
  if (pbVar16 != (byte *)0x0) {
    local_d8 = pbVar16;
    free(pbVar16);
  }
LAB_005946e4:
  bVar1 = lVar25 == 0;
  lVar25 = lVar25 + -1;
  lVar8 = lVar27;
  if (bVar1) goto LAB_00594d08;
  goto LAB_005946f0;
LAB_00594d08:
  puVar12 = *(undefined4 **)(param_1 + 0x28);
  goto joined_r0x005946d8;
}


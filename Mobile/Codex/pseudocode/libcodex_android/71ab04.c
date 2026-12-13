// function: FUN_0071ab04
// address: 0x71ab04
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0071c100) */
/* WARNING: Removing unreachable block (ram,0x0071c118) */

void FUN_0071ab04(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4,long *param_5,
                 long *param_6,long *param_7)

{
  uint uVar1;
  long lVar2;
  undefined8 *__ptr;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  long lVar6;
  ulong *puVar7;
  ulong *puVar8;
  void *pvVar9;
  undefined8 uVar10;
  uint *puVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong *puVar16;
  uint uVar17;
  long *plVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong *puVar23;
  void *pvVar24;
  uint *puVar25;
  ulong *puVar26;
  long lVar27;
  ulong uVar28;
  ulong *puVar29;
  uint uVar30;
  size_t sVar31;
  ulong local_150;
  ulong local_140;
  ulong *local_138;
  ulong *local_120;
  ulong *local_110;
  ulong *local_108;
  ulong *local_100;
  void *local_f8;
  undefined8 local_f0;
  long local_e8;
  uint *local_e0;
  byte local_d8;
  void *local_c8;
  void *local_c0;
  void *local_b8;
  byte local_a8;
  void *local_a0;
  ulong uStack_98;
  undefined8 *local_90;
  ulong local_88;
  float local_80;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  local_80 = 1.0;
  uVar28 = (ulong)(float)(ulong)(param_7[1] - *param_7 >> 3);
  uStack_98 = 0;
  local_a0 = (void *)0x0;
  local_88 = 0;
  local_90 = (undefined8 *)0x0;
  if (uVar28 - 1 == 0) {
    uVar28 = 2;
LAB_0071ac10:
    FUN_005f3c30(&local_a0,uVar28);
  }
  else {
    if ((uVar28 & uVar28 - 1) == 0) {
      bVar5 = true;
      if (uVar28 == 0) goto LAB_0071abb0;
      goto LAB_0071ac10;
    }
                    /* try { // try from 0071ab88 to 0071ac1b has its CatchHandler @ 0071c094 */
    uVar28 = FUN_00819c08(uVar28);
    bVar5 = uStack_98 <= uVar28;
    if (uStack_98 < uVar28) goto LAB_0071ac10;
LAB_0071abb0:
    uVar22 = uStack_98;
    if (!bVar5) {
      uVar21 = (ulong)((float)local_88 / local_80);
      if ((uStack_98 < 3) || ((uStack_98 & uStack_98 - 1) != 0)) {
        uVar21 = FUN_00819c08();
      }
      else if (1 < uVar21) {
        uVar21 = 1L << (-LZCOUNT(uVar21 - 1) & 0x3fU);
      }
      if (uVar28 <= uVar21) {
        uVar28 = uVar21;
      }
      if (uVar28 < uVar22) goto LAB_0071ac10;
    }
  }
  lVar27 = param_7[1];
  for (lVar15 = *param_7; lVar15 != lVar27; lVar15 = lVar15 + 8) {
    local_e0 = (uint *)(lVar15 + 4);
                    /* try { // try from 0071ac38 to 0071ac4f has its CatchHandler @ 0071c11c */
    lVar6 = FUN_0068dcec(&local_a0,lVar15 + 4,&DAT_0015a82d,&local_e0,&local_f8);
    *(int *)(lVar6 + 0x14) = *(int *)(lVar6 + 0x14) + 1;
  }
  lVar15 = *param_2;
  lVar27 = param_2[1];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_f0 = 0;
  local_e8 = 0;
  lVar27 = lVar27 - lVar15;
  local_f8 = (void *)0x0;
  pvVar9 = local_a0;
  __ptr = local_90;
  if (lVar27 != 0) {
    if (lVar27 < 0) {
      if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* try { // try from 0071bf14 to 0071bf1b has its CatchHandler @ 0071c09c */
        FUN_00542a88(&local_f8);
LAB_0071bf1c:
        if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* try { // try from 0071bf30 to 0071bf4b has its CatchHandler @ 0071c098 */
          FUN_00266a44();
LAB_0071bf34:
          if (*(long *)(lVar2 + 0x28) == local_70) {
            FUN_00729510();
LAB_0071bf4c:
            if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* try { // try from 0071bf60 to 0071bf7b has its CatchHandler @ 0071c084 */
              FUN_00266a44();
LAB_0071bf64:
              if (*(long *)(lVar2 + 0x28) == local_70) {
                FUN_00729510();
LAB_0071bf7c:
                if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* try { // try from 0071bf90 to 0071bfab has its CatchHandler @ 0071c07c */
                  FUN_00266a44();
LAB_0071bf94:
                  if (*(long *)(lVar2 + 0x28) == local_70) {
                    FUN_00729510();
LAB_0071bfac:
                    if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* try { // try from 0071bfc0 to 0071bfdb has its CatchHandler @ 0071c078 */
                      FUN_00266a44();
LAB_0071bfc4:
                      if (*(long *)(lVar2 + 0x28) == local_70) {
                        FUN_0072abd4();
LAB_0071bfdc:
                        if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* try { // try from 0071bff0 to 0071c00f has its CatchHandler @ 0071c060 */
                          FUN_0072a084(&local_110);
LAB_0071bff8:
                          if (*(long *)(lVar2 + 0x28) == local_70) {
                            FUN_00266a44();
LAB_0071c010:
                            if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* try { // try from 0071c024 to 0071c043 has its CatchHandler @ 0071c050 */
                              FUN_0072a084(&local_110);
LAB_0071c02c:
                              if (*(long *)(lVar2 + 0x28) == local_70) {
                                uVar10 = FUN_00266a44();
                    /* catch() { ... } // from try @ 0071bdec with catch @ 0071c044 */
                    /* catch() { ... } // from try @ 0071c024 with catch @ 0071c050 */
                                FUN_0072266c(&local_e0);
                                if (local_110 != (ulong *)0x0) {
                                  local_108 = local_110;
                                  free(local_110);
                                }
                                if (local_f8 != (void *)0x0) {
                                  free(local_f8);
                                }
                                FUN_007234b0(param_1);
                                FUN_005ca6fc(&local_a0);
                                if (*(long *)(lVar2 + 0x28) == local_70) {
                                  FUN_0085cbfc(uVar10);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0071c144;
    }
    lVar27 = (lVar27 >> 3) * -0x5555555555555555;
    lVar15 = (lVar27 - 1U >> 6) + 1;
                    /* try { // try from 0071acac to 0071acc7 has its CatchHandler @ 0071c09c */
    local_f8 = (void *)FUN_00860984(lVar15 * 8);
    local_f0 = 0;
    local_e8 = lVar15;
    FUN_00542904(&local_f8,lVar27,0);
    lVar15 = *param_2;
    if (param_2[1] != lVar15) {
      uVar28 = 0;
LAB_0071ad18:
      if ((*(ulong *)((long)local_f8 + (uVar28 >> 6) * 8) >> (uVar28 & 0x3f) & 1) == 0) {
        puVar11 = (uint *)(lVar15 + uVar28 * 0x18);
        local_110 = (ulong *)0x0;
        local_108 = (ulong *)0x0;
        local_100 = (ulong *)0x0;
        uVar30 = puVar11[2] - 0x3c;
        uVar21 = (ulong)uVar30;
        local_150 = uVar28;
        uVar22 = uVar28;
        if (uVar30 < 0x21) {
          if ((1L << (uVar21 & 0x3f) & 0x12000e101U) == 0) {
            if (uVar21 != 3) {
              if (uVar21 != 0x1b) goto LAB_0071ae70;
              goto LAB_0071ae78;
            }
            if (*(char *)((long)puVar11 + 0xe) != '\0') goto joined_r0x0071bbb0;
                    /* try { // try from 0071af88 to 0071af8f has its CatchHandler @ 0071c064 */
            local_120 = (ulong *)FUN_00860984(0x18);
            *local_120 = 0xffffffffffffffff;
            local_120[1] = 0xffffffffffffffff;
            bVar5 = true;
LAB_0071afe0:
            local_140 = 0xffffffff;
            local_138 = local_120 + 3;
            local_120[2] = uVar28;
            goto LAB_0071afec;
          }
                    /* try { // try from 0071ad54 to 0071ad6f has its CatchHandler @ 0071c0a4 */
          FUN_007218c8(&local_e0,puVar11,param_3,param_4,param_2,param_5,param_6,0);
          puVar11 = local_e0;
          puVar23 = local_110;
          if ((local_a8 & 1) == 0) goto joined_r0x0071bbb0;
          if (*(char *)((long)local_e0 + 0xf) != '\0') {
LAB_0071ae08:
            uVar21 = uVar28;
            goto LAB_0071ae20;
          }
          if ((ulong)(param_5[1] - *param_5 >> 2) <= (ulong)*local_e0) goto LAB_0071ae08;
          uVar30 = *(uint *)(*param_5 + (ulong)*local_e0 * 4);
          uVar21 = (ulong)uVar30;
          local_138 = (ulong *)0x0;
          bVar5 = false;
          local_150 = 0;
          local_140 = 0xffffffff;
          if (uVar30 != 0xffffffff) {
            local_120 = (ulong *)0x0;
            if (uVar21 <= uVar28) goto LAB_0071ae24;
            if (uStack_98 != 0) {
              uVar22 = uStack_98 - 1;
              uVar30 = local_e0[1];
              local_140 = (ulong)uVar30;
              uVar17 = (uint)uStack_98;
              if ((uStack_98 & uVar22) == 0) {
                uVar13 = (ulong)(uVar17 - 1 & uVar30);
                plVar18 = *(long **)((long)local_a0 + uVar13 * 8);
              }
              else {
                uVar13 = local_140;
                if (uStack_98 <= local_140) {
                  uVar1 = 0;
                  if (uVar17 != 0) {
                    uVar1 = uVar30 / uVar17;
                  }
                  uVar13 = (ulong)(uVar30 - uVar1 * uVar17);
                }
                plVar18 = *(long **)((long)local_a0 + uVar13 * 8);
              }
              if ((plVar18 != (long *)0x0) && (plVar18 = (long *)*plVar18, plVar18 != (long *)0x0))
              {
                if ((uStack_98 & uVar22) == 0) {
                  do {
                    if (plVar18[1] == local_140) {
                      if (*(uint *)(plVar18 + 2) == uVar30) goto LAB_0071bd50;
                    }
                    else if ((plVar18[1] & uVar22) != uVar13) break;
                    plVar18 = (long *)*plVar18;
                  } while (plVar18 != (long *)0x0);
                }
                else {
                  do {
                    uVar22 = plVar18[1];
                    if (uVar22 == local_140) {
                      if (*(uint *)(plVar18 + 2) == uVar30) goto LAB_0071bd50;
                    }
                    else {
                      if (uStack_98 <= uVar22) {
                        uVar19 = 0;
                        if (uStack_98 != 0) {
                          uVar19 = uVar22 / uStack_98;
                        }
                        uVar22 = uVar22 - uVar19 * uStack_98;
                      }
                      if (uVar22 != uVar13) break;
                    }
                    plVar18 = (long *)*plVar18;
                  } while (plVar18 != (long *)0x0);
                }
              }
            }
            goto LAB_0071bd80;
          }
          local_120 = (ulong *)0x0;
          goto LAB_0071ae24;
        }
LAB_0071ae70:
        if (puVar11[2] == 0x15) {
LAB_0071ae78:
          uVar30 = puVar11[3];
          uVar17 = uVar30 >> 0x10 & 0xff;
          if (uVar30 >> 0x18 == 0 && uVar17 != 0) {
            if (uVar28 == 0) {
              local_150 = 0;
              uVar21 = 0xffffffffffffffff;
            }
            else {
              uVar21 = uVar28 - 1;
              if ((((*(ulong *)((long)local_f8 + (uVar21 >> 6) * 8) >> (uVar21 & 0x3f) & 1) == 0) &&
                  (lVar15 = lVar15 + uVar21 * 0x18, *(int *)(lVar15 + 8) == 0x14)) &&
                 (uVar1 = *(uint *)(lVar15 + 4), uVar1 == *puVar11)) {
                uVar21 = 0xffffffffffffffff;
                if (((1 < uVar17) && ((*(uint *)(lVar15 + 0xc) >> 8 & 0xff) == (uVar30 >> 8 & 0xff))
                    ) && (((ulong)(param_6[1] - *param_6) <= (ulong)uVar1 ||
                          (*(char *)(*param_6 + (ulong)uVar1) == '\0')))) {
                  uVar21 = uVar28 - 1;
                  local_150 = uVar28 - 1;
                }
              }
              else {
                uVar21 = 0xffffffffffffffff;
              }
            }
                    /* try { // try from 0071afbc to 0071afc3 has its CatchHandler @ 0071c074 */
            local_120 = (ulong *)FUN_00860984(0x18);
            *local_120 = 0xffffffffffffffff;
            local_120[1] = uVar21;
            bVar5 = false;
            goto LAB_0071afe0;
          }
          goto joined_r0x0071bbb0;
        }
        local_120 = (ulong *)0x0;
        goto LAB_0071af58;
      }
      goto LAB_0071acfc;
    }
LAB_0071be7c:
    pvVar9 = local_a0;
    __ptr = local_90;
    if (local_f8 != (void *)0x0) {
      free(local_f8);
      pvVar9 = local_a0;
      __ptr = local_90;
    }
  }
  while (__ptr != (void *)0x0) {
    pvVar24 = (void *)*__ptr;
    local_a0 = pvVar9;
    free(__ptr);
    pvVar9 = local_a0;
    __ptr = pvVar24;
  }
  local_a0 = (void *)0x0;
  if (pvVar9 != (void *)0x0) {
    free(pvVar9);
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
LAB_0071c144:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0071bd50:
  if (*(int *)((long)plVar18 + 0x14) == 1) {
    if (local_108 < local_100) {
      *local_108 = uVar21 + 1;
      puVar7 = local_108 + 2;
      *(uint *)(local_108 + 1) = uVar30;
    }
    else {
      sVar31 = (long)local_108 - (long)local_110;
      uVar22 = ((long)sVar31 >> 4) + 1;
      if (uVar22 >> 0x3c != 0) goto LAB_0071c010;
      uVar13 = (long)local_100 - (long)local_110 >> 3;
      if (uVar13 <= uVar22) {
        uVar13 = uVar22;
      }
      if (0x7fffffffffffffef < (ulong)((long)local_100 - (long)local_110)) {
        uVar13 = 0xfffffffffffffff;
      }
      if (uVar13 >> 0x3c != 0) goto LAB_0071c02c;
                    /* try { // try from 0071bdec to 0071bdef has its CatchHandler @ 0071c044 */
      lVar15 = FUN_00860984(uVar13 << 4);
      puVar29 = (ulong *)(lVar15 + sVar31);
      *puVar29 = uVar21 + 1;
      puVar7 = puVar29 + 2;
      puVar26 = (ulong *)(lVar15 + uVar13 * 0x10);
      puVar8 = puVar29 + ((long)sVar31 >> 4) * -2;
      *(uint *)(puVar29 + 1) = puVar11[1];
      memcpy(puVar8,puVar23,sVar31);
      local_110 = puVar8;
      local_100 = puVar26;
      if (puVar23 != (ulong *)0x0) {
        local_108 = puVar7;
        free(puVar23);
      }
    }
    local_108 = puVar7;
                    /* try { // try from 0071be48 to 0071be4f has its CatchHandler @ 0071c04c */
    local_120 = (ulong *)FUN_00860984(0x18);
    local_138 = local_120 + 3;
    bVar5 = true;
    *local_120 = uVar28;
    local_120[1] = 0xffffffffffffffff;
    local_120[2] = uVar21;
    uVar22 = uVar21;
    local_150 = uVar28;
  }
  else {
LAB_0071bd80:
LAB_0071ae20:
    local_120 = (ulong *)0x0;
    local_150 = 0;
    bVar5 = false;
    local_138 = (ulong *)0x0;
    local_140 = 0xffffffff;
    uVar22 = uVar21;
  }
LAB_0071ae24:
  if (local_c0 != (void *)0x0) {
    local_b8 = local_c0;
    free(local_c0);
  }
  if ((local_d8 & 1) != 0) {
    free(local_c8);
  }
  if (bVar5) {
    bVar5 = false;
LAB_0071afec:
    uVar21 = uVar22 + 1;
    uVar30 = (uint)*(byte *)(*param_2 + uVar22 * 0x18 + 0xd);
    puVar23 = local_138;
LAB_0071b018:
    lVar15 = *param_2;
    uVar22 = (param_2[1] - lVar15 >> 3) * -0x5555555555555555;
    puVar7 = puVar23;
    if ((uVar21 < uVar22) &&
       ((*(ulong *)((long)local_f8 + (uVar21 >> 6) * 8) >> (uVar21 & 0x3f) & 1) == 0)) {
      puVar11 = (uint *)(lVar15 + uVar21 * 0x18);
      lVar27 = *param_6;
      uVar17 = *puVar11;
      if (((ulong)uVar17 < (ulong)(param_6[1] - lVar27)) &&
         (*(char *)(lVar27 + (ulong)uVar17) != '\0')) {
        bVar4 = (uint)local_140 != 0xffffffff && uVar17 == (uint)local_140;
        uVar17 = puVar11[2];
        bVar3 = bVar4;
        if (uVar17 == 0x14) goto LAB_0071b088;
LAB_0071b150:
        if (((uVar17 == 0x57) || (uVar17 == 0x15)) &&
           (((puVar11[3] & 0xff0000) == 0 && ((bool)((puVar11[3] >> 8 & 0xff) < uVar30 & bVar3)))))
        {
          if (puVar23 < local_138) {
            puVar23[2] = uVar21;
            *puVar23 = 0xffffffffffffffff;
            puVar23[1] = 0xffffffffffffffff;
          }
          else {
            sVar31 = (long)puVar23 - (long)local_120;
            uVar22 = ((long)sVar31 >> 3) * -0x5555555555555555 + 1;
            if (0xaaaaaaaaaaaaaaa < uVar22) goto LAB_0071bf94;
            lVar15 = (long)local_138 - (long)local_120 >> 3;
            uVar13 = lVar15 * 0x5555555555555556;
            if (uVar13 <= uVar22) {
              uVar13 = uVar22;
            }
            if (0x555555555555554 < (ulong)(lVar15 * -0x5555555555555555)) {
              uVar13 = 0xaaaaaaaaaaaaaaa;
            }
            if (0xaaaaaaaaaaaaaaa < uVar13) goto LAB_0071bf7c;
                    /* try { // try from 0071b4f4 to 0071b4f7 has its CatchHandler @ 0071c06c */
            puVar7 = (ulong *)FUN_00860984(uVar13 * 0x18);
            local_138 = puVar7 + uVar13 * 3;
            puVar23 = (ulong *)((long)puVar7 + sVar31);
            *puVar23 = 0xffffffffffffffff;
            puVar23[1] = 0xffffffffffffffff;
            puVar23[2] = uVar21;
            memcpy(puVar7,local_120,sVar31);
            if (local_120 != (ulong *)0x0) {
              free(local_120);
            }
            local_120 = puVar7;
          }
          uVar17 = puVar11[3];
          uVar21 = uVar21 + 1;
          goto joined_r0x0071b380;
        }
        if ((bool)(uVar17 == 0x44 & bVar3)) {
                    /* try { // try from 0071b1b4 to 0071b1cf has its CatchHandler @ 0071c0b4 */
          FUN_007218c8(&local_e0,puVar11,param_3,param_4,param_2,param_5,param_6,1);
          puVar11 = local_e0;
          puVar29 = local_110;
          if ((local_a8 & 1) != 0) {
            if ((ulong)*local_e0 < (ulong)(param_5[1] - *param_5 >> 2)) {
              uVar22 = (ulong)*(uint *)(*param_5 + (ulong)*local_e0 * 4);
              uVar17 = local_e0[3];
              if ((uVar17 & 0xff0000) != 0) goto LAB_0071b204;
LAB_0071b224:
              iVar12 = 0;
              bVar4 = true;
              if (((uVar22 <= uVar21) || (uVar22 == 0xffffffff)) || (uVar30 <= (uVar17 >> 8 & 0xff))
                 ) goto LAB_0071b694;
              if (uVar17 >> 0x18 == 0) {
                if (uStack_98 != 0) {
                  uVar13 = uStack_98 - 1;
                  uVar30 = local_e0[1];
                  local_140 = (ulong)uVar30;
                  uVar17 = (uint)uStack_98;
                  if ((uStack_98 & uVar13) == 0) {
                    uVar19 = (ulong)(uVar17 - 1 & uVar30);
                    plVar18 = *(long **)((long)local_a0 + uVar19 * 8);
                  }
                  else {
                    uVar19 = local_140;
                    if (uStack_98 <= local_140) {
                      uVar1 = 0;
                      if (uVar17 != 0) {
                        uVar1 = uVar30 / uVar17;
                      }
                      uVar19 = (ulong)(uVar30 - uVar1 * uVar17);
                    }
                    plVar18 = *(long **)((long)local_a0 + uVar19 * 8);
                  }
                  if ((plVar18 != (long *)0x0) &&
                     (plVar18 = (long *)*plVar18, plVar18 != (long *)0x0)) {
                    if ((uStack_98 & uVar13) == 0) {
                      do {
                        if (plVar18[1] == local_140) {
                          if (*(uint *)(plVar18 + 2) == uVar30) goto LAB_0071b620;
                        }
                        else if ((plVar18[1] & uVar13) != uVar19) break;
                        plVar18 = (long *)*plVar18;
                      } while (plVar18 != (long *)0x0);
                    }
                    else {
                      do {
                        uVar13 = plVar18[1];
                        if (uVar13 == local_140) {
                          if (*(uint *)(plVar18 + 2) == uVar30) goto LAB_0071b620;
                        }
                        else {
                          if (uStack_98 <= uVar13) {
                            uVar20 = 0;
                            if (uStack_98 != 0) {
                              uVar20 = uVar13 / uStack_98;
                            }
                            uVar13 = uVar13 - uVar20 * uStack_98;
                          }
                          if (uVar13 != uVar19) break;
                        }
                        plVar18 = (long *)*plVar18;
                      } while (plVar18 != (long *)0x0);
                    }
                  }
                }
                goto LAB_0071b658;
              }
              local_140 = 0xffffffff;
              goto joined_r0x0071b77c;
            }
            uVar22 = 0xffffffff;
            uVar17 = local_e0[3];
            if ((uVar17 & 0xff0000) == 0) goto LAB_0071b224;
LAB_0071b204:
            iVar12 = 0;
            bVar4 = true;
            goto LAB_0071b694;
          }
        }
      }
      else {
        bVar3 = true;
        bVar4 = true;
        uVar17 = puVar11[2];
        if (uVar17 != 0x14) goto LAB_0071b150;
LAB_0071b088:
        uVar13 = uVar21 + 1;
        if ((uVar13 < uVar22) &&
           ((*(ulong *)((long)local_f8 + (uVar13 >> 6) * 8) >> (uVar13 & 0x3f) & 1) == 0)) {
          puVar25 = (uint *)(lVar15 + uVar13 * 0x18);
          if ((((puVar25[2] == 0x57) || (puVar25[2] == 0x15)) &&
              (((((puVar25[3] & 0xff0000) == 0 &&
                 (uVar17 = puVar11[3], (puVar25[3] >> 8 & 0xff) == (uVar17 >> 8 & 0xff))) &&
                (uVar1 = puVar11[1], uVar1 == *puVar25)) &&
               (((uVar17 >> 8 & 0xff) + 2 <= uVar30 &&
                ((bool)((uVar17 >> 0x10 & 0xff) < uVar30 & bVar4))))))) &&
             (((ulong)(param_6[1] - lVar27) <= (ulong)uVar1 ||
              (*(char *)(lVar27 + (ulong)uVar1) == '\0')))) {
            if (puVar23 < local_138) {
              puVar23[2] = uVar13;
              *puVar23 = 0xffffffffffffffff;
              puVar23[1] = uVar21;
            }
            else {
              sVar31 = (long)puVar23 - (long)local_120;
              uVar22 = ((long)sVar31 >> 3) * -0x5555555555555555 + 1;
              if (0xaaaaaaaaaaaaaaa < uVar22) goto LAB_0071bf34;
              lVar15 = (long)local_138 - (long)local_120 >> 3;
              uVar19 = lVar15 * 0x5555555555555556;
              if (uVar19 <= uVar22) {
                uVar19 = uVar22;
              }
              if (0x555555555555554 < (ulong)(lVar15 * -0x5555555555555555)) {
                uVar19 = 0xaaaaaaaaaaaaaaa;
              }
              if (0xaaaaaaaaaaaaaaa < uVar19) goto LAB_0071bf1c;
                    /* try { // try from 0071b318 to 0071b31b has its CatchHandler @ 0071c080 */
              puVar7 = (ulong *)FUN_00860984(uVar19 * 0x18);
              local_138 = puVar7 + uVar19 * 3;
              puVar23 = (ulong *)((long)puVar7 + sVar31);
              puVar23[2] = uVar13;
              *puVar23 = 0xffffffffffffffff;
              puVar23[1] = uVar21;
              memcpy(puVar7,local_120,sVar31);
              if (local_120 != (ulong *)0x0) {
                free(local_120);
              }
              local_120 = puVar7;
            }
            uVar17 = puVar25[3];
            uVar21 = uVar21 + 2;
joined_r0x0071b380:
            local_140._0_4_ = 0xffffffff;
            puVar7 = puVar23 + 3;
            uVar30 = uVar17 >> 8 & 0xff;
            if (uVar17 >> 0x18 == 0) {
              local_140 = 0xffffffff;
              iVar12 = 7;
              goto LAB_0071b010;
            }
          }
        }
      }
    }
    goto LAB_0071b784;
  }
  goto joined_r0x0071b8cc;
LAB_0071b620:
  if (*(int *)((long)plVar18 + 0x14) == 1) {
    if (local_108 < local_100) {
      *local_108 = uVar22 + 1;
      *(uint *)(local_108 + 1) = uVar30;
      local_108 = local_108 + 2;
    }
    else {
      sVar31 = (long)local_108 - (long)local_110;
      uVar13 = ((long)sVar31 >> 4) + 1;
      if (uVar13 >> 0x3c != 0) goto LAB_0071bfdc;
      uVar19 = (long)local_100 - (long)local_110 >> 3;
      if (uVar19 <= uVar13) {
        uVar19 = uVar13;
      }
      if (0x7fffffffffffffef < (ulong)((long)local_100 - (long)local_110)) {
        uVar19 = 0xfffffffffffffff;
      }
      if (uVar19 >> 0x3c != 0) goto LAB_0071bff8;
                    /* try { // try from 0071b710 to 0071b713 has its CatchHandler @ 0071c048 */
      lVar15 = FUN_00860984(uVar19 << 4);
      plVar18 = (long *)(lVar15 + sVar31);
      puVar26 = (ulong *)(lVar15 + uVar19 * 0x10);
      *plVar18 = uVar22 + 1;
      puVar8 = (ulong *)(plVar18 + ((long)sVar31 >> 4) * -2);
      puVar7 = (ulong *)(plVar18 + 2);
      *(uint *)(plVar18 + 1) = puVar11[1];
      memcpy(puVar8,puVar29,sVar31);
      local_108 = puVar7;
      local_110 = puVar8;
      local_100 = puVar26;
      if (puVar29 != (ulong *)0x0) {
        free(puVar29);
        local_108 = puVar7;
      }
    }
joined_r0x0071b77c:
    if (local_138 <= puVar23) goto LAB_0071b3a4;
LAB_0071b664:
    puVar23[2] = uVar22;
    puVar7 = puVar23 + 3;
    *puVar23 = uVar21;
    puVar23[1] = 0xffffffffffffffff;
LAB_0071b670:
    uVar17 = puVar11[3];
    bVar4 = false;
    uVar21 = uVar22 + 1;
    uVar30 = uVar17 >> 8 & 0xff;
    iVar12 = 7;
    if (uVar17 >> 0x18 != 0) {
      iVar12 = 8;
    }
  }
  else {
LAB_0071b658:
    local_140 = 0xffffffff;
    if (puVar23 < local_138) goto LAB_0071b664;
LAB_0071b3a4:
    sVar31 = (long)puVar23 - (long)local_120;
    uVar13 = ((long)sVar31 >> 3) * -0x5555555555555555 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar13) goto LAB_0071bf64;
    lVar15 = (long)local_138 - (long)local_120 >> 3;
    uVar19 = lVar15 * 0x5555555555555556;
    if (uVar19 <= uVar13) {
      uVar19 = uVar13;
    }
    if (0x555555555555554 < (ulong)(lVar15 * -0x5555555555555555)) {
      uVar19 = 0xaaaaaaaaaaaaaaa;
    }
    if (0xaaaaaaaaaaaaaaa < uVar19) goto LAB_0071bf4c;
                    /* try { // try from 0071b408 to 0071b40b has its CatchHandler @ 0071c070 */
    puVar29 = (ulong *)FUN_00860984(uVar19 * 0x18);
    local_138 = puVar29 + uVar19 * 3;
    puVar23 = (ulong *)((long)puVar29 + sVar31);
    *puVar23 = uVar21;
    puVar23[1] = 0xffffffffffffffff;
    puVar7 = puVar23 + 3;
    puVar23[2] = uVar22;
    memcpy(puVar29,local_120,sVar31);
    if (local_120 == (ulong *)0x0) {
      local_120 = puVar29;
      goto LAB_0071b670;
    }
    free(local_120);
    uVar21 = uVar22 + 1;
    uVar30 = local_e0[3] >> 8 & 0xff;
    iVar12 = 7;
    if (local_e0[3] >> 0x18 != 0) {
      iVar12 = 8;
    }
    if ((local_a8 & 1) == 0) {
      local_120 = puVar29;
      goto LAB_0071b010;
    }
    bVar4 = false;
    local_120 = puVar29;
  }
LAB_0071b694:
  if (local_c0 != (void *)0x0) {
    local_b8 = local_c0;
    free(local_c0);
  }
  if ((local_d8 & 1) != 0) {
    free(local_c8);
  }
  if (bVar4) goto LAB_0071b784;
LAB_0071b010:
  puVar23 = puVar7;
  if (iVar12 == 8) goto LAB_0071b784;
  goto LAB_0071b018;
LAB_0071b784:
  lVar15 = *param_2;
  if ((((ulong)((param_2[1] - lVar15 >> 3) * -0x5555555555555555) <= uVar21) ||
      ((*(ulong *)((long)local_f8 + (uVar21 >> 6) * 8) >> (uVar21 & 0x3f) & 1) != 0)) ||
     ((!bVar5 && (*(char *)(lVar15 + puVar7[-1] * 0x18 + 0xf) != '\0')))) {
LAB_0071b7bc:
    if ((ulong)(((long)puVar7 - (long)local_120 >> 3) * -0x5555555555555555) < 2)
    goto joined_r0x0071b8cc;
    uVar21 = puVar7[-1];
    uVar22 = 0xffffffffffffffff;
  }
  else {
    puVar11 = (uint *)(lVar15 + uVar21 * 0x18);
    uVar17 = *puVar11;
    if (((ulong)uVar17 < (ulong)(param_6[1] - *param_6)) &&
       (*(char *)(*param_6 + (ulong)uVar17) != '\0')) {
      bVar4 = (uint)local_140 != 0xffffffff && uVar17 == (uint)local_140;
      uVar17 = puVar11[2];
      if (bVar5) goto LAB_0071bbc8;
LAB_0071bc60:
      if (uVar17 != 0x37) goto LAB_0071b7bc;
    }
    else {
      bVar4 = true;
      uVar17 = puVar11[2];
      if (!bVar5) goto LAB_0071bc60;
LAB_0071bbc8:
      if ((long)puVar7 - (long)local_120 != 0x18) goto LAB_0071bc60;
      if ((uVar17 != 0x37) ||
         (((((uVar17 = puVar11[3], uVar17 >> 0x18 == 0 && (puVar11[4] == 1)) &&
            (uVar30 == uVar17 >> 0x10)) &&
           ((((uVar17 >> 8 & 0xff) + 1 == uVar30 && (local_150 != 0)) &&
            ((lVar27 = lVar15 + local_150 * 0x18, *(int *)(lVar27 + -0x10) == 0x35 &&
             (((*(uint *)(lVar27 + -0xc) & 0xff0000) == 0 &&
              ((*(uint *)(lVar27 + -0xc) >> 8 & 0xff) == (uVar17 >> 8 & 0xff))))))))) &&
          (*(int *)(lVar27 + -8) == 0)))) goto LAB_0071b7bc;
    }
    uVar17 = puVar11[3];
    if (((uVar17 >> 0x18 != 0) || (puVar11[4] == 0)) || (uVar30 < uVar17 >> 0x10))
    goto LAB_0071b7bc;
    if ((uVar17 >> 0x10 & 0xff) <= (uVar17 >> 8 & 0xff)) {
      bVar4 = (bool)(uVar30 < (uVar17 >> 8 & 0xff) & bVar4);
    }
    uVar22 = uVar21;
    if (!bVar4) goto LAB_0071b7bc;
  }
  uVar13 = local_150 + 1;
  if (uVar13 <= uVar21) {
    do {
      uVar30 = *(uint *)(lVar15 + uVar13 * 0x18);
      if (local_110 != local_108) {
        puVar23 = local_110;
        do {
          if ((*puVar23 == uVar13) && ((uint)puVar23[1] == uVar30)) {
            if ((*(ulong *)((long)local_f8 + (uVar13 >> 6) * 8) >> (uVar13 & 0x3f) & 1) != 0)
            goto joined_r0x0071b8cc;
            goto LAB_0071b838;
          }
          puVar23 = puVar23 + 2;
        } while (puVar23 != local_108);
      }
      if (((*(ulong *)((long)local_f8 + (uVar13 >> 6) * 8) >> (uVar13 & 0x3f) & 1) != 0) ||
         (((ulong)uVar30 < (ulong)(param_6[1] - *param_6) &&
          (*(char *)(*param_6 + (ulong)uVar30) != '\0')))) goto joined_r0x0071b8cc;
LAB_0071b838:
      uVar13 = uVar13 + 1;
    } while (uVar13 <= uVar21);
  }
  if ((long)local_150 < 0) {
    uVar13 = local_150;
    if (-1 < (long)(local_150 - 0x3f)) {
      uVar13 = local_150 - 0x3f;
    }
    uVar13 = (long)uVar13 >> 6;
    if ((long)uVar21 < 0) goto LAB_0071b940;
LAB_0071b820:
    uVar19 = uVar21 >> 6;
  }
  else {
    uVar13 = local_150 >> 6;
    if (-1 < (long)uVar21) goto LAB_0071b820;
LAB_0071b940:
    uVar19 = uVar21;
    if (-1 < (long)(uVar21 - 0x3f)) {
      uVar19 = uVar21 - 0x3f;
    }
    uVar19 = (long)uVar19 >> 6;
  }
  uVar20 = local_150 & 0x3f;
  uVar19 = ((ulong)(((uint)uVar21 & 0x3f) + 1) & 0x40) + uVar13 * -0x40 + uVar19 * 0x40 +
           (((ulong)((uint)uVar21 + 1) & 0x3f) - uVar20);
  if (uVar19 != 0) {
    puVar23 = (ulong *)((long)local_f8 + uVar13 * 8);
    puVar29 = puVar23;
    if ((local_150 & 0x3f) != 0) {
      uVar14 = (ulong)(0x40 - ((uint)local_150 & 0x3f));
      uVar13 = uVar19;
      if (uVar14 <= uVar19) {
        uVar13 = uVar14;
      }
      uVar19 = uVar19 - uVar13;
      puVar29 = puVar23 + 1;
      *puVar23 = *puVar23 | ((0xffffffffffffffffU >> (uVar14 - uVar13 & 0x3f)) >> uVar20) << uVar20;
    }
    uVar13 = uVar19 >> 6;
    if (uVar13 != 0) {
      memset(puVar29,0xff,uVar13 << 3);
    }
    if ((uVar19 & 0x3f) != 0) {
      puVar29[uVar13] = puVar29[uVar13] | 0xffffffffffffffffU >> (-(uVar19 & 0x3f) & 0x3f);
    }
  }
  puVar23 = (ulong *)param_1[1];
  if (puVar23 < (ulong *)param_1[2]) {
    *puVar23 = local_150;
    puVar23[1] = uVar21;
    puVar23[2] = uVar22;
    puVar26 = puVar23 + 7;
    *(bool *)(puVar23 + 3) = bVar5;
    puVar23[4] = (ulong)local_120;
    puVar23[5] = (ulong)puVar7;
    puVar23[6] = (ulong)local_138;
  }
  else {
    puVar29 = (ulong *)*param_1;
    uVar13 = ((long)puVar23 - (long)puVar29 >> 3) * 0x6db6db6db6db6db7 + 1;
    if (0x492492492492492 < uVar13) goto LAB_0071bfc4;
    lVar15 = param_1[2] - (long)puVar29 >> 3;
    uVar19 = lVar15 * -0x2492492492492492;
    if (uVar19 <= uVar13) {
      uVar19 = uVar13;
    }
    if (0x249249249249248 < (ulong)(lVar15 * 0x6db6db6db6db6db7)) {
      uVar19 = 0x492492492492492;
    }
    if (0x492492492492492 < uVar19) goto LAB_0071bfac;
                    /* try { // try from 0071baac to 0071baaf has its CatchHandler @ 0071c068 */
    puVar8 = (ulong *)FUN_00860984(uVar19 * 0x38);
    puVar26 = (ulong *)((long)puVar8 + ((long)puVar23 - (long)puVar29));
    puVar26[2] = uVar22;
    *puVar26 = local_150;
    puVar26[1] = uVar21;
    *(bool *)(puVar26 + 3) = bVar5;
    puVar26[4] = (ulong)local_120;
    puVar26[5] = (ulong)puVar7;
    puVar26[6] = (ulong)local_138;
    if (puVar29 != puVar23) {
      puVar16 = puVar29;
      puVar7 = puVar8;
      do {
        uVar10 = *(undefined8 *)((long)puVar16 + 9);
        uVar21 = puVar16[1];
        uVar22 = *puVar16;
        *(undefined8 *)((long)puVar7 + 0x11) = *(undefined8 *)((long)puVar16 + 0x11);
        *(undefined8 *)((long)puVar7 + 9) = uVar10;
        puVar7[1] = uVar21;
        *puVar7 = uVar22;
        uVar22 = puVar16[4];
        puVar7[5] = puVar16[5];
        puVar7[4] = uVar22;
        puVar7[6] = puVar16[6];
        puVar7 = puVar7 + 7;
        puVar16[4] = 0;
        puVar16[5] = 0;
        puVar16[6] = 0;
        puVar16 = puVar16 + 7;
      } while (puVar16 != puVar23);
      puVar7 = puVar29;
      do {
        pvVar9 = (void *)puVar7[4];
        if (pvVar9 != (void *)0x0) {
          puVar7[5] = (ulong)pvVar9;
          free(pvVar9);
        }
        puVar7 = puVar7 + 7;
      } while (puVar7 != puVar23);
    }
    puVar26 = puVar26 + 7;
    *param_1 = (long)puVar8;
    param_1[2] = (long)(puVar8 + uVar19 * 7);
    if (puVar29 != (ulong *)0x0) {
      free(puVar29);
    }
  }
  param_1[1] = (long)puVar26;
joined_r0x0071bbb0:
  local_120 = (ulong *)0x0;
joined_r0x0071b8cc:
  if (local_110 != (ulong *)0x0) {
    local_108 = local_110;
    free(local_110);
  }
LAB_0071af58:
  if (local_120 != (ulong *)0x0) {
    free(local_120);
  }
LAB_0071acfc:
  lVar15 = *param_2;
  uVar28 = uVar28 + 1;
  if ((ulong)((param_2[1] - lVar15 >> 3) * -0x5555555555555555) <= uVar28) goto LAB_0071be7c;
  goto LAB_0071ad18;
}


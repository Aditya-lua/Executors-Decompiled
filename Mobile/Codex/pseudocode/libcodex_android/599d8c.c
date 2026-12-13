// function: FUN_00599d8c
// address: 0x599d8c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00599d8c(long param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
                 byte param_6)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  byte bVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long *plVar19;
  ulong uVar20;
  long lVar21;
  undefined8 *puVar22;
  ulong uVar23;
  ulong uVar24;
  long local_110;
  long local_100;
  void *local_f0;
  void *local_d8;
  void *local_d0;
  undefined8 local_c8;
  long **local_c0;
  long **local_b8;
  undefined8 local_b0;
  byte local_a8 [4];
  byte local_a4 [4];
  long *local_a0;
  undefined8 uStack_98;
  long *local_90;
  undefined8 uStack_88;
  byte *local_80;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  uVar8 = 0;
  local_a4[0] = param_6;
  if (param_1 == 0) goto LAB_0059aab4;
  if (*(long *)(param_1 + 0x28) != 0) {
    uVar24 = 0;
    uVar23 = 1;
LAB_00599e3c:
    lVar21 = *(long *)(*(long *)(param_1 + 0x20) + uVar24 * 8);
    if (((((lVar21 != 0) && (*(int *)(lVar21 + 8) == DAT_00880eb8)) &&
         (*(long *)(lVar21 + 0x28) == 1)) &&
        (((*(long *)(lVar21 + 0x38) == 1 && ((*(byte *)(lVar21 + 0x40) & 1) == 0)) &&
         (((*(byte *)(lVar21 + 0x41) & 1) == 0 &&
          ((lVar9 = **(long **)(lVar21 + 0x20), lVar9 != 0 && (*(long *)(lVar9 + 0x38) == 0))))))))
       && (uVar6 = FUN_00596d18(lVar9,param_5), (uVar6 & 1) == 0)) {
      uVar6 = uVar23;
      do {
        if (*(ulong *)(param_1 + 0x28) <= uVar6) goto LAB_00599e28;
        lVar9 = *(long *)(*(long *)(param_1 + 0x20) + uVar6 * 8);
        uVar6 = uVar6 + 1;
      } while (lVar9 == 0);
      uVar6 = param_2[1];
      if (uVar6 != 0) {
        uVar20 = **(ulong **)(lVar21 + 0x20);
        uVar13 = ((ulong)(uint)((int)uVar20 << 3) + 8 ^ uVar20 >> 0x20) * -0x622015f714c7d297;
        uVar13 = (uVar20 >> 0x20 ^ uVar13 >> 0x2f ^ uVar13) * -0x622015f714c7d297;
        uVar13 = (uVar13 ^ uVar13 >> 0x2f) * -0x622015f714c7d297;
        uVar18 = uVar6 - 1;
        if ((uVar6 & uVar18) == 0) {
          uVar17 = uVar13 & uVar18;
        }
        else {
          uVar17 = uVar13;
          if (uVar6 <= uVar13) {
            uVar17 = 0;
            if (uVar6 != 0) {
              uVar17 = uVar13 / uVar6;
            }
            uVar17 = uVar13 - uVar17 * uVar6;
          }
        }
        plVar19 = *(long **)(*param_2 + uVar17 * 8);
        if ((plVar19 != (long *)0x0) && (plVar19 = (long *)*plVar19, plVar19 != (long *)0x0)) {
          if ((uVar6 & uVar18) == 0) {
            do {
              if (uVar13 == plVar19[1]) {
                if (plVar19[2] == uVar20) goto LAB_00599fd0;
              }
              else if ((plVar19[1] & uVar18) != uVar17) break;
              plVar19 = (long *)*plVar19;
            } while (plVar19 != (long *)0x0);
          }
          else {
            do {
              uVar18 = plVar19[1];
              if (uVar13 == uVar18) {
                if (plVar19[2] == uVar20) goto LAB_00599fd0;
              }
              else {
                if (uVar6 <= uVar18) {
                  uVar1 = 0;
                  if (uVar6 != 0) {
                    uVar1 = uVar18 / uVar6;
                  }
                  uVar18 = uVar18 - uVar1 * uVar6;
                }
                if (uVar18 != uVar17) break;
              }
              plVar19 = (long *)*plVar19;
            } while (plVar19 != (long *)0x0);
          }
        }
      }
    }
    goto LAB_00599e28;
  }
  goto LAB_0059aaa8;
LAB_00599fd0:
  if ((((plVar19[3] != 1) || (plVar19[4] != 0)) || ((*(byte *)(plVar19 + 5) & 1) != 0)) ||
     (lVar14 = plVar19[6], lVar14 == 0)) goto LAB_00599e28;
  if (((*(int *)(lVar9 + 8) == DAT_00880eb8) && (*(long *)(lVar9 + 0x28) == 1)) &&
     (*(long *)(lVar9 + 0x38) == 1)) {
    bVar3 = true;
LAB_0059a064:
    uVar8 = **(undefined8 **)(lVar9 + 0x30);
  }
  else {
    if (((*(int *)(lVar9 + 8) == DAT_00880ee8) && (*(long *)(lVar9 + 0x28) == 1)) &&
       (bVar3 = false, *(long *)(lVar9 + 0x38) == 1)) goto LAB_0059a064;
    bVar3 = false;
    uVar8 = 0;
  }
  lVar9 = FUN_00584150(uVar8);
  if (lVar9 == 0) goto LAB_00599e28;
  lVar7 = **(long **)(lVar21 + 0x30);
  if (((lVar7 != 0) && (*(int *)(lVar7 + 8) == DAT_00880dd8)) && (*(int *)(lVar7 + 0x1c) == 1)) {
    lVar10 = *(long *)(lVar7 + 0x20);
    if ((lVar10 != 0) && (*(int *)(lVar10 + 8) != DAT_00880d58)) {
      lVar10 = 0;
    }
    lVar16 = *(long *)(*(long *)(lVar9 + 0x38) + 8);
    if (lVar16 == 0) {
      lVar16 = 0;
    }
    else if (*(int *)(lVar16 + 8) != DAT_00880d58) {
      lVar16 = 0;
    }
    lVar15 = *(long *)(*(long *)(lVar9 + 0x38) + 0x10);
    if ((lVar15 != 0) && (*(int *)(lVar15 + 8) != DAT_00880d58)) {
      lVar15 = 0;
    }
    if ((((lVar10 != 0) && (lVar16 == lVar14)) && (lVar15 != 0)) &&
       (((*(ulong *)(lVar16 + 0x20) == uVar20 &&
         (*(long *)(lVar15 + 0x20) == *(long *)(lVar10 + 0x20))) &&
        (uVar6 = FUN_0059ab90(lVar7,lVar9,lVar16,lVar7,1,param_2), (uVar6 & 1) != 0)))) {
      uVar8 = 1;
      *(undefined8 *)(*(long *)(param_1 + 0x20) + uVar24 * 8) = 0;
      param_4[1] = param_4[1] + 1;
      goto LAB_0059aab4;
    }
  }
  for (lVar14 = **(long **)(lVar9 + 0x38); lVar14 != 0; lVar14 = *(long *)(lVar14 + 0x20)) {
    if (*(int *)(lVar14 + 8) != DAT_00880d08) {
      if (*(int *)(lVar14 + 8) == DAT_00880d88) {
        local_110 = *(long *)(lVar14 + 0x20);
        if (local_110 == 0) {
          local_110 = 0;
        }
        else if (*(int *)(local_110 + 8) != DAT_00880d58) {
          local_110 = 0;
        }
        bVar12 = 1;
        bVar4 = 1;
        plVar11 = *(long **)(lVar21 + 0x30);
        local_100 = *plVar11;
      }
      else {
        bVar12 = 0;
        bVar4 = 0;
        lVar14 = 0;
        local_110 = 0;
        plVar11 = *(long **)(lVar21 + 0x30);
        local_100 = *plVar11;
      }
      goto joined_r0x0059a3b4;
    }
  }
  bVar12 = 0;
  bVar4 = 0;
  local_110 = 0;
  plVar11 = *(long **)(lVar21 + 0x30);
  local_100 = *plVar11;
joined_r0x0059a3b4:
  lVar7 = local_100;
  if (local_100 != 0) {
    if (*(int *)(local_100 + 8) != DAT_00880d98) {
      lVar7 = 0;
    }
    bVar4 = bVar12;
  }
  if (((!(bool)(bVar3 & bVar4)) || ((*(byte *)(lVar14 + 0x48) & 1) != 0)) ||
     ((local_110 != plVar19[6] ||
      (((lVar7 == 0 || (*(ulong *)(local_110 + 0x20) != uVar20)) || (*(char *)(lVar7 + 0x48) != '.')
       ))))) {
    if (!bVar3) goto LAB_00599e28;
    bVar3 = false;
    if (local_100 != 0) goto LAB_0059a23c;
  }
  else {
    local_80 = (byte *)CONCAT44(local_80._4_4_,0x3f800000);
    local_a8[0] = 0;
    uStack_98 = 0;
    local_a0 = (long *)0x0;
    uStack_88 = 0;
    local_90 = (long *)0x0;
    local_c0 = &local_a0;
                    /* try { // try from 0059a3f8 to 0059a40b has its CatchHandler @ 0059ab64 */
    FUN_00586318(*plVar11,&local_c0,1,0,local_a8);
    bVar4 = local_a8[0] ^ 1;
    if (local_90 != (long *)0x0) {
      lVar7 = *param_2;
      lVar10 = param_2[1];
      plVar11 = local_90;
      do {
        lVar16 = FUN_0059597c(lVar7,lVar10,plVar11[2]);
        bVar12 = bVar4 & 1;
        bVar4 = false;
        if ((bVar12 != 0) && (lVar16 != 0)) {
          bVar4 = *(long *)(lVar16 + 0x20) == 0;
        }
        plVar11 = (long *)*plVar11;
      } while (plVar11 != (long *)0x0);
    }
    if ((bVar4 & 1) != 0) {
      local_c0 = (long **)0x0;
      local_b8 = (long **)0x0;
      local_b0 = 0;
                    /* try { // try from 0059a498 to 0059a4bb has its CatchHandler @ 0059ab44 */
      uVar6 = FUN_0059ad6c(**(undefined8 **)(lVar21 + 0x30),&local_c0,0,0);
      if (((uVar6 & 1) == 0) || (uVar6 = FUN_0059b340(lVar9,&local_c0,local_110), (uVar6 & 1) == 0))
      {
        iVar5 = 4;
      }
      else {
        FUN_0059b48c(&local_c0,param_2);
        uVar8 = *(undefined8 *)(lVar14 + 0x20);
        local_d8 = (void *)0x0;
        local_d0 = (void *)0x0;
        *(undefined8 *)(lVar14 + 0x20) = **(undefined8 **)(lVar21 + 0x30);
        local_c8 = 0;
                    /* try { // try from 0059a4e8 to 0059a4f7 has its CatchHandler @ 0059ab20 */
        uVar6 = FUN_0059b340(lVar9,&local_d8,0);
        if ((uVar6 & 1) == 0) {
          local_f0 = local_d8;
LAB_0059a5c4:
          iVar5 = 0;
          *(undefined8 *)(lVar14 + 0x20) = uVar8;
        }
        else {
          FUN_0059b48c(&local_d8,param_2);
          local_f0 = local_d8;
          if (((long)local_b8 - (long)local_c0 != (long)local_d0 - (long)local_d8) ||
             (iVar5 = memcmp(local_c0,local_d8,(long)local_b8 - (long)local_c0), iVar5 != 0))
          goto LAB_0059a5c4;
          iVar5 = 1;
          *(undefined8 *)(*(long *)(param_1 + 0x20) + uVar24 * 8) = 0;
          param_4[1] = param_4[1] + 1;
        }
        if (local_f0 != (void *)0x0) {
          local_d0 = local_f0;
          free(local_f0);
        }
      }
      if (local_c0 != (long **)0x0) {
        local_b8 = local_c0;
        free(local_c0);
      }
      if (iVar5 != 0) {
        FUN_005836e8(&local_a0);
        if (iVar5 != 4) goto LAB_0059aab0;
        goto LAB_00599e28;
      }
    }
    FUN_005836e8(&local_a0);
    local_100 = **(long **)(lVar21 + 0x30);
    if (local_100 == 0) {
      bVar3 = false;
    }
    else {
LAB_0059a23c:
      lVar14 = local_100;
      do {
        if (*(int *)(lVar14 + 8) != DAT_00880d08) {
          bVar3 = *(int *)(lVar14 + 8) == DAT_00880d88;
          goto LAB_0059a2b8;
        }
        lVar14 = *(long *)(lVar14 + 0x20);
      } while (lVar14 != 0);
      bVar3 = false;
    }
  }
LAB_0059a2b8:
  lVar14 = **(long **)(lVar9 + 0x38);
  if (lVar14 != 0) {
    bVar3 = (bool)(bVar3 ^ 1);
    if (*(int *)(lVar14 + 8) != DAT_00880d58) {
      bVar3 = true;
    }
    if (((!bVar3) && (lVar14 == plVar19[6])) && (*(ulong *)(lVar14 + 0x20) == uVar20)) {
      if (local_100 == 0) {
        local_100 = 0;
        lVar7 = 0;
      }
      else if (((*(int *)(local_100 + 8) == DAT_00880d88) ||
               (*(int *)(local_100 + 8) == DAT_00880d78)) && (*(long *)(lVar9 + 0x40) == 1)) {
        lVar7 = FUN_0043849c(param_3,0x28);
        FUN_004386b4(lVar7,local_100 + 0xc);
        local_100 = **(long **)(lVar21 + 0x30);
      }
      else {
        lVar7 = local_100;
      }
      uVar6 = FUN_0059ab90(local_100,lVar9,lVar14,lVar7,0,param_2);
      if ((uVar6 & 1) != 0) {
        uVar8 = 1;
        *(undefined8 *)(*(long *)(param_1 + 0x20) + uVar24 * 8) = 0;
        param_4[1] = param_4[1] + 1;
        goto LAB_0059aab4;
      }
    }
  }
LAB_00599e28:
  uVar6 = *(ulong *)(param_1 + 0x28);
  uVar24 = uVar24 + 1;
  uVar23 = uVar23 + 1;
  if (uVar6 <= uVar24) goto LAB_0059a5f0;
  goto LAB_00599e3c;
LAB_0059aab0:
  uVar8 = 1;
  goto LAB_0059aab4;
LAB_0059a5f0:
  if (uVar6 != 0) {
    plVar19 = *(long **)(param_1 + 0x20);
    plVar11 = plVar19 + uVar6;
    do {
      lVar21 = *plVar19;
      if (lVar21 != 0) {
        iVar5 = *(int *)(lVar21 + 8);
        if (iVar5 == DAT_00880e38) {
          uVar24 = FUN_00599d8c(lVar21,param_2,param_3,param_4,param_5,local_a4[0]);
          if ((uVar24 & 1) != 0) goto LAB_0059aab0;
          iVar5 = *(int *)(lVar21 + 8);
        }
        if (iVar5 == DAT_00880e48) {
          uVar24 = FUN_00599d8c(*(undefined8 *)(lVar21 + 0x28),param_2,param_3,param_4,param_5,
                                local_a4[0]);
          if ((uVar24 & 1) != 0) goto LAB_0059aab0;
          lVar9 = lVar21;
          while (lVar9 = *(long *)(lVar9 + 0x30), lVar9 != 0) {
            if (*(int *)(lVar9 + 8) != DAT_00880e48) {
              if ((*(int *)(lVar9 + 8) == DAT_00880e38) &&
                 (uVar24 = FUN_00599d8c(lVar9,param_2,param_3,param_4,param_5,local_a4[0]),
                 (uVar24 & 1) != 0)) goto LAB_0059aab0;
              break;
            }
            uVar24 = FUN_00599d8c(*(undefined8 *)(lVar9 + 0x28),param_2,param_3,param_4,param_5,
                                  local_a4[0]);
            if ((uVar24 & 1) != 0) goto LAB_0059aab0;
          }
        }
        iVar5 = *(int *)(lVar21 + 8);
        if (iVar5 == DAT_00880e58) {
          uVar24 = FUN_00599d8c(*(undefined8 *)(lVar21 + 0x28),param_2,param_3,param_4,param_5);
          if ((uVar24 & 1) != 0) goto LAB_0059aab0;
          iVar5 = *(int *)(lVar21 + 8);
        }
        if (iVar5 == DAT_00880e68) {
          uVar24 = FUN_00599d8c(*(undefined8 *)(lVar21 + 0x28),param_2,param_3,param_4,param_5,
                                local_a4[0] & 1);
          if ((uVar24 & 1) != 0) goto LAB_0059aab0;
          iVar5 = *(int *)(lVar21 + 8);
        }
        if (iVar5 == DAT_00880ec8) {
          uVar24 = FUN_00599d8c(*(undefined8 *)(lVar21 + 0x40),param_2,param_3,param_4,param_5,
                                local_a4[0] & 1);
          if ((uVar24 & 1) != 0) goto LAB_0059aab0;
          iVar5 = *(int *)(lVar21 + 8);
        }
        if ((iVar5 == DAT_00880ed8) &&
           (uVar24 = FUN_00599d8c(*(undefined8 *)(lVar21 + 0x40),param_2,param_3,param_4,param_5,
                                  local_a4[0] & 1), (uVar24 & 1) != 0)) goto LAB_0059aab0;
        if ((local_a4[0] & 1) != 0) {
          iVar5 = *(int *)(lVar21 + 8);
          if ((iVar5 == DAT_00880f08) && (*(long *)(lVar21 + 0x28) != 0)) {
            uVar24 = FUN_00599d8c(*(undefined8 *)(*(long *)(lVar21 + 0x28) + 0x90),param_2,param_3,
                                  param_4,param_5,1);
            if ((uVar24 & 1) != 0) goto LAB_0059aab0;
            iVar5 = *(int *)(lVar21 + 8);
          }
          if ((iVar5 == DAT_00880f18) && (*(long *)(lVar21 + 0x28) != 0)) {
            uVar24 = FUN_00599d8c(*(undefined8 *)(*(long *)(lVar21 + 0x28) + 0x90),param_2,param_3,
                                  param_4,param_5,local_a4[0]);
            if ((uVar24 & 1) != 0) goto LAB_0059aab0;
            iVar5 = *(int *)(lVar21 + 8);
          }
          local_80 = local_a4;
          local_a0 = param_2;
          uStack_98 = param_3;
          local_90 = param_4;
          uStack_88 = param_5;
          if (((iVar5 == DAT_00880e48) || (iVar5 == DAT_00880e58)) || (iVar5 == DAT_00880e68)) {
LAB_0059a60c:
            uVar24 = FUN_0059c4d0(*(undefined8 *)(lVar21 + 0x20),&local_a0);
joined_r0x0059aa88:
            if ((uVar24 & 1) != 0) goto LAB_0059aab0;
          }
          else if (iVar5 == DAT_00880e98) {
            if (*(long *)(lVar21 + 0x28) != 0) {
              lVar9 = *(long *)(lVar21 + 0x28) << 3;
              puVar22 = *(undefined8 **)(lVar21 + 0x20);
              do {
                uVar24 = FUN_0059c4d0(*puVar22,&local_a0);
                if ((uVar24 & 1) != 0) goto LAB_0059aab0;
                lVar9 = lVar9 + -8;
                puVar22 = puVar22 + 1;
              } while (lVar9 != 0);
            }
          }
          else {
            if (iVar5 == DAT_00880ea8) goto LAB_0059a60c;
            if (iVar5 == DAT_00880eb8) {
              if (*(long *)(lVar21 + 0x38) != 0) {
                lVar9 = *(long *)(lVar21 + 0x38) << 3;
                puVar22 = *(undefined8 **)(lVar21 + 0x30);
                do {
                  uVar24 = FUN_0059c4d0(*puVar22,&local_a0);
                  if ((uVar24 & 1) != 0) goto LAB_0059aab0;
                  lVar9 = lVar9 + -8;
                  puVar22 = puVar22 + 1;
                } while (lVar9 != 0);
              }
            }
            else {
              if (iVar5 == DAT_00880ec8) {
                uVar24 = FUN_0059c4d0(*(undefined8 *)(lVar21 + 0x28),&local_a0);
                if (((uVar24 & 1) == 0) &&
                   (uVar24 = FUN_0059c4d0(*(undefined8 *)(lVar21 + 0x30),&local_a0),
                   (uVar24 & 1) == 0)) {
                  uVar24 = FUN_0059c4d0(*(undefined8 *)(lVar21 + 0x38),&local_a0);
                  goto joined_r0x0059aa88;
                }
                goto LAB_0059aab0;
              }
              if (iVar5 == DAT_00880ed8) {
                if (*(long *)(lVar21 + 0x38) != 0) {
                  lVar9 = *(long *)(lVar21 + 0x38) << 3;
                  puVar22 = *(undefined8 **)(lVar21 + 0x30);
                  do {
                    uVar24 = FUN_0059c4d0(*puVar22,&local_a0);
                    if ((uVar24 & 1) != 0) goto LAB_0059aab0;
                    lVar9 = lVar9 + -8;
                    puVar22 = puVar22 + 1;
                  } while (lVar9 != 0);
                }
              }
              else if (iVar5 == DAT_00880ee8) {
                if (*(long *)(lVar21 + 0x28) != 0) {
                  lVar9 = *(long *)(lVar21 + 0x28) << 3;
                  puVar22 = *(undefined8 **)(lVar21 + 0x20);
                  do {
                    uVar24 = FUN_0059c4d0(*puVar22,&local_a0);
                    if ((uVar24 & 1) != 0) goto LAB_0059aab0;
                    lVar9 = lVar9 + -8;
                    puVar22 = puVar22 + 1;
                  } while (lVar9 != 0);
                }
                if (*(long *)(lVar21 + 0x38) != 0) {
                  lVar9 = *(long *)(lVar21 + 0x38) << 3;
                  puVar22 = *(undefined8 **)(lVar21 + 0x30);
                  do {
                    uVar24 = FUN_0059c4d0(*puVar22,&local_a0);
                    if ((uVar24 & 1) != 0) goto LAB_0059aab0;
                    lVar9 = lVar9 + -8;
                    puVar22 = puVar22 + 1;
                  } while (lVar9 != 0);
                }
              }
              else {
                if (iVar5 == DAT_00880ef8) {
                  uVar24 = FUN_0059c4d0(*(undefined8 *)(lVar21 + 0x28),&local_a0);
                  if ((uVar24 & 1) == 0) {
                    uVar24 = FUN_0059c4d0(*(undefined8 *)(lVar21 + 0x30),&local_a0);
                    goto joined_r0x0059aa88;
                  }
                  goto LAB_0059aab0;
                }
                if (iVar5 == DAT_00880f08) goto LAB_0059a60c;
              }
            }
          }
        }
      }
      plVar19 = plVar19 + 1;
    } while (plVar19 != plVar11);
  }
LAB_0059aaa8:
  uVar8 = 0;
LAB_0059aab4:
  if (*(long *)(lVar2 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}


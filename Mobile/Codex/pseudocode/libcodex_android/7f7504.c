// function: FUN_007f7504
// address: 0x7f7504
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_007f7504(long param_1,undefined8 param_2,undefined8 *param_3,uint param_4,long *param_5)

{
  int iVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  void *__dest;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  bool bVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  undefined8 *puVar22;
  size_t sVar23;
  long *local_138;
  long *local_130;
  long *local_100;
  long *local_f8;
  long *local_f0;
  long *local_e8;
  long *local_e0;
  long *local_d8;
  long *local_d0;
  undefined8 uStack_c8;
  long *local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  byte local_a8;
  long *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 local_80;
  long local_70;
  
  plVar2 = (long *)tpidr_el0;
  uVar6 = 0;
  local_70 = plVar2[5];
  if ((param_1 != 0) && (param_5 < (long *)0x181)) {
    plVar8 = plVar2;
    if (((char *)*param_3 != (char *)0x0) &&
       (iVar1 = *(int *)(param_3 + 1), *(int *)(param_3 + 1) = iVar1 + -1, iVar1 + -1 == 0)) {
      *(undefined4 *)(param_3 + 1) = 0x100;
      if (*(char *)*param_3 != '\x01') goto LAB_007f7574;
LAB_007f8644:
      uVar5 = FUN_0085b1e0(1);
      if (plVar8[5] == local_70) {
        FUN_0085b3c8(uVar5,&PTR_PTR_0086f068,0);
LAB_007f866c:
        if (local_138[5] == local_70) {
                    /* try { // try from 007f8680 to 007f869f has its CatchHandler @ 007f878c */
          FUN_00266a44();
LAB_007f8684:
          if (local_138[5] == local_70) {
            FUN_0045c5bc(&local_e8);
LAB_007f86a0:
            if (local_138[5] == local_70) {
                    /* try { // try from 007f86b4 to 007f86d3 has its CatchHandler @ 007f8788 */
              FUN_00266a44();
LAB_007f86b8:
              if (local_138[5] == local_70) {
                FUN_0045c5bc(&local_e8);
LAB_007f86d4:
                if (local_138[5] == local_70) {
                    /* try { // try from 007f86e8 to 007f8707 has its CatchHandler @ 007f8748 */
                  FUN_00266a44();
LAB_007f86ec:
                  if (local_138[5] == local_70) {
                    uVar5 = FUN_0045c5bc(&local_100);
                    /* catch() { ... } // from try @ 007f760c with catch @ 007f8804 */
                    /* catch() { ... } // from try @ 007f7f60 with catch @ 007f8708 */
                    if (local_e8 == (long *)0x0) goto LAB_007f87b8;
                    while( true ) {
                      local_e0 = local_e8;
                      free(local_e8);
                      if (local_138[5] != local_70) break;
                      while( true ) {
                        local_f8 = (long *)FUN_0085cbfc(uVar5);
                        free(local_f8);
                        if (local_e8 != (long *)0x0) break;
LAB_007f87b8:
                        if (local_138[5] != local_70) goto LAB_007f8834;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_007f8834;
    }
LAB_007f7574:
    uVar12 = *(ulong *)(param_1 + 0x28);
    local_e8 = (long *)0x0;
    local_e0 = (long *)0x0;
    local_d8 = (long *)0x0;
    uVar6 = 0;
    if (uVar12 != 0) {
      local_138 = plVar2;
      if (uVar12 >> 0x3d != 0) {
LAB_007f85f8:
        if (plVar8[5] != local_70) goto LAB_007f8834;
                    /* try { // try from 007f8608 to 007f860f has its CatchHandler @ 007f87a0 */
        FUN_0045c5bc(&local_e8);
LAB_007f8610:
        if (plVar2[5] != local_70) goto LAB_007f8834;
                    /* try { // try from 007f8624 to 007f8643 has its CatchHandler @ 007f8798 */
        FUN_00266a44();
LAB_007f8628:
        if (plVar2[5] != local_70) goto LAB_007f8834;
        FUN_0045c5bc(&local_e8);
        goto LAB_007f8644;
      }
                    /* try { // try from 007f75a0 to 007f75a3 has its CatchHandler @ 007f87a0 */
      local_e8 = (long *)FUN_00860984(uVar12 << 3);
      local_d8 = local_e8 + uVar12;
      uVar12 = 0;
      uVar6 = 0;
      local_e0 = local_e8;
      do {
        plVar16 = *(long **)(*(long *)(param_1 + 0x20) + uVar12 * 8);
        if (plVar16 != (long *)0x0) {
          iVar1 = (int)plVar16[1];
          if (iVar1 == DAT_00880e38) {
                    /* try { // try from 007f760c to 007f7677 has its CatchHandler @ 007f8804 */
            uVar3 = FUN_007f7504(plVar16,param_2,param_3,param_4 & 1,(long)param_5 + 1);
            plVar10 = local_e8;
            if (local_d8 <= local_e0) {
              sVar23 = (long)local_e0 - (long)local_e8;
              lVar13 = (long)sVar23 >> 3;
              plVar11 = (long *)(lVar13 + 1);
              if ((ulong)plVar11 >> 0x3d == 0) {
                plVar8 = (long *)((long)local_d8 - (long)local_e8 >> 2);
                if (plVar8 <= plVar11) {
                  plVar8 = plVar11;
                }
                if (0x7ffffffffffffff7 < (ulong)((long)local_d8 - (long)local_e8)) {
                  plVar8 = (long *)0x1fffffffffffffff;
                }
                if ((ulong)plVar8 >> 0x3d == 0) {
                  lVar4 = FUN_00860984((long)plVar8 << 3);
                  goto LAB_007f7950;
                }
                if (plVar2[5] != local_70) goto LAB_007f8834;
                    /* try { // try from 007f853c to 007f855b has its CatchHandler @ 007f8800 */
                FUN_00266a44();
              }
              if (plVar2[5] != local_70) goto LAB_007f8834;
              FUN_0045c5bc(&local_e8);
LAB_007f855c:
              if (plVar2[5] != local_70) goto LAB_007f8834;
                    /* try { // try from 007f8570 to 007f858f has its CatchHandler @ 007f87f8 */
              FUN_00266a44();
LAB_007f8574:
              if (plVar2[5] != local_70) goto LAB_007f8834;
              FUN_0045c5bc(&local_e8);
LAB_007f8590:
              if (plVar2[5] != local_70) goto LAB_007f8834;
                    /* try { // try from 007f85a4 to 007f85c3 has its CatchHandler @ 007f87f0 */
              FUN_00266a44();
              local_130 = plVar8;
LAB_007f85a8:
              if (plVar2[5] != local_70) goto LAB_007f8834;
              FUN_0045c5bc(&local_e8);
LAB_007f85c4:
              if (plVar2[5] != local_70) goto LAB_007f8834;
                    /* try { // try from 007f85d8 to 007f85f7 has its CatchHandler @ 007f87a4 */
              FUN_00266a44();
LAB_007f85dc:
              if (plVar2[5] != local_70) goto LAB_007f8834;
              FUN_0045c5bc(&local_e8);
              plVar8 = local_130;
              goto LAB_007f85f8;
            }
LAB_007f77bc:
            plVar15 = local_e0 + 1;
            *local_e0 = (long)plVar16;
LAB_007f7988:
            uVar6 = uVar3 | uVar6;
            local_130 = plVar8;
            local_e0 = plVar15;
          }
          else {
            if (iVar1 == DAT_00880e58) {
                    /* try { // try from 007f7694 to 007f76fb has its CatchHandler @ 007f87fc */
              uVar3 = FUN_007f7504(plVar16[5],param_2,param_3,param_4 & 1,(long)param_5 + 1);
              plVar10 = local_e8;
              if (local_d8 <= local_e0) {
                sVar23 = (long)local_e0 - (long)local_e8;
                lVar13 = (long)sVar23 >> 3;
                plVar11 = (long *)(lVar13 + 1);
                if ((ulong)plVar11 >> 0x3d == 0) {
                  plVar8 = (long *)((long)local_d8 - (long)local_e8 >> 2);
                  if (plVar8 <= plVar11) {
                    plVar8 = plVar11;
                  }
                  if (0x7ffffffffffffff7 < (ulong)((long)local_d8 - (long)local_e8)) {
                    plVar8 = (long *)0x1fffffffffffffff;
                  }
                  if ((ulong)plVar8 >> 0x3d == 0) {
                    lVar4 = FUN_00860984((long)plVar8 << 3);
                    goto LAB_007f7950;
                  }
                  goto LAB_007f855c;
                }
                goto LAB_007f8574;
              }
              goto LAB_007f77bc;
            }
            if (iVar1 == DAT_00880e68) {
                    /* try { // try from 007f7718 to 007f777f has its CatchHandler @ 007f87f4 */
              uVar3 = FUN_007f7504(plVar16[5],param_2,param_3,param_4 & 1,(long)param_5 + 1);
              plVar10 = local_e8;
              if (local_e0 < local_d8) goto LAB_007f77bc;
              sVar23 = (long)local_e0 - (long)local_e8;
              lVar13 = (long)sVar23 >> 3;
              plVar11 = (long *)(lVar13 + 1);
              local_130 = plVar8;
              if ((ulong)plVar11 >> 0x3d == 0) {
                plVar8 = (long *)((long)local_d8 - (long)local_e8 >> 2);
                if (plVar8 <= plVar11) {
                  plVar8 = plVar11;
                }
                if (0x7ffffffffffffff7 < (ulong)((long)local_d8 - (long)local_e8)) {
                  plVar8 = (long *)0x1fffffffffffffff;
                }
                if ((ulong)plVar8 >> 0x3d == 0) {
                  lVar4 = FUN_00860984((long)plVar8 << 3);
                  goto LAB_007f7950;
                }
                goto LAB_007f8590;
              }
              goto LAB_007f85a8;
            }
            if (iVar1 == DAT_00880ec8) {
                    /* try { // try from 007f779c to 007f77ab has its CatchHandler @ 007f879c */
              uVar3 = FUN_007f7504(plVar16[8],param_2,param_3,param_4 & 1,(long)param_5 + 1);
              plVar10 = local_e8;
              if (local_e0 < local_d8) goto LAB_007f77bc;
              sVar23 = (long)local_e0 - (long)local_e8;
              lVar13 = (long)sVar23 >> 3;
              plVar11 = (long *)(lVar13 + 1);
              if ((ulong)plVar11 >> 0x3d == 0) {
                plVar8 = (long *)((long)local_d8 - (long)local_e8 >> 2);
                if (plVar8 <= plVar11) {
                  plVar8 = plVar11;
                }
                if (0x7ffffffffffffff7 < (ulong)((long)local_d8 - (long)local_e8)) {
                  plVar8 = (long *)0x1fffffffffffffff;
                }
                if ((ulong)plVar8 >> 0x3d == 0) {
                    /* try { // try from 007f794c to 007f794f has its CatchHandler @ 007f879c */
                  lVar4 = FUN_00860984((long)plVar8 << 3);
LAB_007f7950:
                  puVar22 = (undefined8 *)(lVar4 + sVar23);
                  plVar8 = (long *)(lVar4 + (long)plVar8 * 8);
                  plVar11 = puVar22 + -lVar13;
                  plVar15 = puVar22 + 1;
                  *puVar22 = plVar16;
                  memcpy(plVar11,plVar10,sVar23);
                  local_e8 = plVar11;
                  local_d8 = plVar8;
                  if (plVar10 != (long *)0x0) {
                    local_e0 = plVar15;
                    free(plVar10);
                  }
                  goto LAB_007f7988;
                }
                goto LAB_007f8610;
              }
              goto LAB_007f8628;
            }
            if (iVar1 != DAT_00880ed8) {
              if (iVar1 == DAT_00880e48) {
                    /* try { // try from 007f7820 to 007f7833 has its CatchHandler @ 007f8780 */
                uVar3 = FUN_007f7504(plVar16[5],param_2,param_3,param_4 & 1,(long)param_5 + 1);
                lVar13 = plVar16[6];
                uVar6 = uVar3 | uVar6;
                if (lVar13 != 0) {
                  if (*(int *)(lVar13 + 8) == DAT_00880e48) {
                    /* try { // try from 007f7860 to 007f786b has its CatchHandler @ 007f8750 */
                    local_d0 = (long *)FUN_0043849c(param_2,8);
                    *local_d0 = lVar13;
                    uStack_c8 = 1;
                    /* try { // try from 007f7878 to 007f7897 has its CatchHandler @ 007f8778 */
                    lVar4 = FUN_0043849c(param_2,0x38);
                    FUN_00439488(lVar4,lVar13 + 0xc,&local_d0,0);
                    /* try { // try from 007f7898 to 007f78b3 has its CatchHandler @ 007f874c */
                    uVar7 = FUN_007f7504(lVar4,param_2,param_3,param_4 & 1,(long)param_5 + 1);
                    if ((uVar7 & 1) != 0) {
                      if (*(long *)(lVar4 + 0x28) == 0) {
                        plVar16[6] = 0;
                      }
                      else if (((*(long *)(lVar4 + 0x28) == 1) &&
                               (lVar13 = **(long **)(lVar4 + 0x20), lVar13 != 0)) &&
                              ((*(int *)(lVar13 + 8) == DAT_00880e48 ||
                               (*(int *)(lVar13 + 8) == DAT_00880e38)))) {
                        plVar16[6] = lVar13;
                      }
                      else {
                        plVar16[6] = lVar4;
                      }
                      uVar6 = 1;
                    }
                  }
                  else if (*(int *)(lVar13 + 8) == DAT_00880e38) {
                    /* try { // try from 007f7af0 to 007f7b0b has its CatchHandler @ 007f8744 */
                    uVar3 = FUN_007f7504(lVar13,param_2,param_3,param_4 & 1,(long)param_5 + 1);
                    uVar6 = uVar3 | uVar6;
                  }
                }
                lVar13 = plVar16[5];
                if ((lVar13 != 0) && (plVar8 = (long *)plVar16[6], plVar8 != (long *)0x0)) {
                  if ((int)plVar8[1] == DAT_00880e38) {
                    if (((*(long *)(lVar13 + 0x28) == 1) && (plVar8[5] == 1)) &&
                       (lVar4 = **(long **)(lVar13 + 0x20), lVar4 != 0)) {
                      iVar1 = *(int *)(lVar4 + 8);
                      lVar18 = *(long *)plVar8[4];
                      if (((iVar1 == DAT_00880e98) && (lVar18 != 0)) &&
                         ((*(int *)(lVar18 + 8) == iVar1 &&
                          ((*(long *)(lVar4 + 0x28) == 1 && (*(long *)(lVar18 + 0x28) == 1)))))) {
                        plVar10 = *(long **)(lVar4 + 0x20);
                        lVar21 = *plVar10;
                        if ((lVar21 != 0) &&
                           ((*(int *)(lVar21 + 8) == DAT_00880d88 ||
                            (*(int *)(lVar21 + 8) == DAT_00880d78)))) goto code_r0x007f7dcc;
                        plVar11 = *(long **)(lVar18 + 0x20);
                        lVar20 = *plVar11;
                        if ((lVar20 != 0) &&
                           ((*(int *)(lVar20 + 8) == DAT_00880d88 ||
                            (*(int *)(lVar20 + 8) == DAT_00880d78)))) goto code_r0x007f7dcc;
                        uVar7 = FUN_00804ff0(plVar16[4],0);
                        if ((0x10 < uVar7) ||
                           ((uVar7 = FUN_00804ff0(lVar21,0), 0x18 < uVar7 ||
                            (uVar7 = FUN_00804ff0(lVar20,0), 0x18 < uVar7)))) goto code_r0x007f7dcc;
                        local_d0 = (long *)CONCAT71(local_d0._1_7_,1);
                        local_a0 = (long *)CONCAT71(local_a0._1_7_,1);
                    /* try { // try from 007f7ca8 to 007f7cc3 has its CatchHandler @ 007f8720 */
                        lVar13 = FUN_008052f0(param_2,(long)plVar16 + 0xc,plVar16 + 4,&local_d0,
                                              plVar10,&local_a0,plVar11);
                    /* try { // try from 007f7cc4 to 007f7cd3 has its CatchHandler @ 007f871c */
                        local_d0 = (long *)FUN_0043849c(param_2,8);
                        *local_d0 = lVar13;
                        uStack_c8 = 1;
                    /* try { // try from 007f7ce0 to 007f7d0b has its CatchHandler @ 007f8718 */
                        plVar10 = (long *)FUN_0043849c(param_2,0x30);
                        FUN_004399ec(plVar10,(long)plVar16 + 0xc,&local_d0);
                        local_a0 = plVar10;
                        FUN_007fbc00(&local_e8,&local_a0);
LAB_007f7d0c:
                        uVar6 = 1;
                        local_130 = plVar8;
                        goto LAB_007f7998;
                      }
code_r0x007f7dcc:
                      if (iVar1 == DAT_00880ee8) {
                        if (*(long *)(lVar4 + 0x28) == 1) {
                          for (lVar21 = **(long **)(lVar4 + 0x20);
                              (lVar21 != 0 && (*(int *)(lVar21 + 8) == DAT_00880d08));
                              lVar21 = *(long *)(lVar21 + 0x20)) {
                          }
                        }
                        else {
                          lVar21 = 0;
                        }
                        if (((((lVar18 != 0) && (*(int *)(lVar18 + 8) == iVar1)) &&
                             (*(long *)(lVar18 + 0x28) == 1)) &&
                            ((*(long *)(lVar4 + 0x38) == 1 && (lVar21 != 0)))) &&
                           ((*(long *)(lVar18 + 0x38) == 1 &&
                            ((*(int *)(lVar21 + 8) == DAT_00880d58 &&
                             (uVar7 = FUN_0080535c(**(undefined8 **)(lVar4 + 0x20),
                                                   **(undefined8 **)(lVar18 + 0x20),0),
                             (uVar7 & 1) != 0)))))) {
                          uVar7 = FUN_00804ff0(plVar16[4],0);
                          if (uVar7 < 0x11) {
                            puVar22 = *(undefined8 **)(lVar4 + 0x30);
                            uVar7 = FUN_00804ff0(*puVar22,0);
                            if (uVar7 < 0x19) {
                              puVar19 = *(undefined8 **)(lVar18 + 0x30);
                              uVar7 = FUN_00804ff0(*puVar19,0);
                              if (uVar7 < 0x19) {
                                local_d0 = (long *)CONCAT71(local_d0._1_7_,1);
                                local_a0 = (long *)CONCAT71(local_a0._1_7_,1);
                    /* try { // try from 007f7f04 to 007f7f23 has its CatchHandler @ 007f8714 */
                                lVar13 = FUN_008052f0(param_2,(long)plVar16 + 0xc,plVar16 + 4,
                                                      &local_d0,puVar22,&local_a0,puVar19);
                    /* try { // try from 007f7f24 to 007f7f33 has its CatchHandler @ 007f8710 */
                                plVar10 = (long *)FUN_0043849c(param_2,8);
                    /* try { // try from 007f7f34 to 007f7f43 has its CatchHandler @ 007f870c */
                                local_a0 = (long *)FUN_0043849c(param_2,8);
                                *plVar10 = **(long **)(lVar4 + 0x20);
                                *local_a0 = lVar13;
                                uStack_c8 = 1;
                                uStack_98 = 1;
                                local_d0 = plVar10;
                    /* try { // try from 007f7f60 to 007f7f8f has its CatchHandler @ 007f8708 */
                                plVar10 = (long *)FUN_0043849c(param_2,0x40);
                                FUN_00439e9c(plVar10,(long)plVar16 + 0xc,&local_d0,&local_a0);
                                local_100 = plVar10;
                                FUN_007fbc00(&local_e8,&local_100);
                                goto LAB_007f7d0c;
                              }
                            }
                          }
                        }
                      }
                    }
                    local_100 = (long *)0x0;
                    local_f8 = (long *)0x0;
                    local_f0 = (long *)0x0;
                    local_80 = 0x3f800000;
                    uStack_98 = 0;
                    local_a0 = (long *)0x0;
                    uStack_88 = 0;
                    uStack_90 = 0;
                    /* try { // try from 007f7fac to 007f7fc7 has its CatchHandler @ 007f8758 */
                    FUN_00805664(lVar13,&local_a0,0);
                    FUN_00805664(plVar8,&local_a0,0);
                    plVar10 = (long *)0x0;
                    local_130 = (long *)0x0;
                    do {
                      lVar13 = plVar8[5];
                      lVar4 = *(long *)(plVar16[5] + 0x28);
                      if (lVar4 == 0) goto LAB_007f82d4;
                      if (lVar13 == 0) goto LAB_007f82dc;
                      lVar4 = *(long *)(*(long *)(plVar16[5] + 0x20) + lVar4 * 8 + -8);
                      lVar13 = *(long *)(plVar8[4] + lVar13 * 8 + -8);
                      if (lVar4 != lVar13) {
                        if ((lVar4 == 0) || (lVar13 == 0)) goto LAB_007f82e0;
                        iVar1 = *(int *)(lVar4 + 8);
                        if (((iVar1 != DAT_00880e78) || (*(int *)(lVar13 + 8) != iVar1)) &&
                           ((iVar1 != DAT_00880e88 || (*(int *)(lVar13 + 8) != iVar1)))) {
                          if (iVar1 == DAT_00880e98) {
                            if ((*(int *)(lVar13 + 8) != iVar1) ||
                               (lVar18 = *(long *)(lVar4 + 0x28), lVar18 != *(long *)(lVar13 + 0x28)
                               )) goto LAB_007f82e0;
                            if (lVar18 != 0) {
                              puVar22 = *(undefined8 **)(lVar4 + 0x20);
                              puVar19 = *(undefined8 **)(lVar13 + 0x20);
                              do {
                                uVar7 = FUN_0080535c(*puVar22,*puVar19,0);
                                if ((uVar7 & 1) == 0) goto LAB_007f82e0;
                                lVar18 = lVar18 + -1;
                                puVar22 = puVar22 + 1;
                                puVar19 = puVar19 + 1;
                              } while (lVar18 != 0);
                            }
                          }
                          else {
                            if ((((iVar1 != DAT_00880ee8) || (*(int *)(lVar13 + 8) != iVar1)) ||
                                (lVar18 = *(long *)(lVar4 + 0x28),
                                lVar18 != *(long *)(lVar13 + 0x28))) ||
                               (lVar21 = *(long *)(lVar4 + 0x38), lVar21 != *(long *)(lVar13 + 0x38)
                               )) goto LAB_007f82e0;
                            if (lVar18 != 0) {
                              puVar22 = *(undefined8 **)(lVar4 + 0x20);
                              puVar19 = *(undefined8 **)(lVar13 + 0x20);
                              do {
                                uVar7 = FUN_0080535c(*puVar22,*puVar19,0);
                                if ((uVar7 & 1) == 0) goto LAB_007f82e0;
                                lVar18 = lVar18 + -1;
                                puVar22 = puVar22 + 1;
                                puVar19 = puVar19 + 1;
                              } while (lVar18 != 0);
                            }
                            if (lVar21 != 0) {
                              puVar22 = *(undefined8 **)(lVar4 + 0x30);
                              puVar19 = *(undefined8 **)(lVar13 + 0x30);
                              do {
                                uVar7 = FUN_0080535c(*puVar22,*puVar19,0);
                                if ((uVar7 & 1) == 0) goto LAB_007f82e0;
                                lVar21 = lVar21 + -1;
                                puVar22 = puVar22 + 1;
                                puVar19 = puVar19 + 1;
                              } while (lVar21 != 0);
                            }
                          }
                        }
                      }
                      local_a8 = 0;
                      local_b0 = 0x3f800000;
                      uStack_c8 = 0;
                      local_d0 = (long *)0x0;
                      uStack_b8 = 0;
                      local_c0 = (long *)0x0;
                    /* try { // try from 007f815c to 007f816f has its CatchHandler @ 007f8760 */
                      FUN_007f8838(lVar4,&local_d0,1,0);
                      plVar11 = local_100;
                      plVar15 = local_c0;
                      if ((local_a8 & 1) == 0) {
                        for (; local_100 = plVar11, plVar15 != (long *)0x0;
                            plVar15 = (long *)*plVar15) {
                          lVar13 = FUN_008048f4(&local_a0,plVar15 + 2);
                          if (lVar13 != 0) goto LAB_007f8178;
                          plVar11 = local_100;
                        }
                        *(long *)(plVar16[5] + 0x28) = *(long *)(plVar16[5] + 0x28) + -1;
                        plVar8[5] = plVar8[5] + -1;
                        if (local_130 < plVar10) {
                          *local_130 = lVar4;
                        }
                        else {
                          sVar23 = (long)local_130 - (long)plVar11;
                          uVar7 = ((long)sVar23 >> 3) + 1;
                          if (uVar7 >> 0x3d != 0) goto LAB_007f86ec;
                          uVar9 = (long)plVar10 - (long)plVar11 >> 2;
                          if (uVar9 <= uVar7) {
                            uVar9 = uVar7;
                          }
                          if (0x7ffffffffffffff7 < (ulong)((long)plVar10 - (long)plVar11)) {
                            uVar9 = 0x1fffffffffffffff;
                          }
                          if (uVar9 >> 0x3d != 0) goto LAB_007f86d4;
                    /* try { // try from 007f8254 to 007f8257 has its CatchHandler @ 007f8740 */
                          lVar13 = FUN_00860984(uVar9 << 3);
                          local_130 = (long *)(lVar13 + sVar23);
                          plVar10 = (long *)(lVar13 + uVar9 * 8);
                          plVar15 = local_130 + -((long)sVar23 >> 3);
                          *local_130 = lVar4;
                          memcpy(plVar15,plVar11,sVar23);
                          local_100 = plVar15;
                          local_f0 = plVar10;
                          if (plVar11 != (long *)0x0) {
                            free(plVar11);
                          }
                        }
                        local_130 = local_130 + 1;
                        bVar17 = true;
                        uVar6 = 1;
                        local_f8 = local_130;
                        plVar11 = local_d0;
                        plVar15 = local_c0;
                      }
                      else {
LAB_007f8178:
                        bVar17 = false;
                        plVar11 = local_d0;
                        plVar15 = local_c0;
                      }
                      while (plVar15 != (long *)0x0) {
                        plVar14 = (long *)*plVar15;
                        local_d0 = plVar11;
                        free(plVar15);
                        plVar11 = local_d0;
                        plVar15 = plVar14;
                      }
                      local_d0 = (long *)0x0;
                      if (plVar11 != (long *)0x0) {
                        free(plVar11);
                      }
                    } while (bVar17);
                    lVar13 = plVar8[5];
LAB_007f82d4:
                    if (lVar13 == 0) {
LAB_007f82dc:
                      plVar16[6] = 0;
                    }
LAB_007f82e0:
                    FUN_005907d8(&local_a0);
                    lVar13 = plVar16[5];
                  }
                  else {
                    local_130 = (long *)0x0;
                    local_100 = (long *)0x0;
                    local_f8 = (long *)0x0;
                    local_f0 = (long *)0x0;
                  }
                  plVar8 = local_100;
                  if (((*(long *)(lVar13 + 0x28) == 0) && (plVar16[6] == 0)) &&
                     (local_100 != local_130)) {
                    local_b0 = 0x3f800000;
                    uStack_c8 = 0;
                    local_d0 = (long *)0x0;
                    uStack_b8 = 0;
                    local_c0 = (long *)0x0;
                    /* try { // try from 007f8420 to 007f842b has its CatchHandler @ 007f8728 */
                    uVar7 = FUN_007fb408(plVar16[4],&local_d0,0);
                    if ((uVar7 & 1) == 0) {
                    /* try { // try from 007f8434 to 007f843f has its CatchHandler @ 007f8724 */
                      local_a0 = plVar16;
                      FUN_007fbc00(&local_e8,&local_a0);
                    }
                    FUN_007f4f8c(&local_d0);
                  }
                  else {
                    /* try { // try from 007f8300 to 007f830b has its CatchHandler @ 007f8754 */
                    local_d0 = plVar16;
                    FUN_007fbc00(&local_e8,&local_d0);
                    plVar8 = local_100;
                  }
                  if (local_130 != plVar8) {
                    do {
                      while( true ) {
                        plVar16 = local_e8;
                        local_130 = local_130 + -1;
                        if (local_e0 < local_d8) break;
                        sVar23 = (long)local_e0 - (long)local_e8;
                        uVar7 = ((long)sVar23 >> 3) + 1;
                        if (uVar7 >> 0x3d != 0) goto LAB_007f85dc;
                        uVar9 = (long)local_d8 - (long)local_e8 >> 2;
                        if (uVar9 <= uVar7) {
                          uVar9 = uVar7;
                        }
                        if (0x7ffffffffffffff7 < (ulong)((long)local_d8 - (long)local_e8)) {
                          uVar9 = 0x1fffffffffffffff;
                        }
                        if (uVar9 >> 0x3d != 0) goto LAB_007f85c4;
                    /* try { // try from 007f8390 to 007f8393 has its CatchHandler @ 007f8794 */
                        lVar13 = FUN_00860984(uVar9 << 3);
                        plVar10 = (long *)(lVar13 + sVar23);
                        plVar15 = plVar10 + -((long)sVar23 >> 3);
                        plVar11 = (long *)(lVar13 + uVar9 * 8);
                        plVar14 = plVar10 + 1;
                        *plVar10 = *local_130;
                        memcpy(plVar15,plVar16,sVar23);
                        local_e8 = plVar15;
                        local_d8 = plVar11;
                        if (plVar16 != (long *)0x0) {
                          local_e0 = plVar14;
                          free(plVar16);
                        }
                        local_e0 = plVar14;
                        if (local_130 == plVar8) goto LAB_007f83ec;
                      }
                      plVar16 = local_e0 + 1;
                      *local_e0 = *local_130;
                      local_e0 = plVar16;
                    } while (local_130 != plVar8);
                  }
LAB_007f83ec:
                  if (plVar8 != (long *)0x0) {
                    free(plVar8);
                  }
                  goto LAB_007f7998;
                }
              }
              else if ((param_4 & 1) != 0) {
                if (((iVar1 == DAT_00880f08) && (plVar16[5] != 0)) &&
                   (lVar13 = *(long *)(plVar16[5] + 0x90), lVar13 != 0)) {
                    /* try { // try from 007f79d0 to 007f79e7 has its CatchHandler @ 007f873c */
                  uVar3 = FUN_007f7504(lVar13,param_2,param_3,1,(long)param_5 + 1);
                }
                else {
                  if (((iVar1 != DAT_00880f18) || (plVar16[5] == 0)) ||
                     (lVar13 = *(long *)(plVar16[5] + 0x90), lVar13 == 0)) goto LAB_007f7d1c;
                    /* try { // try from 007f7aa8 to 007f7abf has its CatchHandler @ 007f8738 */
                  uVar3 = FUN_007f7504(lVar13,param_2,param_3,1,(long)param_5 + 1);
                }
                uVar6 = uVar3 | uVar6;
                plVar8 = param_5;
              }
LAB_007f7d1c:
              plVar10 = local_e8;
              if (local_e0 < local_d8) {
                plVar11 = local_e0 + 1;
                *local_e0 = (long)plVar16;
              }
              else {
                sVar23 = (long)local_e0 - (long)local_e8;
                uVar7 = ((long)sVar23 >> 3) + 1;
                if (uVar7 >> 0x3d != 0) goto LAB_007f86b8;
                uVar9 = (long)local_d8 - (long)local_e8 >> 2;
                if (uVar9 <= uVar7) {
                  uVar9 = uVar7;
                }
                if (0x7ffffffffffffff7 < (ulong)((long)local_d8 - (long)local_e8)) {
                  uVar9 = 0x1fffffffffffffff;
                }
                if (uVar9 >> 0x3d != 0) goto LAB_007f86a0;
                    /* try { // try from 007f7d6c to 007f7d6f has its CatchHandler @ 007f877c */
                lVar13 = FUN_00860984(uVar9 << 3);
                puVar22 = (undefined8 *)(lVar13 + sVar23);
                plVar8 = (long *)(lVar13 + uVar9 * 8);
                plVar15 = puVar22 + -((long)sVar23 >> 3);
                plVar11 = puVar22 + 1;
                *puVar22 = plVar16;
                memcpy(plVar15,plVar10,sVar23);
                local_e8 = plVar15;
                local_d8 = plVar8;
                if (plVar10 != (long *)0x0) {
                  local_e0 = plVar11;
                  free(plVar10);
                }
              }
              local_e0 = plVar11;
              goto LAB_007f75d8;
            }
                    /* try { // try from 007f77dc to 007f77eb has its CatchHandler @ 007f8790 */
            uVar3 = FUN_007f7504(plVar16[8],param_2,param_3,param_4 & 1,(long)param_5 + 1);
            plVar8 = local_e8;
            if (local_e0 < local_d8) {
              plVar15 = local_e0 + 1;
              *local_e0 = (long)plVar16;
            }
            else {
              sVar23 = (long)local_e0 - (long)local_e8;
              uVar7 = ((long)sVar23 >> 3) + 1;
              if (uVar7 >> 0x3d != 0) goto LAB_007f8684;
              uVar9 = (long)local_d8 - (long)local_e8 >> 2;
              if (uVar9 <= uVar7) {
                uVar9 = uVar7;
              }
              if (0x7ffffffffffffff7 < (ulong)((long)local_d8 - (long)local_e8)) {
                uVar9 = 0x1fffffffffffffff;
              }
              if (uVar9 >> 0x3d != 0) goto LAB_007f866c;
                    /* try { // try from 007f7a30 to 007f7a33 has its CatchHandler @ 007f8790 */
              lVar13 = FUN_00860984(uVar9 << 3);
              puVar22 = (undefined8 *)(lVar13 + sVar23);
              plVar10 = (long *)(lVar13 + uVar9 * 8);
              plVar11 = puVar22 + -((long)sVar23 >> 3);
              plVar15 = puVar22 + 1;
              *puVar22 = plVar16;
              memcpy(plVar11,plVar8,sVar23);
              local_e8 = plVar11;
              local_d8 = plVar10;
              if (plVar8 != (long *)0x0) {
                local_e0 = plVar15;
                free(plVar8);
              }
            }
            uVar6 = uVar3 | uVar6;
            local_130 = (long *)(ulong)uVar3;
            local_e0 = plVar15;
          }
LAB_007f7998:
          plVar8 = local_130;
        }
LAB_007f75d8:
        uVar7 = *(ulong *)(param_1 + 0x28);
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar7);
      if (uVar7 == (long)local_e0 - (long)local_e8 >> 3) {
        if (uVar7 != 0) {
          uVar12 = 0;
          do {
            if (local_e8[uVar12] != *(long *)(*(long *)(param_1 + 0x20) + uVar12 * 8))
            goto LAB_007f84a0;
            uVar12 = uVar12 + 1;
          } while (uVar7 != uVar12);
        }
      }
      else {
LAB_007f84a0:
        if (local_e8 == local_e0) {
          __dest = (void *)0x0;
          lVar13 = 0;
        }
        else {
                    /* try { // try from 007f84a8 to 007f84af has its CatchHandler @ 007f8784 */
          __dest = (void *)FUN_0043849c(param_2);
          memcpy(__dest,local_e8,(long)local_e0 - (long)local_e8);
          lVar13 = (long)local_e0 - (long)local_e8 >> 3;
        }
        *(void **)(param_1 + 0x20) = __dest;
        *(long *)(param_1 + 0x28) = lVar13;
        uVar6 = 1;
      }
      if (local_e8 != (long *)0x0) {
        local_e0 = local_e8;
        free(local_e8);
      }
    }
  }
  if (plVar2[5] == local_70) {
    return uVar6 & 1;
  }
LAB_007f8834:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


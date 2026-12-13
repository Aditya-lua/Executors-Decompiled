// function: FUN_007fbe00
// address: 0x7fbe00
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_007fbe00(long param_1,long param_2,undefined8 *param_3,ulong param_4)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined2 *puVar4;
  undefined3 uVar5;
  undefined5 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  undefined8 uVar16;
  void **ppvVar17;
  long *plVar18;
  undefined2 *puVar19;
  int iVar20;
  ulong uVar21;
  long *plVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  undefined8 *puVar26;
  long *plVar27;
  void *pvVar28;
  void *pvVar29;
  long lVar30;
  undefined1 auVar31 [16];
  long lVar32;
  long lVar33;
  long local_1f8;
  char local_1ec [4];
  void *local_1e8;
  ulong local_1e0;
  undefined2 local_1d8;
  undefined6 uStack_1d6;
  double local_1d0;
  double dStack_1c8;
  undefined2 local_1c0;
  undefined1 local_1be;
  ulong local_1b8;
  undefined8 local_1b0;
  void *local_1a8;
  long *local_1a0;
  long **pplStack_198;
  undefined1 local_190;
  undefined8 local_178;
  double local_170;
  undefined2 local_168;
  undefined6 uStack_166;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined2 local_150;
  undefined1 local_14e;
  ulong local_148;
  undefined8 local_140;
  void *local_138;
  void *local_130;
  ulong uStack_128;
  long *local_120;
  long lStack_118;
  float local_110;
  undefined8 local_108;
  byte local_f8;
  byte bStack_f7;
  undefined6 uStack_f6;
  double local_f0;
  double local_e8;
  undefined2 local_e0;
  byte local_d8;
  void *local_c8;
  undefined8 local_c0;
  ulong uStack_b8;
  long *local_b0;
  undefined3 uStack_a8;
  undefined5 uStack_a5;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined2 local_98;
  byte local_96;
  ulong local_90;
  long lStack_88;
  void *local_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  if (((*(char **)(param_1 + 8) != (char *)0x0) &&
      (iVar20 = *(int *)(param_1 + 0x10) + -1, *(int *)(param_1 + 0x10) = iVar20, iVar20 == 0)) &&
     (*(undefined4 *)(param_1 + 0x10) = 0x100, **(char **)(param_1 + 8) == '\x01')) {
    uVar16 = FUN_0085b1e0(1);
    if (*(long *)(lVar3 + 0x28) == local_78) {
      uVar16 = FUN_0085b3c8(uVar16,&PTR_PTR_0086f068,0);
                    /* catch() { ... } // from try @ 007fdac0 with catch @ 007fdb0c */
      FUN_007f4f8c(&local_c0);
      if (*(long *)(local_1f8 + 0x28) == local_78) {
        FUN_0085cbfc(uVar16);
      }
    }
    goto LAB_007fdd3c;
  }
  iVar20 = DAT_00880f18;
  uVar11 = 0;
  if ((param_2 != 0) && (param_4 < 0x181)) {
    iVar1 = *(int *)(param_2 + 8);
    if (iVar1 == DAT_00880e38) {
      FUN_007fe12c(&local_c0,param_3);
                    /* try { // try from 007fbea0 to 007fbeb7 has its CatchHandler @ 007fdcc0 */
      uVar11 = FUN_007f415c(param_1,param_2,&local_c0,param_4 + 1,0);
      uVar15 = FUN_007fbce8(param_2,0);
      plVar18 = local_b0;
      if ((uVar15 & 1) == 0) {
        for (plVar27 = (long *)param_3[2]; plVar18 = local_b0, plVar27 != (long *)0x0;
            plVar27 = (long *)FUN_0080365c(param_3,plVar27)) {
LAB_007fbefc:
          if (uStack_b8 != 0) {
            uVar21 = plVar27[2];
            uVar25 = uStack_b8 - 1;
            uVar15 = ((ulong)(uint)((int)uVar21 << 3) + 8 ^ uVar21 >> 0x20) * -0x622015f714c7d297;
            uVar15 = (uVar21 >> 0x20 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
            uVar15 = (uVar15 ^ uVar15 >> 0x2f) * -0x622015f714c7d297;
            if ((uStack_b8 & uVar25) == 0) {
              uVar24 = uVar15 & uVar25;
              plVar18 = *(long **)((long)local_c0 + uVar24 * 8);
            }
            else {
              uVar24 = uVar15;
              if (uStack_b8 <= uVar15) {
                uVar24 = 0;
                if (uStack_b8 != 0) {
                  uVar24 = uVar15 / uStack_b8;
                }
                uVar24 = uVar15 - uVar24 * uStack_b8;
              }
              plVar18 = *(long **)((long)local_c0 + uVar24 * 8);
            }
            if ((plVar18 != (long *)0x0) && (plVar18 = (long *)*plVar18, plVar18 != (long *)0x0)) {
              if ((uStack_b8 & uVar25) != 0) {
                do {
                  uVar25 = plVar18[1];
                  if (uVar25 == uVar15) {
                    if (plVar18[2] == uVar21) goto LAB_007fbff0;
                  }
                  else {
                    if (uStack_b8 <= uVar25) {
                      uVar2 = 0;
                      if (uStack_b8 != 0) {
                        uVar2 = uVar25 / uStack_b8;
                      }
                      uVar25 = uVar25 - uVar2 * uStack_b8;
                    }
                    if (uVar25 != uVar24) goto LAB_007fbee8;
                  }
                  plVar18 = (long *)*plVar18;
                  if (plVar18 == (long *)0x0) goto LAB_007fbee8;
                } while( true );
              }
              do {
                if (plVar18[1] == uVar15) {
                  if (plVar18[2] == uVar21) goto LAB_007fbff0;
                }
                else if ((plVar18[1] & uVar25) != uVar24) break;
                plVar18 = (long *)*plVar18;
                if (plVar18 == (long *)0x0) break;
              } while( true );
            }
          }
LAB_007fbee8:
        }
      }
joined_r0x007fc070:
      while (pvVar29 = local_c0, plVar18 != (long *)0x0) {
        plVar27 = (long *)*plVar18;
        if ((*(byte *)(plVar18 + 9) & 1) != 0) {
          free((void *)plVar18[0xb]);
        }
        free(plVar18);
        plVar18 = plVar27;
      }
joined_r0x007fc56c:
      local_c0 = (void *)0x0;
      if (pvVar29 != (void *)0x0) {
        local_c0 = (void *)0x0;
        free(pvVar29);
      }
    }
    else {
      if (iVar1 == DAT_00880e48) {
        uVar11 = FUN_007f963c(param_1,param_2 + 0x20,param_3,1,param_4 + 1,1);
        FUN_007fa39c(&local_108,*(undefined8 *)(param_2 + 0x20),param_3,param_4 + 1);
                    /* try { // try from 007fc114 to 007fc11f has its CatchHandler @ 007fdcac */
        bVar10 = FUN_007fb408(*(undefined8 *)(param_2 + 0x20),param_3,param_4 + 1);
                    /* try { // try from 007fc120 to 007fc12f has its CatchHandler @ 007fdca4 */
        FUN_007fe12c(&local_178,param_3);
                    /* try { // try from 007fc138 to 007fc173 has its CatchHandler @ 007fdcb8 */
        FUN_007fe7fc(*(undefined8 *)(param_2 + 0x20),1,&local_178,*(undefined8 *)(param_1 + 0x18),
                     param_4 + 1);
        if ((bVar10 & (char)local_108 == '\x02') == 0) {
          uVar12 = FUN_007f415c(param_1,*(undefined8 *)(param_2 + 0x28),&local_178,param_4 + 1,0);
          uVar11 = uVar11 | uVar12;
        }
                    /* try { // try from 007fc178 to 007fc183 has its CatchHandler @ 007fdc9c */
        FUN_007fe12c(&local_1e8,param_3);
                    /* try { // try from 007fc18c to 007fc19b has its CatchHandler @ 007fdcb4 */
        FUN_007fe7fc(*(undefined8 *)(param_2 + 0x20),0,&local_1e8,*(undefined8 *)(param_1 + 0x18),
                     param_4 + 1);
        lVar30 = *(long *)(param_2 + 0x30);
        if (lVar30 == 0) {
LAB_007fc724:
          uVar15 = FUN_007fbce8(*(undefined8 *)(param_2 + 0x28),0);
          uVar25 = uVar15 & 0xffffffff;
          uVar21 = 0;
          if ((uVar15 & 1) != 0) goto LAB_007fcb98;
LAB_007fc740:
          if ((uVar21 & 1) != 0) goto LAB_007fcb98;
          plVar18 = (long *)CONCAT62(uStack_166,local_168);
          local_110 = 1.0;
          uStack_128 = 0;
          local_130 = (void *)0x0;
          lStack_118 = 0;
          local_120 = (long *)0x0;
          if ((plVar18 != (long *)0x0) && (local_1e0 != 0)) {
joined_r0x007fc784:
            if (local_1e0 != 0) {
              uVar15 = plVar18[2];
              uVar25 = local_1e0 - 1;
              uVar21 = ((ulong)(uint)((int)uVar15 << 3) + 8 ^ uVar15 >> 0x20) * -0x622015f714c7d297;
              uVar21 = (uVar15 >> 0x20 ^ uVar21 >> 0x2f ^ uVar21) * -0x622015f714c7d297;
              uVar21 = (uVar21 ^ uVar21 >> 0x2f) * -0x622015f714c7d297;
              if ((local_1e0 & uVar25) == 0) {
                uVar24 = uVar21 & uVar25;
                plVar27 = *(long **)((long)local_1e8 + uVar24 * 8);
              }
              else {
                uVar24 = uVar21;
                if (local_1e0 <= uVar21) {
                  uVar24 = 0;
                  if (local_1e0 != 0) {
                    uVar24 = uVar21 / local_1e0;
                  }
                  uVar24 = uVar21 - uVar24 * local_1e0;
                }
                plVar27 = *(long **)((long)local_1e8 + uVar24 * 8);
              }
              if ((plVar27 != (long *)0x0) && (plVar27 = (long *)*plVar27, plVar27 != (long *)0x0))
              {
                if ((local_1e0 & uVar25) == 0) {
                  do {
                    if (uVar21 == plVar27[1]) {
                      if (plVar27[2] == uVar15) goto LAB_007fc880;
                    }
                    else if ((plVar27[1] & uVar25) != uVar24) break;
                    plVar27 = (long *)*plVar27;
                  } while (plVar27 != (long *)0x0);
                }
                else {
                  do {
                    uVar25 = plVar27[1];
                    if (uVar21 == uVar25) {
                      if (plVar27[2] == uVar15) goto LAB_007fc880;
                    }
                    else {
                      if (local_1e0 <= uVar25) {
                        uVar2 = 0;
                        if (local_1e0 != 0) {
                          uVar2 = uVar25 / local_1e0;
                        }
                        uVar25 = uVar25 - uVar2 * local_1e0;
                      }
                      if (uVar25 != uVar24) break;
                    }
                    plVar27 = (long *)*plVar27;
                  } while (plVar27 != (long *)0x0);
                }
              }
            }
            goto LAB_007fcb2c;
          }
LAB_007fcb34:
          FUN_008030d0(param_3,&local_130);
          pvVar29 = local_130;
          plVar18 = local_120;
          while (plVar18 != (long *)0x0) {
            plVar27 = (long *)*plVar18;
            local_130 = pvVar29;
            if ((*(byte *)(plVar18 + 9) & 1) != 0) {
              free((void *)plVar18[0xb]);
            }
            free(plVar18);
            pvVar29 = local_130;
            plVar18 = plVar27;
          }
          local_130 = (void *)0x0;
          if (pvVar29 != (void *)0x0) {
            free(pvVar29);
          }
        }
        else {
          if ((bVar10 & (char)local_108 == '\x01') == 0) {
            do {
              lVar30 = *(long *)(param_2 + 0x30);
              if (lVar30 == 0) goto LAB_007fc724;
              if (*(int *)(lVar30 + 8) != DAT_00880e48) goto LAB_007fc6e0;
                    /* try { // try from 007fc210 to 007fc21f has its CatchHandler @ 007fdcd4 */
              FUN_007fa39c(&local_c0,*(undefined8 *)(lVar30 + 0x20),&local_1e8,param_4 + 1);
                    /* try { // try from 007fc224 to 007fc267 has its CatchHandler @ 007fdcdc */
              bVar10 = FUN_007fb408(*(undefined8 *)(lVar30 + 0x20),&local_1e8,param_4 + 1);
              if ((bVar10 & (char)local_c0 != '\0') == 0) {
                bVar9 = false;
              }
              else {
                bVar9 = (char)local_c0 == '\x02';
                if (bVar9) {
                  FUN_007fe7fc(*(undefined8 *)(lVar30 + 0x20),0,&local_1e8,
                               *(undefined8 *)(param_1 + 0x18),param_4 + 1);
                  uVar11 = 1;
                  *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)(lVar30 + 0x30);
                  *(undefined1 *)(param_1 + 0x29) = 1;
                }
                else {
                  uVar11 = 1;
                  *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)(lVar30 + 0x28);
                  *(undefined1 *)(param_1 + 0x29) = 1;
                }
              }
              if ((local_90 & 1) != 0) {
                free(local_80);
              }
            } while (bVar9);
            lVar30 = *(long *)(param_2 + 0x30);
            if (lVar30 != 0) {
LAB_007fc6e0:
                    /* try { // try from 007fc6e0 to 007fc6f3 has its CatchHandler @ 007fdcb4 */
              uVar12 = FUN_007fbe00(param_1,lVar30,&local_1e8,param_4 + 1);
              lVar30 = *(long *)(param_2 + 0x30);
              uVar11 = uVar12 | uVar11;
              if (lVar30 != 0) {
                if ((*(int *)(lVar30 + 8) != DAT_00880e38) || (*(long *)(lVar30 + 0x28) != 0))
                goto LAB_007fc1bc;
                uVar11 = 1;
                *(undefined8 *)(param_2 + 0x30) = 0;
              }
            }
            goto LAB_007fc724;
          }
LAB_007fc1bc:
          uVar15 = FUN_007fbce8(*(undefined8 *)(param_2 + 0x28),0);
          uVar25 = uVar15 & 0xffffffff;
          uVar21 = FUN_007fbce8(lVar30,0);
          if ((uVar15 & 1) == 0) goto LAB_007fc740;
LAB_007fcb98:
          if ((uVar25 & 1) == 0) {
            ppvVar17 = (void **)&local_178;
          }
          else {
            if ((uVar21 & 1) != 0) goto LAB_007fcbb4;
            ppvVar17 = &local_1e8;
          }
          FUN_008030d0(param_3,ppvVar17);
        }
LAB_007fcbb4:
        pvVar29 = local_1e8;
        puVar26 = (void *)CONCAT62(uStack_1d6,local_1d8);
        while (puVar26 != (void *)0x0) {
          pvVar28 = (void *)*puVar26;
          local_1e8 = pvVar29;
          if ((*(byte *)(puVar26 + 9) & 1) != 0) {
            free((void *)puVar26[0xb]);
          }
          free(puVar26);
          pvVar29 = local_1e8;
          puVar26 = pvVar28;
        }
        local_1e8 = (void *)0x0;
        if (pvVar29 != (void *)0x0) {
          free(pvVar29);
        }
        pvVar29 = local_178;
        puVar26 = (void *)CONCAT62(uStack_166,local_168);
        while (puVar26 != (void *)0x0) {
          pvVar28 = (void *)*puVar26;
          local_178 = pvVar29;
          if ((*(byte *)(puVar26 + 9) & 1) != 0) {
            free((void *)puVar26[0xb]);
          }
          free(puVar26);
          pvVar29 = local_178;
          puVar26 = pvVar28;
        }
        local_178 = (void *)0x0;
        if (pvVar29 != (void *)0x0) {
          free(pvVar29);
        }
        if ((local_d8 & 1) == 0) goto LAB_007fcfec;
      }
      else {
        if (iVar1 == DAT_00880e58) {
          local_a0 = 0x3f800000;
          local_178 = (void *)((ulong)local_178 & 0xffffffffffffff00);
          uStack_a8 = 0;
          uStack_a5 = 0;
          local_b0 = (long *)0x0;
          uStack_b8 = 0;
          local_c0 = (void *)0x0;
                    /* try { // try from 007fc2e8 to 007fc2fb has its CatchHandler @ 007fdc78 */
          FUN_007fdd40(*(undefined8 *)(param_2 + 0x28),&local_c0,&local_178,param_4 + 1);
          plVar18 = local_b0;
          if ((char)local_178 == '\x01') {
            if (param_3[3] != 0) {
              puVar26 = (void *)param_3[2];
              while (puVar26 != (void *)0x0) {
                pvVar29 = (void *)*puVar26;
                if ((*(byte *)(puVar26 + 9) & 1) != 0) {
                  free((void *)puVar26[0xb]);
                }
                free(puVar26);
                puVar26 = pvVar29;
              }
              param_3[2] = 0;
              if (param_3[1] != 0) {
                memset((void *)*param_3,0,param_3[1] << 3);
              }
              param_3[3] = 0;
            }
          }
          else {
            for (; plVar18 != (long *)0x0; plVar18 = (long *)*plVar18) {
              FUN_007fe510(param_3,plVar18[2]);
            }
          }
                    /* try { // try from 007fc4a0 to 007fc4bb has its CatchHandler @ 007fdc74 */
          uVar11 = FUN_007f963c(param_1,param_2 + 0x20,param_3,1,param_4 + 1,1);
                    /* try { // try from 007fc4bc to 007fc4cb has its CatchHandler @ 007fdc70 */
          FUN_007fe12c(&local_108,param_3);
                    /* try { // try from 007fc4d4 to 007fc4fb has its CatchHandler @ 007fdc84 */
          FUN_007fe7fc(*(undefined8 *)(param_2 + 0x20),1,&local_108,*(undefined8 *)(param_1 + 0x18),
                       param_4 + 1);
          uVar12 = FUN_007f415c(param_1,*(undefined8 *)(param_2 + 0x28),&local_108,param_4 + 1,0);
          plVar18 = local_b0;
          if (((ulong)local_178 & 1) == 0) {
            for (; plVar18 != (long *)0x0; plVar18 = (long *)*plVar18) {
              FUN_007fe510(param_3,plVar18[2]);
            }
          }
          pvVar29 = local_108;
          puVar26 = (void *)CONCAT62(uStack_f6,CONCAT11(bStack_f7,local_f8));
          while (puVar26 != (void *)0x0) {
            pvVar28 = (void *)*puVar26;
            local_108 = pvVar29;
            if ((*(byte *)(puVar26 + 9) & 1) != 0) {
              free((void *)puVar26[0xb]);
            }
            free(puVar26);
            pvVar29 = local_108;
            puVar26 = pvVar28;
          }
          local_108 = (void *)0x0;
          plVar18 = local_b0;
          if (pvVar29 != (void *)0x0) {
            free(pvVar29);
            plVar18 = local_b0;
          }
          while (plVar18 != (long *)0x0) {
            plVar27 = (long *)*plVar18;
            free(plVar18);
            plVar18 = plVar27;
          }
          uVar11 = uVar11 | uVar12;
          pvVar29 = local_c0;
          goto joined_r0x007fc56c;
        }
        if (iVar1 == DAT_00880e68) {
          local_a0 = 0x3f800000;
          local_1e8 = (void *)((ulong)local_1e8 & 0xffffffffffffff00);
          uStack_a8 = 0;
          uStack_a5 = 0;
          local_b0 = (long *)0x0;
          uStack_b8 = 0;
          local_c0 = (void *)0x0;
                    /* try { // try from 007fc3a4 to 007fc3b3 has its CatchHandler @ 007fdc5c */
          FUN_007fdd40(*(undefined8 *)(param_2 + 0x28),&local_c0,&local_1e8,param_4 + 1);
          plVar18 = local_b0;
          if ((byte)local_1e8 == '\x01') {
            FUN_007fe488(param_3);
          }
          else {
            for (; plVar18 != (long *)0x0; plVar18 = (long *)*plVar18) {
              FUN_007fe510(param_3,plVar18[2]);
            }
          }
                    /* try { // try from 007fc630 to 007fc63b has its CatchHandler @ 007fdc58 */
          FUN_007fe12c(&local_108,param_3);
                    /* try { // try from 007fc644 to 007fc657 has its CatchHandler @ 007fdc54 */
          uVar11 = FUN_007f415c(param_1,*(undefined8 *)(param_2 + 0x28),&local_108,param_4 + 1,
                                *(undefined8 *)(param_2 + 0x20));
          bVar10 = FUN_007fe614(*(undefined8 *)(param_2 + 0x28),param_4 + 1);
          if (((bVar10 | (byte)local_1e8) & 1) == 0) {
            param_3 = &local_108;
          }
                    /* try { // try from 007fc67c to 007fc683 has its CatchHandler @ 007fdc50 */
          FUN_007fe12c(&local_178,param_3);
          plVar18 = local_b0;
          if (((bVar10 | (byte)local_1e8) & 1) == 0) {
            for (; plVar18 != (long *)0x0; plVar18 = (long *)*plVar18) {
              FUN_007fe510(&local_178,plVar18[2]);
            }
          }
                    /* try { // try from 007fc6ac to 007fc6c7 has its CatchHandler @ 007fdc40 */
          uVar12 = FUN_007f963c(param_1,(undefined8 *)(param_2 + 0x20),&local_178,1,param_4 + 1,1);
          uVar11 = uVar11 | uVar12;
          FUN_007f4f8c(&local_178);
LAB_007fcfdc:
          FUN_007f4f8c(&local_108);
          FUN_005907d8(&local_c0);
          goto LAB_007fcfec;
        }
        if (iVar1 != DAT_00880ec8) {
          if (iVar1 != DAT_00880ed8) {
            if (iVar1 == DAT_00880e98) {
              if (*(long *)(param_2 + 0x28) == 0) {
                uVar11 = 0;
              }
              else {
                lVar30 = 0;
                uVar11 = 0;
                uVar15 = 0;
                do {
                  uVar12 = FUN_007f963c(param_1,*(long *)(param_2 + 0x20) + lVar30,param_3,0,
                                        param_4 + 1,1);
                  uVar15 = uVar15 + 1;
                  uVar11 = uVar12 | uVar11;
                  lVar30 = lVar30 + 8;
                } while (uVar15 < *(ulong *)(param_2 + 0x28));
              }
            }
            else {
              if (iVar1 == DAT_00880ea8) {
                if (*(long *)(lVar3 + 0x28) == local_78) {
                  uVar15 = FUN_007f963c(param_1,param_2 + 0x20,param_3,0,param_4 + 1,0);
                  return uVar15;
                }
                goto LAB_007fdd3c;
              }
              if (iVar1 == DAT_00880eb8) {
                if (*(long *)(param_2 + 0x38) == 0) {
                  uVar11 = 0;
                }
                else {
                  lVar30 = 0;
                  uVar11 = 0;
                  uVar15 = 0;
                  do {
                    uVar12 = FUN_007f963c(param_1,*(long *)(param_2 + 0x30) + lVar30,param_3,0,
                                          param_4 + 1,1);
                    uVar15 = uVar15 + 1;
                    uVar11 = uVar12 | uVar11;
                    lVar30 = lVar30 + 8;
                  } while (uVar15 < *(ulong *)(param_2 + 0x38));
                }
                if (*(long *)(param_2 + 0x28) != 0) {
                  uVar15 = 0;
LAB_007fd188:
                  pvVar29 = *(void **)(*(long *)(param_2 + 0x20) + uVar15 * 8);
                  local_108 = pvVar29;
                  uVar21 = FUN_007ff258(pvVar29,**(undefined8 **)(param_1 + 0x18),
                                        (*(undefined8 **)(param_1 + 0x18))[1]);
                  if ((uVar21 & 1) != 0) {
                    uVar21 = *(ulong *)(param_2 + 0x38);
                    if (uVar15 < uVar21) {
                      lVar30 = *(long *)(*(long *)(param_2 + 0x30) + uVar15 * 8);
                      if ((uVar15 + 1 == uVar21) && (lVar30 != 0)) {
                        lVar23 = lVar30;
                        do {
                          iVar20 = *(int *)(lVar23 + 8);
                          if (iVar20 != DAT_00880d08) {
                            if ((iVar20 == DAT_00880d88) || (iVar20 == DAT_00880d78))
                            goto LAB_007fd16c;
                            break;
                          }
                          lVar23 = *(long *)(lVar23 + 0x20);
                        } while (lVar23 != 0);
                      }
                      FUN_007fa39c(&local_c0,lVar30,param_3,param_4 + 1);
                    /* try { // try from 007fd2d4 to 007fd2df has its CatchHandler @ 007fdb2c */
                      uVar16 = FUN_007ff378(param_3,&local_108);
                    }
                    else {
                      if (uVar21 != 0) {
                        for (lVar30 = *(long *)(*(long *)(param_2 + 0x30) + uVar21 * 8 + -8);
                            lVar30 != 0; lVar30 = *(long *)(lVar30 + 0x20)) {
                          iVar20 = *(int *)(lVar30 + 8);
                          if (iVar20 != DAT_00880d08) {
                            if ((iVar20 == DAT_00880d88) || (iVar20 == DAT_00880d78))
                            goto LAB_007fd16c;
                            break;
                          }
                        }
                      }
                      uStack_b8 = 0;
                      local_98 = 0x101;
                      local_b0 = (long *)((ulong)local_b0 & 0xffffffffffff0000);
                      local_c0._3_5_ = (uint5)((ulong)local_c0 >> 0x18) & 0xffff000000;
                      local_a0 = 0;
                      uStack_9c = 0x7ff00000;
                      uStack_a8 = 0;
                      uStack_a5 = 0xfff0000000;
                      local_96 = 0;
                      lStack_88 = 0;
                      local_80 = (void *)0x0;
                      local_90 = 0;
                      local_c0 = (void *)CONCAT53(local_c0._3_5_,0x10102);
                    /* try { // try from 007fd28c to 007fd297 has its CatchHandler @ 007fdb24 */
                      uVar16 = FUN_007ff378(param_3,&local_108);
                    }
                    FUN_007ffb50(uVar16,&local_c0);
                    if ((local_90 & 1) != 0) {
                      free(local_80);
                    }
                  }
                  goto LAB_007fd178;
                }
              }
              else {
                if (iVar1 == DAT_00880ee8) {
                  if (*(long *)(param_2 + 0x28) == 0) {
                    uVar15 = 0;
                    uVar11 = 0;
                  }
                  else {
                    uVar11 = 0;
                    uVar21 = 0;
                    do {
                      uVar12 = FUN_008031e4(param_1,*(undefined8 *)
                                                     (*(long *)(param_2 + 0x20) + uVar21 * 8),
                                            param_3,param_4 + 1);
                      uVar15 = *(ulong *)(param_2 + 0x28);
                      uVar21 = uVar21 + 1;
                      uVar11 = uVar12 | uVar11;
                    } while (uVar21 < uVar15);
                  }
                  if (*(long *)(param_2 + 0x38) != 0) {
                    lVar30 = 0;
                    uVar15 = 0;
                    do {
                      uVar12 = FUN_007f963c(param_1,*(long *)(param_2 + 0x30) + lVar30,param_3,0,
                                            param_4 + 1,1);
                      uVar15 = uVar15 + 1;
                      uVar11 = uVar12 | uVar11;
                      lVar30 = lVar30 + 8;
                    } while (uVar15 < *(ulong *)(param_2 + 0x38));
                    uVar15 = *(ulong *)(param_2 + 0x28);
                  }
                  uStack_b8 = 0;
                  local_b0 = (long *)((ulong)local_b0 & 0xffffffffffff0000);
                  local_c0 = (void *)((ulong)local_c0._6_2_ << 0x30);
                  local_a0 = 0;
                  uStack_9c = 0x7ff00000;
                  uStack_a8 = 0;
                  uStack_a5 = 0xfff0000000;
                  local_98 = 0x101;
                  local_96 = 0;
                  lStack_88 = 0;
                  local_80 = (void *)0x0;
                  local_90 = 0;
                    /* try { // try from 007fd400 to 007fd40b has its CatchHandler @ 007fdb1c */
                  FUN_0080330c(&local_108,uVar15,&local_c0);
                  if (*(long *)(param_2 + 0x28) != 0) {
                    uVar15 = 0;
LAB_007fd444:
                    uVar8 = uStack_9c;
                    uVar7 = local_a0;
                    uVar6 = uStack_a5;
                    uVar5 = uStack_a8;
                    uVar21 = *(ulong *)(param_2 + 0x38);
                    uStack_a8 = 0;
                    uStack_a5 = 0xfff0000000;
                    local_a0 = 0;
                    uStack_9c = 0x7ff00000;
                    if (uVar15 < uVar21) {
                      lVar30 = *(long *)(*(long *)(param_2 + 0x30) + uVar15 * 8);
                      if ((uVar15 + 1 == uVar21) && (lVar30 != 0)) {
                        lVar23 = lVar30;
                        do {
                          iVar20 = *(int *)(lVar23 + 8);
                          if (iVar20 != DAT_00880d08) {
                            if ((iVar20 == DAT_00880d88) || (iVar20 == DAT_00880d78))
                            goto LAB_007fd5a4;
                            break;
                          }
                          lVar23 = *(long *)(lVar23 + 0x20);
                        } while (lVar23 != 0);
                      }
                    /* try { // try from 007fd574 to 007fd583 has its CatchHandler @ 007fdb3c */
                      uStack_a8 = uVar5;
                      uStack_a5 = uVar6;
                      local_a0 = uVar7;
                      uStack_9c = uVar8;
                      FUN_007fa39c(&local_c0,lVar30,param_3,param_4 + 1);
                      FUN_007ffb50((void *)((long)local_108 + uVar15 * 0x48),&local_c0);
                    }
                    else {
                      if (uVar21 != 0) {
                        for (lVar30 = *(long *)(*(long *)(param_2 + 0x30) + uVar21 * 8 + -8);
                            lVar30 != 0; lVar30 = *(long *)(lVar30 + 0x20)) {
                          iVar20 = *(int *)(lVar30 + 8);
                          if (iVar20 != DAT_00880d08) {
                            if ((iVar20 == DAT_00880d88) || (iVar20 == DAT_00880d78))
                            goto LAB_007fd5a4;
                            break;
                          }
                        }
                      }
                      local_98 = 0x101;
                      uStack_b8 = 0;
                      local_b0 = (long *)((ulong)local_b0._2_6_ << 0x10);
                      local_c0 = (void *)CONCAT26(local_c0._6_2_,0x102);
                      local_96 = 0;
                      lStack_88 = 0;
                      local_80 = (void *)0x0;
                      local_90 = 0;
                      local_c0 = (void *)CONCAT53(local_c0._3_5_,0x10102);
                      FUN_007ffb50((void *)((long)local_108 + uVar15 * 0x48),&local_c0);
                    }
                    goto joined_r0x007fd544;
                  }
                  goto LAB_007fd6a4;
                }
                if (iVar1 == DAT_00880ef8) {
                  uVar11 = FUN_007f963c(param_1,param_2 + 0x30,param_3,0,param_4 + 1,1);
                  lVar30 = *(long *)(param_2 + 0x28);
                  if (lVar30 != 0) {
                    lVar23 = lVar30;
                    do {
                      if (*(int *)(lVar23 + 8) != DAT_00880d08) {
                        lVar23 = lVar30;
                        goto LAB_007fd7cc;
                      }
                      lVar23 = *(long *)(lVar23 + 0x20);
                    } while (lVar23 != 0);
                  }
                  goto LAB_007fd814;
                }
                if (iVar1 == DAT_00880f08) {
                  uVar11 = FUN_008031e4(param_1,*(undefined8 *)(param_2 + 0x20),param_3,param_4 + 1)
                  ;
                  lVar30 = *(long *)(param_2 + 0x20);
                  if (lVar30 != 0) {
                    lVar23 = lVar30;
                    do {
                      if (*(int *)(lVar23 + 8) != DAT_00880d08) goto LAB_007fd368;
                      lVar23 = *(long *)(lVar23 + 0x20);
                    } while (lVar23 != 0);
                  }
                  goto LAB_007fda00;
                }
                if (iVar1 == DAT_00880f18) {
                  lVar30 = *(long *)(param_2 + 0x20);
                  if ((lVar30 != 0) &&
                     (uVar15 = FUN_007ff258(lVar30,**(undefined8 **)(param_1 + 0x18),
                                            (*(undefined8 **)(param_1 + 0x18))[1]),
                     (uVar15 & 1) != 0)) {
                    local_98 = 0x101;
                    uStack_b8 = 0;
                    local_b0 = (long *)((ulong)local_b0 & 0xffffffffffff0000);
                    local_c0 = (void *)CONCAT26(local_c0._6_2_,0x101);
                    local_a0 = 0;
                    uStack_9c = 0x7ff00000;
                    uStack_a8 = 0;
                    uStack_a5 = 0xfff0000000;
                    local_96 = 0;
                    lStack_88 = 0;
                    local_80 = (void *)0x0;
                    local_90 = 0;
                    local_c0 = (void *)CONCAT53(local_c0._3_5_,0x200101);
                    uVar16 = FUN_007ff378(param_3,(long *)(param_2 + 0x20));
                    FUN_007ffb50(uVar16,&local_c0);
                    if ((local_90 & 1) != 0) {
                      free(local_80);
                    }
                  }
                  if (((*(char *)(param_1 + 0x28) == '\x01') && (*(long *)(param_2 + 0x28) != 0)) &&
                     (lVar30 = *(long *)(*(long *)(param_2 + 0x28) + 0x90), lVar30 != 0)) {
                    local_a0 = 0x3f800000;
                    uStack_a8 = 0;
                    uStack_a5 = 0;
                    local_b0 = (long *)0x0;
                    uStack_b8 = 0;
                    local_c0 = (void *)0x0;
                    plVar18 = *(long **)(*(long *)(param_1 + 0x18) + 0x10);
                    if (plVar18 != (long *)0x0) {
                      do {
                        if (plVar18[4] == 0) {
                          lVar23 = plVar18[2];
                          lVar30 = FUN_00802f30(*param_3,param_3[1],lVar23);
                          if (lVar30 != 0) {
                    /* try { // try from 007fd7b0 to 007fd7c3 has its CatchHandler @ 007fdb14 */
                            FUN_008034d8(&local_c0,lVar23,lVar30 + 0x18);
                          }
                        }
                        plVar18 = (long *)*plVar18;
                      } while (plVar18 != (long *)0x0);
                      lVar30 = *(long *)(*(long *)(param_2 + 0x28) + 0x90);
                    }
                    /* try { // try from 007fdac0 to 007fdad3 has its CatchHandler @ 007fdb0c */
                    uVar11 = FUN_007f415c(param_1,lVar30,&local_c0,param_4 + 1,0);
                    FUN_007f4f8c(&local_c0);
                  }
                  else {
                    uVar11 = 0;
                  }
                }
                uVar11 = iVar1 == iVar20 & uVar11;
              }
            }
            goto LAB_007fcfec;
          }
          if (*(long *)(param_2 + 0x38) == 0) {
            uVar12 = 0;
          }
          else {
            lVar30 = 0;
            uVar12 = 0;
            uVar15 = 0;
            do {
              uVar11 = FUN_007f963c(param_1,*(long *)(param_2 + 0x30) + lVar30,param_3,0,param_4 + 1
                                    ,1);
              uVar15 = uVar15 + 1;
              uVar12 = uVar11 | uVar12;
              lVar30 = lVar30 + 8;
            } while (uVar15 < *(ulong *)(param_2 + 0x38));
          }
          local_a0 = 0x3f800000;
          local_178 = (void *)((ulong)local_178 & 0xffffffffffffff00);
          uStack_a8 = 0;
          uStack_a5 = 0;
          local_b0 = (long *)0x0;
          uStack_b8 = 0;
          local_c0 = (void *)0x0;
                    /* try { // try from 007fcf4c to 007fcf5b has its CatchHandler @ 007fdb54 */
          FUN_007fdd40(*(undefined8 *)(param_2 + 0x40),&local_c0,&local_178,param_4 + 1);
          plVar18 = local_b0;
          if ((char)local_178 == '\x01') {
            FUN_007fe488(param_3);
          }
          else {
            for (; plVar18 != (long *)0x0; plVar18 = (long *)*plVar18) {
              FUN_007fe510(param_3,plVar18[2]);
            }
          }
                    /* try { // try from 007fcf90 to 007fcf9b has its CatchHandler @ 007fdb50 */
          FUN_007fe12c(&local_108,param_3);
          if (*(long *)(param_2 + 0x28) != 0) {
            lVar30 = *(long *)(param_2 + 0x28) << 3;
            puVar26 = *(undefined8 **)(param_2 + 0x20);
            do {
              FUN_007fe510(&local_108,*puVar26);
              lVar30 = lVar30 + -8;
              puVar26 = puVar26 + 1;
            } while (lVar30 != 0);
          }
                    /* try { // try from 007fcfc4 to 007fcfd7 has its CatchHandler @ 007fdb4c */
          uVar11 = FUN_007f415c(param_1,*(undefined8 *)(param_2 + 0x40),&local_108,param_4 + 1,0);
          uVar11 = uVar11 | uVar12;
          goto LAB_007fcfdc;
        }
        uVar12 = FUN_007f963c(param_1,param_2 + 0x28,param_3,0,param_4 + 1,1);
        uVar13 = FUN_007f963c(param_1,param_2 + 0x30,param_3,0,param_4 + 1,1);
        uVar14 = FUN_007f963c(param_1,param_2 + 0x38,param_3,0,param_4 + 1,1);
        FUN_007fa39c(&local_c0,*(undefined8 *)(param_2 + 0x28),param_3,param_4 + 1);
                    /* try { // try from 007fc458 to 007fc467 has its CatchHandler @ 007fdc08 */
        FUN_007fa39c(&local_108,*(undefined8 *)(param_2 + 0x30),param_3,param_4 + 1);
        if (*(long *)(param_2 + 0x38) == 0) {
          auVar31 = NEON_fmov(0x3ff0000000000000,8);
          local_150 = 0x101;
          local_168 = 0x101;
          local_178 = (void *)CONCAT26(local_178._6_2_,0x10000000101);
          local_14e = 0;
          local_140 = 0;
          local_138 = (void *)0x0;
          local_148 = 0;
          local_178 = (void *)CONCAT53(local_178._3_5_,0x40101);
          uStack_158 = auVar31._8_8_;
          local_160 = auVar31._0_8_;
          local_170 = 1.0;
        }
        else {
                    /* try { // try from 007fc470 to 007fc47f has its CatchHandler @ 007fdb78 */
          FUN_007fa39c(&local_178,*(long *)(param_2 + 0x38),param_3,param_4 + 1);
        }
        local_110 = 1.0;
        local_1ec[0] = '\0';
        lStack_118 = 0;
        local_120 = (long *)0x0;
        uStack_128 = 0;
        local_130 = (void *)0x0;
                    /* try { // try from 007fcd3c to 007fcd4b has its CatchHandler @ 007fdbac */
        FUN_007fdd40(*(undefined8 *)(param_2 + 0x40),&local_130,local_1ec,param_4 + 1);
        plVar18 = local_120;
        if (local_1ec[0] == '\x01') {
          FUN_007fe488(param_3);
        }
        else {
          for (; plVar18 != (long *)0x0; plVar18 = (long *)*plVar18) {
            FUN_007fe510(param_3,plVar18[2]);
          }
        }
                    /* try { // try from 007fcd80 to 007fcd8b has its CatchHandler @ 007fdba8 */
        FUN_007fe12c(&local_1a0,param_3);
        lVar30 = *(long *)(param_2 + 0x20);
        if ((lVar30 != 0) &&
           (uVar15 = FUN_007ff258(lVar30,**(undefined8 **)(param_1 + 0x18),
                                  (*(undefined8 **)(param_1 + 0x18))[1]), (uVar15 & 1) != 0)) {
          local_1c0 = 0x101;
          dStack_1c8 = INFINITY;
          local_1d0 = -INFINITY;
          local_1d8 = 1;
          if (((local_c0._1_1_ == '\x01') &&
              (((local_c0._2_1_ == '\x04' && (local_108._1_1_ == '\x01')) &&
               (local_108._2_1_ == '\x04')))) &&
             (((((ulong)local_b0 & 1) != 0 && ((local_f8 & 1) != 0)) &&
              ((((ulong)local_b0 & 0x100) != 0 &&
               ((((bStack_f7 & 1) != 0 && (local_178._1_1_ == '\x01')) &&
                ((local_178._2_1_ == '\x04' &&
                 ((((ulong)local_178 & 0x10000000000) != 0 &&
                  ((long)ABS(local_170) + 0xfff0000000000000U >> 0x35 < 0x3ff ||
                   (long)ABS(local_170) - 1U < 0xfffffffffffff)))))))))))) {
            if ((local_170 <= 0.0) || (local_e8 < (double)CONCAT53(uStack_a5,uStack_a8))) {
              if ((0.0 <= local_170) ||
                 (local_e8 = (double)CONCAT44(uStack_9c,local_a0), local_e8 < local_f0))
              goto LAB_007fd878;
              puVar19 = &local_e0;
              puVar4 = &local_98;
              local_1d0 = local_f0;
            }
            else {
              puVar19 = &local_98;
              puVar4 = &local_e0;
              local_1d0 = (double)CONCAT53(uStack_a5,uStack_a8);
            }
            local_1d8 = 0x101;
            local_1c0 = CONCAT11(*(undefined1 *)((long)puVar4 + 1),*(undefined1 *)puVar19);
            dStack_1c8 = local_e8;
          }
LAB_007fd878:
                    /* try { // try from 007fd878 to 007fd88b has its CatchHandler @ 007fdb58 */
          local_1e8 = (void *)CONCAT26(local_1e8._6_2_,0x40101);
          local_1a8 = (void *)0x0;
          local_1b0 = 0;
          local_1b8 = 0;
          local_1be = 0;
          local_1e0 = 0;
          uVar16 = FUN_007ff378(&local_1a0,(long *)(param_2 + 0x20));
          FUN_00803028(uVar16,&local_1e8);
          if ((local_1b8 & 1) != 0) {
            free(local_1a8);
          }
        }
                    /* try { // try from 007fd8a8 to 007fd8bb has its CatchHandler @ 007fdb98 */
        uVar11 = FUN_007f415c(param_1,*(undefined8 *)(param_2 + 0x40),&local_1a0,param_4 + 1,0);
        FUN_007f4f8c(&local_1a0);
        FUN_005907d8(&local_130);
        pvVar29 = local_c8;
        if ((local_148 & 1) != 0) {
          free(local_138);
          pvVar29 = local_c8;
        }
        local_c8 = local_80;
        if ((local_d8 & 1) != 0) {
          free(pvVar29);
          local_c8 = local_80;
        }
        uVar11 = uVar14 | uVar12 | uVar13 | uVar11;
        local_80 = local_c8;
        if ((local_90 & 1) == 0) goto LAB_007fcfec;
      }
      free(local_c8);
    }
  }
  goto LAB_007fcfec;
LAB_007fbff0:
  auVar31 = *(undefined1 (*) [16])((long)plVar18 + 0x33);
  lVar23 = plVar18[6];
  lVar30 = plVar18[5];
  lVar33 = plVar18[4];
  lVar32 = plVar18[3];
  *(long *)((long)plVar27 + 0x3b) = auVar31._8_8_;
  *(long *)((long)plVar27 + 0x33) = auVar31._0_8_;
  plVar27[6] = lVar23;
  plVar27[5] = lVar30;
  plVar27[4] = lVar33;
  plVar27[3] = lVar32;
  if (plVar27 != plVar18) {
    bVar10 = *(byte *)(plVar18 + 9);
    if ((*(byte *)(plVar27 + 9) & 1) == 0) {
      if ((bVar10 & 1) == 0) {
        auVar31 = *(undefined1 (*) [16])(plVar18 + 9);
        plVar27[0xb] = plVar18[0xb];
        plVar27[10] = auVar31._8_8_;
        plVar27[9] = auVar31._0_8_;
      }
      else {
        FUN_0026a954(plVar27 + 9,plVar18[0xb],plVar18[10]);
      }
    }
    else {
      uVar15 = (ulong)(bVar10 >> 1);
      lVar30 = (long)plVar18 + 0x49;
      if ((bVar10 & 1) != 0) {
        uVar15 = plVar18[10];
        lVar30 = plVar18[0xb];
      }
                    /* try { // try from 007fc04c to 007fc063 has its CatchHandler @ 007fdc80 */
      FUN_0026a9fc(plVar27 + 9,lVar30,uVar15);
    }
  }
  plVar27 = (long *)*plVar27;
  plVar18 = local_b0;
  if (plVar27 == (long *)0x0) goto joined_r0x007fc070;
  goto LAB_007fbefc;
LAB_007fc880:
                    /* try { // try from 007fc880 to 007fc88f has its CatchHandler @ 007fdc60 */
  FUN_00801628(&local_c0,plVar18 + 3,plVar27 + 3);
  uVar15 = uStack_128;
  if (((((((char)local_c0 == '\0') && (((ulong)local_c0 & 0x100) == 0)) &&
        (((ulong)local_c0 & 0x1000000) == 0)) &&
       ((((ulong)local_c0 & 0x10000000000) == 0 && (((ulong)local_b0 & 0x100) == 0)))) &&
      ((local_96 & 1) == 0)) && (((ulong)local_b0 & 1) == 0)) goto LAB_007fcabc;
  uVar25 = plVar18[2];
  uVar21 = ((ulong)(uint)((int)uVar25 << 3) + 8 ^ uVar25 >> 0x20) * -0x622015f714c7d297;
  uVar21 = (uVar25 >> 0x20 ^ uVar21 >> 0x2f ^ uVar21) * -0x622015f714c7d297;
  uVar21 = (uVar21 ^ uVar21 >> 0x2f) * -0x622015f714c7d297;
  if (uStack_128 != 0) {
    uVar24 = uStack_128 - 1;
    if ((uStack_128 & uVar24) == 0) {
      param_4 = uVar21 & uVar24;
    }
    else {
      param_4 = uVar21;
      if (uStack_128 <= uVar21) {
        uVar2 = 0;
        if (uStack_128 != 0) {
          uVar2 = uVar21 / uStack_128;
        }
        param_4 = uVar21 - uVar2 * uStack_128;
      }
    }
    plVar27 = *(long **)((long)local_130 + param_4 * 8);
    if ((plVar27 != (long *)0x0) && (plVar27 = (long *)*plVar27, plVar27 != (long *)0x0)) {
      if ((uStack_128 & uVar24) == 0) {
        do {
          if (plVar27[1] == uVar21) {
            if (plVar27[2] == uVar25) goto LAB_007fcabc;
          }
          else if ((plVar27[1] & uVar24) != param_4) break;
          plVar27 = (long *)*plVar27;
        } while (plVar27 != (long *)0x0);
      }
      else {
        do {
          uVar24 = plVar27[1];
          if (uVar24 == uVar21) {
            if (plVar27[2] == uVar25) goto LAB_007fcabc;
          }
          else {
            if (uStack_128 <= uVar24) {
              uVar2 = 0;
              if (uStack_128 != 0) {
                uVar2 = uVar24 / uStack_128;
              }
              uVar24 = uVar24 - uVar2 * uStack_128;
            }
            if (uVar24 != param_4) break;
          }
          plVar27 = (long *)*plVar27;
        } while (plVar27 != (long *)0x0);
      }
    }
  }
                    /* try { // try from 007fc9ac to 007fc9b3 has its CatchHandler @ 007fdc20 */
  plVar27 = (long *)FUN_00860984(0x60);
  *plVar27 = 0;
  plVar27[1] = uVar21;
  plVar27[4] = uStack_b8;
  plVar27[3] = (long)local_c0;
  plVar27[0xb] = (long)local_80;
  plVar27[6] = CONCAT53(uStack_a5,uStack_a8);
  plVar27[5] = (long)local_b0;
  *(ulong *)((long)plVar27 + 0x3b) =
       CONCAT17(local_96,CONCAT25(local_98,CONCAT41(uStack_9c,local_a0._3_1_)));
  *(ulong *)((long)plVar27 + 0x33) = CONCAT35((undefined3)local_a0,uStack_a5);
  plVar27[10] = lStack_88;
  plVar27[9] = local_90;
  plVar27[2] = uVar25;
  local_90 = 0;
  lStack_88 = 0;
  local_80 = (void *)0x0;
  local_190 = 1;
  local_1a0 = plVar27;
  pplStack_198 = &local_120;
  if (uVar15 == 0) {
LAB_007fca28:
    if (uVar15 < 3) {
      uVar25 = 1;
    }
    else {
      uVar25 = (ulong)((uVar15 & uVar15 - 1) != 0);
    }
    uVar25 = uVar25 | uVar15 << 1;
    uVar15 = (ulong)((float)(lStack_118 + 1) / local_110);
    if (uVar25 <= uVar15) {
      uVar25 = uVar15;
    }
                    /* try { // try from 007fca5c to 007fca63 has its CatchHandler @ 007fdb88 */
    FUN_00800fe0(&local_130,uVar25);
    uVar15 = uStack_128;
    if ((uStack_128 & uStack_128 - 1) == 0) {
      param_4 = uStack_128 - 1 & uVar21;
    }
    else if (uVar21 < uStack_128) {
      param_4 = uVar21;
    }
    else {
      uVar25 = 0;
      if (uStack_128 != 0) {
        uVar25 = uVar21 / uStack_128;
      }
      param_4 = uVar21 - uVar25 * uStack_128;
    }
  }
  else if (local_110 * (float)uVar15 < (float)(lStack_118 + 1)) goto LAB_007fca28;
  plVar22 = *(long **)((long)local_130 + param_4 * 8);
  if (plVar22 == (long *)0x0) {
    *plVar27 = (long)local_120;
    *(long ***)((long)local_130 + param_4 * 8) = &local_120;
    local_120 = plVar27;
    if (*plVar27 != 0) {
      uVar21 = *(ulong *)(*plVar27 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        *(long **)((long)local_130 + (uVar21 & uVar15 - 1) * 8) = plVar27;
      }
      else {
        if (uVar15 <= uVar21) {
          uVar25 = 0;
          if (uVar15 != 0) {
            uVar25 = uVar21 / uVar15;
          }
          uVar21 = uVar21 - uVar25 * uVar15;
        }
        *(long **)((long)local_130 + uVar21 * 8) = plVar27;
      }
    }
  }
  else {
    *plVar27 = *plVar22;
    *plVar22 = (long)plVar27;
  }
  lStack_118 = lStack_118 + 1;
LAB_007fcabc:
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
LAB_007fcb2c:
  plVar18 = (long *)*plVar18;
  if (plVar18 == (long *)0x0) goto LAB_007fcb34;
  goto joined_r0x007fc784;
LAB_007fd16c:
  FUN_007fe510(param_3,pvVar29);
LAB_007fd178:
  uVar15 = uVar15 + 1;
  if (*(ulong *)(param_2 + 0x28) <= uVar15) goto LAB_007fcfec;
  goto LAB_007fd188;
LAB_007fd5a4:
  uStack_b8 = 0;
  local_98 = 0x101;
  local_b0 = (long *)((ulong)local_b0._2_6_ << 0x10);
  local_c0 = (void *)((ulong)local_c0._6_2_ << 0x30);
  local_96 = 0;
  lStack_88 = 0;
  local_80 = (void *)0x0;
  local_90 = 0;
  FUN_007ffb50((void *)((long)local_108 + uVar15 * 0x48),&local_c0);
joined_r0x007fd544:
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  uVar21 = *(ulong *)(param_2 + 0x28);
  uVar15 = uVar15 + 1;
  if (uVar21 <= uVar15) goto LAB_007fd5f0;
  goto LAB_007fd444;
LAB_007fd5f0:
  if (uVar21 != 0) {
    uVar15 = 0;
LAB_007fd614:
    lVar30 = *(long *)(*(long *)(param_2 + 0x20) + uVar15 * 8);
    if (lVar30 != 0) {
      lVar23 = lVar30;
      do {
        if (*(int *)(lVar23 + 8) != DAT_00880d08) goto LAB_007fd648;
        lVar23 = *(long *)(lVar23 + 0x20);
      } while (lVar23 != 0);
    }
    goto LAB_007fd608;
  }
LAB_007fd6a4:
  FUN_00803450(&local_108);
  goto LAB_007fcfec;
  while (lVar30 = *(long *)(lVar30 + 0x20), lVar30 != 0) {
LAB_007fd648:
    iVar20 = *(int *)(lVar30 + 8);
    if (*(int *)(lVar30 + 8) != DAT_00880d08) goto LAB_007fd660;
  }
  iVar20 = _DAT_00000008;
LAB_007fd660:
  if (iVar20 == DAT_00880d58) {
    uVar25 = FUN_007ff258(*(undefined8 *)(lVar30 + 0x20),**(undefined8 **)(param_1 + 0x18),
                          (*(undefined8 **)(param_1 + 0x18))[1]);
    pvVar29 = local_108;
    if ((uVar25 & 1) != 0) {
                    /* try { // try from 007fd684 to 007fd69b has its CatchHandler @ 007fdb20 */
      uVar16 = FUN_007ff378(param_3,(undefined8 *)(lVar30 + 0x20));
      FUN_00803028(uVar16,(void *)((long)pvVar29 + uVar15 * 0x48));
      uVar21 = *(ulong *)(param_2 + 0x28);
    }
  }
LAB_007fd608:
  uVar15 = uVar15 + 1;
  if (uVar21 <= uVar15) goto LAB_007fd6a4;
  goto LAB_007fd614;
  while (lVar23 = *(long *)(lVar23 + 0x20), lVar23 != 0) {
LAB_007fd7cc:
    iVar20 = *(int *)(lVar23 + 8);
    if (*(int *)(lVar23 + 8) != DAT_00880d08) goto code_r0x007fd7f0;
  }
  lVar23 = 0;
  iVar20 = _DAT_00000008;
code_r0x007fd7f0:
  if (iVar20 == DAT_00880d58) {
    FUN_007fe510(param_3,*(undefined8 *)(lVar23 + 0x20));
  }
  else {
LAB_007fd814:
    uVar12 = FUN_008031e4(param_1,lVar30,param_3,param_4 + 1);
    uVar11 = uVar11 | uVar12;
  }
  goto LAB_007fcfec;
  while (lVar30 = *(long *)(lVar30 + 0x20), lVar30 != 0) {
LAB_007fd368:
    iVar20 = *(int *)(lVar30 + 8);
    if (iVar20 != DAT_00880d08) goto code_r0x007fd960;
  }
  iVar20 = _DAT_00000008;
code_r0x007fd960:
  if (iVar20 == DAT_00880d58) {
    uVar16 = *(undefined8 *)(lVar30 + 0x20);
    uVar15 = FUN_007ff258(uVar16,**(undefined8 **)(param_1 + 0x18),
                          (*(undefined8 **)(param_1 + 0x18))[1]);
    if ((uVar15 & 1) == 0) {
      FUN_007fe510(param_3,uVar16);
    }
    else {
      local_98 = 0x101;
      uStack_b8 = 0;
      local_b0 = (long *)((ulong)local_b0 & 0xffffffffffff0000);
      local_c0 = (void *)CONCAT26(local_c0._6_2_,0x101);
      local_a0 = 0;
      uStack_9c = 0x7ff00000;
      uStack_a8 = 0;
      uStack_a5 = 0xfff0000000;
      local_96 = 0;
      lStack_88 = 0;
      local_80 = (void *)0x0;
      local_90 = 0;
      local_c0 = (void *)CONCAT53(local_c0._3_5_,0x200101);
      uVar16 = FUN_007ff378(param_3,(undefined8 *)(lVar30 + 0x20));
      FUN_007ffb50(uVar16,&local_c0);
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
    }
  }
LAB_007fda00:
  if (((*(char *)(param_1 + 0x28) == '\x01') && (*(long *)(param_2 + 0x28) != 0)) &&
     (lVar30 = *(long *)(*(long *)(param_2 + 0x28) + 0x90), lVar30 != 0)) {
    local_a0 = 0x3f800000;
    uStack_a8 = 0;
    uStack_a5 = 0;
    local_b0 = (long *)0x0;
    uStack_b8 = 0;
    local_c0 = (void *)0x0;
    plVar18 = *(long **)(*(long *)(param_1 + 0x18) + 0x10);
    if (plVar18 != (long *)0x0) {
      do {
        if (plVar18[4] == 0) {
          lVar23 = plVar18[2];
          lVar30 = FUN_00802f30(*param_3,param_3[1],lVar23);
          if (lVar30 != 0) {
                    /* try { // try from 007fda70 to 007fda83 has its CatchHandler @ 007fdb18 */
            FUN_008034d8(&local_c0,lVar23,lVar30 + 0x18);
          }
        }
        plVar18 = (long *)*plVar18;
      } while (plVar18 != (long *)0x0);
      lVar30 = *(long *)(*(long *)(param_2 + 0x28) + 0x90);
    }
                    /* try { // try from 007fda90 to 007fdaa3 has its CatchHandler @ 007fdb10 */
    uVar12 = FUN_007f415c(param_1,lVar30,&local_c0,param_4 + 1,0);
    uVar11 = uVar11 | uVar12;
    FUN_007f4f8c(&local_c0);
  }
LAB_007fcfec:
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return (ulong)(uVar11 & 1);
  }
LAB_007fdd3c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


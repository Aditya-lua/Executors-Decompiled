// function: FUN_0071ca3c
// address: 0x71ca3c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0071ca3c(undefined8 *param_1,ulong param_2,uint param_3,int param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  ulong *puVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  ulong *puVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  undefined8 uVar21;
  long *plVar22;
  undefined8 *puVar23;
  ulong uVar24;
  uint *puVar25;
  ulong *puVar26;
  long lVar27;
  ulong uVar28;
  size_t sVar29;
  ulong *puVar30;
  long local_118;
  long *local_110;
  ulong *local_108;
  ulong *local_100;
  ulong *local_f8;
  undefined1 local_f0;
  undefined7 uStack_ef;
  byte local_e8;
  void *local_d8;
  void *local_d0;
  char local_b8;
  uint *local_b0;
  byte local_a8;
  void *local_98;
  void *local_90;
  void *local_88;
  char local_78;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  puVar23 = (undefined8 *)*param_1;
  local_108 = (ulong *)FUN_00860984(8);
  local_100 = local_108 + 1;
  *local_108 = param_2 & 0xffffffff | 0xff00000000;
                    /* try { // try from 0071ca9c to 0071caa7 has its CatchHandler @ 0071db24 */
  local_f8 = local_100;
  FUN_005e3020(&local_118,puVar23);
  if (local_108 == local_100) {
LAB_0071d93c:
    uVar21 = 0;
joined_r0x0071d944:
    if (local_110 != (long *)0x0) {
      puVar25 = (uint *)local_110[3];
      puVar13 = (uint *)local_110[4];
      if (puVar25 != puVar13) {
        do {
          puVar15 = puVar25 + 1;
          *(undefined1 *)(*local_110 + (ulong)*puVar25) = 0;
          puVar25 = puVar15;
        } while (puVar15 != puVar13);
        puVar25 = (uint *)local_110[3];
      }
      local_110[4] = (long)puVar25;
    }
    if (local_118 != 0) {
      *(long *)(local_118 + 0x610) = *(long *)(local_118 + 0x610) + -1;
    }
    if (local_108 != (ulong *)0x0) {
      local_100 = local_108;
      free(local_108);
    }
    if (*(long *)(lVar3 + 0x28) == local_70) {
      return uVar21;
    }
LAB_0071db94:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_0071cad8:
  local_100 = local_100 + -1;
  uVar28 = *local_100;
  if (param_4 == (int)uVar28) goto LAB_0071cacc;
  cVar6 = (char)(uVar28 >> 0x20);
  if (((uVar28 & 0xffffffff) < (ulong)((long)(puVar23[0x16] - puVar23[0x15]) >> 2)) &&
     (uVar11 = *(uint *)(puVar23[0x15] + (uVar28 & 0xffffffff) * 4), uVar24 = (ulong)uVar11,
     uVar11 != 0xffffffff)) {
                    /* try { // try from 0071cb20 to 0071cb4b has its CatchHandler @ 0071db54 */
    uVar12 = FUN_005ecc74(local_110,uVar24,1 << (ulong)((int)cVar6 + 1U & 0x1f));
    if ((uVar12 & 1) == 0) goto LAB_0071cacc;
    uVar11 = 1;
  }
  else {
    uVar11 = 0;
    uVar24 = 0xffffffff;
  }
  uVar9 = FUN_00521fd4(*puVar23,1,*(undefined4 *)(puVar23 + 4));
  if (((uVar11 & uVar9) != 1) || (puVar23[0x12] == 0)) goto LAB_0071d94c;
  puVar25 = (uint *)(puVar23[0x12] + uVar24 * 0x18);
  uVar11 = puVar25[2];
  if (0x49 < (int)uVar11) {
    if ((int)uVar11 < 0x59) {
      if (uVar11 == 0x4a) {
        if (param_3 != *(byte *)((long)puVar25 + 0xe)) {
          bVar8 = (byte)puVar25[4];
          goto joined_r0x0071cc48;
        }
        goto LAB_0071d94c;
      }
      if (uVar11 == 0x4b) goto LAB_0071cba4;
    }
    else if ((uVar11 == 0x59) || (uVar11 == 0x5c)) goto LAB_0071cdd8;
LAB_0071cbc4:
                    /* try { // try from 0071cbc4 to 0071cbd3 has its CatchHandler @ 0071db10 */
    uVar24 = FUN_005fb648(puVar23,puVar25,param_3);
    if ((uVar24 & 1) != 0) {
      uVar11 = puVar25[2];
      plVar22 = (long *)param_1[2];
      lVar27 = plVar22[1];
      if ((int)uVar11 < 0x37) {
        if (uVar11 == 0x15) goto LAB_0071ccdc;
        if (uVar11 != 0x16) goto LAB_0071d468;
        uVar24 = (ulong)puVar25[3];
LAB_0071cd34:
                    /* try { // try from 0071cd40 to 0071cd83 has its CatchHandler @ 0071db10 */
        if (((uVar24 & 0xff0000) == 0) &&
           (puVar13 = (uint *)FUN_005cb1d8(lVar27,*puVar25), puVar13 != (uint *)0x0)) {
          uVar11 = puVar13[2];
          if (uVar11 == 0xb) {
            if ((((ulong)*puVar25 < (ulong)(*(long *)(lVar27 + 200) - *(long *)(lVar27 + 0xc0))) &&
                (*(char *)(*(long *)(lVar27 + 0xc0) + (ulong)*puVar25) != '\0')) ||
               (puVar14 = (uint *)FUN_005cb1d8(lVar27,*puVar13), puVar14 == (uint *)0x0))
            goto LAB_0071d468;
            uVar11 = puVar14[2];
            puVar15 = puVar13;
            puVar13 = puVar14;
          }
          else {
            puVar15 = puVar25;
          }
          if ((uVar11 == 0x57) || (uVar11 == 0x15)) {
            uVar9 = puVar13[3];
            if (((uVar9 & 0xff0000) == 0) &&
               (lVar27 = FUN_007210b4(*(undefined8 *)*plVar22,((undefined8 *)*plVar22)[1],*puVar13),
               lVar27 == 0)) {
              bVar7 = false;
            }
            else {
              bVar7 = uVar9 >> 0x18 == 0;
            }
          }
          else {
            bVar7 = false;
          }
          if ((uVar11 == 0x3f) && (*(char *)((long)puVar13 + 0xe) == '\0')) {
            bVar7 = true;
          }
          if (((bVar7) && (puVar13[1] == *puVar15)) && (*(byte *)((long)puVar13 + 0xd) <= param_3))
          {
                    /* try { // try from 0071d3b4 to 0071d3bb has its CatchHandler @ 0071db10 */
            bVar8 = FUN_00721180(*(undefined8 *)plVar22[3],puVar13);
            goto joined_r0x0071d42c;
          }
        }
      }
      else if (uVar11 == 0x57) {
LAB_0071ccdc:
        uVar24 = (ulong)puVar25[3];
        if ((puVar25[3] & 0xff0000) == 0) {
          uVar24 = ((long *)*plVar22)[1];
          if (uVar24 != 0) {
            uVar18 = uVar24 - 1;
            uVar11 = *puVar25;
            uVar12 = (ulong)uVar11;
            uVar9 = (uint)uVar24;
            if ((uVar24 & uVar18) == 0) {
              uVar20 = (ulong)(uVar9 - 1 & uVar11);
            }
            else {
              uVar20 = uVar12;
              if (uVar24 <= uVar12) {
                uVar1 = 0;
                if (uVar9 != 0) {
                  uVar1 = uVar11 / uVar9;
                }
                uVar20 = (ulong)(uVar11 - uVar1 * uVar9);
              }
            }
            plVar22 = *(long **)(*(long *)*plVar22 + uVar20 * 8);
            if ((plVar22 != (long *)0x0) && (plVar22 = (long *)*plVar22, plVar22 != (long *)0x0)) {
              if ((uVar24 & uVar18) == 0) {
                do {
                  if (plVar22[1] == uVar12) {
                    if (*(uint *)(plVar22 + 2) == uVar11) goto LAB_0071d3d0;
                  }
                  else if ((plVar22[1] & uVar18) != uVar20) break;
                  plVar22 = (long *)*plVar22;
                } while (plVar22 != (long *)0x0);
              }
              else {
                do {
                  uVar18 = plVar22[1];
                  if (uVar18 == uVar12) {
                    if (*(uint *)(plVar22 + 2) == uVar11) goto LAB_0071d3d0;
                  }
                  else {
                    if (uVar24 <= uVar18) {
                      uVar19 = 0;
                      if (uVar24 != 0) {
                        uVar19 = uVar18 / uVar24;
                      }
                      uVar18 = uVar18 - uVar19 * uVar24;
                    }
                    if (uVar18 != uVar20) break;
                  }
                  plVar22 = (long *)*plVar22;
                } while (plVar22 != (long *)0x0);
              }
            }
          }
        }
        else {
          if (uVar11 == 0x16) goto LAB_0071cd34;
          if (uVar11 == 0x37) goto LAB_0071ccf8;
        }
      }
      else if (uVar11 == 0x37) {
        uVar24 = (ulong)puVar25[3];
LAB_0071ccf8:
        if ((uVar24 & 0xff000000) == 0) {
          uVar12 = ((long *)plVar22[2])[1];
          if (uVar12 != 0) {
            uVar20 = uVar12 - 1;
            uVar11 = *puVar25;
            uVar18 = (ulong)uVar11;
            uVar9 = (uint)uVar12;
            if ((uVar12 & uVar20) == 0) {
              uVar19 = (ulong)(uVar9 - 1 & uVar11);
            }
            else {
              uVar19 = uVar18;
              if (uVar12 <= uVar18) {
                uVar1 = 0;
                if (uVar9 != 0) {
                  uVar1 = uVar11 / uVar9;
                }
                uVar19 = (ulong)(uVar11 - uVar1 * uVar9);
              }
            }
            plVar22 = *(long **)(*(long *)plVar22[2] + uVar19 * 8);
            if ((plVar22 != (long *)0x0) && (plVar22 = (long *)*plVar22, plVar22 != (long *)0x0)) {
              if ((uVar12 & uVar20) == 0) {
                do {
                  if (plVar22[1] == uVar18) {
                    if (*(uint *)(plVar22 + 2) == uVar11) goto LAB_0071d434;
                  }
                  else if ((plVar22[1] & uVar20) != uVar19) break;
                  plVar22 = (long *)*plVar22;
                } while (plVar22 != (long *)0x0);
              }
              else {
                do {
                  uVar20 = plVar22[1];
                  if (uVar20 == uVar18) {
                    if (*(uint *)(plVar22 + 2) == uVar11) goto LAB_0071d434;
                  }
                  else {
                    if (uVar12 <= uVar20) {
                      uVar2 = 0;
                      if (uVar12 != 0) {
                        uVar2 = uVar20 / uVar12;
                      }
                      uVar20 = uVar20 - uVar2 * uVar12;
                    }
                    if (uVar20 != uVar19) break;
                  }
                  plVar22 = (long *)*plVar22;
                } while (plVar22 != (long *)0x0);
              }
            }
          }
        }
      }
      goto LAB_0071d468;
    }
    bVar8 = 0;
    goto joined_r0x0071d42c;
  }
  if (uVar11 != 0x3c) {
    if (uVar11 != 0x44) {
      if (uVar11 != 0x49) goto LAB_0071cbc4;
LAB_0071cba4:
      bVar8 = *(byte *)((long)puVar25 + 0xe);
joined_r0x0071cc48:
      uVar11 = (uint)bVar8;
      goto joined_r0x0071cc48;
    }
                    /* try { // try from 0071cc58 to 0071cc5f has its CatchHandler @ 0071db0c */
    iVar10 = FUN_005780d4(puVar25[3],*puVar25);
                    /* try { // try from 0071cc68 to 0071cc6f has its CatchHandler @ 0071db04 */
    if (((iVar10 < 1) || (lVar27 = FUN_005cb1d8(puVar23), lVar27 == 0)) ||
       ((*(int *)(lVar27 + 8) != 0x57 && (*(int *)(lVar27 + 8) != 0x15)))) goto LAB_0071cdd8;
    uVar11 = *(uint *)(lVar27 + 0xc);
    uVar9 = uVar11 >> 8 & 0xff;
    if (param_3 <= uVar9) goto LAB_0071cdd8;
    if ((uVar11 & 0xff0000) == 0) {
      if ((uVar28 >> 0x20 & 0xff) == 0) goto LAB_0071cdd8;
    }
    else if (uVar9 + (uVar11 >> 0x10 & 0xff) <= param_3) goto LAB_0071cdd8;
    goto LAB_0071d94c;
  }
  if ((param_3 == *(byte *)((long)puVar25 + 0xe)) || (param_3 == (puVar25[4] & 0xff)))
  goto LAB_0071d94c;
  uVar11 = puVar25[4] >> 8 & 0xff;
joined_r0x0071cc48:
  if (uVar11 == param_3) goto LAB_0071d94c;
LAB_0071cdd8:
                    /* try { // try from 0071cddc to 0071cdf7 has its CatchHandler @ 0071db50 */
  FUN_007218c8(&local_b0,puVar25,puVar23[2],puVar23[1],puVar23 + 0x12,puVar23 + 0x15,puVar23 + 0x18,
               1);
  cVar5 = local_78;
  if (local_78 == '\x01') {
    if (*(char *)((long)local_b0 + 0xe) == '\0') {
      plVar22 = (long *)param_1[1];
      uVar28 = plVar22[1];
      if (uVar28 != 0) {
        uVar12 = uVar28 - 1;
        uVar11 = *local_b0;
        uVar24 = (ulong)uVar11;
        uVar9 = (uint)uVar28;
        if ((uVar28 & uVar12) == 0) {
          uVar18 = (ulong)(uVar9 - 1 & uVar11);
          plVar22 = *(long **)(*plVar22 + uVar18 * 8);
        }
        else {
          uVar18 = uVar24;
          if (uVar28 <= uVar24) {
            uVar1 = 0;
            if (uVar9 != 0) {
              uVar1 = uVar11 / uVar9;
            }
            uVar18 = (ulong)(uVar11 - uVar1 * uVar9);
          }
          plVar22 = *(long **)(*plVar22 + uVar18 * 8);
        }
        if ((plVar22 != (long *)0x0) && (plVar22 = (long *)*plVar22, plVar22 != (long *)0x0)) {
          if ((uVar28 & uVar12) == 0) {
            do {
              if (plVar22[1] == uVar24) {
                if (*(uint *)(plVar22 + 2) == uVar11) goto LAB_0071ce10;
              }
              else if ((plVar22[1] & uVar12) != uVar18) break;
              plVar22 = (long *)*plVar22;
            } while (plVar22 != (long *)0x0);
          }
          else {
            do {
              uVar12 = plVar22[1];
              if (uVar12 == uVar24) {
                if (*(uint *)(plVar22 + 2) == uVar11) goto LAB_0071ce10;
              }
              else {
                if (uVar28 <= uVar12) {
                  uVar20 = 0;
                  if (uVar28 != 0) {
                    uVar20 = uVar12 / uVar28;
                  }
                  uVar12 = uVar12 - uVar20 * uVar28;
                }
                if (uVar12 != uVar18) break;
              }
              plVar22 = (long *)*plVar22;
            } while (plVar22 != (long *)0x0);
          }
        }
      }
      goto LAB_0071cf04;
    }
LAB_0071ce10:
                    /* try { // try from 0071ce10 to 0071ce1b has its CatchHandler @ 0071db18 */
    FUN_007229ac(&local_f0,&local_b0);
    if (local_b8 != '\x01') goto LAB_0071cf0c;
    lVar27 = CONCAT71(uStack_ef,local_f0);
  }
  else {
LAB_0071cf04:
    local_f0 = 0;
    local_b8 = '\0';
LAB_0071cf0c:
                    /* try { // try from 0071cf0c to 0071cf1f has its CatchHandler @ 0071db34 */
    lVar27 = FUN_007222a0(puVar25,puVar23 + 0x12,puVar23 + 0x15,puVar23 + 0x18);
  }
  if (lVar27 == 0) {
LAB_0071cf98:
    bVar7 = true;
LAB_0071cf9c:
                    /* try { // try from 0071cfa4 to 0071cfa7 has its CatchHandler @ 0071db38 */
    uVar11 = FUN_005780d4(puVar25[3],*puVar25);
    puVar4 = local_108;
    if ((int)uVar11 < 0) {
      bVar7 = false;
    }
    else {
      if (local_f8 <= local_100) {
        sVar29 = (long)local_100 - (long)local_108;
        uVar28 = ((long)sVar29 >> 3) + 1;
        if (uVar28 >> 0x3d == 0) {
          uVar24 = (long)local_f8 - (long)local_108 >> 2;
          if (uVar24 <= uVar28) {
            uVar24 = uVar28;
          }
          if (0x7ffffffffffffff7 < (ulong)((long)local_f8 - (long)local_108)) {
            uVar24 = 0x1fffffffffffffff;
          }
          if (uVar24 >> 0x3d == 0) {
                    /* try { // try from 0071d168 to 0071d16b has its CatchHandler @ 0071db14 */
            lVar27 = FUN_00860984(uVar24 << 3);
            puVar13 = (uint *)(lVar27 + sVar29);
            puVar26 = (ulong *)(lVar27 + uVar24 * 8);
            puVar30 = (ulong *)(puVar13 + ((long)sVar29 >> 3) * -2);
            *puVar13 = uVar11;
            *(bool *)(puVar13 + 1) = bVar7;
            puVar16 = (ulong *)(puVar13 + 2);
            memcpy(puVar30,puVar4,sVar29);
            local_108 = puVar30;
            local_f8 = puVar26;
            if (puVar4 != (ulong *)0x0) {
              local_100 = puVar16;
              free(puVar4);
            }
            local_100 = puVar16;
            if (puVar16 < local_f8) goto LAB_0071cf5c;
            goto LAB_0071cfd8;
          }
          goto LAB_0071da18;
        }
        goto LAB_0071da30;
      }
      *(uint *)local_100 = uVar11;
      puVar16 = local_100 + 1;
      *(bool *)((long)local_100 + 4) = bVar7;
      local_100 = puVar16;
      if (local_f8 <= puVar16) goto LAB_0071cfd8;
LAB_0071cf5c:
      uVar11 = puVar25[1];
      *(char *)((long)puVar16 + 4) = cVar6;
      local_100 = puVar16 + 1;
      *(uint *)puVar16 = uVar11;
      bVar7 = true;
    }
joined_r0x0071d0a8:
    if (local_b8 == '\x01') {
      if (local_d0 != (void *)0x0) {
        free(local_d0);
      }
      if ((local_e8 & 1) != 0) {
        free(local_d8);
      }
    }
    if (cVar5 != '\0') {
      if (local_90 != (void *)0x0) {
        local_88 = local_90;
        free(local_90);
      }
      if ((local_a8 & 1) != 0) {
        free(local_98);
      }
    }
    if (bVar7) goto LAB_0071cacc;
    goto LAB_0071d94c;
  }
  uVar11 = *(uint *)(lVar27 + 0xc);
  if (uVar11 >> 0x19 == 0) {
    if (uVar11 >> 0x18 != 0) goto LAB_0071cf98;
    bVar7 = param_3 < (uVar11 >> 8 & 0xff);
    goto LAB_0071cf9c;
  }
  uVar9 = uVar11 >> 8 & 0xff;
  if ((param_3 < uVar9) || (((uVar11 >> 0x18) + uVar9) - 1 <= param_3)) goto LAB_0071cf98;
  puVar16 = local_100;
  if (local_100 < local_f8) goto LAB_0071cf5c;
LAB_0071cfd8:
  puVar4 = local_108;
  sVar29 = (long)local_100 - (long)local_108;
  uVar28 = ((long)sVar29 >> 3) + 1;
  if (uVar28 >> 0x3d == 0) {
    uVar24 = (long)local_f8 - (long)local_108 >> 2;
    if (uVar24 <= uVar28) {
      uVar24 = uVar28;
    }
    if (0x7ffffffffffffff7 < (ulong)((long)local_f8 - (long)local_108)) {
      uVar24 = 0x1fffffffffffffff;
    }
    if (uVar24 >> 0x3d == 0) {
                    /* try { // try from 0071d028 to 0071d02b has its CatchHandler @ 0071db20 */
      lVar27 = FUN_00860984(uVar24 << 3);
      puVar13 = (uint *)(lVar27 + sVar29);
      puVar16 = (ulong *)(lVar27 + uVar24 * 8);
      puVar26 = (ulong *)(puVar13 + ((long)sVar29 >> 3) * -2);
      *puVar13 = puVar25[1];
      *(char *)(puVar13 + 1) = cVar6;
      memcpy(puVar26,puVar4,sVar29);
      local_108 = puVar26;
      local_f8 = puVar16;
      if (puVar4 != (ulong *)0x0) {
        local_100 = (ulong *)(puVar13 + 2);
        free(puVar4);
      }
      bVar7 = true;
      local_100 = (ulong *)(puVar13 + 2);
      goto joined_r0x0071d0a8;
    }
    if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_0071db94;
                    /* try { // try from 0071d9f8 to 0071da17 has its CatchHandler @ 0071db30 */
    FUN_00266a44();
  }
  if (*(long *)(lVar3 + 0x28) == local_70) {
    FUN_0067e464(&local_108);
LAB_0071da18:
    if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* try { // try from 0071da2c to 0071da4b has its CatchHandler @ 0071db2c */
      FUN_00266a44();
LAB_0071da30:
      if (*(long *)(lVar3 + 0x28) == local_70) {
        FUN_0067e464(&local_108);
        goto LAB_0071da4c;
      }
    }
  }
  goto LAB_0071db94;
LAB_0071d3d0:
  plVar22 = (long *)(*(long *)(plVar22[3] + 0x20) + plVar22[4] * 0x18);
  if (plVar22[1] == -1) {
    lVar17 = *(long *)(lVar27 + 0x90) + plVar22[-1] * 0x18;
    puVar13 = puVar25;
    if (*plVar22 != -1) {
      puVar13 = (uint *)(*(long *)(lVar27 + 0x90) + *plVar22 * 0x18);
    }
    if (*(uint *)(lVar17 + 4) == *puVar13) {
      bVar8 = param_3 < *(byte *)(lVar17 + 0xd);
      goto joined_r0x0071d42c;
    }
  }
LAB_0071d468:
  bVar8 = 1;
  if ((uVar28 >> 0x27 & 1) != 0) goto LAB_0071d554;
LAB_0071d474:
  uVar11 = puVar25[2];
  if (0x36 < (int)uVar11) {
    if (uVar11 != 0x37) {
      if (uVar11 == 0x57) goto LAB_0071d4a8;
      goto LAB_0071d554;
    }
    uVar9 = puVar25[3];
LAB_0071d4d8:
    if (uVar9 >> 0x18 != 0) goto LAB_0071d554;
    if (param_3 == (uVar9 >> 8 & 0xff)) goto LAB_0071d94c;
    bVar7 = false;
    if ((uVar28 & 0xff00000000) != 0) {
      uVar9 = uVar9 >> 0x10;
      goto LAB_0071d528;
    }
    goto LAB_0071d610;
  }
  if (uVar11 == 0x15) {
LAB_0071d4a8:
    uVar9 = puVar25[3];
    if ((uVar9 & 0xff0000) != 0) {
      if (uVar11 == 0x37) goto LAB_0071d4d8;
      if (uVar11 == 0x16) goto LAB_0071d4c4;
      goto LAB_0071d554;
    }
    if (((uVar28 & 0xff00000000) != 0) && ((uVar9 >> 8 & 0xff) <= param_3)) goto LAB_0071d94c;
    goto LAB_0071d55c;
  }
  if (uVar11 != 0x16) goto LAB_0071d554;
  uVar9 = puVar25[3];
LAB_0071d4c4:
  if ((uVar9 & 0xff0000) == 0) {
    bVar7 = false;
    if ((uVar28 & 0xff00000000) != 0) {
      uVar9 = uVar9 >> 8 & 0xff;
LAB_0071d528:
      bVar7 = false;
      if (uVar9 <= param_3) goto LAB_0071d94c;
    }
    goto LAB_0071d610;
  }
  if ((bVar8 & 1) != 0) goto LAB_0071d94c;
LAB_0071d5f4:
  bVar7 = false;
LAB_0071d610:
                    /* try { // try from 0071d610 to 0071d61f has its CatchHandler @ 0071db08 */
  uVar28 = FUN_005fbab8(puVar23,puVar25,param_3);
  if ((uVar28 & 1) != 0) goto LAB_0071cacc;
  uVar11 = puVar25[2];
  if (uVar11 == 0x16) goto LAB_0071cacc;
  if (bVar7) goto LAB_0071d664;
  if ((uVar11 == 0x15) || (uVar11 == 0x57)) {
LAB_0071d654:
    cVar6 = '\x01';
    goto LAB_0071d670;
  }
  if (uVar11 != 0x37) goto LAB_0071d670;
  if (*(char *)((long)puVar25 + 0xf) == '\0') goto LAB_0071d654;
  uVar11 = 0x37;
  goto LAB_0071d764;
LAB_0071d434:
  lVar27 = *(long *)(lVar27 + 0x90) + *(long *)(*(long *)(plVar22[3] + 0x28) + -8) * 0x18;
  if ((*(uint *)(lVar27 + 4) != uVar11) || (param_3 < *(byte *)(lVar27 + 0xd))) goto LAB_0071d468;
  bVar8 = param_3 == ((uint)(uVar24 >> 8) & 0xff);
joined_r0x0071d42c:
  if ((uVar28 >> 0x27 & 1) == 0) goto LAB_0071d474;
LAB_0071d554:
  if ((bVar8 & 1) != 0) goto LAB_0071d94c;
  uVar11 = puVar25[2];
LAB_0071d55c:
  puVar4 = local_108;
  bVar7 = false;
  if ((int)uVar11 < 0x3f) {
    if (uVar11 == 0x15) goto LAB_0071d5d8;
    if (uVar11 != 0x3a) goto LAB_0071d610;
    uVar11 = *(byte *)((long)puVar25 + 0xd) + 3;
    if ((param_3 < uVar11) || ((byte)puVar25[4] + uVar11 <= param_3)) goto LAB_0071d5f4;
    if (local_100 < local_f8) {
      *(uint *)local_100 = puVar25[1];
      *(undefined1 *)((long)local_100 + 4) = 1;
      local_100 = local_100 + 1;
      goto LAB_0071cacc;
    }
    sVar29 = (long)local_100 - (long)local_108;
    uVar28 = ((long)sVar29 >> 3) + 1;
    if (uVar28 >> 0x3d == 0) {
      uVar24 = (long)local_f8 - (long)local_108 >> 2;
      if (uVar24 <= uVar28) {
        uVar24 = uVar28;
      }
      if (0x7ffffffffffffff7 < (ulong)((long)local_f8 - (long)local_108)) {
        uVar24 = 0x1fffffffffffffff;
      }
      if (uVar24 >> 0x3d == 0) {
                    /* try { // try from 0071d708 to 0071d70b has its CatchHandler @ 0071dae8 */
        lVar27 = FUN_00860984(uVar24 << 3);
        puVar13 = (uint *)(lVar27 + sVar29);
        puVar16 = (ulong *)(lVar27 + uVar24 * 8);
        puVar26 = (ulong *)(puVar13 + ((long)sVar29 >> 3) * -2);
        *puVar13 = puVar25[1];
        *(undefined1 *)(puVar13 + 1) = 1;
        memcpy(puVar26,puVar4,sVar29);
        local_108 = puVar26;
        local_f8 = puVar16;
        if (puVar4 != (ulong *)0x0) {
          local_100 = (ulong *)(puVar13 + 2);
          free(puVar4);
        }
        local_100 = (ulong *)(puVar13 + 2);
        goto LAB_0071cacc;
      }
      goto LAB_0071dad0;
    }
  }
  else {
    if (uVar11 == 0x57) {
LAB_0071d5d8:
      uVar9 = puVar25[3];
      if ((uVar9 & 0xff000000) != 0) {
        if (uVar11 != 0x3f) goto LAB_0071d5f4;
        goto LAB_0071d5ec;
      }
    }
    else {
      if (uVar11 != 0x3f) goto LAB_0071d610;
      uVar9 = puVar25[3];
LAB_0071d5ec:
      if ((uVar9 & 0xff0000) != 0) goto LAB_0071d5f4;
      uVar11 = 0x3f;
    }
    if (param_3 < (uVar9 >> 8 & 0xff)) {
      bVar7 = true;
      goto LAB_0071d610;
    }
    if (uVar11 == 0x16) goto LAB_0071cacc;
LAB_0071d664:
    cVar6 = param_3 < *(byte *)((long)puVar25 + 0xd);
LAB_0071d670:
    if ((uVar11 - 0x17 < 0x36) && ((1L << ((ulong)(uVar11 - 0x17) & 0x3f) & 0x20105000000003U) != 0)
       ) {
LAB_0071d698:
      bVar7 = true;
LAB_0071d78c:
                    /* try { // try from 0071d794 to 0071d797 has its CatchHandler @ 0071db00 */
      uVar11 = FUN_005780d4(puVar25[3],*puVar25);
      puVar4 = local_108;
      if ((int)uVar11 < 0) {
LAB_0071d94c:
        uVar21 = 1;
        goto joined_r0x0071d944;
      }
      if (local_100 < local_f8) {
        *(uint *)local_100 = uVar11;
        *(char *)((long)local_100 + 4) = cVar6;
        local_100 = local_100 + 1;
joined_r0x0071d7bc:
        if (bVar7) goto LAB_0071cacc;
        if (local_100 < local_f8) goto LAB_0071d878;
        goto LAB_0071d89c;
      }
      sVar29 = (long)local_100 - (long)local_108;
      uVar28 = ((long)sVar29 >> 3) + 1;
      if (uVar28 >> 0x3d == 0) {
        uVar24 = (long)local_f8 - (long)local_108 >> 2;
        if (uVar24 <= uVar28) {
          uVar24 = uVar28;
        }
        if (0x7ffffffffffffff7 < (ulong)((long)local_f8 - (long)local_108)) {
          uVar24 = 0x1fffffffffffffff;
        }
        if (uVar24 >> 0x3d == 0) {
                    /* try { // try from 0071d810 to 0071d813 has its CatchHandler @ 0071daf0 */
          lVar27 = FUN_00860984(uVar24 << 3);
          puVar13 = (uint *)(lVar27 + sVar29);
          puVar26 = (ulong *)(lVar27 + uVar24 * 8);
          *puVar13 = uVar11;
          puVar30 = (ulong *)(puVar13 + ((long)sVar29 >> 3) * -2);
          *(char *)(puVar13 + 1) = cVar6;
          puVar16 = (ulong *)(puVar13 + 2);
          memcpy(puVar30,puVar4,sVar29);
          local_100 = puVar16;
          local_108 = puVar30;
          local_f8 = puVar26;
          if (puVar4 != (ulong *)0x0) {
            free(puVar4);
            local_100 = puVar16;
          }
          goto joined_r0x0071d7bc;
        }
LAB_0071da4c:
        if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_0071db94;
                    /* try { // try from 0071da60 to 0071da7f has its CatchHandler @ 0071dafc */
        FUN_00266a44();
      }
      if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_0071db94;
      FUN_0067e464(&local_108);
LAB_0071da80:
      if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_0071db94;
                    /* try { // try from 0071da94 to 0071dab3 has its CatchHandler @ 0071daf4 */
      FUN_00266a44();
    }
    else {
      if (uVar11 == 3) {
        if (*(char *)((long)puVar25 + 0xf) != '\0') goto LAB_0071d698;
        uVar11 = 3;
      }
LAB_0071d764:
                    /* try { // try from 0071d764 to 0071d77f has its CatchHandler @ 0071daf8 */
      uVar28 = FUN_007e21dc(uVar11);
      if ((((uVar28 & 1) != 0) || (puVar25[2] - 0x38 < 3)) ||
         (uVar28 = FUN_007e21fc(), (uVar28 & 1) != 0)) {
        bVar7 = false;
        goto LAB_0071d78c;
      }
      if (local_100 < local_f8) {
LAB_0071d878:
        uVar11 = puVar25[1];
        *(char *)((long)local_100 + 4) = cVar6;
        *(uint *)local_100 = uVar11;
        local_100 = local_100 + 1;
        goto LAB_0071cacc;
      }
LAB_0071d89c:
      puVar4 = local_108;
      sVar29 = (long)local_100 - (long)local_108;
      uVar28 = ((long)sVar29 >> 3) + 1;
      if (uVar28 >> 0x3d == 0) {
        uVar24 = (long)local_f8 - (long)local_108 >> 2;
        if (uVar24 <= uVar28) {
          uVar24 = uVar28;
        }
        if (0x7ffffffffffffff7 < (ulong)((long)local_f8 - (long)local_108)) {
          uVar24 = 0x1fffffffffffffff;
        }
        if (uVar24 >> 0x3d == 0) {
                    /* try { // try from 0071d8e4 to 0071d8e7 has its CatchHandler @ 0071daf8 */
          lVar27 = FUN_00860984(uVar24 << 3);
          puVar13 = (uint *)(lVar27 + sVar29);
          puVar16 = (ulong *)(lVar27 + uVar24 * 8);
          puVar26 = (ulong *)(puVar13 + ((long)sVar29 >> 3) * -2);
          *puVar13 = puVar25[1];
          *(char *)(puVar13 + 1) = cVar6;
          memcpy(puVar26,puVar4,sVar29);
          local_108 = puVar26;
          local_f8 = puVar16;
          if (puVar4 != (ulong *)0x0) {
            local_100 = (ulong *)(puVar13 + 2);
            free(puVar4);
          }
          local_100 = (ulong *)(puVar13 + 2);
LAB_0071cacc:
          if (local_108 == local_100) goto LAB_0071d93c;
          goto LAB_0071cad8;
        }
        goto LAB_0071da80;
      }
    }
    if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_0071db94;
    FUN_0067e464(&local_108);
  }
  if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_0071db94;
                    /* try { // try from 0071dac8 to 0071dae7 has its CatchHandler @ 0071daec */
  FUN_0067e464(&local_108);
LAB_0071dad0:
  if (*(long *)(lVar3 + 0x28) == local_70) {
    uVar21 = FUN_00266a44();
                    /* catch() { ... } // from try @ 0071d708 with catch @ 0071dae8 */
                    /* catch() { ... } // from try @ 0071cb20 with catch @ 0071db54 */
    FUN_005e3950(&local_118);
    if (local_108 != (ulong *)0x0) {
      local_100 = local_108;
      free(local_108);
    }
    if (*(long *)(lVar3 + 0x28) == local_70) {
      FUN_0085cbfc(uVar21);
    }
  }
  goto LAB_0071db94;
}


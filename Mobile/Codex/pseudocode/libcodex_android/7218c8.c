// function: FUN_007218c8
// address: 0x7218c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

uint * FUN_007218c8(undefined8 *param_1,undefined4 *param_2,byte *param_3,long *param_4,
                   long *param_5,long *param_6,long *param_7,uint param_8)

{
  byte *pbVar1;
  void *__s2;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  byte *__src;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  long lVar12;
  byte *__dest;
  undefined8 uVar13;
  byte *pbVar14;
  size_t *psVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  int *piVar22;
  ulong uVar23;
  long *plVar24;
  ulong uVar25;
  ulong uVar26;
  byte *__n;
  byte *pbVar27;
  undefined4 *puVar28;
  uint *puVar29;
  double dVar30;
  undefined1 auVar31 [16];
  undefined8 local_100;
  ulong local_f8;
  void *local_f0;
  uint *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  byte *local_c8;
  byte *pbStack_c0;
  byte *local_b8;
  void *local_b0;
  size_t sStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  ulong local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  lVar20 = 0x618;
  psVar15 = (size_t *)&UNK_0086fc50;
  puVar11 = (uint *)(ulong)(uint)param_2[3];
  do {
    if ((uint)psVar15[-2] == ((uint)param_2[3] >> 8 & 0xff)) {
      sStack_a8 = *psVar15;
      local_b0 = (void *)psVar15[-1];
      if ((*psVar15 != 0) &&
         (pbVar14 = param_3, plVar24 = param_4, puVar11 = (uint *)FUN_005780d4(puVar11,*param_2),
         0 < (int)puVar11)) {
        puVar11 = (uint *)FUN_005780d4(param_2[3],*param_2);
        uVar18 = (ulong)((int)puVar11 - 1);
        if ((((uVar18 < (ulong)(param_6[1] - *param_6 >> 2)) &&
             (((uVar10 = *(uint *)(*param_6 + uVar18 * 4), uVar10 != 0xffffffff && (*param_5 != 0))
              && (puVar29 = (uint *)(*param_5 + (ulong)uVar10 * 0x18), puVar29[2] == 0x15)))) &&
            (uVar10 = puVar29[1], puVar11 = (uint *)FUN_005780d4(param_2[3],*param_2),
            uVar10 == (uint)puVar11)) &&
           ((*(char *)((long)puVar29 + 0xe) != '\0' ||
            (((param_8 & 1) != 0 && (param_2[2] == 0x44)))))) {
          if (((ulong)(param_7[1] - *param_7) <= (ulong)*puVar29) ||
             (*(char *)(*param_7 + (ulong)*puVar29) == '\0')) {
            local_e8 = puVar29;
            FUN_00635304(&local_e0,&local_b0);
            local_c8 = (byte *)0x0;
            pbStack_c0 = (byte *)0x0;
            iVar9 = param_2[2];
            local_b8 = (byte *)0x0;
            uVar10 = 0;
            if ((puVar29[3] & 0xff0000) != 0) {
              uVar10 = (puVar29[3] >> 0x10 & 0xff) - 1;
            }
            iVar7 = (int)(uStack_98 >> 8);
            iVar6 = (int)(local_a0 >> 8);
            if (0x48 < iVar9) {
              if (iVar9 == 0x49) {
                local_a0._0_4_ = iVar6 << 8;
                local_a0 = (ulong)CONCAT14(*(undefined1 *)((long)param_2 + 0xe),(int)local_a0);
                    /* try { // try from 00721be4 to 00721bf3 has its CatchHandler @ 00722260 */
                FUN_0072b724(&local_c8,&local_a0,1);
                goto LAB_00721c7c;
              }
              if (iVar9 == 0x4a) {
                if (0xff < (uint)param_2[4]) goto LAB_007220e0;
                local_a0._0_4_ = iVar6 << 8;
                uStack_98._0_4_ = iVar7 << 8;
                local_a0 = (ulong)CONCAT14(*(undefined1 *)((long)param_2 + 0xe),(int)local_a0);
                uStack_98 = CONCAT44(param_2[4],(int)uStack_98);
                    /* try { // try from 00721c20 to 00721c2f has its CatchHandler @ 0072225c */
                FUN_0072b724(&local_c8,&local_a0,2);
              }
              else {
                if (iVar9 != 0x4b) goto LAB_007220e0;
                local_a0._0_4_ = iVar6 << 8;
                uStack_98 = CONCAT71(uStack_98._1_7_,1);
                local_a0 = (ulong)CONCAT14(*(undefined1 *)((long)param_2 + 0xe),(int)local_a0);
                uStack_98 = CONCAT44(param_2[4],(int)uStack_98);
                    /* try { // try from 00721aa8 to 00721ab7 has its CatchHandler @ 00722264 */
                FUN_0072b724(&local_c8,&local_a0,2);
              }
              goto LAB_00721c7c;
            }
            if (iVar9 == 0x3c) {
              uVar17 = param_2[4];
              if (0xffff < uVar17) goto LAB_007220e0;
              local_a0._0_4_ = iVar6 << 8;
              uStack_98._0_4_ = iVar7 << 8;
              local_a0 = (ulong)CONCAT14(*(undefined1 *)((long)param_2 + 0xe),(int)local_a0);
              uStack_98 = CONCAT44(uVar17,(int)uStack_98) & 0xffffffffff;
              local_90 = CONCAT44(uVar17 >> 8,(int)local_90) & 0xffffffffffffff00;
                    /* try { // try from 00721c6c to 00721c7b has its CatchHandler @ 00722258 */
              FUN_0072b724(&local_c8,&local_a0,3);
              goto LAB_00721c7c;
            }
            if (iVar9 != 0x44) goto LAB_007220e0;
            if (uVar10 == 0) goto LAB_00721c7c;
            iVar9 = 1;
            uVar18 = (ulong)uVar10;
            goto LAB_00721b00;
          }
        }
      }
      break;
    }
    lVar20 = lVar20 + -0x18;
    psVar15 = psVar15 + 3;
  } while (lVar20 != 0);
  *(undefined1 *)param_1 = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return puVar11;
  }
  goto LAB_00722114;
LAB_00721b00:
  do {
    __src = local_c8;
    lVar20 = (ulong)(iVar9 + (uint)*(byte *)((long)puVar29 + 0xd)) << 0x20;
    if (local_b8 <= pbStack_c0) {
      __n = pbStack_c0 + -(long)local_c8;
      uVar16 = ((long)__n >> 3) + 1;
      if (uVar16 >> 0x3d == 0) {
        uVar26 = (long)local_b8 - (long)local_c8 >> 2;
        if (uVar26 <= uVar16) {
          uVar26 = uVar16;
        }
        if (0x7ffffffffffffff7 < (ulong)((long)local_b8 - (long)local_c8)) {
          uVar26 = 0x1fffffffffffffff;
        }
        if (uVar26 >> 0x3d == 0) {
                    /* try { // try from 00721b70 to 00721b73 has its CatchHandler @ 00722278 */
          lVar12 = FUN_00860984(uVar26 << 3);
          pbVar14 = __n + lVar12;
          pbVar1 = (byte *)(lVar12 + uVar26 * 8);
          __dest = pbVar14 + ((long)__n >> 3) * -8;
          pbVar27 = pbVar14 + 8;
          *(long *)pbVar14 = lVar20;
          memcpy(__dest,__src,(size_t)__n);
          pbStack_c0 = pbVar27;
          pbVar14 = __n;
          local_c8 = __dest;
          local_b8 = pbVar1;
          if (__src != (byte *)0x0) {
            free(__src);
            pbStack_c0 = pbVar27;
            pbVar14 = __n;
          }
          goto joined_r0x00721afc;
        }
      }
      else {
        if (*(long *)(lVar5 + 0x28) != local_70) goto LAB_00722114;
                    /* try { // try from 0072221c to 00722233 has its CatchHandler @ 0072227c */
        FUN_0072b8b8();
      }
      if (*(long *)(lVar5 + 0x28) == local_70) {
        uVar13 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00722070 with catch @ 00722234 */
                    /* catch() { ... } // from try @ 00722180 with catch @ 00722238 */
        if ((local_100 & 1) != 0) {
          free(local_f0);
        }
        FUN_00521f7c(&local_a0);
        FUN_0072b864(&local_e8);
        if (*(long *)(lVar5 + 0x28) == local_70) {
          auVar31 = FUN_0085cbfc(uVar13);
          puVar28 = auVar31._0_8_;
          if (0xf < puVar28[2] - 0x3c || (1 << (ulong)(puVar28[2] - 0x3c & 0x1f) & 0xe101U) == 0) {
            return (uint *)0x0;
          }
          if (((uint)puVar28[3] >> 8 & 0xff) - 0x8d < 0xffffff74) {
            return (uint *)0x0;
          }
          iVar9 = FUN_005780d4(puVar28[3],*puVar28);
          if (iVar9 < 1) {
            return (uint *)0x0;
          }
          uVar10 = FUN_005780d4(puVar28[3],*puVar28);
          if ((ulong)(*(long *)(pbVar14 + 8) - *(long *)pbVar14 >> 2) <= (ulong)(uVar10 - 1)) {
            return (uint *)0x0;
          }
          uVar17 = *(uint *)(*(long *)pbVar14 + (ulong)(uVar10 - 1) * 4);
          if (uVar17 == 0xffffffff) {
            return (uint *)0x0;
          }
          lVar20 = *auVar31._8_8_;
          if (lVar20 == 0) {
            return (uint *)0x0;
          }
          puVar11 = (uint *)(lVar20 + (ulong)uVar17 * 0x18);
          if (puVar11[2] != 0x15) {
            return (uint *)0x0;
          }
          if (puVar11[1] != uVar10) {
            return (uint *)0x0;
          }
          uVar18 = (ulong)*puVar11;
          uVar16 = (ulong)(uint)puVar28[1];
          if (uVar18 < uVar16) {
            return (uint *)0x0;
          }
          if ((uVar18 < (ulong)(plVar24[1] - *plVar24)) && (*(char *)(*plVar24 + uVar18) != '\0')) {
            return (uint *)0x0;
          }
          if (uVar16 < uVar18) {
            do {
              if (((((ulong)(*(long *)(pbVar14 + 8) - *(long *)pbVar14 >> 2) <= uVar16) ||
                   (uVar10 = *(uint *)(*(long *)pbVar14 + uVar16 * 4), uVar10 == 0xffffffff)) ||
                  (lVar20 = *auVar31._8_8_, lVar20 == 0)) ||
                 (((puVar28 = (undefined4 *)(lVar20 + (ulong)uVar10 * 0x18),
                   (uint)puVar28[1] <= uVar16 || uVar18 < (uint)puVar28[1] || (puVar28[2] == 0x16))
                  || ((iVar9 = FUN_005780d4(puVar28[3],*puVar28), -1 < iVar9 ||
                      ((uVar16 < (ulong)(plVar24[1] - *plVar24) &&
                       (*(char *)(*plVar24 + uVar16) != '\0')))))))) {
                return (uint *)0x0;
              }
              if (0xc < (uint)puVar28[2]) {
                return (uint *)0x0;
              }
              if ((1 << (ulong)(puVar28[2] & 0x1f) & 0x1240U) == 0) {
                return (uint *)0x0;
              }
              uVar16 = (ulong)(uint)puVar28[1];
              uVar18 = (ulong)*puVar11;
            } while (uVar16 < uVar18);
          }
          return puVar11;
        }
      }
      goto LAB_00722114;
    }
    *(long *)pbStack_c0 = lVar20;
    pbStack_c0 = pbStack_c0 + 8;
joined_r0x00721afc:
    uVar17 = (int)uVar18 - 1;
    iVar9 = iVar9 + 1;
    uVar18 = (ulong)uVar17;
  } while (uVar17 != 0);
LAB_00721c7c:
  if ((uVar10 < 0x21) && (uVar18 = (long)pbStack_c0 - (long)local_c8 >> 3, uVar18 == uVar10)) {
    uVar16 = (ulong)(uint)param_2[1];
    local_80 = 0x3f800000;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    if (uVar10 != 0) {
      uVar26 = 0;
LAB_00721cbc:
      uVar21 = *(ulong *)(local_c8 + uVar26 * 8);
      uVar26 = uVar26 + 1;
      uVar19 = uVar21 >> 0x20;
      uVar10 = (uint)*(byte *)((long)puVar29 + 0xd) + (int)uVar26;
      local_100 = CONCAT44(local_100._4_4_,uVar10);
      uVar17 = (uint)(uVar21 >> 0x20);
      if ((uVar21 & 1) == 0) {
        if (*param_3 <= uVar19) goto LAB_007220ec;
        if (uStack_98 != 0) {
          uVar25 = uStack_98 - 1;
          if ((uStack_98 & uVar25) == 0) {
            uVar23 = (uint)uStack_98 - 1 & uVar19;
          }
          else {
            uVar23 = uVar19;
            if (uStack_98 <= uVar19) {
              uVar2 = (uint)uStack_98 & 0xff;
              uVar3 = 0;
              if ((uStack_98 & 0xff) != 0) {
                uVar3 = (uVar17 & 0xff) / uVar2;
              }
              uVar23 = (ulong)((uVar17 & 0xff) - uVar3 * uVar2);
            }
          }
          plVar24 = *(long **)(local_a0 + uVar23 * 8);
          if ((plVar24 != (long *)0x0) && (plVar24 = (long *)*plVar24, plVar24 != (long *)0x0)) {
            if ((uStack_98 & uVar25) == 0) {
              do {
                if (plVar24[1] == uVar19) {
                  if (*(uint *)(plVar24 + 2) == uVar17) goto LAB_007220ec;
                }
                else if ((plVar24[1] & uVar25) != uVar23) break;
                plVar24 = (long *)*plVar24;
              } while (plVar24 != (long *)0x0);
            }
            else {
              do {
                uVar25 = plVar24[1];
                if (uVar25 == uVar19) {
                  if (*(uint *)(plVar24 + 2) == uVar17) goto LAB_007220ec;
                }
                else {
                  if (uStack_98 <= uVar25) {
                    uVar4 = 0;
                    if (uStack_98 != 0) {
                      uVar4 = uVar25 / uStack_98;
                    }
                    uVar25 = uVar25 - uVar4 * uStack_98;
                  }
                  if (uVar25 != uVar23) break;
                }
                plVar24 = (long *)*plVar24;
              } while (plVar24 != (long *)0x0);
            }
          }
        }
        if (uVar10 != uVar17) goto LAB_00721de4;
        goto LAB_00721f30;
      }
      if ((ulong)((*(long *)(param_3 + 0x88) - *(long *)(param_3 + 0x80) >> 4) * -0x71c71c71c71c71c7
                 ) <= uVar19) goto LAB_007220ec;
LAB_00721de4:
      if (((((ulong)(param_6[1] - *param_6 >> 2) <= uVar16) ||
           (uVar2 = *(uint *)(*param_6 + uVar16 * 4), uVar2 == 0xffffffff)) || (*param_5 == 0)) ||
         ((uVar16 < (ulong)(param_7[1] - *param_7) && (*(char *)(*param_7 + uVar16) != '\0'))))
      goto LAB_007220ec;
      lVar20 = *param_5 + (ulong)uVar2 * 0x18;
      uVar2 = *(uint *)(lVar20 + 0xc);
      if (uVar10 != (uVar2 >> 8 & 0xff)) goto LAB_007220ec;
      if ((uVar21 & 1) == 0) {
        if (*(int *)(lVar20 + 8) != 6) goto LAB_007220ec;
        uVar2 = uVar2 >> 0x10 & 0xff;
joined_r0x00721e8c:
        if (uVar17 != uVar2) goto LAB_007220ec;
      }
      else {
        iVar9 = *(int *)(lVar20 + 8);
        piVar22 = (int *)(*(long *)(param_3 + 0x80) + uVar19 * 0x90);
        if (iVar9 < 4) {
          if (iVar9 == 2) {
            if (*piVar22 != 0) goto LAB_007220ec;
          }
          else if (((iVar9 != 3) || (uVar2 >> 0x18 != 0)) ||
                  ((*piVar22 != 1 || ((bool)(char)piVar22[1] != ((uVar2 & 0xffff0000) != 0)))))
          goto LAB_007220ec;
        }
        else {
          uVar2 = (int)uVar2 >> 0x10;
          if (iVar9 != 4) {
            if (iVar9 != 0x42) {
              if ((iVar9 == 5) && (-1 < (int)uVar2)) goto joined_r0x00721e8c;
              goto LAB_007220ec;
            }
            uVar2 = *(uint *)(lVar20 + 0x10);
            goto joined_r0x00721e8c;
          }
          if (((*piVar22 != 2) || (dVar30 = *(double *)(piVar22 + 2), dVar30 != (double)(int)uVar2))
             || ((dVar30 == 0.0 && ((long)dVar30 < 0)))) goto LAB_007220ec;
        }
      }
                    /* try { // try from 00721f1c to 00721f2b has its CatchHandler @ 00722268 */
      FUN_005243c4(&local_a0,&local_100,&local_100);
      uVar16 = (ulong)*(uint *)(lVar20 + 4);
LAB_00721f30:
      if (uVar26 == uVar18) goto LAB_00721f38;
      goto LAB_00721cbc;
    }
LAB_00721f38:
    if ((((uVar16 < (ulong)(param_6[1] - *param_6 >> 2)) &&
         (uVar10 = *(uint *)(*param_6 + uVar16 * 4), uVar10 != 0xffffffff)) && (*param_5 != 0)) &&
       (((puVar11 = (uint *)(*param_5 + (ulong)uVar10 * 0x18), puVar11[2] == 0xc &&
         ((uint)*(byte *)((long)puVar29 + 0xd) == (puVar11[3] >> 8 & 0xff))) &&
        (puVar11[1] == *puVar29)))) {
      if (((ulong)*puVar11 < (ulong)(param_7[1] - *param_7)) &&
         (*(char *)(*param_7 + (ulong)*puVar11) != '\0')) goto LAB_007220ec;
      uVar10 = (int)puVar11[3] >> 0x10;
      if ((int)uVar10 < 0) goto LAB_007220ec;
      lVar20 = *(long *)(param_3 + 0x80);
      uVar18 = (*(long *)(param_3 + 0x88) - lVar20 >> 4) * -0x71c71c71c71c71c7;
      if ((uVar18 <= uVar10) || (piVar22 = (int *)(lVar20 + (ulong)uVar10 * 0x90), *piVar22 != 4))
      goto LAB_007220ec;
      uVar10 = puVar11[4] >> 0x1e;
      if ((uVar10 == 0) || (piVar22[0xe] != puVar11[4])) goto LAB_007220ec;
      local_100 = 0;
      local_f8 = 0;
      local_f0 = (void *)0x0;
      uVar16 = (ulong)(puVar11[4] >> 0x14) & 0x3ff;
      if ((uVar16 < uVar18) && (piVar22 = (int *)(lVar20 + uVar16 * 0x90), *piVar22 == 3)) {
        uVar18 = (ulong)(uint)piVar22[0xe];
        if ((ulong)((param_4[2] - param_4[1] >> 3) * -0x5555555555555555) <= uVar18)
        goto LAB_007220bc;
                    /* try { // try from 00722070 to 00722077 has its CatchHandler @ 00722234 */
        FUN_00540af0(&local_100,param_4[1] + uVar18 * 0x18);
        iVar9 = uVar10 - 1;
        if (iVar9 != 0) {
          uVar10 = 10;
          do {
            uVar18 = (ulong)(puVar11[4] >> (ulong)(uVar10 & 0x1f) & 0x3ff);
            if ((((ulong)((*(long *)(param_3 + 0x88) - *(long *)(param_3 + 0x80) >> 4) *
                         -0x71c71c71c71c71c7) <= uVar18) ||
                (piVar22 = (int *)(*(long *)(param_3 + 0x80) + uVar18 * 0x90), *piVar22 != 3)) ||
               ((ulong)((param_4[2] - param_4[1] >> 3) * -0x5555555555555555) <=
                (ulong)(uint)piVar22[0xe])) goto LAB_007220bc;
                    /* try { // try from 00722180 to 007221af has its CatchHandler @ 00722238 */
            FUN_0081c200(&local_100,&DAT_0014e194,1);
            FUN_00540af0(&local_100,param_4[1] + (ulong)(uint)piVar22[0xe] * 0x18);
            iVar9 = iVar9 + -1;
            uVar10 = uVar10 - 10;
          } while (iVar9 != 0);
        }
        uVar18 = local_100 >> 1 & 0x7f;
        if ((local_100 & 1) != 0) {
          uVar18 = local_f8;
        }
        if (sStack_a8 != uVar18) goto LAB_007220bc;
        __s2 = local_f0;
        if ((local_100 & 1) == 0) {
          __s2 = (void *)((long)&local_100 + 1);
        }
        iVar9 = memcmp(local_b0,__s2,sStack_a8);
        uVar8 = uStack_d8;
        uVar13 = local_e0;
        if (iVar9 != 0) goto LAB_007220bc;
        local_e0 = 0;
        uStack_d8 = 0;
        *param_1 = local_e8;
        param_1[2] = uVar8;
        param_1[1] = uVar13;
        param_1[3] = local_d0;
        param_1[5] = pbStack_c0;
        param_1[4] = local_c8;
        param_1[6] = local_b8;
        local_d0 = 0;
        local_c8 = (byte *)0x0;
        pbStack_c0 = (byte *)0x0;
        local_b8 = (byte *)0x0;
        *(undefined1 *)(param_1 + 7) = 1;
      }
      else {
LAB_007220bc:
        *(undefined1 *)param_1 = 0;
        *(undefined1 *)(param_1 + 7) = 0;
      }
      if ((local_100 & 1) != 0) {
        free(local_f0);
      }
    }
    else {
LAB_007220ec:
      *(undefined1 *)param_1 = 0;
      *(undefined1 *)(param_1 + 7) = 0;
    }
    FUN_00521f7c(&local_a0);
  }
  else {
LAB_007220e0:
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_1 + 7) = 0;
  }
  puVar11 = (uint *)FUN_0072b864(&local_e8);
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return puVar11;
  }
LAB_00722114:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


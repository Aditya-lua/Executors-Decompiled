// function: FUN_00591944
// address: 0x591944
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_00591944(long param_1,long ******param_2,long ******param_3,long ******param_4,
                 undefined8 param_5,undefined8 *param_6,char param_7,uint param_8,ulong param_9)

{
  long *plVar1;
  int iVar2;
  long ******pppppplVar3;
  undefined8 *__ptr;
  long ******pppppplVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ulong *__src;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  long *****ppppplVar14;
  long *plVar15;
  ulong uVar16;
  ulong uVar17;
  long ******pppppplVar18;
  long *****ppppplVar19;
  long *****ppppplVar20;
  long lVar21;
  long *****ppppplVar22;
  long ***ppplVar23;
  ulong uVar24;
  ulong *puVar25;
  ulong *puVar26;
  ulong uVar27;
  void *pvVar28;
  long ******pppppplVar29;
  long ******pppppplVar30;
  ulong *puVar31;
  long lVar32;
  undefined8 *puVar33;
  long lVar34;
  ulong uVar35;
  size_t __n;
  ulong local_1f0;
  ulong local_1d8;
  ulong local_1d0;
  ulong local_1c8;
  long local_1c0;
  long ******local_1a8;
  long ******local_180;
  long ******local_178;
  undefined8 local_170;
  byte local_164 [4];
  long local_160;
  long local_158;
  byte local_150 [12];
  byte local_144 [4];
  long local_140;
  long local_138;
  long *****local_130;
  byte local_124 [4];
  ulong *local_120;
  ulong *local_118;
  ulong *local_110;
  byte local_108 [4];
  char local_104 [4];
  long ******local_100;
  long ******local_f8;
  long *local_f0;
  long *local_e8;
  long ******local_e0;
  long ******pppppplStack_d8;
  long ******local_d0;
  long ******local_c8;
  undefined8 local_c0;
  undefined8 *local_b8;
  char *pcStack_b0;
  long ******local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  long local_88;
  undefined4 local_80;
  long *****local_70;
  
  bVar5 = 0;
  pppppplVar3 = (long ******)tpidr_el0;
  local_70 = pppppplVar3[5];
  local_104[0] = param_7;
  if ((param_1 != 0) && (param_9 < 0x181)) {
    pppppplVar18 = pppppplVar3;
    if (((char *)*param_6 != (char *)0x0) &&
       (iVar8 = *(int *)(param_6 + 1), *(int *)(param_6 + 1) = iVar8 + -1, iVar8 + -1 == 0)) {
      *(undefined4 *)(param_6 + 1) = 0x100;
      if (*(char *)*param_6 != '\x01') goto LAB_005919c4;
      goto LAB_00592ddc;
    }
LAB_005919c4:
    uVar24 = *(ulong *)(param_1 + 0x28);
    local_108[0] = 0;
    local_120 = (ulong *)0x0;
    local_118 = (ulong *)0x0;
    local_110 = (ulong *)0x0;
    if (uVar24 != 0) {
      if (uVar24 >> 0x3d == 0) {
                    /* try { // try from 005919ec to 005919ef has its CatchHandler @ 00592ea0 */
        __src = (ulong *)FUN_00860984(uVar24 << 3);
        puVar31 = __src + uVar24;
        uVar24 = 0;
        puVar26 = __src;
LAB_00591a18:
        puVar25 = puVar26;
        if (*(long *)(*(long *)(param_1 + 0x20) + uVar24 * 8) == 0) goto LAB_00591a08;
        if (puVar26 < puVar31) {
          puVar25 = puVar26 + 1;
          *puVar26 = uVar24;
          goto LAB_00591a08;
        }
        __n = (long)puVar26 - (long)__src;
        pppppplVar30 = (long ******)(((long)__n >> 3) + 1);
        if ((ulong)pppppplVar30 >> 0x3d == 0) {
          pppppplVar18 = (long ******)((long)puVar31 - (long)__src >> 2);
          if (pppppplVar18 <= pppppplVar30) {
            pppppplVar18 = pppppplVar30;
          }
          if (0x7ffffffffffffff7 < (ulong)((long)puVar31 - (long)__src)) {
            pppppplVar18 = (long ******)0x1fffffffffffffff;
          }
          if ((ulong)pppppplVar18 >> 0x3d == 0) {
                    /* try { // try from 00591a6c to 00591a6f has its CatchHandler @ 00592eb4 */
            lVar9 = FUN_00860984((long)pppppplVar18 << 3);
            puVar26 = (ulong *)(lVar9 + __n);
            puVar31 = (ulong *)(lVar9 + (long)pppppplVar18 * 8);
            puVar25 = puVar26 + 1;
            *puVar26 = uVar24;
            memcpy(puVar26 + -((long)__n >> 3),__src,__n);
            if (__src != (ulong *)0x0) {
              free(__src);
            }
            __src = puVar26 + -((long)__n >> 3);
            goto LAB_00591a08;
          }
          local_120 = __src;
          local_118 = puVar26;
          local_110 = puVar31;
          if (pppppplVar3[5] != local_70) goto LAB_00592f04;
                    /* try { // try from 00592d44 to 00592d6b has its CatchHandler @ 00592ec4 */
          FUN_00266a44();
        }
        local_120 = __src;
        local_118 = puVar26;
        local_110 = puVar31;
        if (pppppplVar3[5] == local_70) {
          FUN_002f8cb8(&local_120);
LAB_00592d6c:
          uVar12 = FUN_0085b1e0(1);
          if (pppppplVar3[5] != local_70) goto LAB_00592f04;
                    /* try { // try from 00592d88 to 00592d97 has its CatchHandler @ 00592eb0 */
          FUN_0085b3c8(uVar12,&PTR_PTR_0086f068,0);
          goto LAB_00592d98;
        }
        goto LAB_00592f04;
      }
      goto LAB_00592dc4;
    }
    bVar5 = 0;
  }
  goto LAB_00592cf4;
LAB_00591a08:
  uVar13 = *(ulong *)(param_1 + 0x28);
  uVar24 = uVar24 + 1;
  puVar26 = puVar25;
  if (uVar13 <= uVar24) goto LAB_00591aa8;
  goto LAB_00591a18;
LAB_00591aa8:
  local_120 = __src;
  local_118 = puVar25;
  local_110 = puVar31;
  if (puVar25 != __src) {
    uVar24 = 0;
    uVar13 = 9;
    uVar35 = 8;
    lVar9 = 1;
LAB_00591b04:
    if ((((char *)*param_6 == (char *)0x0) ||
        (iVar8 = *(int *)(param_6 + 1), *(int *)(param_6 + 1) = iVar8 + -1, iVar8 + -1 != 0)) ||
       (*(undefined4 *)(param_6 + 1) = 0x100, *(char *)*param_6 != '\x01')) {
      uVar27 = local_120[uVar24];
      lVar32 = *(long *)(*(long *)(param_1 + 0x20) + uVar27 * 8);
      if (lVar32 != 0) {
        if (((*(int *)(lVar32 + 8) == DAT_00880eb8) && (*(long *)(lVar32 + 0x28) == 1)) &&
           ((*(ulong *)(lVar32 + 0x38) < 2 &&
            (((*(byte *)(lVar32 + 0x40) & 1) == 0 && ((*(byte *)(lVar32 + 0x41) & 1) == 0)))))) {
          pppppplVar30 = (long ******)**(undefined8 **)(lVar32 + 0x20);
          pppppplVar18 = pppppplVar30;
                    /* try { // try from 00591b90 to 00591b9b has its CatchHandler @ 00592e8c */
          if ((pppppplVar30 != (long ******)0x0) &&
             ((uVar10 = FUN_00596d18(pppppplVar30,param_5), (uVar10 & 1) == 0 &&
              (((*(long *)(lVar32 + 0x38) == 0 ||
                (uVar10 = FUN_00598138(**(undefined8 **)(lVar32 + 0x30),0), (uVar10 & 1) != 0)) &&
               (ppppplVar19 = param_2[1], ppppplVar19 != (long *****)0x0)))))) {
            uVar10 = ((ulong)(uint)((int)pppppplVar30 << 3) + 8 ^ (ulong)pppppplVar30 >> 0x20) *
                     -0x622015f714c7d297;
            uVar10 = ((ulong)pppppplVar30 >> 0x20 ^ uVar10 >> 0x2f ^ uVar10) * -0x622015f714c7d297;
            ppppplVar14 = (long *****)((uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297);
            uVar10 = (long)ppppplVar19 - 1;
            if (((ulong)ppppplVar19 & uVar10) == 0) {
              ppppplVar20 = (long *****)(uVar10 & (ulong)ppppplVar14);
            }
            else {
              ppppplVar20 = ppppplVar14;
              if (ppppplVar19 <= ppppplVar14) {
                uVar17 = 0;
                if (ppppplVar19 != (long *****)0x0) {
                  uVar17 = (ulong)ppppplVar14 / (ulong)ppppplVar19;
                }
                ppppplVar20 = (long *****)((long)ppppplVar14 - uVar17 * (long)ppppplVar19);
              }
            }
            if (((*param_2)[(long)ppppplVar20] != (long ****)0x0) &&
               (ppplVar23 = *(*param_2)[(long)ppppplVar20], ppplVar23 != (long ***)0x0)) {
              if (((ulong)ppppplVar19 & uVar10) == 0) {
                do {
                  if ((long *****)ppplVar23[1] == ppppplVar14) {
                    if ((long ******)ppplVar23[2] == pppppplVar30) goto LAB_00591cb8;
                  }
                  else if ((long *****)((ulong)ppplVar23[1] & uVar10) != ppppplVar20) break;
                  ppplVar23 = (long ***)*ppplVar23;
                } while (ppplVar23 != (long ***)0x0);
              }
              else {
                do {
                  ppppplVar22 = (long *****)ppplVar23[1];
                  if (ppppplVar22 == ppppplVar14) {
                    if ((long ******)ppplVar23[2] == pppppplVar30) goto LAB_00591cb8;
                  }
                  else {
                    if (ppppplVar19 <= ppppplVar22) {
                      uVar10 = 0;
                      if (ppppplVar19 != (long *****)0x0) {
                        uVar10 = (ulong)ppppplVar22 / (ulong)ppppplVar19;
                      }
                      ppppplVar22 = (long *****)((long)ppppplVar22 - uVar10 * (long)ppppplVar19);
                    }
                    if (ppppplVar22 != ppppplVar20) break;
                  }
                  ppplVar23 = (long ***)*ppplVar23;
                } while (ppplVar23 != (long ***)0x0);
              }
            }
          }
        }
        goto LAB_00591d10;
      }
      goto LAB_00591ae4;
    }
LAB_00592d98:
    uVar12 = FUN_0085b1e0(1);
    if (pppppplVar3[5] != local_70) goto LAB_00592f04;
                    /* try { // try from 00592db4 to 00592dc3 has its CatchHandler @ 00592ea8 */
    FUN_0085b3c8(uVar12,&PTR_PTR_0086f068,0);
LAB_00592dc4:
    if (pppppplVar18[5] != local_70) goto LAB_00592f04;
                    /* try { // try from 00592dd4 to 00592ddb has its CatchHandler @ 00592ea0 */
    FUN_002f8cb8(&local_120);
    local_1a8 = pppppplVar3;
LAB_00592ddc:
    uVar12 = FUN_0085b1e0(1);
    if (pppppplVar18[5] == local_70) {
      uVar12 = FUN_0085b3c8(uVar12,&PTR_PTR_0086f068,0);
                    /* catch() { ... } // from try @ 00592804 with catch @ 00592e04 */
      if (local_180 != (long ******)0x0) {
        local_178 = local_180;
        free(local_180);
      }
      if (local_100 != (long ******)0x0) {
        local_f8 = local_100;
        free(local_100);
      }
      FUN_0058a770(&local_a0);
      FUN_005a5484(&local_e0);
      if (local_120 != (ulong *)0x0) {
        local_118 = local_120;
        free(local_120);
      }
      if (local_1a8[5] == local_70) {
        FUN_0085cbfc(uVar12);
      }
    }
    goto LAB_00592f04;
  }
  goto LAB_00592960;
LAB_00591cb8:
  if ((((ulong)ppplVar23[5] & 1) == 0) &&
     (uVar24 + 1 < (ulong)((long)local_118 - (long)local_120 >> 3))) {
    uVar10 = FUN_005a429c(*(undefined8 *)(*(long *)(param_1 + 0x20) + local_120[uVar24 + 1] * 8),
                          pppppplVar30,&local_a0);
    pppppplVar4 = local_a0;
    if ((uVar10 & 1) != 0) {
      pppppplVar29 = local_a0 + 6;
                    /* try { // try from 00591d00 to 00591d07 has its CatchHandler @ 00592e74 */
      uVar10 = FUN_00598318(**pppppplVar29,pppppplVar30);
      if ((uVar10 & 1) == 0) {
        if ((*(long *)(lVar32 + 0x38) == 1) && (**(long **)(lVar32 + 0x30) != 0)) {
          pppppplStack_d8 = (long ******)CONCAT44(pppppplStack_d8._4_4_,0xffffffff);
          local_e0 = param_2;
          FUN_005a5714(**(long **)(lVar32 + 0x30),&local_e0,0);
        }
        ppppplVar19 = *pppppplVar29;
        *(long ******)(lVar32 + 0x38) = pppppplVar4[7];
        *(long ******)(lVar32 + 0x30) = ppppplVar19;
        if ((*(byte *)(lVar32 + 0x68) & 1) == 0) {
          *(undefined8 *)(lVar32 + 0x58) = 0;
          *(undefined8 *)(lVar32 + 0x60) = 0;
          *(undefined1 *)(lVar32 + 0x68) = 1;
        }
        *(undefined8 *)(*(long *)(param_1 + 0x20) + local_120[uVar24 + 1] * 8) = 0;
        if (ppplVar23[4] != (long **)0x0) {
          ppplVar23[4] = (long **)((long)ppplVar23[4] + -1);
        }
        goto LAB_00591adc;
      }
    }
  }
LAB_00591d10:
  if (((*(int *)(lVar32 + 8) == DAT_00880ee8) && (*(long *)(lVar32 + 0x28) == 1)) &&
     (*(long *)(lVar32 + 0x38) == 1)) {
    plVar15 = *(long **)(lVar32 + 0x20);
    for (lVar21 = *plVar15; lVar21 != 0; lVar21 = *(long *)(lVar21 + 0x20)) {
      iVar8 = *(int *)(lVar21 + 8);
      if (iVar8 != DAT_00880d08) {
        if ((iVar8 == DAT_00880d58) && (*(long *)(lVar21 + 0x20) != 0)) goto LAB_00591d8c;
        break;
      }
    }
  }
  goto LAB_00591ae4;
LAB_00591d8c:
  do {
    iVar2 = *(int *)(*plVar15 + 8);
    plVar15 = (long *)(*plVar15 + 0x20);
  } while (iVar2 == DAT_00880d08);
  if (iVar2 == iVar8) {
    pppppplVar30 = (long ******)*plVar15;
    if (pppppplVar30 != (long ******)0x0) {
                    /* try { // try from 00591db0 to 00591dbb has its CatchHandler @ 00592e84 */
      uVar10 = FUN_00596d18(pppppplVar30,param_5);
      pppppplVar18 = pppppplVar30;
      if (((uVar10 & 1) == 0) && (ppppplVar19 = param_2[1], ppppplVar19 != (long *****)0x0)) {
        uVar10 = ((ulong)(uint)((int)pppppplVar30 << 3) + 8 ^ (ulong)pppppplVar30 >> 0x20) *
                 -0x622015f714c7d297;
        uVar10 = ((ulong)pppppplVar30 >> 0x20 ^ uVar10 >> 0x2f ^ uVar10) * -0x622015f714c7d297;
        ppppplVar14 = (long *****)((uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297);
        uVar10 = (long)ppppplVar19 - 1;
        if (((ulong)ppppplVar19 & uVar10) == 0) {
          ppppplVar20 = (long *****)(uVar10 & (ulong)ppppplVar14);
        }
        else {
          ppppplVar20 = ppppplVar14;
          if (ppppplVar19 <= ppppplVar14) {
            uVar17 = 0;
            if (ppppplVar19 != (long *****)0x0) {
              uVar17 = (ulong)ppppplVar14 / (ulong)ppppplVar19;
            }
            ppppplVar20 = (long *****)((long)ppppplVar14 - uVar17 * (long)ppppplVar19);
          }
        }
        if (((*param_2)[(long)ppppplVar20] != (long ****)0x0) &&
           (ppplVar23 = *(*param_2)[(long)ppppplVar20], ppplVar23 != (long ***)0x0)) {
          if (((ulong)ppppplVar19 & uVar10) == 0) {
            do {
              if ((long *****)ppplVar23[1] == ppppplVar14) {
                if ((long ******)ppplVar23[2] == pppppplVar30) goto LAB_00591ec0;
              }
              else if ((long *****)((ulong)ppplVar23[1] & uVar10) != ppppplVar20) break;
              ppplVar23 = (long ***)*ppplVar23;
            } while (ppplVar23 != (long ***)0x0);
          }
          else {
            do {
              ppppplVar22 = (long *****)ppplVar23[1];
              if (ppppplVar22 == ppppplVar14) {
                if ((long ******)ppplVar23[2] == pppppplVar30) goto LAB_00591ec0;
              }
              else {
                if (ppppplVar19 <= ppppplVar22) {
                  uVar10 = 0;
                  if (ppppplVar19 != (long *****)0x0) {
                    uVar10 = (ulong)ppppplVar22 / (ulong)ppppplVar19;
                  }
                  ppppplVar22 = (long *****)((long)ppppplVar22 - uVar10 * (long)ppppplVar19);
                }
                if (ppppplVar22 != ppppplVar20) break;
              }
              ppplVar23 = (long ***)*ppplVar23;
            } while (ppplVar23 != (long ***)0x0);
          }
        }
      }
    }
  }
  goto LAB_00591ae4;
LAB_00591ec0:
  if (((ulong)ppplVar23[5] & 1) != 0) goto LAB_00591ae4;
  lVar32 = **(long **)(lVar32 + 0x30);
  if ((ppplVar23[3] == (long **)0x0) && (uVar10 = FUN_00598138(lVar32,0), (uVar10 & 1) != 0)) {
    if (lVar32 != 0) {
LAB_00591ef0:
      pppppplStack_d8 = (long ******)CONCAT44(pppppplStack_d8._4_4_,0xffffffff);
      local_e0 = param_2;
      FUN_005a5714(lVar32,&local_e0,0);
    }
LAB_00591f10:
    if (ppplVar23[4] != (long **)0x0) {
      ppplVar23[4] = (long **)((long)ppplVar23[4] + -1);
    }
    *(undefined8 *)(*(long *)(param_1 + 0x20) + uVar27 * 8) = 0;
LAB_00591adc:
    local_108[0] = 1;
    pppppplVar18 = pppppplVar30;
    goto LAB_00591ae4;
  }
  uVar10 = FUN_00598138(lVar32,0);
  if ((uVar10 & 1) != 0) {
    uVar10 = uVar24 + 1;
    uVar16 = (long)local_118 - (long)local_120 >> 3;
    uVar17 = uVar24 + 9;
    if (uVar16 <= uVar24 + 9) {
      uVar17 = uVar16;
    }
    if (uVar10 < uVar17) {
      if (uVar13 <= uVar16) {
        uVar16 = uVar13;
      }
      do {
        lVar21 = *(long *)(*(long *)(param_1 + 0x20) + local_120[uVar10] * 8);
        if (lVar21 != 0) {
          pppppplStack_d8 = (long ******)&local_a0;
          local_d0 = (long ******)&local_100;
          local_c8 = (long ******)&local_180;
          local_130 = (long *****)((ulong)local_130 & 0xffffffffffffff00);
          local_a0 = (long ******)0x0;
          local_100 = (long ******)0x0;
          local_180 = (long ******)0x0;
          local_e0 = pppppplVar30;
          FUN_005a603c(lVar21,&local_e0,0,&local_130);
          if ((((ulong)local_130 & 1) != 0) || (local_a0 != (long ******)0x0)) break;
          iVar8 = *(int *)(lVar21 + 8);
          if (iVar8 == DAT_00880e98) {
LAB_00592418:
            if (lVar32 != 0) goto LAB_00591ef0;
            goto LAB_00591f10;
          }
          if (((iVar8 == DAT_00880ee8) && (*(long *)(lVar21 + 0x28) == 1)) &&
             (*(long *)(lVar21 + 0x38) == 1)) {
            for (lVar21 = **(long **)(lVar21 + 0x20); lVar21 != 0; lVar21 = *(long *)(lVar21 + 0x20)
                ) {
              if (*(int *)(lVar21 + 8) != DAT_00880d08) {
                if (((*(int *)(lVar21 + 8) == DAT_00880d58) &&
                    (*(long *******)(lVar21 + 0x20) != (long ******)0x0)) &&
                   ((*(long *******)(lVar21 + 0x20) == pppppplVar30 &&
                    (local_100 == (long ******)0x1)))) goto LAB_00592418;
                break;
              }
            }
          }
          if ((local_100 != (long ******)0x0) ||
             (((iVar8 != DAT_00880eb8 && (iVar8 != DAT_00880ee8)) && (iVar8 != DAT_00880ea8))))
          break;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 != uVar16);
    }
  }
                    /* try { // try from 005920cc to 005920d7 has its CatchHandler @ 00592e70 */
  uVar10 = FUN_00598318(lVar32,pppppplVar30);
  if ((uVar10 & 1) != 0) goto LAB_00591ae4;
  local_1d0 = FUN_005a20ac(lVar32,0x60,0);
  if (lVar32 == 0) {
    if (0x5f < local_1d0) goto LAB_00591ae4;
    local_c0 = CONCAT44(local_c0._4_4_,0x3f800000);
    local_124[0] = 0;
    pppppplStack_d8 = (long ******)0x0;
    local_e0 = (long ******)0x0;
    local_c8 = (long ******)0x0;
    local_d0 = (long ******)0x0;
LAB_00592204:
    local_80 = 0x3f800000;
    uStack_98 = 0;
    local_a0 = (long ******)0x0;
    local_88 = 0;
    local_90 = (undefined8 *)0x0;
                    /* try { // try from 00592214 to 00592223 has its CatchHandler @ 00592e50 */
    uVar10 = FUN_005a434c(lVar32,&local_a0,0);
    pppppplVar29 = local_a0;
    __ptr = local_90;
    if ((uVar10 & 1) != 0) {
      local_1f0 = uVar24 + 1;
      uVar17 = (long)local_118 - (long)local_120 >> 3;
      uVar10 = uVar24 + 9;
      if (uVar17 <= uVar24 + 9) {
        uVar10 = uVar17;
      }
      if (uVar24 + 1 < uVar10) {
        if (uVar13 <= uVar17) {
          uVar17 = uVar13;
        }
        local_1c8 = uVar24 + 1;
        local_1d8 = uVar35;
        do {
          lVar21 = *(long *)(*(long *)(param_1 + 0x20) + local_120[local_1c8] * 8);
          if (lVar21 != 0) {
            local_f8 = &local_130;
            local_f0 = &local_138;
            local_e8 = &local_140;
            local_144[0] = 0;
            local_138 = 0;
            local_130 = (long *****)0x0;
            local_140 = 0;
            local_100 = pppppplVar30;
            FUN_005a603c(lVar21,&local_100,0,local_144);
            pppppplVar29 = local_a0;
            __ptr = local_90;
            if ((local_144[0] & 1) != 0) break;
            if (local_130 != (long *****)0x0) {
              if (((local_130 != (long *****)0x1) || (local_140 == 0)) ||
                 ((iVar8 = *(int *)(lVar21 + 8), iVar8 != DAT_00880eb8 &&
                  ((((iVar8 != DAT_00880ee8 && (iVar8 != DAT_00880ea8)) && (iVar8 != DAT_00880e98))
                   && (iVar8 != DAT_00880e48)))))) break;
              bVar5 = FUN_005a429c(lVar21,pppppplVar30,local_150);
              if (local_138 != 0) {
                pppppplVar29 = local_a0;
                __ptr = local_90;
                if ((bVar5 & local_138 == 1) == 0) break;
              }
              plVar15 = (long *)FUN_005a46dc(lVar21,local_140);
              pppppplVar29 = local_a0;
              __ptr = local_90;
              if (plVar15 == (long *)0x0) break;
              iVar8 = *(int *)(lVar21 + 8);
              if (((param_8 & 1) != 0) || ((bVar5 & 1) != 0 || iVar8 == DAT_00880e98)) {
                if ((bVar5 & 1) != 0 || iVar8 == DAT_00880e98) goto LAB_00592530;
              }
              else if ((ppplVar23[3] == (long **)0x1) &&
                      ((*(byte *)((long)ppplVar23 + 0x29) & 1) == 0)) goto LAB_00592530;
              if (iVar8 == DAT_00880e48) {
                uVar10 = FUN_005a486c(lVar21,0);
                pppppplVar29 = local_a0;
                __ptr = local_90;
                if ((uVar10 & 1) != 0) break;
              }
              uVar10 = local_1c8 + 1;
              uVar16 = (long)local_118 - (long)local_120 >> 3;
              uVar17 = local_1c8 + 7;
              if (uVar16 <= local_1c8 + 7) {
                uVar17 = uVar16;
              }
              pppppplVar29 = local_a0;
              __ptr = local_90;
              if (uVar10 < uVar17) {
                if (local_1d8 <= uVar16) {
                  uVar16 = local_1d8;
                }
                goto LAB_005926d4;
              }
              break;
            }
            if (((*(int *)(lVar21 + 8) == DAT_00880eb8) && (local_88 != 0)) &&
               (*(long *)(lVar21 + 0x28) != 0)) {
              lVar34 = *(long *)(lVar21 + 0x28) << 3;
              puVar33 = *(undefined8 **)(lVar21 + 0x20);
              do {
                if ((undefined8 *)*puVar33 != (undefined8 *)0x0) {
                  local_100 = *(long *******)*puVar33;
                  if ((local_100 == (long ******)0x0) || (*(char *)local_100 == '\0')) {
                    local_100 = (long ******)&DAT_00152959;
                  }
                  local_f8 = (long ******)strlen((char *)local_100);
                  lVar11 = FUN_0058bda8(&local_a0,&local_100);
                  pppppplVar29 = local_a0;
                  __ptr = local_90;
                  if (lVar11 != 0) goto joined_r0x005928f4;
                }
                lVar34 = lVar34 + -8;
                puVar33 = puVar33 + 1;
              } while (lVar34 != 0);
            }
            pppppplVar29 = local_a0;
            __ptr = local_90;
            if ((local_138 != 0) ||
               (((iVar8 = *(int *)(lVar21 + 8), iVar8 != DAT_00880eb8 && (iVar8 != DAT_00880ee8)) &&
                (iVar8 != DAT_00880ea8)))) break;
            if (local_c8 != (long ******)0x0) {
              local_100 = (long ******)&local_e0;
              local_f8 = (long ******)&local_180;
              local_180 = (long ******)((ulong)local_180 & 0xffffffffffffff00);
              local_150[0] = 0;
              FUN_005a7f10(lVar21,&local_100,0,local_150);
              pppppplVar29 = local_a0;
              __ptr = local_90;
              if ((((byte)local_180 | local_150[0]) & 1) != 0) break;
            }
          }
          local_1c8 = local_1c8 + 1;
          local_1d8 = local_1d8 + 1;
          pppppplVar29 = local_a0;
          __ptr = local_90;
        } while (local_1c8 != uVar17);
      }
    }
    goto joined_r0x005928f4;
  }
  if (*(int *)(lVar32 + 8) == DAT_00880d88 || *(int *)(lVar32 + 8) == DAT_00880d78) {
    local_1d0 = local_1d0 + 1;
  }
  if (0x5f < local_1d0) goto LAB_00591ae4;
  local_c0 = CONCAT44(local_c0._4_4_,0x3f800000);
  local_a0 = (long ******)&local_e0;
  local_124[0] = 0;
  pppppplStack_d8 = (long ******)0x0;
  local_e0 = (long ******)0x0;
  local_c8 = (long ******)0x0;
  local_d0 = (long ******)0x0;
                    /* try { // try from 00592144 to 00592157 has its CatchHandler @ 00592e68 */
  FUN_005a6930(lVar32,&local_a0,0,local_124);
  pppppplVar4 = local_e0;
  pppppplVar18 = local_d0;
  if ((local_124[0] & 1) == 0) goto LAB_00592204;
  goto joined_r0x00592928;
  while( true ) {
    uVar10 = uVar10 + 1;
    pppppplVar29 = local_a0;
    __ptr = local_90;
    if (uVar16 == uVar10) break;
LAB_005926d4:
    lVar34 = *(long *)(*(long *)(param_1 + 0x20) + local_120[uVar10] * 8);
    if (lVar34 != 0) {
      local_f8 = (long ******)&local_180;
      local_f0 = &local_158;
      local_e8 = &local_160;
      local_164[0] = 0;
      local_180 = (long ******)0x0;
      local_160 = 0;
      local_158 = 0;
      local_100 = pppppplVar30;
      FUN_005a603c(lVar34,&local_100,0,local_164);
      pppppplVar29 = local_a0;
      __ptr = local_90;
      if (((local_164[0] & 1) != 0) || (local_180 != (long ******)0x0)) break;
      if ((*(int *)(lVar34 + 8) == DAT_00880e98) ||
         ((uVar17 = FUN_005a429c(lVar34,pppppplVar30,&local_100), (uVar17 & 1) != 0 &&
          (local_158 == 1)))) goto LAB_00592530;
      pppppplVar29 = local_a0;
      __ptr = local_90;
      if ((local_158 != 0) ||
         (((iVar8 = *(int *)(lVar34 + 8), iVar8 != DAT_00880eb8 && (iVar8 != DAT_00880ee8)) &&
          (iVar8 != DAT_00880ea8)))) break;
    }
  }
joined_r0x005928f4:
  while (__ptr != (void *)0x0) {
    pvVar28 = (void *)*__ptr;
    local_a0 = pppppplVar29;
    free(__ptr);
    pppppplVar29 = local_a0;
    __ptr = pvVar28;
  }
  local_a0 = (long ******)0x0;
  pppppplVar4 = local_e0;
  pppppplVar18 = local_d0;
  if (pppppplVar29 != (long ******)0x0) {
    free(pppppplVar29);
    pppppplVar4 = local_e0;
    pppppplVar18 = local_d0;
  }
joined_r0x00592928:
  while (pppppplVar18 != (long ******)0x0) {
    pppppplVar29 = (long ******)*pppppplVar18;
    local_e0 = pppppplVar4;
    free(pppppplVar18);
    pppppplVar4 = local_e0;
    pppppplVar18 = pppppplVar29;
  }
  local_e0 = (long ******)0x0;
  pppppplVar18 = pppppplVar30;
  if (pppppplVar4 != (long ******)0x0) {
    free(pppppplVar4);
  }
LAB_00591ae4:
  uVar24 = uVar24 + 1;
  uVar13 = uVar13 + 1;
  uVar35 = uVar35 + 1;
  lVar9 = lVar9 + 1;
  if ((ulong)((long)local_118 - (long)local_120 >> 3) <= uVar24) goto LAB_0059295c;
  goto LAB_00591b04;
LAB_00592530:
  uVar10 = FUN_005a49b0(lVar21);
  pppppplVar29 = local_a0;
  __ptr = local_90;
  if ((uVar10 < 0x60) && (uVar10 + local_1d0 < 0x61)) {
    local_100 = (long ******)0x0;
    local_f8 = (long ******)0x0;
    local_f0 = (long *)0x0;
                    /* try { // try from 00592558 to 0059256b has its CatchHandler @ 00592e2c */
    uVar10 = FUN_0059ad6c(lVar32,&local_100,0,0);
    if ((uVar10 & 1) != 0) {
      uVar6 = FUN_005a4bd8(local_100,local_f8,*param_2,param_2[1]);
      uVar7 = uVar6 ^ 1;
      if ((uVar24 + 1 < local_1c8) && ((uVar6 & 1) == 0)) {
        do {
          lVar34 = *(long *)(*(long *)(param_1 + 0x20) + local_120[local_1f0] * 8);
          if (lVar34 == 0) {
            uVar7 = 1;
          }
          else {
                    /* try { // try from 005925b4 to 005925bf has its CatchHandler @ 00592e30 */
            uVar7 = FUN_005a4d7c(lVar34,&local_100,0);
          }
          local_1f0 = local_1f0 + 1;
        } while ((local_1f0 < local_1c8) && ((uVar7 & 1) != 0));
      }
                    /* try { // try from 005925ec to 005925f7 has its CatchHandler @ 00592e2c */
      if (((uVar7 & 1) != 0) &&
         (uVar10 = FUN_005a4d7c(lVar21,&local_100,local_140), (uVar10 & 1) != 0)) {
        FUN_005a5158(&local_100,param_2);
        if (lVar32 == 0) {
          local_1c0 = 0;
        }
        else if ((*(int *)(lVar32 + 8) == DAT_00880d88) ||
                (local_1c0 = lVar32, *(int *)(lVar32 + 8) == DAT_00880d78)) {
                    /* try { // try from 00592640 to 0059265b has its CatchHandler @ 00592e28 */
          local_1c0 = FUN_0043849c(param_3,0x28);
          FUN_004386b4(local_1c0,lVar32 + 0xc);
        }
        *plVar15 = local_1c0;
        local_180 = (long ******)0x0;
        local_178 = (long ******)0x0;
        local_170 = 0;
        lVar32 = lVar9;
        if (uVar24 < local_1c8) {
          do {
            lVar21 = *(long *)(*(long *)(param_1 + 0x20) + local_120[lVar32] * 8);
            if (lVar21 == 0) {
              if (local_1c8 < lVar32 + 1U) break;
            }
            else {
                    /* try { // try from 00592804 to 0059280f has its CatchHandler @ 00592e04 */
              uVar7 = FUN_005a4d7c(lVar21,&local_180,0);
              if (local_1c8 < lVar32 + 1U || ((uVar7 ^ 0xffffffff) & 1) != 0) goto code_r0x00592828;
            }
            lVar32 = lVar32 + 1;
          } while( true );
        }
        goto LAB_0059282c;
      }
    }
    goto LAB_005928d8;
  }
  goto joined_r0x005928f4;
code_r0x00592828:
  if ((uVar7 & 1) == 0) {
    pppppplVar30 = local_180;
LAB_005928b4:
    *plVar15 = local_140;
  }
  else {
LAB_0059282c:
    FUN_005a5158(&local_180,param_2);
    pppppplVar30 = local_180;
    if ((long)local_f8 - (long)local_100 != (long)local_178 - (long)local_180) goto LAB_005928b4;
    iVar8 = memcmp(local_100,local_180,(long)local_f8 - (long)local_100);
    if (iVar8 != 0) goto LAB_005928b4;
    *(undefined8 *)(*(long *)(param_1 + 0x20) + uVar27 * 8) = 0;
    if (ppplVar23[4] != (long **)0x0) {
      ppplVar23[4] = (long **)((long)ppplVar23[4] + -1);
    }
    if (ppplVar23[3] != (long **)0x0) {
      ppplVar23[3] = (long **)((long)ppplVar23[3] + -1);
    }
    param_4[1] = (long *****)((long)param_4[1] + 1);
    local_108[0] = 1;
  }
  if (pppppplVar30 != (long ******)0x0) {
    local_178 = pppppplVar30;
    free(pppppplVar30);
  }
LAB_005928d8:
  pppppplVar29 = local_a0;
  __ptr = local_90;
  if (local_100 != (long ******)0x0) {
    local_f8 = local_100;
    free(local_100);
    pppppplVar29 = local_a0;
    __ptr = local_90;
  }
  goto joined_r0x005928f4;
LAB_0059295c:
  uVar13 = *(ulong *)(param_1 + 0x28);
LAB_00592960:
  if (uVar13 != 0) {
    plVar15 = *(long **)(param_1 + 0x20);
    pppppplVar18 = (long ******)(ulong)param_8;
    plVar1 = plVar15 + uVar13;
    do {
      lVar9 = *plVar15;
      if (lVar9 != 0) {
        iVar8 = *(int *)(lVar9 + 8);
        if (iVar8 == DAT_00880e38) {
                    /* try { // try from 005929a0 to 005929bf has its CatchHandler @ 00592eac */
          bVar5 = FUN_00591944(lVar9,param_2,param_3,param_4,param_5,param_6,local_104[0],
                               param_8 & 1,param_9 + 1);
        }
        else {
          if (iVar8 == DAT_00880e48) {
                    /* try { // try from 00592a10 to 00592a2b has its CatchHandler @ 00592ea4 */
            bVar5 = FUN_00591944(*(undefined8 *)(lVar9 + 0x28),param_2,param_3,param_4,param_5,
                                 param_6,local_104[0],param_8 & 1,param_9 + 1);
            while( true ) {
              lVar9 = *(long *)(lVar9 + 0x30);
              local_108[0] = (bVar5 | local_108[0]) & 1;
              if (lVar9 == 0) break;
              if (*(int *)(lVar9 + 8) != DAT_00880e48) {
                if (*(int *)(lVar9 + 8) == DAT_00880e38) {
                    /* try { // try from 00592b48 to 00592b67 has its CatchHandler @ 00592e94 */
                  bVar5 = FUN_00591944(lVar9,param_2,param_3,param_4,param_5,param_6,local_104[0],
                                       param_8 & 1,param_9 + 1);
                  goto LAB_005929c0;
                }
                break;
              }
              if ((((char *)*param_6 != (char *)0x0) &&
                  (iVar8 = *(int *)(param_6 + 1), *(int *)(param_6 + 1) = iVar8 + -1,
                  iVar8 + -1 == 0)) &&
                 (*(undefined4 *)(param_6 + 1) = 0x100, *(char *)*param_6 == '\x01'))
              goto LAB_00592d6c;
                    /* try { // try from 00592a40 to 00592a5b has its CatchHandler @ 00592ec8 */
              bVar5 = FUN_00591944(*(undefined8 *)(lVar9 + 0x28),param_2,param_3,param_4,param_5,
                                   param_6,local_104[0],param_8 & 1,param_9 + 1);
            }
            goto LAB_005929d0;
          }
          if (iVar8 == DAT_00880e58) {
                    /* try { // try from 00592acc to 00592ae7 has its CatchHandler @ 00592e9c */
            bVar5 = FUN_00591944(*(undefined8 *)(lVar9 + 0x28),param_2,param_3,param_4,param_5,
                                 param_6,local_104[0],1,param_9 + 1);
          }
          else if (iVar8 == DAT_00880e68) {
                    /* try { // try from 00592b10 to 00592b2b has its CatchHandler @ 00592e98 */
            bVar5 = FUN_00591944(*(undefined8 *)(lVar9 + 0x28),param_2,param_3,param_4,param_5,
                                 param_6,local_104[0],1,param_9 + 1);
          }
          else if (iVar8 == DAT_00880ec8) {
                    /* try { // try from 00592b90 to 00592bab has its CatchHandler @ 00592e90 */
            bVar5 = FUN_00591944(*(undefined8 *)(lVar9 + 0x40),param_2,param_3,param_4,param_5,
                                 param_6,local_104[0],1,param_9 + 1);
          }
          else if (iVar8 == DAT_00880ed8) {
                    /* try { // try from 00592bd4 to 00592bef has its CatchHandler @ 00592e88 */
            bVar5 = FUN_00591944(*(undefined8 *)(lVar9 + 0x40),param_2,param_3,param_4,param_5,
                                 param_6,local_104[0],1,param_9 + 1);
          }
          else {
            if (local_104[0] != '\x01') goto LAB_005929d0;
            if ((iVar8 == DAT_00880f08) && (*(long *)(lVar9 + 0x28) != 0)) {
                    /* try { // try from 00592c28 to 00592c47 has its CatchHandler @ 00592e7c */
              bVar5 = FUN_00591944(*(undefined8 *)(*(long *)(lVar9 + 0x28) + 0x90),param_2,param_3,
                                   param_4,param_5,param_6,1,0,param_9 + 1);
            }
            else {
              if ((iVar8 != DAT_00880f18) || (*(long *)(lVar9 + 0x28) == 0)) {
                local_e0 = (long ******)local_108;
                pcStack_b0 = local_104;
                    /* try { // try from 00592cc0 to 00592ccb has its CatchHandler @ 00592e80 */
                pppppplStack_d8 = param_2;
                local_d0 = param_3;
                local_c8 = param_4;
                local_c0 = param_5;
                local_b8 = param_6;
                FUN_005a54dc(lVar9,&local_e0);
                goto LAB_005929d0;
              }
                    /* try { // try from 00592c74 to 00592c93 has its CatchHandler @ 00592e78 */
              bVar5 = FUN_00591944(*(undefined8 *)(*(long *)(lVar9 + 0x28) + 0x90),param_2,param_3,
                                   param_4,param_5,param_6,1,0,param_9 + 1);
            }
          }
        }
LAB_005929c0:
        local_108[0] = (bVar5 | local_108[0]) & 1;
      }
LAB_005929d0:
      plVar15 = plVar15 + 1;
    } while (plVar15 != plVar1);
  }
  bVar5 = local_108[0];
  if (local_120 != (ulong *)0x0) {
    local_118 = local_120;
    free(local_120);
  }
LAB_00592cf4:
  if (pppppplVar3[5] == local_70) {
    return bVar5 & 1;
  }
LAB_00592f04:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


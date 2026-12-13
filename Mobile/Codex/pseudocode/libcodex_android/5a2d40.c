// function: FUN_005a2d40
// address: 0x5a2d40
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_005a2d40(long param_1,undefined8 *param_2,long param_3,long *param_4,byte param_5)

{
  undefined8 uVar1;
  ulong uVar2;
  bool bVar3;
  ulong *__src;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong *puVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  size_t __n;
  long *plVar17;
  ulong *puVar18;
  ulong *local_c0;
  ulong *local_b8;
  ulong *local_b0;
  byte local_a4 [4];
  undefined8 *local_a0;
  long lStack_98;
  long *local_90;
  undefined1 local_88;
  undefined7 uStack_87;
  undefined1 uStack_80;
  undefined8 uStack_7f;
  byte local_77;
  long local_68;
  
  uVar2 = tpidr_el0;
  local_68 = *(long *)(uVar2 + 0x28);
  uVar6 = 0;
  local_a4[0] = param_5;
  if (param_1 != 0) {
    uVar11 = *(ulong *)(param_1 + 0x28);
    local_c0 = (ulong *)0x0;
    local_b8 = (ulong *)0x0;
    local_b0 = (ulong *)0x0;
    if (uVar11 != 0) {
      uVar9 = uVar2;
      if (uVar11 >> 0x3d != 0) {
LAB_005a3698:
        if (*(long *)(uVar9 + 0x28) == local_68) {
                    /* try { // try from 005a36a8 to 005a36af has its CatchHandler @ 005a3714 */
          uVar6 = FUN_002f8cb8(&local_c0);
                    /* catch() { ... } // from try @ 005a3014 with catch @ 005a36b0 */
          if (local_90 != (long *)0x0) {
            local_88 = SUB81(local_90,0);
            uStack_87 = (undefined7)((ulong)local_90 >> 8);
            free(local_90);
          }
          if (local_c0 != (ulong *)0x0) {
            local_b8 = local_c0;
            free(local_c0);
          }
          if (*(long *)(uVar2 + 0x28) == local_68) {
            FUN_0085cbfc(uVar6);
          }
        }
        goto LAB_005a3768;
      }
                    /* try { // try from 005a2da0 to 005a2da3 has its CatchHandler @ 005a3714 */
      __src = (ulong *)FUN_00860984(uVar11 << 3);
      puVar18 = __src + uVar11;
      uVar11 = 0;
      puVar13 = __src;
      do {
        puVar12 = puVar13;
        if (*(long *)(*(long *)(param_1 + 0x20) + uVar11 * 8) != 0) {
          if (puVar18 <= puVar13) {
            __n = (long)puVar13 - (long)__src;
            uVar8 = ((long)__n >> 3) + 1;
            if (uVar8 >> 0x3d == 0) {
              uVar9 = (long)puVar18 - (long)__src >> 2;
              if (uVar9 <= uVar8) {
                uVar9 = uVar8;
              }
              if (0x7ffffffffffffff7 < (ulong)((long)puVar18 - (long)__src)) {
                uVar9 = 0x1fffffffffffffff;
              }
              if (uVar9 >> 0x3d == 0) {
                    /* try { // try from 005a2e20 to 005a2e23 has its CatchHandler @ 005a371c */
                lVar4 = FUN_00860984(uVar9 << 3);
                puVar13 = (ulong *)(lVar4 + __n);
                puVar18 = (ulong *)(lVar4 + uVar9 * 8);
                puVar12 = puVar13 + 1;
                *puVar13 = uVar11;
                memcpy(puVar13 + -((long)__n >> 3),__src,__n);
                if (__src != (ulong *)0x0) {
                  free(__src);
                }
                __src = puVar13 + -((long)__n >> 3);
                goto LAB_005a2dc0;
              }
              local_c0 = __src;
              local_b8 = puVar13;
              local_b0 = puVar18;
              if (*(long *)(uVar2 + 0x28) != local_68) goto LAB_005a3768;
                    /* try { // try from 005a3670 to 005a3697 has its CatchHandler @ 005a372c */
              FUN_00266a44();
            }
            local_c0 = __src;
            local_b8 = puVar13;
            local_b0 = puVar18;
            if (*(long *)(uVar2 + 0x28) != local_68) goto LAB_005a3768;
            FUN_002f8cb8(&local_c0);
            goto LAB_005a3698;
          }
          puVar12 = puVar13 + 1;
          *puVar13 = uVar11;
        }
LAB_005a2dc0:
        uVar8 = *(ulong *)(param_1 + 0x28);
        uVar11 = uVar11 + 1;
        puVar13 = puVar12;
      } while (uVar11 < uVar8);
      local_c0 = __src;
      local_b8 = puVar12;
      local_b0 = puVar18;
      if (puVar12 != __src) {
        uVar11 = 0;
LAB_005a2eb8:
        uVar9 = local_c0[uVar11];
        lVar4 = *(long *)(*(long *)(param_1 + 0x20) + uVar9 * 8);
                    /* try { // try from 005a2f14 to 005a2f1f has its CatchHandler @ 005a36e0 */
        if ((((lVar4 != 0 && *(int *)(lVar4 + 8) == DAT_00880eb8) && (*(long *)(lVar4 + 0x28) == 1))
            && (*(long *)(lVar4 + 0x38) == 1)) &&
           ((((*(byte *)(lVar4 + 0x40) & 1) == 0 && ((*(byte *)(lVar4 + 0x41) & 1) == 0)) &&
            ((lVar16 = **(long **)(lVar4 + 0x20), lVar16 != 0 &&
             ((*(long *)(lVar16 + 0x38) == 0 &&
              (uVar8 = FUN_00596d18(lVar16,param_4), (uVar8 & 1) == 0)))))))) {
          for (lVar4 = **(long **)(lVar4 + 0x30); lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x20)) {
            if (*(int *)(lVar4 + 8) != DAT_00880d08) {
              if ((((*(int *)(lVar4 + 8) == DAT_00880d58) &&
                   (lVar14 = *(long *)(lVar4 + 0x20), lVar14 != 0)) && (lVar14 != lVar16)) &&
                 ((*(byte *)(lVar14 + 0x30) & 1) == 0)) {
                uVar6 = *param_2;
                uVar1 = param_2[1];
                lVar5 = FUN_0059597c(uVar6,uVar1,lVar16);
                if (((lVar5 != 0) && (*(long *)(lVar5 + 0x18) != 0)) &&
                   ((((*(long *)(lVar5 + 0x20) == 0 &&
                      (((*(byte *)(lVar5 + 0x28) & 1) == 0 &&
                       (lVar14 = FUN_0059597c(uVar6,uVar1,lVar14), lVar14 != 0)))) &&
                     (*(long *)(lVar14 + 0x20) == 0)) &&
                    ((*(char *)(lVar4 + 0x28) != '\x01' || ((*(byte *)(lVar14 + 0x29) & 1) == 0)))))
                   ) {
                  uVar8 = uVar11 + 1;
                  local_77 = 1;
                  uStack_7f = 0;
                  uStack_80 = 0;
                  local_a0 = *(undefined8 **)(lVar4 + 0x20);
                  local_88 = 0;
                  uStack_87 = 0;
                  local_90 = (long *)0x0;
                  lStack_98 = lVar16;
                  if (uVar8 < (ulong)((long)local_b8 - (long)local_c0 >> 3)) goto LAB_005a3008;
                  goto LAB_005a3068;
                }
              }
              break;
            }
          }
        }
        goto LAB_005a2ea4;
      }
      goto joined_r0x005a3120;
    }
    uVar6 = 0;
  }
  goto LAB_005a3610;
LAB_005a3008:
                    /* try { // try from 005a3014 to 005a301b has its CatchHandler @ 005a36b0 */
  FUN_005a376c(*(undefined8 *)(*(long *)(param_1 + 0x20) + local_c0[uVar8] * 8),&local_a0);
  if ((local_77 == 1) && ((uStack_7f & 0x100000000000000) == 0)) {
    if ((*(long *)(lVar5 + 0x18) == CONCAT71(uStack_87,local_88) - (long)local_90 >> 3) ||
       (uVar8 = uVar8 + 1, (ulong)((long)local_b8 - (long)local_c0 >> 3) <= uVar8))
    goto LAB_005a3068;
    goto LAB_005a3008;
  }
  if (((local_77 ^ 1 | uStack_7f._7_1_) & 1) != 0) goto LAB_005a3100;
LAB_005a3068:
  plVar17 = (long *)CONCAT71(uStack_87,local_88);
  if (*(long *)(lVar5 + 0x18) == (long)plVar17 - (long)local_90 >> 3) {
    if (local_90 != plVar17) {
      uVar6 = *(undefined8 *)(lVar4 + 0x20);
      plVar10 = local_90;
      do {
        while( true ) {
          lVar16 = *plVar10;
          *(undefined8 *)(lVar16 + 0x20) = uVar6;
          if ((*(byte *)(lVar16 + 0x28) & 1) == 0) break;
          plVar10 = plVar10 + 1;
          *(undefined1 *)(lVar16 + 0x28) = 1;
          if (plVar10 == plVar17) goto LAB_005a30d4;
        }
        plVar10 = plVar10 + 1;
        *(byte *)(lVar16 + 0x28) = *(byte *)(lVar4 + 0x28) & 1;
      } while (plVar10 != plVar17);
    }
LAB_005a30d4:
    bVar3 = false;
    *(undefined8 *)(*(long *)(param_1 + 0x20) + uVar9 * 8) = 0;
    *(long *)(param_3 + 8) = *(long *)(param_3 + 8) + 1;
  }
  else {
LAB_005a3100:
    bVar3 = true;
  }
  if (local_90 != (long *)0x0) {
    local_88 = SUB81(local_90,0);
    uStack_87 = (undefined7)((ulong)local_90 >> 8);
    free(local_90);
  }
  if (!bVar3) goto LAB_005a35e4;
LAB_005a2ea4:
  uVar11 = uVar11 + 1;
  if ((ulong)((long)local_b8 - (long)local_c0 >> 3) <= uVar11) goto LAB_005a311c;
  goto LAB_005a2eb8;
LAB_005a311c:
  uVar8 = *(ulong *)(param_1 + 0x28);
joined_r0x005a3120:
  if (uVar8 != 0) {
    plVar17 = *(long **)(param_1 + 0x20);
    plVar10 = plVar17 + uVar8;
LAB_005a3160:
    lVar4 = *plVar17;
    if (lVar4 != 0) {
      iVar7 = *(int *)(lVar4 + 8);
      if (iVar7 == DAT_00880e38) {
                    /* try { // try from 005a317c to 005a318f has its CatchHandler @ 005a370c */
        uVar11 = FUN_005a2d40(lVar4,param_2,param_3,param_4,local_a4[0]);
        if ((uVar11 & 1) != 0) goto LAB_005a35e4;
        iVar7 = *(int *)(lVar4 + 8);
      }
      if (iVar7 == DAT_00880e48) {
                    /* try { // try from 005a31ac to 005a31bb has its CatchHandler @ 005a3708 */
        uVar11 = FUN_005a2d40(*(undefined8 *)(lVar4 + 0x28),param_2,param_3,param_4,local_a4[0]);
        lVar16 = lVar4;
        while( true ) {
          if ((uVar11 & 1) != 0) goto LAB_005a35e4;
          lVar16 = *(long *)(lVar16 + 0x30);
          if (lVar16 == 0) goto LAB_005a3224;
          if (*(int *)(lVar16 + 8) != DAT_00880e48) break;
                    /* try { // try from 005a31e4 to 005a31f3 has its CatchHandler @ 005a3718 */
          uVar11 = FUN_005a2d40(*(undefined8 *)(lVar16 + 0x28),param_2,param_3,param_4,local_a4[0]);
        }
                    /* try { // try from 005a320c to 005a321f has its CatchHandler @ 005a36e4 */
        if ((*(int *)(lVar16 + 8) == DAT_00880e38) &&
           (uVar11 = FUN_005a2d40(lVar16,param_2,param_3,param_4,local_a4[0]), (uVar11 & 1) != 0))
        goto LAB_005a35e4;
      }
LAB_005a3224:
      iVar7 = *(int *)(lVar4 + 8);
      if (iVar7 == DAT_00880e58) {
                    /* try { // try from 005a323c to 005a324b has its CatchHandler @ 005a3704 */
        uVar11 = FUN_005a2d40(*(undefined8 *)(lVar4 + 0x28),param_2,param_3,param_4);
        if ((uVar11 & 1) != 0) goto LAB_005a35e4;
        iVar7 = *(int *)(lVar4 + 8);
      }
      if (iVar7 == DAT_00880e68) {
                    /* try { // try from 005a3270 to 005a3283 has its CatchHandler @ 005a3700 */
        uVar11 = FUN_005a2d40(*(undefined8 *)(lVar4 + 0x28),param_2,param_3,param_4,local_a4[0] & 1)
        ;
        if ((uVar11 & 1) != 0) goto LAB_005a35e4;
        iVar7 = *(int *)(lVar4 + 8);
      }
      if (iVar7 == DAT_00880ec8) {
                    /* try { // try from 005a32a8 to 005a32bb has its CatchHandler @ 005a36fc */
        uVar11 = FUN_005a2d40(*(undefined8 *)(lVar4 + 0x40),param_2,param_3,param_4,local_a4[0] & 1)
        ;
        if ((uVar11 & 1) != 0) goto LAB_005a35e4;
        iVar7 = *(int *)(lVar4 + 8);
      }
                    /* try { // try from 005a32e0 to 005a32f3 has its CatchHandler @ 005a36f8 */
      if ((iVar7 == DAT_00880ed8) &&
         (uVar11 = FUN_005a2d40(*(undefined8 *)(lVar4 + 0x40),param_2,param_3,param_4,
                                local_a4[0] & 1), (uVar11 & 1) != 0)) goto LAB_005a35e4;
      if ((local_a4[0] & 1) != 0) {
        iVar7 = *(int *)(lVar4 + 8);
        if ((iVar7 == DAT_00880f08) && (*(long *)(lVar4 + 0x28) != 0)) {
                    /* try { // try from 005a332c to 005a333f has its CatchHandler @ 005a36ec */
          uVar11 = FUN_005a2d40(*(undefined8 *)(*(long *)(lVar4 + 0x28) + 0x90),param_2,param_3,
                                param_4,1);
          if ((uVar11 & 1) != 0) goto LAB_005a35e4;
          iVar7 = *(int *)(lVar4 + 8);
        }
        if ((iVar7 == DAT_00880f18) && (*(long *)(lVar4 + 0x28) != 0)) {
                    /* try { // try from 005a336c to 005a337b has its CatchHandler @ 005a36e8 */
          uVar11 = FUN_005a2d40(*(undefined8 *)(*(long *)(lVar4 + 0x28) + 0x90),param_2,param_3,
                                param_4,local_a4[0]);
          if ((uVar11 & 1) != 0) goto LAB_005a35e4;
          iVar7 = *(int *)(lVar4 + 8);
        }
        local_88 = SUB81(local_a4,0);
        uStack_87 = (undefined7)((ulong)local_a4 >> 8);
        local_a0 = param_2;
        lStack_98 = param_3;
        local_90 = param_4;
        if (((iVar7 == DAT_00880e48) || (iVar7 == DAT_00880e58)) || (iVar7 == DAT_00880e68)) {
                    /* try { // try from 005a340c to 005a343b has its CatchHandler @ 005a36f4 */
          uVar11 = FUN_005a4014(*(undefined8 *)(lVar4 + 0x20),&local_a0);
LAB_005a343c:
          if ((uVar11 & 1) != 0) goto LAB_005a35e4;
        }
        else if (iVar7 == DAT_00880e98) {
          if (*(long *)(lVar4 + 0x28) != 0) {
            puVar15 = *(undefined8 **)(lVar4 + 0x20);
            lVar4 = *(long *)(lVar4 + 0x28) << 3;
            do {
                    /* try { // try from 005a33ec to 005a33f3 has its CatchHandler @ 005a3710 */
              uVar11 = FUN_005a4014(*puVar15,&local_a0);
              if ((uVar11 & 1) != 0) goto LAB_005a35e4;
              lVar4 = lVar4 + -8;
              puVar15 = puVar15 + 1;
            } while (lVar4 != 0);
          }
        }
        else {
          if (iVar7 == DAT_00880ea8) {
            lVar16 = 0x20;
LAB_005a3430:
            uVar11 = FUN_005a4014(*(undefined8 *)(lVar4 + lVar16),&local_a0);
            goto LAB_005a343c;
          }
          if (iVar7 == DAT_00880eb8) {
            if (*(long *)(lVar4 + 0x38) != 0) {
              puVar15 = *(undefined8 **)(lVar4 + 0x30);
              lVar4 = *(long *)(lVar4 + 0x38) << 3;
              do {
                    /* try { // try from 005a3468 to 005a346f has its CatchHandler @ 005a36f0 */
                uVar11 = FUN_005a4014(*puVar15,&local_a0);
                if ((uVar11 & 1) != 0) goto LAB_005a35e4;
                lVar4 = lVar4 + -8;
                puVar15 = puVar15 + 1;
              } while (lVar4 != 0);
            }
          }
          else {
            if (iVar7 == DAT_00880ec8) {
                    /* try { // try from 005a349c to 005a34b3 has its CatchHandler @ 005a36f4 */
              uVar11 = FUN_005a4014(*(undefined8 *)(lVar4 + 0x28),&local_a0);
              if (((uVar11 & 1) == 0) &&
                 (uVar11 = FUN_005a4014(*(undefined8 *)(lVar4 + 0x30),&local_a0), (uVar11 & 1) == 0)
                 ) {
                lVar16 = 0x38;
                goto LAB_005a3430;
              }
              goto LAB_005a35e4;
            }
            if (iVar7 == DAT_00880ed8) {
              if (*(long *)(lVar4 + 0x38) != 0) {
                puVar15 = *(undefined8 **)(lVar4 + 0x30);
                lVar4 = *(long *)(lVar4 + 0x38) << 3;
                do {
                    /* try { // try from 005a34f4 to 005a34fb has its CatchHandler @ 005a36dc */
                  uVar11 = FUN_005a4014(*puVar15,&local_a0);
                  if ((uVar11 & 1) != 0) goto LAB_005a35e4;
                  lVar4 = lVar4 + -8;
                  puVar15 = puVar15 + 1;
                } while (lVar4 != 0);
              }
            }
            else {
              if (iVar7 != DAT_00880ee8) {
                if (iVar7 == DAT_00880ef8) {
                    /* try { // try from 005a359c to 005a35a3 has its CatchHandler @ 005a36f4 */
                  uVar11 = FUN_005a4014(*(undefined8 *)(lVar4 + 0x28),&local_a0);
                  if ((uVar11 & 1) == 0) {
                    lVar16 = 0x30;
                    goto LAB_005a3430;
                  }
                  goto LAB_005a35e4;
                }
                if (iVar7 != DAT_00880f08) goto LAB_005a3154;
                lVar16 = 0x20;
                goto LAB_005a3430;
              }
              if (*(long *)(lVar4 + 0x28) != 0) {
                puVar15 = *(undefined8 **)(lVar4 + 0x20);
                lVar16 = *(long *)(lVar4 + 0x28) << 3;
                do {
                    /* try { // try from 005a353c to 005a3543 has its CatchHandler @ 005a36d8 */
                  uVar11 = FUN_005a4014(*puVar15,&local_a0);
                  if ((uVar11 & 1) != 0) goto LAB_005a35e4;
                  lVar16 = lVar16 + -8;
                  puVar15 = puVar15 + 1;
                } while (lVar16 != 0);
              }
              if (*(long *)(lVar4 + 0x38) != 0) {
                puVar15 = *(undefined8 **)(lVar4 + 0x30);
                lVar4 = *(long *)(lVar4 + 0x38) << 3;
                do {
                    /* try { // try from 005a3568 to 005a356f has its CatchHandler @ 005a36d4 */
                  uVar11 = FUN_005a4014(*puVar15,&local_a0);
                  if ((uVar11 & 1) != 0) goto LAB_005a35e4;
                  lVar4 = lVar4 + -8;
                  puVar15 = puVar15 + 1;
                } while (lVar4 != 0);
              }
            }
          }
        }
      }
    }
LAB_005a3154:
    plVar17 = plVar17 + 1;
    if (plVar17 == plVar10) goto LAB_005a3640;
    goto LAB_005a3160;
  }
LAB_005a3640:
  uVar6 = 0;
  goto joined_r0x005a35f0;
LAB_005a35e4:
  uVar6 = 1;
joined_r0x005a35f0:
  if (local_c0 != (ulong *)0x0) {
    local_b8 = local_c0;
    free(local_c0);
  }
LAB_005a3610:
  if (*(long *)(uVar2 + 0x28) == local_68) {
    return uVar6;
  }
LAB_005a3768:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


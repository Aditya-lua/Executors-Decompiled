// function: FUN_006a5eec
// address: 0x6a5eec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_006a5eec(undefined8 *param_1,long param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined1 uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  uint *puVar10;
  ulong uVar11;
  bool bVar12;
  long lVar13;
  uint *puVar14;
  ulong uVar15;
  uint *puVar16;
  uint *puVar17;
  undefined4 *puVar18;
  void *__src;
  size_t sVar19;
  uint *puVar20;
  uint *unaff_x27;
  long lVar21;
  long *local_a8;
  uint *local_90;
  uint *local_88;
  uint *local_80;
  long local_78;
  uint *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  FUN_005e3020(&local_78,param_1);
  local_a8 = (long *)(param_2 + 0x10);
LAB_006a5f70:
  local_a8 = (long *)*local_a8;
  if (local_a8 != (long *)0x0) {
    puVar10 = *(uint **)(local_70 + 6);
    puVar17 = *(uint **)(local_70 + 8);
    uVar2 = *(undefined1 *)(local_a8 + 2);
    if (puVar10 != puVar17) {
      do {
        puVar14 = puVar10 + 1;
        *(undefined1 *)(*(long *)local_70 + (ulong)*puVar10) = 0;
        puVar10 = puVar14;
      } while (puVar14 != puVar17);
      puVar10 = *(uint **)(local_70 + 6);
    }
    *(uint **)(local_70 + 8) = puVar10;
    local_88 = (uint *)0x0;
                    /* try { // try from 006a5fb8 to 006a5fbf has its CatchHandler @ 006a6630 */
    local_90 = (uint *)FUN_00860984(4);
    lVar21 = 0;
    local_88 = local_90 + 1;
    *local_90 = param_3;
    local_80 = local_88;
LAB_006a5fec:
    puVar10 = local_70;
    local_88 = local_88 + -1;
    uVar1 = *local_88;
    if (param_4 <= uVar1) goto LAB_006a5fe0;
    if ((ulong)uVar1 < (ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2)) {
      uVar5 = *(uint *)(param_1[0x15] + (ulong)uVar1 * 4);
      uVar15 = (ulong)uVar5;
      if (uVar5 == 0xffffffff) goto LAB_006a6044;
      unaff_x27 = local_70;
      if (*(char *)(*(long *)local_70 + uVar15) != '\0') goto LAB_006a5fe0;
      *(undefined1 *)(*(long *)local_70 + uVar15) = 1;
      puVar17 = *(uint **)(local_70 + 8);
      if (puVar17 < *(uint **)(local_70 + 10)) {
        puVar14 = puVar17 + 1;
        *puVar17 = uVar5;
LAB_006a6290:
        *(uint **)(puVar10 + 8) = puVar14;
        uVar5 = 1;
        unaff_x27 = puVar10;
        goto joined_r0x006a6054;
      }
      __src = *(void **)(local_70 + 6);
      sVar19 = (long)puVar17 - (long)__src;
      uVar8 = ((long)sVar19 >> 2) + 1;
      if (uVar8 >> 0x3e == 0) {
        uVar11 = (long)*(uint **)(local_70 + 10) - (long)__src;
        uVar9 = (long)uVar11 >> 1;
        if (uVar9 <= uVar8) {
          uVar9 = uVar8;
        }
        if (0x7ffffffffffffffb < uVar11) {
          uVar9 = 0x3fffffffffffffff;
        }
        if (uVar9 >> 0x3e == 0) {
                    /* try { // try from 006a6254 to 006a6257 has its CatchHandler @ 006a6640 */
          lVar13 = FUN_00860984(uVar9 << 2);
          puVar17 = (uint *)(lVar13 + sVar19);
          puVar14 = puVar17 + 1;
          *puVar17 = uVar5;
          memcpy(puVar17 + -((long)sVar19 >> 2),__src,sVar19);
          *(uint **)(puVar10 + 6) = puVar17 + -((long)sVar19 >> 2);
          *(uint **)(puVar10 + 8) = puVar14;
          *(ulong *)(puVar10 + 10) = lVar13 + uVar9 * 4;
          if (__src != (void *)0x0) {
            free(__src);
          }
          goto LAB_006a6290;
        }
LAB_006a65f8:
        if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_006a6684;
                    /* try { // try from 006a660c to 006a662b has its CatchHandler @ 006a662c */
        FUN_00266a44();
        local_70 = unaff_x27;
      }
      if (*(long *)(lVar3 + 0x28) == local_68) {
        uVar7 = FUN_00306218(local_70 + 6);
                    /* catch() { ... } // from try @ 006a660c with catch @ 006a662c */
                    /* catch() { ... } // from try @ 006a607c with catch @ 006a6644 */
        if (local_90 != (uint *)0x0) {
          local_88 = local_90;
          free(local_90);
        }
        FUN_005e3950(&local_78);
        if (*(long *)(lVar3 + 0x28) == local_68) {
          FUN_0085cbfc(uVar7);
        }
      }
      goto LAB_006a6684;
    }
LAB_006a6044:
    uVar5 = 0;
    uVar15 = 0xffffffff;
joined_r0x006a6054:
    if (lVar21 + 1U < 0x101) {
      lVar21 = lVar21 + 1;
                    /* try { // try from 006a6060 to 006a6067 has its CatchHandler @ 006a6640 */
      uVar4 = FUN_00521fd4(*param_1,1,*(undefined4 *)(param_1 + 4));
      if ((uVar5 & uVar4) != 1) goto LAB_006a5f48;
      if (param_1[0x12] == 0) goto LAB_006a5f48;
                    /* try { // try from 006a607c to 006a60a7 has its CatchHandler @ 006a6644 */
      puVar18 = (undefined4 *)(param_1[0x12] + uVar15 * 0x18);
      uVar15 = FUN_005fb648(param_1,puVar18,uVar2);
      if ((uVar15 & 1) != 0) goto LAB_006a5f48;
      uVar15 = FUN_005fbab8(param_1,puVar18,uVar2);
      if ((uVar15 & 1) != 0) {
LAB_006a5fe0:
        if (local_90 == local_88) goto LAB_006a6534;
        goto LAB_006a5fec;
      }
      uVar15 = (ulong)(puVar18[2] - 0x16);
      if (0x36 < puVar18[2] - 0x16) {
LAB_006a61bc:
                    /* try { // try from 006a61bc to 006a61cf has its CatchHandler @ 006a663c */
        uVar15 = FUN_007e21dc();
        puVar10 = local_90;
        if ((uVar15 & 1) != 0) {
          uVar5 = FUN_005780d4(puVar18[3],*puVar18);
          puVar10 = local_90;
          if ((int)param_3 <= (int)uVar5) {
            if (((int)uVar5 <= (int)param_4) && ((uVar5 == param_4 || ((int)uVar1 < (int)uVar5)))) {
              if (local_88 < local_80) {
                puVar16 = local_88 + 1;
                *local_88 = uVar5;
              }
              else {
                unaff_x27 = (uint *)((long)local_88 - (long)local_90);
                uVar15 = ((long)unaff_x27 >> 2) + 1;
                if (uVar15 >> 0x3e != 0) goto LAB_006a65dc;
                uVar8 = (long)local_80 - (long)local_90 >> 1;
                if (uVar8 <= uVar15) {
                  uVar8 = uVar15;
                }
                if (0x7ffffffffffffffb < (ulong)((long)local_80 - (long)local_90)) {
                  uVar8 = 0x3fffffffffffffff;
                }
                if (uVar8 >> 0x3e != 0) goto LAB_006a65c4;
                    /* try { // try from 006a6320 to 006a6323 has its CatchHandler @ 006a663c */
                lVar13 = FUN_00860984(uVar8 << 2);
                puVar17 = (uint *)(lVar13 + (long)unaff_x27);
                puVar14 = (uint *)(lVar13 + uVar8 * 4);
                puVar20 = puVar17 + -((long)unaff_x27 >> 2);
                puVar16 = puVar17 + 1;
                *puVar17 = uVar5;
                memcpy(puVar20,puVar10,(size_t)unaff_x27);
                local_90 = puVar20;
                local_80 = puVar14;
                if (puVar10 != (uint *)0x0) {
                  local_88 = puVar16;
                  free(puVar10);
                }
              }
              puVar10 = local_90;
              uVar5 = puVar18[1];
              unaff_x27 = (uint *)(ulong)uVar5;
              local_88 = puVar16;
              if ((((int)param_3 <= (int)uVar5) && ((int)uVar5 <= (int)param_4)) &&
                 ((uVar5 == param_4 || ((int)uVar1 < (int)uVar5)))) {
                if (puVar16 < local_80) {
                  puVar17 = puVar16 + 1;
                  *puVar16 = uVar5;
                }
                else {
                  sVar19 = (long)puVar16 - (long)local_90;
                  uVar15 = ((long)sVar19 >> 2) + 1;
                  if (uVar15 >> 0x3e != 0) goto LAB_006a65dc;
                  uVar8 = (long)local_80 - (long)local_90 >> 1;
                  if (uVar8 <= uVar15) {
                    uVar8 = uVar15;
                  }
                  if (0x7ffffffffffffffb < (ulong)((long)local_80 - (long)local_90)) {
                    uVar8 = 0x3fffffffffffffff;
                  }
                  if (uVar8 >> 0x3e != 0) goto LAB_006a65c4;
                    /* try { // try from 006a63e8 to 006a63eb has its CatchHandler @ 006a663c */
                  lVar13 = FUN_00860984(uVar8 << 2);
                  puVar14 = (uint *)(lVar13 + sVar19);
                  puVar16 = (uint *)(lVar13 + uVar8 * 4);
                  puVar20 = puVar14 + -((long)sVar19 >> 2);
                  puVar17 = puVar14 + 1;
                  *puVar14 = uVar5;
                  memcpy(puVar20,puVar10,sVar19);
                  local_90 = puVar20;
                  local_80 = puVar16;
                  if (puVar10 != (uint *)0x0) {
                    local_88 = puVar17;
                    free(puVar10);
                  }
                }
                goto LAB_006a64a0;
              }
            }
          }
          goto LAB_006a5f48;
        }
        if ((puVar18[2] == 3) && ((uint)puVar18[3] >> 0x18 != 0)) {
                    /* try { // try from 006a64b0 to 006a652f has its CatchHandler @ 006a663c */
          uVar5 = FUN_005780d4(puVar18[3],*puVar18);
          puVar10 = local_90;
          if ((((int)uVar5 < (int)param_3) || ((int)param_4 < (int)uVar5)) ||
             ((uVar5 != param_4 && ((int)uVar5 <= (int)uVar1)))) goto LAB_006a5f48;
          if (local_80 <= local_88) {
            sVar19 = (long)local_88 - (long)local_90;
            lVar13 = (long)sVar19 >> 2;
            uVar15 = lVar13 + 1;
            if (uVar15 >> 0x3e == 0) {
              uVar8 = (long)local_80 - (long)local_90 >> 1;
              if (uVar8 <= uVar15) {
                uVar8 = uVar15;
              }
              if (0x7ffffffffffffffb < (ulong)((long)local_80 - (long)local_90)) {
                uVar8 = 0x3fffffffffffffff;
              }
              if (uVar8 >> 0x3e == 0) {
                lVar6 = FUN_00860984(uVar8 << 2);
LAB_006a6164:
                puVar17 = (uint *)(lVar6 + sVar19);
                unaff_x27 = puVar17 + -lVar13;
                *puVar17 = uVar5;
                memcpy(unaff_x27,puVar10,sVar19);
                local_80 = (uint *)(lVar6 + uVar8 * 4);
                local_90 = unaff_x27;
                goto joined_r0x006a649c;
              }
              goto LAB_006a65c4;
            }
            goto LAB_006a65dc;
          }
LAB_006a6114:
          puVar17 = local_88 + 1;
          *local_88 = uVar5;
        }
        else {
          if (local_80 <= local_88) {
            sVar19 = (long)local_88 - (long)local_90;
            uVar15 = ((long)sVar19 >> 2) + 1;
            if (uVar15 >> 0x3e == 0) {
              uVar8 = (long)local_80 - (long)local_90 >> 1;
              if (uVar8 <= uVar15) {
                uVar8 = uVar15;
              }
              if (0x7ffffffffffffffb < (ulong)((long)local_80 - (long)local_90)) {
                uVar8 = 0x3fffffffffffffff;
              }
              if (uVar8 >> 0x3e == 0) {
                    /* try { // try from 006a646c to 006a646f has its CatchHandler @ 006a663c */
                lVar13 = FUN_00860984(uVar8 << 2);
                puVar17 = (uint *)(lVar13 + sVar19);
                *puVar17 = puVar18[1];
                memcpy(puVar17 + -((long)sVar19 >> 2),puVar10,sVar19);
                local_80 = (uint *)(lVar13 + uVar8 * 4);
                local_90 = puVar17 + -((long)sVar19 >> 2);
joined_r0x006a649c:
                puVar17 = puVar17 + 1;
                if (puVar10 != (uint *)0x0) {
                  local_88 = puVar17;
                  free(puVar10);
                }
                goto LAB_006a64a0;
              }
LAB_006a65c4:
              if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_006a6684;
                    /* try { // try from 006a65d8 to 006a65f7 has its CatchHandler @ 006a6638 */
              FUN_00266a44();
            }
LAB_006a65dc:
            if (*(long *)(lVar3 + 0x28) == local_68) {
              FUN_00306218(&local_90);
              goto LAB_006a65f8;
            }
            goto LAB_006a6684;
          }
          puVar17 = local_88 + 1;
          *local_88 = puVar18[1];
        }
LAB_006a64a0:
        local_88 = puVar17;
        goto LAB_006a5fe0;
      }
      if ((1L << (uVar15 & 0x3f) & 0x200000000002U) == 0) {
        if (uVar15 == 0) goto LAB_006a5fe0;
        if ((1L << (uVar15 & 0x3f) & 0x4000bc00000004U) == 0) goto LAB_006a61bc;
      }
      else {
                    /* try { // try from 006a60dc to 006a6163 has its CatchHandler @ 006a663c */
        uVar5 = FUN_005780d4(puVar18[3],*puVar18);
        puVar10 = local_90;
        if ((int)param_3 <= (int)uVar5) {
          if (((int)uVar5 <= (int)param_4) && ((uVar5 == param_4 || ((int)uVar1 < (int)uVar5)))) {
            if (local_88 < local_80) goto LAB_006a6114;
            sVar19 = (long)local_88 - (long)local_90;
            lVar13 = (long)sVar19 >> 2;
            uVar15 = lVar13 + 1;
            if (uVar15 >> 0x3e == 0) {
              uVar8 = (long)local_80 - (long)local_90 >> 1;
              if (uVar8 <= uVar15) {
                uVar8 = uVar15;
              }
              if (0x7ffffffffffffffb < (ulong)((long)local_80 - (long)local_90)) {
                uVar8 = 0x3fffffffffffffff;
              }
              if (uVar8 >> 0x3e == 0) {
                lVar6 = FUN_00860984(uVar8 << 2);
                goto LAB_006a6164;
              }
              goto LAB_006a65c4;
            }
            goto LAB_006a65dc;
          }
        }
      }
    }
LAB_006a5f48:
    bVar12 = false;
    if (local_90 != (uint *)0x0) goto LAB_006a5f58;
    goto LAB_006a5f6c;
  }
  goto LAB_006a6544;
LAB_006a6534:
  bVar12 = true;
  if (local_90 != (uint *)0x0) {
LAB_006a5f58:
    local_88 = local_90;
    free(local_90);
  }
LAB_006a5f6c:
  if (!bVar12) {
LAB_006a6544:
    if (local_70 != (uint *)0x0) {
      puVar10 = *(uint **)(local_70 + 6);
      puVar17 = *(uint **)(local_70 + 8);
      if (puVar10 != puVar17) {
        do {
          puVar14 = puVar10 + 1;
          *(undefined1 *)(*(long *)local_70 + (ulong)*puVar10) = 0;
          puVar10 = puVar14;
        } while (puVar14 != puVar17);
        puVar10 = *(uint **)(local_70 + 6);
      }
      *(uint **)(local_70 + 8) = puVar10;
    }
    if (local_78 != 0) {
      *(long *)(local_78 + 0x610) = *(long *)(local_78 + 0x610) + -1;
    }
    if (*(long *)(lVar3 + 0x28) == local_68) {
      return local_a8 == (long *)0x0;
    }
LAB_006a6684:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  goto LAB_006a5f70;
}


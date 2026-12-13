// function: FUN_006bf2b4
// address: 0x6bf2b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_006bf2b4(undefined8 *param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined8 param_9,
            undefined8 *param_10)

{
  ulong uVar1;
  uint *puVar2;
  uint uVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  uint *puVar11;
  undefined8 uVar12;
  void *__src;
  undefined4 *puVar13;
  ulong uVar14;
  size_t __n;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  int local_13c;
  undefined8 *local_138;
  undefined4 *puStack_130;
  undefined4 *local_128;
  uint *puStack_120;
  uint *local_118;
  uint **ppuStack_110;
  undefined4 *local_108;
  undefined8 *puStack_100;
  undefined4 *local_f8;
  undefined4 *puStack_f0;
  void **local_e8;
  void *local_e0;
  void *local_d8;
  undefined8 local_d0;
  long local_c8;
  long *local_c0;
  uint *local_b8;
  uint *local_b0;
  uint *local_a8;
  undefined8 local_a0;
  undefined8 *puStack_98;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  uint local_7c;
  uint local_78;
  undefined4 uStack_74;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  param_10[1] = *param_10;
  local_8c = param_8;
  local_88 = param_7;
  uStack_84 = param_6;
  local_80 = param_5;
  local_7c = param_4;
  local_78 = param_3;
  uStack_74 = param_2;
  if (param_3 < param_4) {
    local_a0 = param_9;
    puStack_98 = param_1;
    local_b8 = (uint *)FUN_00860984(4);
    local_b0 = local_b8 + 1;
    *local_b8 = param_3;
                    /* try { // try from 006bf32c to 006bf337 has its CatchHandler @ 006bf788 */
    local_a8 = local_b0;
    FUN_005e3020(&local_c8,param_1);
    puStack_130 = &uStack_74;
    local_128 = &local_80;
    local_e0 = (void *)0x0;
    local_d8 = (void *)0x0;
    puStack_120 = &local_78;
    local_118 = &local_7c;
    ppuStack_110 = &local_b8;
    local_108 = &uStack_84;
    puStack_100 = &local_a0;
    local_f8 = &local_88;
    puStack_f0 = &local_8c;
    local_d0 = 0;
    local_e8 = &local_e0;
    local_138 = param_1;
    if (local_b8 != local_b0) {
      do {
        local_b0 = local_b0 + -1;
        uVar3 = *local_b0;
        if ((uVar3 < local_78) || (local_7c <= uVar3)) goto LAB_006bf3c8;
        if (((ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2) <= (ulong)uVar3) ||
           (uVar3 = *(uint *)(param_1[0x15] + (ulong)uVar3 * 4), uVar3 == 0xffffffff)) {
LAB_006bf574:
          uVar12 = 0;
          param_10[1] = *param_10;
          goto joined_r0x006bf584;
        }
                    /* try { // try from 006bf414 to 006bf42f has its CatchHandler @ 006bf79c */
        uVar7 = FUN_0064df64(local_c0,uVar3);
        if ((uVar7 & 1) == 0) goto LAB_006bf3c8;
        uVar7 = FUN_00521fd4(*param_1,1,*(undefined4 *)(param_1 + 4));
        if ((uVar7 & 1) == 0) goto LAB_006bf574;
        puVar13 = (undefined4 *)(param_1[0x12] + (ulong)uVar3 * 0x18);
        uVar3 = puVar13[2] - 0x16;
        if (uVar3 < 0x37) {
          if ((1L << ((ulong)uVar3 & 0x3f) & 0x4020a000000006U) == 0) {
            if ((ulong)uVar3 == 0) goto LAB_006bf3c8;
            goto LAB_006bf480;
          }
LAB_006bf45c:
                    /* try { // try from 006bf464 to 006bf4f3 has its CatchHandler @ 006bf794 */
          uVar5 = FUN_005780d4(puVar13[3],*puVar13);
          uVar7 = FUN_006bf80c(&local_138,uVar5,puVar13);
          if ((uVar7 & 1) == 0) goto LAB_006bf574;
        }
        else {
LAB_006bf480:
          if ((puVar13[2] == 3) && (*(char *)((long)puVar13 + 0xf) != '\0')) goto LAB_006bf45c;
          uVar7 = FUN_007e21dc();
          if (((uVar7 & 1) == 0) &&
             ((uVar7 = FUN_007e21fc(puVar13[2]), (uVar7 & 1) == 0 && (2 < puVar13[2] - 0x38)))) {
            uVar3 = puVar13[2] - 0x3c;
            if ((uVar3 < 0x21) && ((1L << ((ulong)uVar3 & 0x3f) & 0x12000e101U) != 0)) {
                    /* try { // try from 006bf518 to 006bf51b has its CatchHandler @ 006bf778 */
              iVar6 = FUN_005780d4(puVar13[3],*puVar13);
              if (((int)local_78 <= iVar6) && (iVar6 < (int)local_7c)) {
                    /* try { // try from 006bf534 to 006bf53f has its CatchHandler @ 006bf770 */
                local_13c = iVar6;
                FUN_006a36f0(&local_b8,&local_13c);
              }
              if ((uint)puVar13[1] < local_7c) {
                    /* try { // try from 006bf550 to 006bf55b has its CatchHandler @ 006bf778 */
                FUN_0054e194(&local_b8,puVar13 + 1);
              }
            }
            else if ((uint)puVar13[1] < local_7c) {
LAB_006bf4e8:
              FUN_0054e194(&local_b8,puVar13 + 1);
            }
          }
          else {
            uVar5 = FUN_005780d4(puVar13[3],*puVar13);
            uVar7 = FUN_006bf80c(&local_138,uVar5,puVar13);
            if (((uVar7 & 1) == 0) || (local_7c < (uint)puVar13[1])) goto LAB_006bf574;
            if ((uint)puVar13[1] < local_7c) goto LAB_006bf4e8;
          }
        }
LAB_006bf3c8:
      } while (local_b8 != local_b0);
    }
                    /* try { // try from 006bf590 to 006bf597 has its CatchHandler @ 006bf780 */
    FUN_00816464(local_e0,local_d8,&local_13c);
    if (local_d8 != local_e0) {
      uVar7 = 0;
      lVar17 = 0x100000000;
      plVar19 = (long *)param_10[1];
      do {
        uVar15 = (ulong)*(uint *)((long)local_e0 + uVar7 * 4);
        if ((long *)param_10[2] <= plVar19) {
          __src = (void *)*param_10;
          __n = (long)plVar19 - (long)__src;
          lVar16 = (long)__n >> 3;
          uVar1 = lVar16 + 1;
          if (uVar1 >> 0x3d == 0) {
            uVar14 = (long)param_10[2] - (long)__src;
            uVar9 = (long)uVar14 >> 2;
            if (uVar9 <= uVar1) {
              uVar9 = uVar1;
            }
            if (0x7ffffffffffffff7 < uVar14) {
              uVar9 = 0x1fffffffffffffff;
            }
            if (uVar9 >> 0x3d == 0) {
                    /* try { // try from 006bf634 to 006bf637 has its CatchHandler @ 006bf7a4 */
              lVar8 = FUN_00860984(uVar9 << 3);
              plVar19 = (long *)(lVar8 + __n);
              plVar18 = plVar19 + 1;
              *plVar19 = lVar17 + uVar15;
              memcpy(plVar19 + -lVar16,__src,__n);
              *param_10 = plVar19 + -lVar16;
              param_10[1] = plVar18;
              param_10[2] = lVar8 + uVar9 * 8;
              if (__src != (void *)0x0) {
                free(__src);
              }
              goto LAB_006bf5c4;
            }
          }
          else {
            if (*(long *)(lVar4 + 0x28) != local_70) goto LAB_006bf808;
                    /* try { // try from 006bf750 to 006bf76f has its CatchHandler @ 006bf7a8 */
            FUN_006de4ec(param_10);
          }
          if (*(long *)(lVar4 + 0x28) == local_70) {
            uVar12 = FUN_00266a44();
                    /* catch() { ... } // from try @ 006bf534 with catch @ 006bf770 */
                    /* catch() { ... } // from try @ 006bf750 with catch @ 006bf7a8 */
            if (local_e0 != (void *)0x0) {
              local_d8 = local_e0;
              free(local_e0);
            }
            FUN_005e3950(&local_c8);
            if (local_b8 != (uint *)0x0) {
              local_b0 = local_b8;
              free(local_b8);
            }
            if (*(long *)(lVar16 + 0x28) == local_70) {
              FUN_0085cbfc(uVar12);
            }
          }
          goto LAB_006bf808;
        }
        plVar18 = plVar19 + 1;
        *plVar19 = lVar17 + uVar15;
LAB_006bf5c4:
        uVar7 = uVar7 + 1;
        lVar17 = lVar17 + 0x100000000;
        param_10[1] = plVar18;
        plVar19 = plVar18;
      } while (uVar7 < (ulong)((long)local_d8 - (long)local_e0 >> 2));
    }
    uVar12 = 1;
joined_r0x006bf584:
    if (local_e0 != (void *)0x0) {
      local_d8 = local_e0;
      free(local_e0);
    }
    if (local_c0 != (long *)0x0) {
      puVar11 = (uint *)local_c0[3];
      puVar2 = (uint *)local_c0[4];
      if (puVar11 != puVar2) {
        do {
          puVar10 = puVar11 + 1;
          *(undefined1 *)(*local_c0 + (ulong)*puVar11) = 0;
          puVar11 = puVar10;
        } while (puVar10 != puVar2);
        puVar11 = (uint *)local_c0[3];
      }
      local_c0[4] = (long)puVar11;
    }
    if (local_c8 != 0) {
      *(long *)(local_c8 + 0x610) = *(long *)(local_c8 + 0x610) + -1;
    }
    if (local_b8 != (uint *)0x0) {
      local_b0 = local_b8;
      free(local_b8);
    }
  }
  else {
    uVar12 = 1;
  }
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return uVar12;
  }
LAB_006bf808:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


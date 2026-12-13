// function: FUN_007b8880
// address: 0x7b8880
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x007b99ec) */

void FUN_007b8880(undefined8 *param_1,uint param_2,long *param_3,long *param_4,undefined4 param_5,
                 undefined8 *param_6,long *param_7)

{
  undefined1 (*pauVar1) [16];
  int *piVar2;
  undefined4 *puVar3;
  long lVar4;
  uint *puVar5;
  undefined8 *puVar6;
  undefined8 **__s;
  bool bVar7;
  ulong uVar8;
  ulong uVar9;
  ulong extraout_x8;
  int iVar10;
  ulong extraout_x9;
  uint uVar11;
  long lVar12;
  undefined8 **ppuVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  uint *puVar17;
  undefined1 (*pauVar18) [16];
  uint *unaff_x19;
  long lVar19;
  ulong uVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  size_t sVar23;
  uint *__dest;
  uint *puVar24;
  int iVar25;
  long *plVar26;
  long *plVar27;
  ulong __n;
  undefined4 *puVar28;
  int *piVar29;
  uint *puVar30;
  void *pvVar31;
  uint *unaff_x28;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  uint *local_188;
  uint *local_160;
  uint *local_150;
  int local_13c;
  undefined8 *local_138;
  undefined8 *local_130;
  undefined8 *local_128;
  uint *local_120;
  uint *local_118;
  uint *local_110;
  uint *local_108;
  uint *local_100;
  undefined1 *local_f8;
  uint *local_f0;
  uint *local_e8;
  uint *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  long local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  uint local_a8;
  undefined4 uStack_a4;
  undefined8 **local_a0;
  long *local_98;
  undefined8 **local_90;
  uint **local_88;
  undefined8 **local_80;
  int *local_78;
  long local_70;
  
  plVar26 = (long *)(long)(int)param_2;
  lVar4 = tpidr_el0;
  lVar12 = (long)plVar26 + 1;
  __n = lVar12 * 4;
  local_70 = *(long *)(lVar4 + 0x28);
  local_a0 = &local_c0;
  local_b8 = (undefined8 *)0x0;
  local_b0 = (undefined8 *)0x0;
  local_c0 = (undefined8 *)0x0;
  local_98 = (long *)((ulong)local_98 & 0xffffffffffffff00);
  iVar10 = (int)lVar12;
  local_a8 = param_2;
  uStack_a4 = param_5;
  if (iVar10 == 0) {
    local_d8 = (uint *)0x0;
    local_d0 = 0;
    local_c8 = 0;
    local_e8 = (uint *)0x0;
    local_e0 = (uint *)0x0;
LAB_007b8c0c:
    uVar15 = local_a8;
    uVar8 = (ulong)(long)(int)local_a8 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)((long)local_d8 + uVar8) =
         1L << ((long)(int)local_a8 & 0x3fU) | *(ulong *)((long)local_d8 + uVar8);
    local_f0 = local_e8;
                    /* try { // try from 007b8c30 to 007b8c37 has its CatchHandler @ 007b9108 */
    local_150 = (uint *)FUN_00860984(0x10);
    *local_150 = uVar15;
    unaff_x19 = (uint *)&DAT_00000018;
    plVar27 = (long *)0x1;
    uVar8 = 0x3fffffffffffffff;
    local_160 = local_150 + 4;
    local_150[2] = 0;
    local_150[3] = 0;
    puVar17 = local_150 + 4;
    do {
      puVar5 = local_f0;
      puVar30 = puVar17 + -4;
      uVar16 = *(ulong *)(puVar17 + -2);
      lVar19 = local_c0[(long)(int)*puVar30 * 3];
      if ((ulong)((local_c0 + (long)(int)*puVar30 * 3)[1] - lVar19 >> 2) <= uVar16) {
        if (local_e8 < local_e0) {
          *local_e8 = *puVar30;
          puVar17 = local_e8;
LAB_007b8c60:
          local_e8 = puVar17 + 1;
          goto LAB_007b8c64;
        }
        sVar23 = (long)local_e8 - (long)local_f0;
        uVar16 = ((long)sVar23 >> 2) + 1;
        if (uVar16 >> 0x3e == 0) {
          unaff_x28 = (uint *)((long)local_e0 - (long)local_f0);
          uVar9 = (long)unaff_x28 >> 1;
          if ((ulong)((long)unaff_x28 >> 1) <= uVar16) {
            uVar9 = uVar16;
          }
          if ((uint *)0x7ffffffffffffffb < unaff_x28) {
            uVar9 = 0x3fffffffffffffff;
          }
          if (uVar9 >> 0x3e == 0) {
                    /* try { // try from 007b8d30 to 007b8d33 has its CatchHandler @ 007b9188 */
            lVar19 = FUN_00860984(uVar9 << 2);
            puVar17 = (uint *)(lVar19 + sVar23);
            puVar24 = (uint *)(lVar19 + uVar9 * 4);
            __dest = puVar17 + -((long)sVar23 >> 2);
            *puVar17 = *puVar30;
            memcpy(__dest,puVar5,sVar23);
            local_f0 = __dest;
            local_e0 = puVar24;
            if (puVar5 != (uint *)0x0) {
              free(puVar5);
            }
            goto LAB_007b8c60;
          }
          if (*(long *)(lVar4 + 0x28) != local_70) goto LAB_007b9904;
                    /* try { // try from 007b8ff0 to 007b900f has its CatchHandler @ 007b9190 */
          FUN_00266a44();
        }
        if (*(long *)(lVar4 + 0x28) == local_70) {
          FUN_00466110(&local_f0);
LAB_007b9010:
          if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* try { // try from 007b9024 to 007b903f has its CatchHandler @ 007b9180 */
            FUN_007b9d24();
LAB_007b9028:
            if (*(long *)(lVar4 + 0x28) == local_70) {
              FUN_00266a44();
LAB_007b9040:
              if (*(long *)(lVar4 + 0x28) != local_70) goto LAB_007b9904;
                    /* try { // try from 007b9054 to 007b9073 has its CatchHandler @ 007b9170 */
              FUN_00466110(unaff_x19);
LAB_007b905c:
              if (*(long *)(lVar4 + 0x28) != local_70) goto LAB_007b9904;
              FUN_00266a44();
LAB_007b9074:
              if (*(long *)(lVar4 + 0x28) != local_70) goto LAB_007b9904;
                    /* try { // try from 007b9088 to 007b90a7 has its CatchHandler @ 007b9158 */
              FUN_00466110(unaff_x19);
LAB_007b9090:
              if (*(long *)(lVar4 + 0x28) != local_70) goto LAB_007b9904;
              FUN_00266a44();
              __n = uVar8;
              goto LAB_007b90a8;
            }
          }
        }
        goto LAB_007b9904;
      }
      *(ulong *)(puVar17 + -2) = uVar16 + 1;
      uVar15 = *(uint *)(lVar19 + uVar16 * 4);
      unaff_x28 = (uint *)(long)(int)uVar15;
      uVar16 = 1L << ((ulong)unaff_x28 & 0x3f);
      puVar30 = puVar17;
      if ((uVar16 & *(ulong *)(local_d8 + ((ulong)unaff_x28 >> 6) * 2)) == 0) {
        *(ulong *)(local_d8 + ((ulong)unaff_x28 >> 6) * 2) =
             uVar16 | *(ulong *)(local_d8 + ((ulong)unaff_x28 >> 6) * 2);
        if (local_160 <= puVar17) {
          sVar23 = (long)puVar17 - (long)local_150;
          uVar16 = ((long)sVar23 >> 4) + 1;
          if (uVar16 >> 0x3c != 0) goto LAB_007b9010;
          uVar9 = (long)local_160 - (long)local_150 >> 3;
          if (uVar9 <= uVar16) {
            uVar9 = uVar16;
          }
          if (0x7fffffffffffffef < (ulong)((long)local_160 - (long)local_150)) {
            uVar9 = 0xfffffffffffffff;
          }
          if (uVar9 >> 0x3c == 0) {
                    /* try { // try from 007b8dc0 to 007b8dc3 has its CatchHandler @ 007b9168 */
            lVar19 = FUN_00860984(uVar9 << 4);
            puVar30 = (uint *)(lVar19 + sVar23);
            *puVar30 = uVar15;
            unaff_x28 = puVar30 + ((long)sVar23 >> 4) * -4;
            puVar30[2] = 0;
            puVar30[3] = 0;
            memcpy(unaff_x28,local_150,sVar23);
            local_160 = (uint *)(lVar19 + uVar9 * 0x10);
            puVar30 = puVar30 + 4;
            free(local_150);
            local_150 = unaff_x28;
            goto LAB_007b8c64;
          }
          goto LAB_007b9028;
        }
        *puVar17 = uVar15;
        puVar17[2] = 0;
        puVar17[3] = 0;
        puVar30 = puVar17 + 4;
      }
LAB_007b8c64:
      puVar24 = local_e8;
      puVar5 = local_f0;
      puVar17 = puVar30;
    } while (local_150 != puVar30);
    local_100 = (uint *)0x0;
    local_f8 = (undefined1 *)0x0;
    local_108 = (uint *)0x0;
    lVar19 = (long)local_e8 - (long)local_f0;
    if (lVar19 == 0) {
      if (iVar10 == 0) goto LAB_007b8e84;
LAB_007b8f4c:
      puVar17 = local_100;
      unaff_x19 = local_108;
      local_110 = (uint *)0x0;
      local_118 = (uint *)0x0;
      local_120 = (uint *)0x0;
      plVar27 = param_4;
      local_188 = local_108;
      if ((int)param_2 < -1) goto LAB_007b90e0;
                    /* try { // try from 007b8f58 to 007b8f5f has its CatchHandler @ 007b9110 */
      unaff_x28 = (uint *)FUN_00860984(__n);
      local_110 = unaff_x28 + lVar12;
      local_120 = unaff_x28;
      memset(unaff_x28,0xff,__n);
      local_118 = unaff_x28 + lVar12;
      uVar8 = (long)puVar17 - (long)unaff_x19;
      uVar16 = uVar8 >> 2;
      iVar10 = (int)uVar16;
    }
    else {
      unaff_x19 = local_f0;
      plVar27 = param_4;
      if (lVar19 < 0) goto LAB_007b90c4;
                    /* try { // try from 007b8e30 to 007b8e37 has its CatchHandler @ 007b9120 */
      local_108 = (uint *)FUN_00860984(lVar19);
      uVar8 = lVar19 - 4;
      local_f8 = (undefined1 *)((long)local_108 + lVar19);
      if (uVar8 < 0x4c) {
        local_100 = local_108;
LAB_007b8f20:
        do {
          puVar24 = puVar24 + -1;
          puVar17 = local_100 + 1;
          *local_100 = *puVar24;
          local_100 = puVar17;
        } while (puVar24 != puVar5);
      }
      else {
        if ((local_108 < puVar24) &&
           (local_100 = local_108,
           (undefined1 *)((long)puVar24 + (-4 - (uVar8 & 0xfffffffffffffffc))) <
           (undefined1 *)((long)local_108 + (uVar8 & 0xfffffffffffffffc) + 4))) goto LAB_007b8f20;
        pauVar18 = (undefined1 (*) [16])(puVar24 + -4);
        uVar8 = (uVar8 >> 2) + 1;
        uVar16 = uVar8 & 0x7ffffffffffffff8;
        uVar9 = uVar8 & 0x7ffffffffffffff8;
        puVar24 = puVar24 + -uVar16;
        local_100 = local_108 + uVar16;
        puVar17 = local_108 + 4;
        do {
          pauVar1 = pauVar18 + -1;
          auVar32 = *pauVar18;
          uVar9 = uVar9 - 8;
          pauVar18 = pauVar18 + -2;
          auVar32 = NEON_rev64(auVar32,4);
          auVar33 = NEON_rev64(*pauVar1,4);
          auVar32 = NEON_ext(auVar32,auVar32,8,1);
          auVar33 = NEON_ext(auVar33,auVar33,8,1);
          *(long *)(puVar17 + -2) = auVar32._8_8_;
          *(long *)(puVar17 + -4) = auVar32._0_8_;
          *(long *)(puVar17 + 2) = auVar33._8_8_;
          *(long *)puVar17 = auVar33._0_8_;
          puVar17 = puVar17 + 8;
        } while (uVar9 != 0);
        if (uVar8 != uVar16) goto LAB_007b8f20;
      }
      if (iVar10 != 0) goto LAB_007b8f4c;
LAB_007b8e84:
      local_110 = (uint *)0x0;
      local_118 = (uint *)0x0;
      local_120 = (uint *)0x0;
      unaff_x28 = (uint *)0x0;
      uVar8 = (long)local_100 - (long)local_108;
      uVar16 = uVar8 >> 2;
      iVar10 = (int)uVar16;
      unaff_x19 = local_108;
    }
    __n = uVar8 >> 2 & 0x7fffffff;
    plVar27 = param_4;
    local_188 = unaff_x19;
    if (0 < iVar10) {
      if (1 < __n) {
        uVar9 = 0;
        uVar20 = uVar16 & 0x7ffffffe;
        puVar17 = unaff_x19 + 1;
        do {
          puVar30 = puVar17 + -1;
          uVar15 = *puVar17;
          uVar11 = (uint)uVar9;
          puVar17 = puVar17 + 2;
          unaff_x28[(int)*puVar30] = uVar11;
          uVar9 = uVar9 + 2;
          unaff_x28[(int)uVar15] = uVar11 + 1;
          if (uVar20 == uVar9) goto LAB_007b91c0;
        } while( true );
      }
      uVar20 = 0;
      goto LAB_007b91b4;
    }
  }
  else {
    plVar27 = plVar26;
    if (-2 < (int)param_2) {
      lVar19 = ((long)plVar26 + 1) * 0x18;
                    /* try { // try from 007b890c to 007b8913 has its CatchHandler @ 007b9148 */
      puVar6 = (undefined8 *)FUN_00860984(lVar19);
      local_b0 = puVar6 + ((long)plVar26 + 1) * 3;
      uVar8 = (lVar19 - 0x18U) / 0x18;
      local_c0 = puVar6;
      memset(puVar6,0,uVar8 * 0x18 + 0x18);
      local_b8 = puVar6 + uVar8 * 3 + 3;
      local_d8 = (uint *)((ulong)local_d8._4_4_ << 0x20);
      if (param_2 != 0) {
        plVar27 = (long *)0x0;
        uVar8 = 0x60;
        do {
          iVar25 = (int)plVar27;
          if ((*(ulong *)(*param_3 + ((ulong)(long)iVar25 >> 6) * 8) >> ((long)iVar25 & 0x3fU) & 1)
              != 0) {
            lVar19 = *param_4 + (long)iVar25 * 0x60;
            if (*(int *)(lVar19 + 0x18) - 3U < 2) {
              unaff_x19 = (uint *)(local_c0 + (long)(int)local_a8 * 3);
              piVar2 = *(int **)(unaff_x19 + 2);
              if (piVar2 < *(int **)(unaff_x19 + 4)) {
                piVar29 = piVar2 + 1;
                *piVar2 = iVar25;
              }
              else {
                pvVar31 = *(void **)unaff_x19;
                sVar23 = (long)piVar2 - (long)pvVar31;
                unaff_x28 = (uint *)((long)sVar23 >> 2);
                uVar16 = (long)unaff_x28 + 1;
                if (uVar16 >> 0x3e != 0) goto LAB_007b9040;
                uVar20 = (long)*(int **)(unaff_x19 + 4) - (long)pvVar31;
                uVar9 = (long)uVar20 >> 1;
                if (uVar9 <= uVar16) {
                  uVar9 = uVar16;
                }
                if (0x7ffffffffffffffb < uVar20) {
                  uVar9 = 0x3fffffffffffffff;
                }
                if (uVar9 >> 0x3e != 0) goto LAB_007b905c;
                    /* try { // try from 007b8a34 to 007b8a37 has its CatchHandler @ 007b9160 */
                lVar19 = FUN_00860984(uVar9 << 2);
                piVar2 = (int *)(lVar19 + sVar23);
                unaff_x28 = (uint *)(piVar2 + -(long)unaff_x28);
                piVar29 = piVar2 + 1;
                *piVar2 = iVar25;
                memcpy(unaff_x28,pvVar31,sVar23);
                *(uint **)unaff_x19 = unaff_x28;
                *(int **)(unaff_x19 + 2) = piVar29;
                *(ulong *)(unaff_x19 + 4) = lVar19 + uVar9 * 4;
                if (pvVar31 != (void *)0x0) {
                  free(pvVar31);
                }
              }
              *(int **)(unaff_x19 + 2) = piVar29;
            }
            else {
              local_90 = &local_c0;
              local_a0 = (undefined8 **)&uStack_a4;
              local_88 = (uint **)&local_d8;
              local_80 = (undefined8 **)&local_a8;
              if (*(int *)(lVar19 + 0x1c) == -1) {
                unaff_x19 = (uint *)(local_c0 + (long)(int)local_a8 * 3);
                piVar2 = *(int **)(unaff_x19 + 2);
                if (piVar2 < *(int **)(unaff_x19 + 4)) {
                  piVar29 = piVar2 + 1;
                  *piVar2 = iVar25;
                  local_98 = param_3;
                }
                else {
                  pvVar31 = *(void **)unaff_x19;
                  sVar23 = (long)piVar2 - (long)pvVar31;
                  unaff_x28 = (uint *)((long)sVar23 >> 2);
                  uVar16 = (long)unaff_x28 + 1;
                  local_98 = param_3;
                  if (uVar16 >> 0x3e != 0) goto LAB_007b9074;
                  uVar20 = (long)*(int **)(unaff_x19 + 4) - (long)pvVar31;
                  uVar9 = (long)uVar20 >> 1;
                  if (uVar9 <= uVar16) {
                    uVar9 = uVar16;
                  }
                  if (0x7ffffffffffffffb < uVar20) {
                    uVar9 = 0x3fffffffffffffff;
                  }
                  if (uVar9 >> 0x3e != 0) goto LAB_007b9090;
                  lVar19 = FUN_00860984(uVar9 << 2);
                  piVar2 = (int *)(lVar19 + sVar23);
                  unaff_x28 = (uint *)(piVar2 + -(long)unaff_x28);
                  piVar29 = piVar2 + 1;
                  *piVar2 = iVar25;
                  memcpy(unaff_x28,pvVar31,sVar23);
                  *(uint **)unaff_x19 = unaff_x28;
                  *(int **)(unaff_x19 + 2) = piVar29;
                  *(ulong *)(unaff_x19 + 4) = lVar19 + uVar9 * 4;
                  if (pvVar31 != (void *)0x0) {
                    free(pvVar31);
                  }
                }
                *(int **)(unaff_x19 + 2) = piVar29;
              }
              else {
                    /* try { // try from 007b8aa4 to 007b8b1b has its CatchHandler @ 007b9178 */
                local_98 = param_3;
                FUN_007b9a88(&local_a0);
              }
              lVar19 = *param_4 + (long)(int)local_d8 * 0x60;
              if ((*(int *)(lVar19 + 0x18) == 2) && (*(int *)(lVar19 + 0x20) != -1)) {
                    /* try { // try from 007b8b88 to 007b8b8f has its CatchHandler @ 007b9178 */
                FUN_007b9a88(&local_a0);
              }
            }
          }
          uVar15 = (int)local_d8 + 1;
          plVar27 = (long *)(ulong)uVar15;
          local_d8 = (uint *)CONCAT44(local_d8._4_4_,uVar15);
        } while ((int)uVar15 < (int)param_2);
        local_d8 = (uint *)0x0;
      }
      local_c8 = 0;
      local_d0 = 0;
      lVar19 = ((ulong)plVar26 >> 6) + 1;
                    /* try { // try from 007b8bd4 to 007b8bef has its CatchHandler @ 007b9140 */
      local_d8 = (uint *)FUN_00860984(lVar19 * 8);
      local_d0 = 0;
      local_c8 = lVar19;
      FUN_00542904(&local_d8,(long)plVar26 + 1,0);
      local_f0 = (uint *)0x0;
      local_e8 = (uint *)0x0;
      local_e0 = (uint *)0x0;
                    /* try { // try from 007b8bf8 to 007b8bff has its CatchHandler @ 007b90fc */
      local_e8 = (uint *)FUN_00860984(__n);
      local_e0 = local_e8 + lVar12;
      goto LAB_007b8c0c;
    }
LAB_007b90a8:
    if (*(long *)(lVar4 + 0x28) != local_70) goto LAB_007b9904;
                    /* try { // try from 007b90bc to 007b90c3 has its CatchHandler @ 007b9148 */
    FUN_0079b7a0(&local_c0);
LAB_007b90c4:
    if (*(long *)(lVar4 + 0x28) != local_70) goto LAB_007b9904;
                    /* try { // try from 007b90d8 to 007b90df has its CatchHandler @ 007b9120 */
    FUN_00466110(&local_108);
LAB_007b90e0:
    if (*(long *)(lVar4 + 0x28) != local_70) goto LAB_007b9904;
                    /* try { // try from 007b90f4 to 007b90fb has its CatchHandler @ 007b9110 */
    uVar16 = FUN_00466110(&local_120);
                    /* catch() { ... } // from try @ 007b8bf8 with catch @ 007b90fc */
    if (local_d8 != (uint *)0x0) {
      free(local_d8);
    }
    FUN_0079ea68(&local_c0);
    if (*(long *)(lVar4 + 0x28) != local_70) goto LAB_007b9904;
    FUN_0085cbfc(uVar16);
    uVar8 = extraout_x8;
    uVar20 = extraout_x9;
LAB_007b91b4:
    do {
      unaff_x28[(int)unaff_x19[uVar20]] = (uint)uVar20;
      uVar20 = uVar20 + 1;
LAB_007b91c0:
      iVar10 = (int)uVar16;
    } while (__n != uVar20);
  }
  lVar12 = uVar8 << 0x1e;
  uVar16 = (long)(uVar8 << 0x1e) >> 0x20;
  local_a0 = &local_138;
  local_138 = (undefined8 *)0x0;
  local_130 = (undefined8 *)0x0;
  local_128 = (undefined8 *)0x0;
  local_98 = (long *)((ulong)local_98 & 0xffffffffffffff00);
  if (lVar12 == 0) {
LAB_007b925c:
    local_13c = 1;
    if (1 < iVar10) {
      do {
        uVar15 = unaff_x19[local_13c];
        lVar19 = *plVar27 + (long)(int)uVar15 * 0x60;
        if (*(int *)(lVar19 + 0x18) - 3U < 2) {
          puVar6 = local_138 + (long)local_13c * 3;
          puVar3 = (undefined4 *)puVar6[1];
          if ((undefined4 *)puVar6[2] <= puVar3) {
            pvVar31 = (void *)*puVar6;
            sVar23 = (long)puVar3 - (long)pvVar31;
            uVar8 = ((long)sVar23 >> 2) + 1;
            if (uVar8 >> 0x3e == 0) {
              uVar20 = (long)puVar6[2] - (long)pvVar31;
              uVar9 = (long)uVar20 >> 1;
              if (uVar9 <= uVar8) {
                uVar9 = uVar8;
              }
              if (0x7ffffffffffffffb < uVar20) {
                uVar9 = 0x3fffffffffffffff;
              }
              if (uVar9 >> 0x3e == 0) {
                    /* try { // try from 007b9318 to 007b931b has its CatchHandler @ 007b9970 */
                lVar19 = FUN_00860984(uVar9 << 2);
                puVar3 = (undefined4 *)(lVar19 + sVar23);
                puVar28 = puVar3 + 1;
                *puVar3 = 0;
                memcpy(puVar3 + -((long)sVar23 >> 2),pvVar31,sVar23);
                *puVar6 = puVar3 + -((long)sVar23 >> 2);
                puVar6[1] = puVar28;
                puVar6[2] = lVar19 + uVar9 * 4;
                if (pvVar31 != (void *)0x0) {
                  free(pvVar31);
                }
                unaff_x19 = local_188;
                plVar27 = param_4;
                goto LAB_007b9284;
              }
            }
            else {
              if (*(long *)(lVar4 + 0x28) != local_70) goto LAB_007b9904;
                    /* try { // try from 007b985c to 007b987b has its CatchHandler @ 007b9980 */
              FUN_00466110(puVar6);
            }
            if (*(long *)(lVar4 + 0x28) != local_70) goto LAB_007b9904;
            FUN_00266a44();
LAB_007b987c:
            if (*(long *)(lVar4 + 0x28) != local_70) goto LAB_007b9904;
                    /* try { // try from 007b9890 to 007b98af has its CatchHandler @ 007b9968 */
            FUN_00466110(puVar6);
LAB_007b9898:
            if (*(long *)(lVar4 + 0x28) != local_70) goto LAB_007b9904;
            FUN_00266a44();
            goto LAB_007b98b0;
          }
          puVar28 = puVar3 + 1;
          *puVar3 = 0;
LAB_007b9284:
          puVar6[1] = puVar28;
        }
        else {
          local_a0 = (undefined8 **)&uStack_a4;
          local_90 = (undefined8 **)&local_a8;
          local_88 = &local_120;
          local_80 = &local_138;
          local_78 = &local_13c;
          if (*(int *)(lVar19 + 0x1c) == -1) {
            puVar6 = local_138 + (long)local_13c * 3;
            puVar3 = (undefined4 *)puVar6[1];
            if ((undefined4 *)puVar6[2] <= puVar3) {
              pvVar31 = (void *)*puVar6;
              sVar23 = (long)puVar3 - (long)pvVar31;
              uVar8 = ((long)sVar23 >> 2) + 1;
              local_98 = param_3;
              if (uVar8 >> 0x3e != 0) goto LAB_007b987c;
              uVar20 = (long)puVar6[2] - (long)pvVar31;
              uVar9 = (long)uVar20 >> 1;
              if (uVar9 <= uVar8) {
                uVar9 = uVar8;
              }
              if (0x7ffffffffffffffb < uVar20) {
                uVar9 = 0x3fffffffffffffff;
              }
              if (uVar9 >> 0x3e == 0) {
                    /* try { // try from 007b9430 to 007b9433 has its CatchHandler @ 007b9960 */
                lVar19 = FUN_00860984(uVar9 << 2);
                puVar3 = (undefined4 *)(lVar19 + sVar23);
                puVar28 = puVar3 + 1;
                *puVar3 = 0;
                memcpy(puVar3 + -((long)sVar23 >> 2),pvVar31,sVar23);
                *puVar6 = puVar3 + -((long)sVar23 >> 2);
                puVar6[1] = puVar28;
                puVar6[2] = lVar19 + uVar9 * 4;
                if (pvVar31 != (void *)0x0) {
                  free(pvVar31);
                }
                unaff_x19 = local_188;
                plVar27 = param_4;
                goto LAB_007b947c;
              }
              goto LAB_007b9898;
            }
            puVar28 = puVar3 + 1;
            *puVar3 = 0;
            local_98 = param_3;
LAB_007b947c:
            puVar6[1] = puVar28;
            lVar19 = *plVar27 + (long)(int)uVar15 * 0x60;
            iVar25 = *(int *)(lVar19 + 0x18);
          }
          else {
                    /* try { // try from 007b93a8 to 007b93af has its CatchHandler @ 007b9978 */
            local_98 = param_3;
            FUN_007b9bc4(&local_a0);
            lVar19 = *plVar27 + (long)(int)uVar15 * 0x60;
            iVar25 = *(int *)(lVar19 + 0x18);
          }
          if ((iVar25 == 2) && (*(int *)(lVar19 + 0x20) != -1)) {
                    /* try { // try from 007b94a8 to 007b94af has its CatchHandler @ 007b9978 */
            FUN_007b9bc4(&local_a0);
          }
        }
        local_13c = local_13c + 1;
      } while (local_13c < iVar10);
    }
    local_a0 = (undefined8 **)0x0;
    local_98 = (long *)0x0;
    local_90 = (undefined8 **)0x0;
    if (lVar12 == 0) {
      __s = (undefined8 **)0x0;
    }
    else {
      if (uVar16 >> 0x3e != 0) goto LAB_007b98cc;
      uVar8 = lVar12 >> 0x1e;
                    /* try { // try from 007b94dc to 007b94e3 has its CatchHandler @ 007b9934 */
      __s = (undefined8 **)FUN_00860984(uVar8);
      local_90 = (undefined8 **)((long)__s + uVar16 * 4);
      local_a0 = __s;
      memset(__s,0xff,uVar8 & 0xfffffffffffffffc);
      local_98 = (long *)((long)__s + uVar8);
      unaff_x19 = local_188;
    }
    *(uint *)__s = 0;
    do {
                    /* try { // try from 007b954c to 007b9553 has its CatchHandler @ 007b9988 */
      uVar8 = FUN_00521fd4(*param_6,(param_7[1] - *param_7 >> 2) + 1,*(undefined4 *)(param_6 + 4));
      if ((uVar8 & 1) == 0) {
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        goto LAB_007b96e0;
      }
      if (iVar10 < 2) break;
      bVar7 = false;
      uVar8 = 1;
      do {
        puVar17 = (uint *)local_138[uVar8 * 3];
        puVar30 = (uint *)(local_138 + uVar8 * 3)[1];
        if (puVar17 != puVar30) {
          uVar15 = 0xffffffff;
          do {
            uVar11 = *puVar17;
            uVar14 = uVar15;
            if (((*(uint *)((long)__s + (long)(int)uVar11 * 4) != 0xffffffff) &&
                (uVar14 = uVar11, uVar15 != 0xffffffff)) && (uVar11 != uVar15)) {
              do {
                for (; (int)uVar15 < (int)uVar14;
                    uVar14 = *(uint *)((long)__s + (long)(int)uVar14 * 4)) {
                }
                for (; (int)uVar14 < (int)uVar15;
                    uVar15 = *(uint *)((long)__s + (long)(int)uVar15 * 4)) {
                }
              } while (uVar14 != uVar15);
            }
            puVar17 = puVar17 + 1;
            uVar15 = uVar14;
          } while (puVar17 != puVar30);
          if ((uVar14 != 0xffffffff) && (*(uint *)((long)__s + uVar8 * 4) != uVar14)) {
            bVar7 = true;
            *(uint *)((long)__s + uVar8 * 4) = uVar14;
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != __n);
    } while (bVar7);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (param_2 == 0) {
      pvVar31 = (void *)0x0;
    }
    else {
      if ((int)param_2 < 0) goto LAB_007b98e8;
      sVar23 = (long)plVar26 * 4;
                    /* try { // try from 007b963c to 007b9643 has its CatchHandler @ 007b9908 */
      pvVar31 = (void *)FUN_00860984(sVar23);
      *param_1 = pvVar31;
      param_1[2] = (void *)((long)pvVar31 + (long)plVar26 * 4);
      memset(pvVar31,0xff,sVar23);
      param_1[1] = (void *)((long)pvVar31 + sVar23);
      unaff_x19 = local_188;
    }
    if (1 < iVar10) {
      lVar12 = __n - 1;
      puVar17 = unaff_x19;
      ppuVar13 = __s;
      do {
        ppuVar13 = (undefined8 **)((long)ppuVar13 + 4);
        puVar17 = puVar17 + 1;
        uVar15 = *(uint *)ppuVar13;
        if ((int)uVar15 < 1) {
          uVar11 = local_a8;
          if (uVar15 == 0) goto LAB_007b96b8;
        }
        else {
          uVar11 = unaff_x19[uVar15];
LAB_007b96b8:
          *(uint *)((long)pvVar31 + (long)(int)*puVar17 * 4) = uVar11;
        }
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
LAB_007b96e0:
    free(__s);
    puVar6 = local_138;
    if (local_138 != (undefined8 *)0x0) {
      if (local_138 != local_130) {
        puVar22 = local_130;
        do {
          puVar21 = puVar22 + -3;
          pvVar31 = (void *)*puVar21;
          if (pvVar31 != (void *)0x0) {
            puVar22[-2] = pvVar31;
            free(pvVar31);
          }
          puVar22 = puVar21;
        } while (puVar21 != puVar6);
      }
      local_130 = puVar6;
      free(local_138);
    }
    if (local_120 != (uint *)0x0) {
      local_118 = local_120;
      free(local_120);
    }
    if (local_108 != (uint *)0x0) {
      local_100 = local_108;
      free(local_108);
    }
    free(local_150);
    if (local_f0 != (uint *)0x0) {
      free(local_f0);
    }
    if (local_d8 != (uint *)0x0) {
      free(local_d8);
    }
    puVar6 = local_c0;
    if (local_c0 != (undefined8 *)0x0) {
      if (local_c0 != local_b8) {
        puVar22 = local_b8;
        do {
          puVar21 = puVar22 + -3;
          pvVar31 = (void *)*puVar21;
          if (pvVar31 != (void *)0x0) {
            puVar22[-2] = pvVar31;
            free(pvVar31);
          }
          puVar22 = puVar21;
        } while (puVar21 != puVar6);
      }
      local_b8 = puVar6;
      free(local_c0);
    }
    if (*(long *)(lVar4 + 0x28) == local_70) {
      return;
    }
  }
  else {
    if (uVar16 < 0xaaaaaaaaaaaaaab) {
                    /* try { // try from 007b920c to 007b9213 has its CatchHandler @ 007b9950 */
      puVar6 = (undefined8 *)FUN_00860984(uVar16 * 0x18);
      uVar9 = (uVar16 * 0x18 - 0x18) / 0x18;
      local_128 = puVar6 + (long)(int)((uVar8 << 0x1e) >> 0x20) * 3;
      local_138 = puVar6;
      memset(puVar6,0,uVar9 * 0x18 + 0x18);
      local_130 = puVar6 + uVar9 * 3 + 3;
      goto LAB_007b925c;
    }
LAB_007b98b0:
    if (*(long *)(lVar4 + 0x28) != local_70) goto LAB_007b9904;
                    /* try { // try from 007b98c4 to 007b98cb has its CatchHandler @ 007b9950 */
    FUN_0079b7a0(&local_138);
LAB_007b98cc:
    if (*(long *)(lVar4 + 0x28) != local_70) goto LAB_007b9904;
                    /* try { // try from 007b98e0 to 007b98e7 has its CatchHandler @ 007b9934 */
    FUN_00466110(&local_a0);
LAB_007b98e8:
    if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* try { // try from 007b98fc to 007b9903 has its CatchHandler @ 007b9908 */
      FUN_00466110(param_1);
    }
  }
LAB_007b9904:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


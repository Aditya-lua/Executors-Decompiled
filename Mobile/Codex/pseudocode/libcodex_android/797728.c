// function: FUN_00797728
// address: 0x797728
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x00797d08) */
/* WARNING: Removing unreachable block (ram,0x00797c08) */
/* WARNING: Type propagation algorithm not settling */

void FUN_00797728(long *param_1,uint param_2,long *param_3,long *param_4)

{
  uint *puVar1;
  uint *puVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  bool bVar9;
  void *pvVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  size_t sVar18;
  ulong uVar19;
  uint *puVar20;
  void *unaff_x21;
  ulong *puVar21;
  ulong *puVar22;
  uint *puVar23;
  long lVar24;
  ulong *unaff_x27;
  ulong *puVar25;
  ulong *__dest;
  uint *puVar26;
  ulong *local_120;
  int local_10c;
  uint *local_d0;
  uint *puStack_c8;
  uint *local_c0;
  uint *local_b8;
  uint *local_b0;
  uint *local_a8;
  void *local_a0;
  undefined8 uStack_98;
  long local_90;
  void *local_88;
  void *local_80;
  void *local_78;
  long local_70;
  
  lVar8 = tpidr_el0;
  lVar24 = (long)(int)param_2;
  local_70 = *(long *)(lVar8 + 0x28);
  param_1[8] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  local_88 = (void *)CONCAT44(local_88._4_4_,0xffffffff);
                    /* try { // try from 00797784 to 0079778f has its CatchHandler @ 00798190 */
  FUN_0079e6dc(param_1,lVar24,&local_88);
  local_88 = (void *)0x0;
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  if (param_2 == 0) {
    unaff_x21 = (void *)0x0;
    local_a0 = (void *)0x0;
    uStack_98 = 0;
    local_90 = 0;
    local_b8 = (uint *)0x0;
    local_b0 = (uint *)0x0;
    local_a8 = (uint *)0x0;
  }
  else {
    if ((int)param_2 < 0) {
LAB_00798168:
      if (*(long *)(lVar8 + 0x28) == local_70) {
                    /* try { // try from 0079817c to 00798187 has its CatchHandler @ 007981a0 */
        uVar12 = FUN_00466110(&local_88);
                    /* catch() { ... } // from try @ 007977d4 with catch @ 00798188 */
        while( true ) {
          if (local_88 != (void *)0x0) {
            local_80 = local_88;
            free(local_88);
          }
          FUN_007982d4(param_1);
          if (*(long *)(lVar8 + 0x28) != local_70) break;
          puStack_c8 = (uint *)FUN_0085cbfc(uVar12);
          free(puStack_c8);
          if (unaff_x27 != (ulong *)0x0) {
            free(unaff_x27);
          }
          if (local_b8 != (uint *)0x0) {
            local_b0 = local_b8;
            free(local_b8);
          }
          if (local_a0 != (void *)0x0) {
            free(local_a0);
          }
          free(unaff_x21);
        }
      }
      goto LAB_007982d0;
    }
    sVar18 = lVar24 * 4;
                    /* try { // try from 007977a8 to 007977af has its CatchHandler @ 007981a0 */
    pvVar10 = (void *)FUN_00860984(sVar18);
    local_78 = (void *)((long)pvVar10 + lVar24 * 4);
    local_88 = pvVar10;
    memset(pvVar10,0xff,sVar18);
    local_80 = (void *)((long)pvVar10 + sVar18);
                    /* try { // try from 007977d4 to 007977db has its CatchHandler @ 00798188 */
    unaff_x21 = (void *)FUN_00860984(sVar18);
    memset(unaff_x21,0,sVar18);
    lVar14 = (lVar24 - 1U >> 6) + 1;
                    /* try { // try from 00797800 to 0079781b has its CatchHandler @ 00798198 */
    local_a0 = (void *)FUN_00860984(lVar14 * 8);
    uStack_98 = 0;
    local_90 = lVar14;
    FUN_00542904(&local_a0,lVar24,0);
    uVar19 = 0;
    local_10c = 0;
    local_b8 = (uint *)0x0;
    local_b0 = (uint *)0x0;
    local_a8 = (uint *)0x0;
    local_120 = (ulong *)0x0;
    puVar21 = (ulong *)0x0;
    puVar25 = (ulong *)0x0;
    do {
      puVar23 = local_b8;
      uVar16 = 1L << (uVar19 & 0x3f);
      uVar13 = uVar19 >> 6;
      puVar22 = puVar21;
      __dest = puVar25;
      if (((*(ulong *)(*param_3 + uVar13 * 8) & uVar16) != 0) &&
         (*(int *)((long)local_88 + uVar19 * 4) == -1)) {
        *(int *)((long)unaff_x21 + uVar19 * 4) = local_10c;
        *(int *)((long)local_88 + uVar19 * 4) = local_10c;
        *(ulong *)((long)local_a0 + uVar13 * 8) = *(ulong *)((long)local_a0 + uVar13 * 8) | uVar16;
        if (local_a8 <= local_b0) {
          unaff_x27 = (ulong *)((long)local_b0 - (long)local_b8);
          pvVar10 = (void *)((long)unaff_x27 >> 2);
          uVar13 = (long)pvVar10 + 1;
          if (uVar13 >> 0x3e == 0) {
            uVar16 = (long)local_a8 - (long)local_b8 >> 1;
            if (uVar16 <= uVar13) {
              uVar16 = uVar13;
            }
            if (0x7ffffffffffffffb < (ulong)((long)local_a8 - (long)local_b8)) {
              uVar16 = 0x3fffffffffffffff;
            }
            if (uVar16 >> 0x3e == 0) {
                    /* try { // try from 00797944 to 00797947 has its CatchHandler @ 007981cc */
              lVar24 = FUN_00860984(uVar16 << 2);
              puVar1 = (uint *)(lVar24 + (long)unaff_x27);
              puVar2 = (uint *)(lVar24 + uVar16 * 4);
              puVar26 = puVar1 + -(long)pvVar10;
              puVar20 = puVar1 + 1;
              *puVar1 = (uint)uVar19;
              memcpy(puVar26,puVar23,(size_t)unaff_x27);
              local_b0 = puVar20;
              local_b8 = puVar26;
              local_a8 = puVar2;
              if (puVar23 != (uint *)0x0) {
                free(puVar23);
                local_b0 = puVar20;
              }
              goto joined_r0x0079799c;
            }
LAB_007980a0:
            if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_007982d0;
                    /* try { // try from 007980b4 to 007980d3 has its CatchHandler @ 007981dc */
            FUN_00266a44();
          }
          if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_007982d0;
          FUN_00466110(&local_b8);
          unaff_x21 = pvVar10;
LAB_007980d4:
          if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_007982d0;
                    /* try { // try from 007980e8 to 00798103 has its CatchHandler @ 007981d8 */
          FUN_00266a44();
          pvVar10 = unaff_x21;
LAB_007980ec:
          if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_007982d0;
          FUN_0079e8cc();
LAB_00798104:
          if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_007982d0;
                    /* try { // try from 00798118 to 00798137 has its CatchHandler @ 007981d4 */
          FUN_00266a44();
LAB_0079811c:
          unaff_x21 = pvVar10;
          if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_007982d0;
          FUN_00466110(&local_b8);
LAB_00798138:
          if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_007982d0;
                    /* try { // try from 0079814c to 00798167 has its CatchHandler @ 007981d0 */
          FUN_00266a44();
LAB_00798150:
          if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_007982d0;
          FUN_0079e8cc();
          goto LAB_00798168;
        }
        *local_b0 = (uint)uVar19;
        unaff_x27 = puVar25;
        local_b0 = local_b0 + 1;
joined_r0x0079799c:
        if (puVar21 < local_120) {
          puVar22 = puVar21 + 1;
          *puVar21 = uVar19;
          local_10c = local_10c + 1;
          if (puVar25 != puVar22) {
LAB_00797a58:
            do {
              puVar23 = local_b8;
              puVar21 = puVar22 + -1;
              uVar7 = (uint)*puVar21;
              lVar24 = (long)(int)uVar7;
              uVar4 = *(uint *)((long)puVar22 + -4);
              unaff_x27 = __dest;
              if ((int)uVar4 < 2) {
                *(uint *)((long)puVar22 + -4) = uVar4 + 1;
                if (uVar4 == 1) {
                  lVar14 = *param_4 + (long)(int)uVar7 * 0x60;
                  if (*(int *)(lVar14 + 0x18) == 2) {
                    uVar4 = *(uint *)(lVar14 + 0x20);
                    goto joined_r0x00797c40;
                  }
                }
                else if (uVar4 == 0) {
                  uVar4 = *(uint *)(*param_4 + (long)(int)uVar7 * 0x60 + 0x1c);
joined_r0x00797c40:
                  if (uVar4 != 0xffffffff) {
                    uVar17 = (ulong)(int)uVar4;
                    uVar13 = uVar17 >> 6;
                    uVar16 = 1L << (uVar17 & 0x3f);
                    if ((*(ulong *)(*param_3 + uVar13 * 8) & uVar16) == 0) goto LAB_00797a50;
                    iVar5 = *(int *)((long)local_88 + uVar17 * 4);
                    if (iVar5 != -1) {
                      if ((*(ulong *)((long)local_a0 + uVar13 * 8) & uVar16) != 0) {
                        iVar6 = *(int *)((long)unaff_x21 + lVar24 * 4);
                        if (iVar6 <= iVar5) {
                          iVar5 = iVar6;
                        }
                        *(int *)((long)unaff_x21 + lVar24 * 4) = iVar5;
                      }
                      goto LAB_00797a50;
                    }
                    *(int *)((long)unaff_x21 + uVar17 * 4) = local_10c;
                    *(int *)((long)local_88 + uVar17 * 4) = local_10c;
                    *(ulong *)((long)local_a0 + uVar13 * 8) =
                         *(ulong *)((long)local_a0 + uVar13 * 8) | uVar16;
                    if (local_b0 < local_a8) {
                      puVar20 = local_b0 + 1;
                      *local_b0 = uVar4;
                    }
                    else {
                      unaff_x27 = (ulong *)((long)local_b0 - (long)local_b8);
                      pvVar10 = (void *)((long)unaff_x27 >> 2);
                      uVar13 = (long)pvVar10 + 1;
                      if (uVar13 >> 0x3e != 0) goto LAB_0079811c;
                      uVar16 = (long)local_a8 - (long)local_b8 >> 1;
                      if (uVar16 <= uVar13) {
                        uVar16 = uVar13;
                      }
                      if (0x7ffffffffffffffb < (ulong)((long)local_a8 - (long)local_b8)) {
                        uVar16 = 0x3fffffffffffffff;
                      }
                      if (uVar16 >> 0x3e != 0) goto LAB_00798104;
                    /* try { // try from 00797e80 to 00797e83 has its CatchHandler @ 007981b8 */
                      lVar24 = FUN_00860984(uVar16 << 2);
                      puVar1 = (uint *)(lVar24 + (long)unaff_x27);
                      puVar2 = (uint *)(lVar24 + uVar16 * 4);
                      puVar26 = puVar1 + -(long)pvVar10;
                      puVar20 = puVar1 + 1;
                      *puVar1 = uVar4;
                      memcpy(puVar26,puVar23,(size_t)unaff_x27);
                      local_b8 = puVar26;
                      local_a8 = puVar2;
                      if (puVar23 != (uint *)0x0) {
                        local_b0 = puVar20;
                        free(puVar23);
                      }
                    }
                    local_10c = local_10c + 1;
                    local_b0 = puVar20;
                    if (puVar22 < local_120) {
                      *puVar22 = (ulong)uVar4;
                      puVar22 = puVar22 + 1;
                      goto LAB_00797a50;
                    }
                    sVar18 = (long)puVar22 - (long)__dest;
                    uVar13 = ((long)sVar18 >> 3) + 1;
                    if (uVar13 >> 0x3d == 0) {
                      uVar16 = (long)local_120 - (long)__dest >> 2;
                      if (uVar16 <= uVar13) {
                        uVar16 = uVar13;
                      }
                      if (0x7ffffffffffffff7 < (ulong)((long)local_120 - (long)__dest)) {
                        uVar16 = 0x1fffffffffffffff;
                      }
                      if (uVar16 >> 0x3d == 0) {
                    /* try { // try from 00797f3c to 00797f3f has its CatchHandler @ 007981b4 */
                        lVar24 = FUN_00860984(uVar16 << 3);
                        puVar22 = (ulong *)(lVar24 + sVar18);
                        local_120 = (ulong *)(lVar24 + uVar16 * 8);
                        puVar25 = puVar22 + -((long)sVar18 >> 3);
                        puVar21 = puVar22 + 1;
                        *puVar22 = (ulong)uVar4;
                        memcpy(puVar25,__dest,sVar18);
                        if (__dest != (ulong *)0x0) {
                          free(__dest);
                        }
                        goto LAB_00797a4c;
                      }
                      goto LAB_00798138;
                    }
                    goto LAB_00798150;
                  }
                }
              }
              else {
                if (*(int *)((long)unaff_x21 + lVar24 * 4) == *(int *)((long)local_88 + lVar24 * 4))
                {
                  lVar14 = param_1[3];
                  lVar3 = param_1[4];
                  local_d0 = (uint *)0x0;
                  puStack_c8 = (uint *)0x0;
                  local_c0 = (uint *)0x0;
                  do {
                    while( true ) {
                      puVar23 = local_d0;
                      local_b0 = local_b0 + -1;
                      uVar4 = *local_b0;
                      uVar16 = (ulong)(int)uVar4;
                      uVar13 = uVar16 >> 3 & 0x1ffffffffffffff8;
                      *(ulong *)((long)local_a0 + uVar13) =
                           *(ulong *)((long)local_a0 + uVar13) &
                           (1L << (uVar16 & 0x3f) ^ 0xffffffffffffffffU);
                      *(int *)(*param_1 + uVar16 * 4) =
                           (int)((ulong)(lVar3 - lVar14) >> 3) * -0x55555555;
                      if (local_c0 <= puStack_c8) break;
                      puVar23 = puStack_c8 + 1;
                      *puStack_c8 = uVar4;
                      puStack_c8 = puVar23;
                      if (uVar4 == uVar7) goto LAB_00797bc0;
                    }
                    unaff_x27 = (ulong *)((long)puStack_c8 - (long)local_d0);
                    uVar13 = ((long)unaff_x27 >> 2) + 1;
                    if (uVar13 >> 0x3e != 0) {
                      if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_007982d0;
                    /* try { // try from 00798050 to 0079807f has its CatchHandler @ 00798214 */
                      FUN_00466110(&local_d0);
LAB_00798060:
                      if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_007982d0;
                      FUN_00266a44();
                      unaff_x27 = __dest;
                      goto LAB_00798080;
                    }
                    uVar16 = (long)local_c0 - (long)local_d0 >> 1;
                    if (uVar16 <= uVar13) {
                      uVar16 = uVar13;
                    }
                    if (0x7ffffffffffffffb < (ulong)((long)local_c0 - (long)local_d0)) {
                      uVar16 = 0x3fffffffffffffff;
                    }
                    if (uVar16 >> 0x3e != 0) goto LAB_00798060;
                    /* try { // try from 00797b70 to 00797b73 has its CatchHandler @ 00798204 */
                    lVar11 = FUN_00860984(uVar16 << 2);
                    puVar1 = (uint *)(lVar11 + (long)unaff_x27);
                    puVar2 = (uint *)(lVar11 + uVar16 * 4);
                    puVar26 = puVar1 + -((long)unaff_x27 >> 2);
                    puVar20 = puVar1 + 1;
                    *puVar1 = uVar4;
                    memcpy(puVar26,puVar23,(size_t)unaff_x27);
                    local_d0 = puVar26;
                    local_c0 = puVar2;
                    if (puVar23 != (uint *)0x0) {
                      puStack_c8 = puVar20;
                      free(puVar23);
                    }
                    puStack_c8 = puVar20;
                  } while (uVar4 != uVar7);
LAB_00797bc0:
                  if ((long)puStack_c8 - (long)local_d0 == 4) {
                    uVar4 = *local_d0;
                    lVar14 = *param_4 + (long)(int)uVar4 * 0x60;
                    if ((uVar4 == 0xffffffff) || (*(uint *)(lVar14 + 0x1c) != uVar4)) {
                      if (*(int *)(lVar14 + 0x18) != 2) goto LAB_00797ca0;
                      bVar9 = uVar4 != 0xffffffff && *(uint *)(lVar14 + 0x20) == uVar4;
                      uVar13 = param_1[7];
                      lVar14 = param_1[8];
                      if (uVar13 == lVar14 * 0x40) goto LAB_00797cb4;
                    }
                    else {
                      uVar13 = param_1[7];
                      lVar14 = param_1[8];
                      bVar9 = true;
                      if (uVar13 == lVar14 * 0x40) goto LAB_00797cb4;
                    }
LAB_00797d14:
                    lVar14 = param_1[6];
                    uVar17 = uVar13 >> 6;
                    uVar16 = 1L << (uVar13 & 0x3f);
                    param_1[7] = uVar13 + 1;
                    if (bVar9) goto LAB_00797d2c;
LAB_00797da0:
                    *(ulong *)(lVar14 + uVar17 * 8) =
                         *(ulong *)(lVar14 + uVar17 * 8) & (uVar16 ^ 0xffffffffffffffff);
                    puVar15 = (undefined8 *)param_1[4];
                    if ((undefined8 *)param_1[5] <= puVar15) goto LAB_00797d4c;
                  }
                  else {
LAB_00797ca0:
                    uVar13 = param_1[7];
                    lVar14 = param_1[8];
                    bVar9 = 4 < (ulong)((long)puStack_c8 - (long)local_d0);
                    if (uVar13 != lVar14 * 0x40) goto LAB_00797d14;
LAB_00797cb4:
                    if (0x7ffffffffffffffe < uVar13) {
LAB_00798080:
                      if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_007982d0;
                    /* try { // try from 00798094 to 0079809f has its CatchHandler @ 007981f8 */
                      FUN_00542a88(param_1 + 6);
                      pvVar10 = unaff_x21;
                      goto LAB_007980a0;
                    }
                    if (uVar13 < 0x3fffffffffffffff) {
                      uVar16 = (uVar13 & 0x3fffffffffffffc0) + 0x40;
                      uVar13 = lVar14 * 0x80;
                      if ((ulong)(lVar14 * 0x80) <= uVar16) {
                        uVar13 = uVar16;
                      }
                    }
                    else {
                      uVar13 = 0x7fffffffffffffff;
                    }
                    /* try { // try from 00797d80 to 00797d87 has its CatchHandler @ 007981fc */
                    FUN_0079b51c(param_1 + 6,uVar13);
                    lVar14 = param_1[6];
                    uVar13 = param_1[7];
                    uVar17 = uVar13 >> 6;
                    uVar16 = 1L << (uVar13 & 0x3f);
                    param_1[7] = uVar13 + 1;
                    if (!bVar9) goto LAB_00797da0;
LAB_00797d2c:
                    *(ulong *)(lVar14 + uVar17 * 8) = *(ulong *)(lVar14 + uVar17 * 8) | uVar16;
                    puVar15 = (undefined8 *)param_1[4];
                    if ((undefined8 *)param_1[5] <= puVar15) {
LAB_00797d4c:
                    /* try { // try from 00797d4c to 00797d57 has its CatchHandler @ 007981f4 */
                      lVar14 = FUN_0079e8e0(param_1 + 3,&local_d0);
                      param_1[4] = lVar14;
                      if (local_d0 != (uint *)0x0) {
                        puStack_c8 = local_d0;
                        free(local_d0);
                      }
                      goto LAB_00797de0;
                    }
                  }
                  *puVar15 = 0;
                  puVar15[1] = 0;
                  puVar15[2] = 0;
                  puVar15[1] = puStack_c8;
                  *puVar15 = local_d0;
                  puVar15[2] = local_c0;
                  param_1[4] = (long)(puVar15 + 3);
                }
LAB_00797de0:
                puVar25 = __dest;
                if (__dest != puVar21) {
                  iVar5 = *(int *)((long)unaff_x21 + lVar24 * 4);
                  iVar6 = *(int *)((long)unaff_x21 + (long)(int)(uint)puVar22[-2] * 4);
                  if (iVar6 <= iVar5) {
                    iVar5 = iVar6;
                  }
                  *(int *)((long)unaff_x21 + (long)(int)(uint)puVar22[-2] * 4) = iVar5;
                }
LAB_00797a4c:
                puVar22 = puVar21;
                __dest = puVar25;
              }
LAB_00797a50:
            } while (__dest != puVar22);
          }
        }
        else {
          sVar18 = (long)puVar21 - (long)puVar25;
          uVar13 = ((long)sVar18 >> 3) + 1;
          pvVar10 = unaff_x21;
          if (uVar13 >> 0x3d != 0) goto LAB_007980ec;
          uVar16 = (long)local_120 - (long)puVar25 >> 2;
          if (uVar16 <= uVar13) {
            uVar16 = uVar13;
          }
          if (0x7ffffffffffffff7 < (ulong)((long)local_120 - (long)puVar25)) {
            uVar16 = 0x1fffffffffffffff;
          }
          if (uVar16 >> 0x3d != 0) goto LAB_007980d4;
                    /* try { // try from 007979e4 to 007979e7 has its CatchHandler @ 007981bc */
          lVar24 = FUN_00860984(uVar16 << 3);
          puVar21 = (ulong *)(lVar24 + sVar18);
          local_120 = (ulong *)(lVar24 + uVar16 * 8);
          __dest = puVar21 + -((long)sVar18 >> 3);
          puVar22 = puVar21 + 1;
          *puVar21 = uVar19;
          memcpy(__dest,puVar25,sVar18);
          if (puVar25 != (ulong *)0x0) {
            free(puVar25);
          }
          local_10c = local_10c + 1;
          if (__dest != puVar22) goto LAB_00797a58;
        }
      }
      uVar19 = uVar19 + 1;
      puVar21 = puVar22;
      puVar25 = __dest;
    } while (uVar19 != param_2);
    if (__dest != (ulong *)0x0) {
      free(__dest);
    }
    if (local_b8 != (uint *)0x0) {
      local_b0 = local_b8;
      free(local_b8);
    }
  }
  if (local_a0 != (void *)0x0) {
    free(local_a0);
  }
  if (unaff_x21 != (void *)0x0) {
    free(unaff_x21);
  }
  if (local_88 != (void *)0x0) {
    free(local_88);
  }
  if (*(long *)(lVar8 + 0x28) == local_70) {
    return;
  }
LAB_007982d0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


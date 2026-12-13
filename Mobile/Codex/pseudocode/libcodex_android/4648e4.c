// function: FUN_004648e4
// address: 0x4648e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004648e4(undefined8 *param_1,long param_2,undefined4 *param_3)

{
  ulong uVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *__src;
  undefined4 *puVar14;
  undefined8 uVar15;
  long lVar16;
  uint *puVar17;
  int *piVar18;
  ulong uVar19;
  undefined4 *extraout_x10;
  undefined4 *puVar20;
  ulong uVar21;
  ulong uVar22;
  undefined4 *unaff_x23;
  undefined4 *puVar23;
  long lVar24;
  size_t sVar25;
  long local_f0;
  void *local_d8;
  undefined4 *local_c8;
  undefined4 *local_c0;
  undefined4 *local_b8;
  undefined4 *local_b0;
  undefined4 *puStack_a8;
  undefined4 *local_a0;
  undefined4 *local_98;
  undefined4 *local_90;
  undefined4 *local_88;
  void *local_80;
  long local_78;
  long local_70;
  long local_68;
  
  lVar9 = tpidr_el0;
  local_68 = *(long *)(lVar9 + 0x28);
  if ((*(byte *)(param_2 + 0xf0) & 1) == 0) {
    if (*(long *)(lVar9 + 0x28) == local_68) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
    goto LAB_0046552c;
  }
  lVar11 = *(long *)(param_2 + 0x90);
  lVar16 = *(long *)(param_2 + 0x98);
  lVar24 = 0;
  if (lVar16 != lVar11) {
    lVar24 = LZCOUNT(lVar16 - lVar11 >> 3) * -2 + 0x7e;
  }
  FUN_00466ef0(lVar11,lVar16,lVar24,1);
  puVar14 = *(undefined4 **)(param_2 + 0x30);
  puVar20 = *(undefined4 **)(param_2 + 0x38);
  local_78 = 0;
  local_70 = 0;
  sVar25 = (long)puVar20 - (long)puVar14;
  local_80 = (void *)0x0;
  puVar13 = param_3;
  if (sVar25 == 0) {
    local_d8 = (void *)0x0;
    if (puVar20 != puVar14) goto LAB_004649b4;
LAB_00464f94:
    local_88 = (undefined4 *)0x0;
    local_90 = (undefined4 *)0x0;
    local_98 = (undefined4 *)0x0;
    local_a0 = (undefined4 *)0x0;
    puStack_a8 = (undefined4 *)0x0;
    local_c0 = (undefined4 *)0x0;
    local_b8 = (undefined4 *)0x0;
    __src = (undefined4 *)0x0;
    local_f0 = local_78;
    if (puVar20 != puVar14) goto LAB_004649fc;
LAB_00464fac:
    local_c8 = puStack_a8;
    puVar13 = __src;
    puVar23 = puStack_a8;
    puVar14 = puVar20;
LAB_00464fb8:
    puVar3 = *(uint **)(param_2 + 0x98);
    for (puVar17 = *(uint **)(param_2 + 0x90); puVar17 != puVar3; puVar17 = puVar17 + 2) {
      while( true ) {
        uVar6 = *(uint *)((long)local_80 + (ulong)*puVar17 * 4);
        iVar10 = *(int *)((long)local_80 + (ulong)puVar17[1] * 4) - uVar6;
        uVar8 = iVar10 - 1;
        uVar5 = uVar8;
        if ((int)uVar8 < 0) {
          uVar5 = 1 - iVar10;
        }
        if (0x7ffffe < uVar5) {
          param_1[1] = 0;
          param_1[2] = 0;
          *(undefined1 *)param_3 = 1;
          *param_1 = 0;
          local_b0 = local_c8;
          local_98 = __src;
          local_a0 = local_b8;
          goto joined_r0x0046523c;
        }
        uVar5 = puVar17[1] + ~*puVar17;
        uVar2 = -uVar5;
        if (-1 < (int)uVar5) {
          uVar2 = uVar5;
        }
        if (uVar2 < 0x2aaa) break;
        __src[uVar6 - 1] = (uint)*(byte *)(__src + (uVar6 - 1)) | iVar10 * 0x100;
        *(undefined2 *)((long)__src + (ulong)uVar6 * 4 + 2) = 0xfffe;
        puVar17 = puVar17 + 2;
        if (puVar17 == puVar3) goto LAB_00465068;
      }
      *(short *)((long)__src + (ulong)uVar6 * 4 + 2) = (short)uVar8;
    }
LAB_00465068:
    local_88 = *(undefined4 **)(param_2 + 0x40);
    puStack_a8 = *(undefined4 **)(param_2 + 0x50);
    local_b0 = *(undefined4 **)(param_2 + 0x48);
    local_a0 = *(undefined4 **)(param_2 + 0x58);
    *(undefined4 **)(param_2 + 0x30) = __src;
    *(undefined4 **)(param_2 + 0x38) = puVar13;
    *(undefined4 **)(param_2 + 0x40) = local_c0;
    *(undefined4 **)(param_2 + 0x48) = local_c8;
    lVar24 = *(long *)(param_2 + 0x1a8);
    lVar11 = *(long *)(param_2 + 0x1b0);
    *(undefined4 **)(param_2 + 0x50) = puVar23;
    *(undefined4 **)(param_2 + 0x58) = local_b8;
    for (; lVar24 != lVar11; lVar24 = lVar24 + 0x10) {
      while( true ) {
        uVar22 = (ulong)*(uint *)(lVar24 + 8);
        if (*(uint *)(lVar24 + 8) == *(uint *)(lVar24 + 0xc)) break;
        *(int *)(lVar24 + 0xc) =
             *(int *)((long)local_80 + (ulong)(*(uint *)(lVar24 + 0xc) - 1) * 4) + 1;
        *(undefined4 *)(lVar24 + 8) = *(undefined4 *)((long)local_80 + uVar22 * 4);
        lVar24 = lVar24 + 0x10;
        if (lVar24 == lVar11) goto LAB_004650fc;
      }
      *(undefined4 *)(lVar24 + 0xc) = *(undefined4 *)((long)local_80 + uVar22 * 4);
      *(undefined4 *)(lVar24 + 8) = *(undefined4 *)((long)local_80 + uVar22 * 4);
    }
LAB_004650fc:
    lVar11 = *(long *)(param_2 + 0x1e0);
    for (lVar24 = *(long *)(param_2 + 0x1d8); lVar24 != lVar11; lVar24 = lVar24 + 0x10) {
      while( true ) {
        uVar22 = (ulong)*(uint *)(lVar24 + 8);
        if (*(uint *)(lVar24 + 8) == *(uint *)(lVar24 + 0xc)) break;
        *(int *)(lVar24 + 0xc) =
             *(int *)((long)local_80 + (ulong)(*(uint *)(lVar24 + 0xc) - 1) * 4) + 1;
        *(undefined4 *)(lVar24 + 8) = *(undefined4 *)((long)local_80 + uVar22 * 4);
        lVar24 = lVar24 + 0x10;
        if (lVar24 == lVar11) goto LAB_0046515c;
      }
      *(undefined4 *)(lVar24 + 0xc) = *(undefined4 *)((long)local_80 + uVar22 * 4);
      *(undefined4 *)(lVar24 + 8) = *(undefined4 *)((long)local_80 + uVar22 * 4);
    }
LAB_0046515c:
    piVar4 = *(int **)(param_2 + 0xe0);
    for (piVar18 = *(int **)(param_2 + 0xd8); piVar18 != piVar4; piVar18 = piVar18 + 2) {
      if (*piVar18 == 0) {
        piVar18[1] = *(int *)((long)local_80 + (ulong)(uint)piVar18[1] * 4);
      }
    }
    param_1[1] = local_f0;
    param_1[2] = local_f0;
    local_78 = 0;
    local_70 = 0;
    *param_1 = local_80;
    local_80 = (void *)0x0;
    local_98 = puVar20;
    local_90 = puVar14;
joined_r0x0046523c:
    if (local_b0 != (undefined4 *)0x0) {
      free(local_b0);
    }
    if (local_98 != (undefined4 *)0x0) {
      free(local_98);
    }
    if (local_80 == (void *)0x0) {
      if (*(long *)(lVar9 + 0x28) == local_68) {
        return;
      }
    }
    else if (*(long *)(lVar9 + 0x28) == local_68) {
      free(local_80);
      return;
    }
  }
  else {
    if ((long)sVar25 < 0) {
LAB_00465404:
      if (*(long *)(lVar9 + 0x28) != local_68) goto LAB_0046552c;
                    /* try { // try from 00465418 to 0046541f has its CatchHandler @ 00465444 */
      FUN_00306218(&local_80);
    }
    else {
                    /* try { // try from 00464974 to 0046497b has its CatchHandler @ 00465444 */
      local_d8 = (void *)FUN_00860984(param_2,sVar25);
      lVar24 = (long)local_d8 + sVar25;
      local_80 = local_d8;
      local_70 = lVar24;
      memset(local_d8,0,sVar25);
      local_78 = lVar24;
      if (puVar20 == puVar14) goto LAB_00464f94;
LAB_004649b4:
                    /* try { // try from 004649b4 to 004649db has its CatchHandler @ 0046548c */
      local_f0 = local_78;
      local_88 = (undefined4 *)0x0;
      local_90 = (undefined4 *)0x0;
      local_98 = (undefined4 *)0x0;
      local_a0 = (undefined4 *)0x0;
      puStack_a8 = (undefined4 *)0x0;
      local_b0 = (undefined4 *)0x0;
      unaff_x23 = (undefined4 *)FUN_00860984(sVar25);
      local_c0 = (undefined4 *)((long)unaff_x23 + sVar25);
      local_98 = unaff_x23;
      local_90 = unaff_x23;
      local_88 = local_c0;
      if (-1 < (long)sVar25) {
        puStack_a8 = (undefined4 *)FUN_00860984(sVar25);
        local_b8 = (undefined4 *)((long)puStack_a8 + sVar25);
        __src = unaff_x23;
        local_a0 = local_b8;
        if (puVar20 == puVar14) goto LAB_00464fac;
LAB_004649fc:
        uVar21 = 0;
        uVar22 = 0;
        puVar20 = __src;
        puVar23 = puStack_a8;
        local_c8 = puStack_a8;
        local_b8 = local_a0;
        local_b0 = puStack_a8;
        do {
          uVar7 = *(undefined1 *)(puVar14 + uVar22);
          if (uVar21 < (ulong)(*(long *)(param_2 + 0x98) - *(long *)(param_2 + 0x90) >> 3)) {
            puVar17 = (uint *)(*(long *)(param_2 + 0x90) + uVar21 * 8);
            uVar5 = *puVar17;
            if (uVar22 != uVar5) goto LAB_00464af4;
            uVar5 = puVar17[1] + ~uVar5;
            uVar6 = -uVar5;
            if (-1 < (int)uVar5) {
              uVar6 = uVar5;
            }
            if (0x2aa9 < uVar6) {
              puVar13 = __src;
              if (puVar20 < local_c0) {
                unaff_x23 = puVar20 + 1;
                *puVar20 = 0x10017;
                if (unaff_x23 < local_c0) {
LAB_00464aa0:
                  *unaff_x23 = 0x43;
                  lVar24 = *(long *)(param_2 + 0x48);
                  __src = puVar13;
joined_r0x00464dec:
                  puVar20 = unaff_x23 + 1;
                  if (puVar23 < local_b8) {
                    puVar13 = puVar23 + 1;
                    *puVar23 = *(undefined4 *)(lVar24 + uVar22 * 4);
                    if (puVar13 < local_b8) {
LAB_00464ad0:
                      puVar23 = puVar13 + 1;
                      *puVar13 = *(undefined4 *)(lVar24 + uVar22 * 4);
                      goto LAB_00464ad8;
                    }
LAB_00464e9c:
                    lVar11 = (long)puVar13 - (long)local_c8 >> 2;
                    uVar1 = lVar11 + 1;
                    puVar23 = puVar13;
                    if (uVar1 >> 0x3e == 0) {
                      uVar19 = (long)local_b8 - (long)local_c8 >> 1;
                      if (uVar19 <= uVar1) {
                        uVar19 = uVar1;
                      }
                      if (0x7ffffffffffffffb < (ulong)((long)local_b8 - (long)local_c8)) {
                        uVar19 = 0x3fffffffffffffff;
                      }
                      if (uVar19 == 0) {
                        puVar14 = (undefined4 *)0x0;
                      }
                      else {
                        if (uVar19 >> 0x3e != 0) goto LAB_0046530c;
                    /* try { // try from 00464ee4 to 00464ee7 has its CatchHandler @ 00465474 */
                        puVar14 = (undefined4 *)FUN_00860984(uVar19 << 2);
                      }
                      local_b8 = puVar14 + uVar19;
                      puVar23 = puVar14 + lVar11 + 1;
                      puVar14[lVar11] = *(undefined4 *)(lVar24 + uVar22 * 4);
                      memcpy(puVar14,local_c8,(long)puVar13 - (long)local_c8);
                      if (local_c8 != (undefined4 *)0x0) {
                        free(local_c8);
                      }
                      uVar21 = uVar21 + 1;
                      iVar10 = FUN_00266610(uVar7);
                      local_c8 = puVar14;
                      puVar13 = puVar20;
                      goto joined_r0x00464f44;
                    }
LAB_004652d8:
                    local_a0 = local_b8;
                    local_88 = local_c0;
                    local_b0 = local_c8;
                    puStack_a8 = puVar23;
                    local_98 = __src;
                    local_90 = puVar20;
                    if (*(long *)(lVar9 + 0x28) != local_68) goto LAB_0046552c;
                    /* try { // try from 00465304 to 0046533b has its CatchHandler @ 00465498 */
                    FUN_00466110(&local_b0);
                  }
                  else {
                    lVar11 = (long)puVar23 - (long)local_c8 >> 2;
                    uVar1 = lVar11 + 1;
                    if (uVar1 >> 0x3e != 0) goto LAB_004652d8;
                    uVar19 = (long)local_b8 - (long)local_c8 >> 1;
                    if (uVar19 <= uVar1) {
                      uVar19 = uVar1;
                    }
                    if (0x7ffffffffffffffb < (ulong)((long)local_b8 - (long)local_c8)) {
                      uVar19 = 0x3fffffffffffffff;
                    }
                    if (uVar19 == 0) {
                      puVar14 = (undefined4 *)0x0;
LAB_00464e48:
                      local_b8 = puVar14 + uVar19;
                      puVar13 = puVar14 + lVar11 + 1;
                      puVar14[lVar11] = *(undefined4 *)(lVar24 + uVar22 * 4);
                      memcpy(puVar14,local_c8,(long)puVar23 - (long)local_c8);
                      if (local_c8 != (undefined4 *)0x0) {
                        free(local_c8);
                        lVar24 = *(long *)(param_2 + 0x48);
                      }
                      local_c8 = puVar14;
                      if (puVar13 < local_b8) goto LAB_00464ad0;
                      goto LAB_00464e9c;
                    }
                    if (uVar19 >> 0x3e == 0) {
                    /* try { // try from 00464e38 to 00464e3b has its CatchHandler @ 00465474 */
                      puVar14 = (undefined4 *)FUN_00860984(uVar19 << 2);
                      goto LAB_00464e48;
                    }
                  }
LAB_0046530c:
                  local_a0 = local_b8;
                  local_88 = local_c0;
                  local_b0 = local_c8;
                  puStack_a8 = puVar23;
                  local_98 = __src;
                  local_90 = puVar20;
                  if (*(long *)(lVar9 + 0x28) == local_68) {
                    FUN_00266a44();
                    puVar13 = __src;
                    unaff_x23 = puVar20;
LAB_0046533c:
                    local_a0 = local_b8;
                    local_88 = local_c0;
                    local_b0 = local_c8;
                    puStack_a8 = puVar23;
                    local_98 = puVar13;
                    local_90 = unaff_x23;
                    if (*(long *)(lVar9 + 0x28) == local_68) {
                    /* try { // try from 00465368 to 0046536f has its CatchHandler @ 00465494 */
                      FUN_00306218(&local_98);
LAB_00465370:
                      local_a0 = local_b8;
                      local_88 = local_c0;
                      local_b0 = local_c8;
                      puStack_a8 = puVar23;
                      local_98 = puVar13;
                      local_90 = unaff_x23;
                      if (*(long *)(lVar9 + 0x28) == local_68) {
                    /* try { // try from 0046539c to 004653a3 has its CatchHandler @ 00465490 */
                        FUN_00306218(&local_98);
                        goto LAB_004653a4;
                      }
                    }
                  }
                  goto LAB_0046552c;
                }
LAB_00464d48:
                sVar25 = (long)unaff_x23 - (long)puVar13;
                lVar24 = (long)sVar25 >> 2;
                uVar1 = lVar24 + 1;
                if (uVar1 >> 0x3e != 0) goto LAB_00465370;
                uVar19 = (long)local_c0 - (long)puVar13 >> 1;
                if (uVar19 <= uVar1) {
                  uVar19 = uVar1;
                }
                if (0x7ffffffffffffffb < (ulong)((long)local_c0 - (long)puVar13)) {
                  uVar19 = 0x3fffffffffffffff;
                }
                if (uVar19 == 0) {
                  __src = (undefined4 *)0x0;
LAB_00464da0:
                  local_c0 = __src + uVar19;
                  unaff_x23 = __src + lVar24;
                  *unaff_x23 = 0x43;
                  memcpy(__src,puVar13,sVar25);
                  if (puVar13 != (undefined4 *)0x0) {
                    free(puVar13);
                  }
                  lVar24 = *(long *)(param_2 + 0x48);
                  goto joined_r0x00464dec;
                }
                if (uVar19 >> 0x3e == 0) {
                    /* try { // try from 00464d90 to 00464d93 has its CatchHandler @ 0046543c */
                  __src = (undefined4 *)FUN_00860984(uVar19 << 2);
                  goto LAB_00464da0;
                }
              }
              else {
                lVar24 = (long)puVar20 - (long)__src >> 2;
                uVar1 = lVar24 + 1;
                unaff_x23 = puVar20;
                if (uVar1 >> 0x3e != 0) goto LAB_0046533c;
                uVar19 = (long)local_c0 - (long)__src >> 1;
                if (uVar19 <= uVar1) {
                  uVar19 = uVar1;
                }
                if (0x7ffffffffffffffb < (ulong)((long)local_c0 - (long)__src)) {
                  uVar19 = 0x3fffffffffffffff;
                }
                if (uVar19 == 0) {
                  puVar13 = (undefined4 *)0x0;
LAB_00464cf8:
                  local_c0 = puVar13 + uVar19;
                  unaff_x23 = puVar13 + lVar24 + 1;
                  puVar13[lVar24] = 0x10017;
                  memcpy(puVar13,__src,(long)puVar20 - (long)__src);
                  if (__src != (undefined4 *)0x0) {
                    free(__src);
                  }
                  if (unaff_x23 < local_c0) goto LAB_00464aa0;
                  goto LAB_00464d48;
                }
                if (uVar19 >> 0x3e == 0) {
                    /* try { // try from 00464ce8 to 00464ceb has its CatchHandler @ 00465440 */
                  puVar13 = (undefined4 *)FUN_00860984(uVar19 << 2);
                  goto LAB_00464cf8;
                }
LAB_004653a4:
                local_a0 = local_b8;
                local_88 = local_c0;
                local_b0 = local_c8;
                puStack_a8 = puVar23;
                local_98 = puVar13;
                local_90 = unaff_x23;
                if (*(long *)(lVar9 + 0x28) != local_68) goto LAB_0046552c;
                    /* try { // try from 004653d0 to 004653d3 has its CatchHandler @ 00465494 */
                FUN_00266a44();
              }
              local_a0 = local_b8;
              local_88 = local_c0;
              local_b0 = local_c8;
              puStack_a8 = puVar23;
              local_98 = puVar13;
              local_90 = unaff_x23;
              if (*(long *)(lVar9 + 0x28) != local_68) goto LAB_0046552c;
                    /* try { // try from 00465400 to 00465403 has its CatchHandler @ 00465490 */
              FUN_00266a44();
              goto LAB_00465404;
            }
LAB_00464ad8:
            uVar21 = uVar21 + 1;
            iVar10 = FUN_00266610(uVar7);
            puVar13 = puVar20;
          }
          else {
LAB_00464af4:
            iVar10 = FUN_00266610();
            puVar13 = puVar20;
          }
joined_r0x00464f44:
          if (0 < iVar10) {
            puVar20 = puVar13;
            puVar14 = puVar23;
            do {
              while( true ) {
                lVar24 = *(long *)(param_2 + 0x30);
                lVar11 = (long)puVar20 - (long)__src >> 2;
                *(int *)((long)local_d8 + uVar22 * 4) = (int)lVar11;
                if (puVar20 < local_c0) break;
                uVar1 = lVar11 + 1;
                if (uVar1 >> 0x3e != 0) {
LAB_004652a4:
                  local_a0 = local_b8;
                  local_88 = local_c0;
                  local_b0 = local_c8;
                  puStack_a8 = puVar14;
                  local_98 = __src;
                  local_90 = puVar20;
                  if (*(long *)(lVar9 + 0x28) != local_68) goto LAB_0046552c;
                  FUN_00306218(&local_98);
                  puVar23 = puVar14;
                  goto LAB_004652d8;
                }
                uVar19 = (long)local_c0 - (long)__src >> 1;
                if (uVar19 <= uVar1) {
                  uVar19 = uVar1;
                }
                if (0x7ffffffffffffffb < (ulong)((long)local_c0 - (long)__src)) {
                  uVar19 = 0x3fffffffffffffff;
                }
                if (uVar19 != 0) {
                  puVar13 = puVar20;
                  if (uVar19 >> 0x3e == 0) {
                    /* try { // try from 00464ba0 to 00464ba3 has its CatchHandler @ 004654a0 */
                    puVar12 = (undefined4 *)FUN_00860984(uVar19 << 2);
                    goto LAB_00464bb0;
                  }
LAB_00465244:
                  local_a0 = local_b8;
                  local_88 = local_c0;
                  local_b0 = local_c8;
                  puStack_a8 = puVar14;
                  local_98 = __src;
                  local_90 = puVar13;
                  if (*(long *)(lVar9 + 0x28) == local_68) {
                    /* try { // try from 00465270 to 004652d7 has its CatchHandler @ 004654c4 */
                    FUN_00266a44();
                    puVar20 = extraout_x10;
                    goto LAB_00465274;
                  }
                  goto LAB_0046552c;
                }
                puVar12 = (undefined4 *)0x0;
LAB_00464bb0:
                local_c0 = puVar12 + uVar19;
                puVar13 = puVar12 + lVar11 + 1;
                puVar12[lVar11] = *(undefined4 *)(lVar24 + uVar22 * 4);
                memcpy(puVar12,__src,(long)puVar20 - (long)__src);
                if (__src != (undefined4 *)0x0) {
                  free(__src);
                }
                lVar24 = *(long *)(param_2 + 0x48);
                __src = puVar12;
                if (local_b8 <= puVar14) goto LAB_00464bf8;
LAB_00464b10:
                puVar23 = puVar14 + 1;
                *puVar14 = *(undefined4 *)(lVar24 + uVar22 * 4);
                iVar10 = iVar10 + -1;
                uVar22 = uVar22 + 1;
                __src = puVar12;
                puVar20 = puVar13;
                puVar14 = puVar23;
                if (iVar10 == 0) goto LAB_00464a18;
              }
              puVar13 = puVar20 + 1;
              *puVar20 = *(undefined4 *)(lVar24 + uVar22 * 4);
              lVar24 = *(long *)(param_2 + 0x48);
              puVar12 = __src;
              if (puVar14 < local_b8) goto LAB_00464b10;
LAB_00464bf8:
              lVar11 = (long)puVar14 - (long)local_c8 >> 2;
              uVar1 = lVar11 + 1;
              puVar20 = local_c8;
              if (uVar1 >> 0x3e != 0) {
LAB_00465274:
                local_88 = local_c0;
                local_a0 = local_b8;
                local_b0 = puVar20;
                puStack_a8 = puVar14;
                local_98 = __src;
                local_90 = puVar13;
                if (*(long *)(lVar9 + 0x28) == local_68) {
                  FUN_00466110(&local_b0);
                  puVar20 = puVar13;
                  goto LAB_004652a4;
                }
                goto LAB_0046552c;
              }
              uVar19 = (long)local_b8 - (long)local_c8 >> 1;
              if (uVar19 <= uVar1) {
                uVar19 = uVar1;
              }
              if (0x7ffffffffffffffb < (ulong)((long)local_b8 - (long)local_c8)) {
                uVar19 = 0x3fffffffffffffff;
              }
              if (uVar19 == 0) {
                puVar12 = (undefined4 *)0x0;
              }
              else {
                if (uVar19 >> 0x3e != 0) goto LAB_00465244;
                    /* try { // try from 00464c44 to 00464c47 has its CatchHandler @ 004654a0 */
                puVar12 = (undefined4 *)FUN_00860984(uVar19 << 2);
              }
              local_b8 = puVar12 + uVar19;
              puVar23 = puVar12 + lVar11 + 1;
              puVar12[lVar11] = *(undefined4 *)(lVar24 + uVar22 * 4);
              memcpy(puVar12,local_c8,(long)puVar14 - (long)local_c8);
              if (local_c8 != (undefined4 *)0x0) {
                free(local_c8);
              }
              iVar10 = iVar10 + -1;
              uVar22 = uVar22 + 1;
              puVar20 = puVar13;
              puVar14 = puVar23;
              local_c8 = puVar12;
            } while (iVar10 != 0);
          }
LAB_00464a18:
          puVar14 = *(undefined4 **)(param_2 + 0x30);
          puVar20 = puVar13;
        } while (uVar22 < (ulong)((long)*(undefined4 **)(param_2 + 0x38) - (long)puVar14 >> 2));
        puVar20 = puVar14;
        puVar14 = *(undefined4 **)(param_2 + 0x38);
        goto LAB_00464fb8;
      }
    }
    if (*(long *)(lVar9 + 0x28) == local_68) {
                    /* try { // try from 00465434 to 0046543b has its CatchHandler @ 0046548c */
      uVar15 = FUN_00466110(&local_b0);
                    /* catch() { ... } // from try @ 00464d90 with catch @ 0046543c */
                    /* catch() { ... } // from try @ 00464e38 with catch @ 00465474
                       catch() { ... } // from try @ 00464ee4 with catch @ 00465474 */
      local_88 = local_c0;
      local_a0 = local_b8;
      local_b0 = local_c8;
      local_98 = puVar13;
      local_90 = unaff_x23;
      if (local_c8 != (undefined4 *)0x0) goto LAB_004654f8;
      if (puVar13 != (undefined4 *)0x0) goto LAB_00465508;
LAB_004654d8:
      if (local_80 != (void *)0x0) goto LAB_00465518;
      while (*(long *)(lVar9 + 0x28) == local_68) {
        while( true ) {
          local_c8 = (undefined4 *)FUN_0085cbfc(uVar15);
LAB_004654f8:
          puStack_a8 = local_c8;
          free(local_c8);
          if (local_98 == (undefined4 *)0x0) goto LAB_004654d8;
LAB_00465508:
          local_90 = local_98;
          free(local_98);
          if (local_80 == (void *)0x0) break;
LAB_00465518:
          free(local_80);
          if (*(long *)(lVar9 + 0x28) != local_68) goto LAB_0046552c;
        }
      }
    }
  }
LAB_0046552c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// function: FUN_006353a4
// address: 0x6353a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_006353a4(long param_1)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  void *__ptr;
  undefined8 *__ptr_00;
  long *__src;
  long lVar5;
  undefined8 uVar6;
  ulong extraout_x1;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  void *pvVar11;
  long *plVar12;
  long *plVar13;
  size_t sVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long local_98;
  void *local_90;
  undefined8 uStack_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  __src = (long *)FUN_00860984(0x10);
  lVar10 = 0;
  uVar9 = 0;
  plVar15 = __src + 2;
  *__src = param_1;
  __src[1] = 1;
  local_70 = 0x3f800000;
  uStack_88 = 0;
  local_90 = (void *)0x0;
  uStack_78 = 0;
  local_80 = (undefined8 *)0x0;
  plVar12 = __src + 2;
  do {
    __ptr = local_90;
    __ptr_00 = local_80;
    if (lVar10 == 0x800) break;
    plVar13 = plVar12 + -2;
    lVar17 = *plVar13;
    if (lVar17 == 0) {
      lVar16 = local_98;
    }
    else {
      uVar18 = plVar12[-1];
      if (uVar9 <= uVar18) {
        uVar9 = uVar18;
      }
      if (0xc < uVar9) break;
      lVar16 = *(long *)(lVar17 + 0x98);
      if (lVar16 == 0) {
        lVar16 = *(long *)(lVar17 + 0xa8);
        if (lVar16 == 0) goto LAB_0063552c;
LAB_0063551c:
        if (plVar13 < plVar15) {
          *plVar13 = lVar16;
          plVar13[1] = uVar18 + 1;
          plVar13 = plVar13 + 2;
          goto LAB_0063552c;
        }
        sVar14 = (long)plVar13 - (long)__src;
        uVar1 = ((long)sVar14 >> 4) + 1;
        if (uVar1 >> 0x3c != 0) goto LAB_006358a8;
        uVar7 = (long)plVar15 - (long)__src >> 3;
        if (uVar7 <= uVar1) {
          uVar7 = uVar1;
        }
        if (0x7fffffffffffffef < (ulong)((long)plVar15 - (long)__src)) {
          uVar7 = 0xfffffffffffffff;
        }
        if (uVar7 >> 0x3c != 0) goto LAB_0063588c;
                    /* try { // try from 00635588 to 0063558b has its CatchHandler @ 006358c8 */
        lVar5 = FUN_00860984(uVar7 << 4);
        plVar12 = (long *)(lVar5 + sVar14);
        *plVar12 = lVar16;
        plVar12[1] = uVar18 + 1;
        memcpy(plVar12 + ((long)sVar14 >> 4) * -2,__src,sVar14);
        plVar15 = (long *)(lVar5 + uVar7 * 0x10);
        plVar13 = plVar12 + 2;
        free(__src);
        __src = plVar12 + ((long)sVar14 >> 4) * -2;
        lVar5 = *(long *)(lVar17 + 0x78);
        lVar16 = local_98;
      }
      else {
        if (plVar15 <= plVar13) {
          sVar14 = (long)plVar13 - (long)__src;
          uVar1 = ((long)sVar14 >> 4) + 1;
          if (uVar1 >> 0x3c == 0) {
            uVar7 = (long)plVar15 - (long)__src >> 3;
            if (uVar7 <= uVar1) {
              uVar7 = uVar1;
            }
            if (0x7fffffffffffffef < (ulong)((long)plVar15 - (long)__src)) {
              uVar7 = 0xfffffffffffffff;
            }
            if (uVar7 >> 0x3c == 0) {
                    /* try { // try from 006354cc to 006354cf has its CatchHandler @ 006358cc */
              lVar5 = FUN_00860984(uVar7 << 4);
              plVar12 = (long *)(lVar5 + sVar14);
              *plVar12 = lVar16;
              plVar12[1] = uVar18 + 1;
              memcpy(plVar12 + ((long)sVar14 >> 4) * -2,__src,sVar14);
              plVar15 = (long *)(lVar5 + uVar7 * 0x10);
              free(__src);
              lVar16 = *(long *)(lVar17 + 0xa8);
              __src = plVar12 + ((long)sVar14 >> 4) * -2;
              plVar13 = plVar12 + 2;
              goto joined_r0x00635518;
            }
LAB_00635850:
            if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_00635924;
                    /* try { // try from 00635864 to 0063588b has its CatchHandler @ 006358d4 */
            FUN_00266a44();
          }
          if (*(long *)(lVar4 + 0x28) == local_68) {
            FUN_00654280();
LAB_0063588c:
            if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* try { // try from 006358a0 to 006358c7 has its CatchHandler @ 006358d0 */
              FUN_00266a44();
LAB_006358a8:
              if (*(long *)(lVar4 + 0x28) == local_68) {
                uVar6 = FUN_00654280();
                    /* catch() { ... } // from try @ 00635588 with catch @ 006358c8 */
                    /* catch() { ... } // from try @ 006357f4 with catch @ 006358f0 */
                FUN_005ca5d4(&local_90);
                free(__src);
                if (*(long *)(lVar4 + 0x28) == local_68) {
                  FUN_0085cbfc(uVar6);
                }
              }
            }
          }
          goto LAB_00635924;
        }
        plVar12[-2] = lVar16;
        plVar12[-1] = uVar18 + 1;
        lVar16 = *(long *)(lVar17 + 0xa8);
        plVar13 = plVar12;
joined_r0x00635518:
        if (lVar16 != 0) goto LAB_0063551c;
LAB_0063552c:
        lVar5 = *(long *)(lVar17 + 0x78);
        lVar16 = local_98;
      }
      local_98 = lVar5;
                    /* try { // try from 006355dc to 006355eb has its CatchHandler @ 006358d8 */
      if ((local_98 != 0) &&
         (FUN_005f0018(&local_90,&local_98,&local_98), lVar16 = local_98, (extraout_x1 & 1) != 0)) {
        plVar12 = (long *)**(long **)(lVar17 + 0x78);
        plVar3 = (long *)(*(long **)(lVar17 + 0x78))[1];
        if (plVar12 != plVar3) {
          lVar17 = uVar18 + 1;
          do {
            lVar16 = *plVar12;
            plVar8 = plVar13;
            if (lVar16 != 0) {
              if (plVar13 < plVar15) {
                plVar8 = plVar13 + 2;
                *plVar13 = lVar16;
                plVar13[1] = lVar17;
                goto LAB_00635638;
              }
              sVar14 = (long)plVar13 - (long)__src;
              plVar13 = (long *)(((long)sVar14 >> 4) + 1);
              if ((ulong)plVar13 >> 0x3c == 0) {
                plVar8 = (long *)((long)plVar15 - (long)__src >> 3);
                if (plVar8 <= plVar13) {
                  plVar8 = plVar13;
                }
                if (0x7fffffffffffffef < (ulong)((long)plVar15 - (long)__src)) {
                  plVar8 = (long *)0xfffffffffffffff;
                }
                if ((ulong)plVar8 >> 0x3c == 0) {
                    /* try { // try from 0063568c to 0063568f has its CatchHandler @ 006358e8 */
                  lVar5 = FUN_00860984((long)plVar8 << 4);
                  plVar13 = (long *)(lVar5 + sVar14);
                  *plVar13 = lVar16;
                  plVar13[1] = lVar17;
                  memcpy(plVar13 + ((long)sVar14 >> 4) * -2,__src,sVar14);
                  plVar15 = (long *)(lVar5 + (long)plVar8 * 0x10);
                  free(__src);
                  lVar16 = plVar12[2];
                  __src = plVar13 + ((long)sVar14 >> 4) * -2;
                  plVar13 = plVar13 + 2;
                  goto joined_r0x006356cc;
                }
                goto LAB_00635818;
              }
LAB_00635830:
              if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_00635924;
              FUN_00654280();
              goto LAB_00635850;
            }
LAB_00635638:
            lVar16 = plVar12[2];
            plVar13 = plVar8;
joined_r0x006356cc:
            if (lVar16 != 0) {
              if (plVar15 <= plVar13) {
                sVar14 = (long)plVar13 - (long)__src;
                plVar13 = (long *)(((long)sVar14 >> 4) + 1);
                plVar8 = __src;
                if ((ulong)plVar13 >> 0x3c == 0) {
                  plVar8 = (long *)((long)plVar15 - (long)__src >> 3);
                  if (plVar8 <= plVar13) {
                    plVar8 = plVar13;
                  }
                  if (0x7fffffffffffffef < (ulong)((long)plVar15 - (long)__src)) {
                    plVar8 = (long *)0xfffffffffffffff;
                  }
                  if ((ulong)plVar8 >> 0x3c == 0) {
                    /* try { // try from 00635720 to 00635723 has its CatchHandler @ 006358e4 */
                    lVar5 = FUN_00860984((long)plVar8 << 4);
                    plVar2 = (long *)(lVar5 + sVar14);
                    *plVar2 = lVar16;
                    plVar2[1] = lVar17;
                    memcpy(plVar2 + ((long)sVar14 >> 4) * -2,__src,sVar14);
                    plVar15 = (long *)(lVar5 + (long)plVar8 * 0x10);
                    free(__src);
                    plVar13 = plVar2 + 2;
                    __src = plVar2 + ((long)sVar14 >> 4) * -2;
                    goto LAB_00635614;
                  }
                  if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_00635924;
                    /* try { // try from 006357f4 to 00635817 has its CatchHandler @ 006358f0 */
                  FUN_00266a44();
                }
                if (*(long *)(lVar4 + 0x28) == local_68) {
                  FUN_00654280();
LAB_00635818:
                  if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* try { // try from 0063582c to 0063584f has its CatchHandler @ 006358ec */
                    FUN_00266a44();
                    __src = plVar8;
                    goto LAB_00635830;
                  }
                }
                goto LAB_00635924;
              }
              *plVar13 = lVar16;
              plVar13[1] = lVar17;
              plVar13 = plVar13 + 2;
            }
LAB_00635614:
            plVar12 = plVar12 + 5;
          } while (plVar12 != plVar3);
          lVar16 = local_98;
        }
      }
    }
    local_98 = lVar16;
    lVar10 = lVar10 + 1;
    plVar12 = plVar13;
    __ptr = local_90;
    __ptr_00 = local_80;
  } while (__src != plVar13);
  while (__ptr_00 != (void *)0x0) {
    pvVar11 = (void *)*__ptr_00;
    local_90 = __ptr;
    free(__ptr_00);
    __ptr = local_90;
    __ptr_00 = pvVar11;
  }
  local_90 = (void *)0x0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  free(__src);
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return uVar9;
  }
LAB_00635924:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


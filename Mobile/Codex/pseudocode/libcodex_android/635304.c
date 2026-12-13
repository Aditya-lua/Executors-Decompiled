// function: FUN_00635304
// address: 0x635304
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_00635304(ulong *param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined8 *__ptr;
  ulong *puVar4;
  long lVar5;
  long *__src;
  long lVar6;
  undefined8 uVar7;
  ulong extraout_x1;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  undefined1 *puVar11;
  long lVar12;
  void *pvVar13;
  void *pvVar14;
  long *plVar15;
  long *plVar16;
  size_t sVar17;
  long *plVar18;
  long lVar19;
  ulong *puVar20;
  long lStack_c8;
  void *pvStack_c0;
  undefined8 uStack_b8;
  undefined8 *puStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  long lStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  uVar10 = param_2[1];
  if (uVar10 < 0xfffffffffffffff8) {
    pvVar14 = (void *)*param_2;
    if (uVar10 < 0x17) {
      puVar11 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)uVar10 << 1);
      if (uVar10 == 0) {
        *puVar11 = 0;
        return param_1;
      }
    }
    else {
      uVar8 = 0x19;
      if ((uVar10 | 7) != 0x17) {
        uVar8 = (uVar10 | 7) + 1;
      }
      puVar11 = (undefined1 *)FUN_00860984(uVar8);
      param_1[1] = uVar10;
      param_1[2] = (ulong)puVar11;
      *param_1 = uVar8 | 1;
    }
    puVar4 = memmove(puVar11,pvVar14,uVar10);
    puVar11[uVar10] = 0;
    return puVar4;
  }
  lVar5 = FUN_001f3b50(param_1);
  pcStack_88 = FUN_006353a4;
  lVar3 = tpidr_el0;
  lStack_98 = *(long *)(lVar3 + 0x28);
  puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
  __src = (long *)FUN_00860984(0x10);
  lVar12 = 0;
  puVar4 = (ulong *)0x0;
  plVar18 = __src + 2;
  *__src = lVar5;
  __src[1] = 1;
  uStack_a0 = 0x3f800000;
  uStack_b8 = 0;
  pvStack_c0 = (void *)0x0;
  uStack_a8 = 0;
  puStack_b0 = (undefined8 *)0x0;
  plVar15 = __src + 2;
  do {
    pvVar14 = pvStack_c0;
    __ptr = puStack_b0;
    if (lVar12 == 0x800) break;
    plVar16 = plVar15 + -2;
    lVar5 = *plVar16;
    if (lVar5 == 0) {
      lVar19 = lStack_c8;
    }
    else {
      puVar20 = (ulong *)plVar15[-1];
      if (puVar4 <= puVar20) {
        puVar4 = puVar20;
      }
      if (&DAT_0000000c < puVar4) break;
      lVar19 = *(long *)(lVar5 + 0x98);
      if (lVar19 == 0) {
        lVar19 = *(long *)(lVar5 + 0xa8);
        if (lVar19 == 0) goto LAB_0063552c;
LAB_0063551c:
        if (plVar16 < plVar18) {
          *plVar16 = lVar19;
          plVar16[1] = (long)((long)puVar20 + 1);
          plVar16 = plVar16 + 2;
          goto LAB_0063552c;
        }
        sVar17 = (long)plVar16 - (long)__src;
        uVar10 = ((long)sVar17 >> 4) + 1;
        if (uVar10 >> 0x3c != 0) goto LAB_006358a8;
        uVar8 = (long)plVar18 - (long)__src >> 3;
        if (uVar8 <= uVar10) {
          uVar8 = uVar10;
        }
        if (0x7fffffffffffffef < (ulong)((long)plVar18 - (long)__src)) {
          uVar8 = 0xfffffffffffffff;
        }
        if (uVar8 >> 0x3c != 0) goto LAB_0063588c;
        lVar6 = FUN_00860984(uVar8 << 4);
        plVar15 = (long *)(lVar6 + sVar17);
        *plVar15 = lVar19;
        plVar15[1] = (long)((long)puVar20 + 1);
        memcpy(plVar15 + ((long)sVar17 >> 4) * -2,__src,sVar17);
        plVar18 = (long *)(lVar6 + uVar8 * 0x10);
        plVar16 = plVar15 + 2;
        free(__src);
        __src = plVar15 + ((long)sVar17 >> 4) * -2;
        lVar6 = *(long *)(lVar5 + 0x78);
        lVar19 = lStack_c8;
      }
      else {
        if (plVar18 <= plVar16) {
          sVar17 = (long)plVar16 - (long)__src;
          uVar10 = ((long)sVar17 >> 4) + 1;
          if (uVar10 >> 0x3c == 0) {
            uVar8 = (long)plVar18 - (long)__src >> 3;
            if (uVar8 <= uVar10) {
              uVar8 = uVar10;
            }
            if (0x7fffffffffffffef < (ulong)((long)plVar18 - (long)__src)) {
              uVar8 = 0xfffffffffffffff;
            }
            if (uVar8 >> 0x3c == 0) {
              lVar6 = FUN_00860984(uVar8 << 4);
              plVar15 = (long *)(lVar6 + sVar17);
              *plVar15 = lVar19;
              plVar15[1] = (long)((long)puVar20 + 1);
              memcpy(plVar15 + ((long)sVar17 >> 4) * -2,__src,sVar17);
              plVar18 = (long *)(lVar6 + uVar8 * 0x10);
              free(__src);
              lVar19 = *(long *)(lVar5 + 0xa8);
              __src = plVar15 + ((long)sVar17 >> 4) * -2;
              plVar16 = plVar15 + 2;
              goto joined_r0x00635518;
            }
LAB_00635850:
            if (*(long *)(lVar3 + 0x28) != lStack_98) goto LAB_00635924;
            FUN_00266a44();
          }
          if (*(long *)(lVar3 + 0x28) == lStack_98) {
            FUN_00654280();
LAB_0063588c:
            if (*(long *)(lVar3 + 0x28) == lStack_98) {
              FUN_00266a44();
LAB_006358a8:
              if (*(long *)(lVar3 + 0x28) == lStack_98) {
                uVar7 = FUN_00654280();
                FUN_005ca5d4(&pvStack_c0);
                free(__src);
                if (*(long *)(lVar3 + 0x28) == lStack_98) {
                  FUN_0085cbfc(uVar7);
                }
              }
            }
          }
          goto LAB_00635924;
        }
        plVar15[-2] = lVar19;
        plVar15[-1] = (long)((long)puVar20 + 1);
        lVar19 = *(long *)(lVar5 + 0xa8);
        plVar16 = plVar15;
joined_r0x00635518:
        if (lVar19 != 0) goto LAB_0063551c;
LAB_0063552c:
        lVar6 = *(long *)(lVar5 + 0x78);
        lVar19 = lStack_c8;
      }
      lStack_c8 = lVar6;
      if ((lStack_c8 != 0) &&
         (FUN_005f0018(&pvStack_c0,&lStack_c8,&lStack_c8), lVar19 = lStack_c8,
         (extraout_x1 & 1) != 0)) {
        plVar15 = (long *)**(long **)(lVar5 + 0x78);
        plVar2 = (long *)(*(long **)(lVar5 + 0x78))[1];
        if (plVar15 != plVar2) {
          puVar11 = (undefined1 *)((long)puVar20 + 1);
          do {
            lVar5 = *plVar15;
            plVar9 = plVar16;
            if (lVar5 != 0) {
              if (plVar16 < plVar18) {
                plVar9 = plVar16 + 2;
                *plVar16 = lVar5;
                plVar16[1] = (long)puVar11;
                goto LAB_00635638;
              }
              sVar17 = (long)plVar16 - (long)__src;
              plVar16 = (long *)(((long)sVar17 >> 4) + 1);
              if ((ulong)plVar16 >> 0x3c == 0) {
                plVar9 = (long *)((long)plVar18 - (long)__src >> 3);
                if (plVar9 <= plVar16) {
                  plVar9 = plVar16;
                }
                if (0x7fffffffffffffef < (ulong)((long)plVar18 - (long)__src)) {
                  plVar9 = (long *)0xfffffffffffffff;
                }
                if ((ulong)plVar9 >> 0x3c == 0) {
                  lVar19 = FUN_00860984((long)plVar9 << 4);
                  plVar16 = (long *)(lVar19 + sVar17);
                  *plVar16 = lVar5;
                  plVar16[1] = (long)puVar11;
                  memcpy(plVar16 + ((long)sVar17 >> 4) * -2,__src,sVar17);
                  plVar18 = (long *)(lVar19 + (long)plVar9 * 0x10);
                  free(__src);
                  lVar5 = plVar15[2];
                  __src = plVar16 + ((long)sVar17 >> 4) * -2;
                  plVar16 = plVar16 + 2;
                  goto joined_r0x006356cc;
                }
                goto LAB_00635818;
              }
LAB_00635830:
              if (*(long *)(lVar3 + 0x28) != lStack_98) goto LAB_00635924;
              FUN_00654280();
              goto LAB_00635850;
            }
LAB_00635638:
            lVar5 = plVar15[2];
            plVar16 = plVar9;
joined_r0x006356cc:
            if (lVar5 != 0) {
              if (plVar18 <= plVar16) {
                sVar17 = (long)plVar16 - (long)__src;
                plVar16 = (long *)(((long)sVar17 >> 4) + 1);
                plVar9 = __src;
                if ((ulong)plVar16 >> 0x3c == 0) {
                  plVar9 = (long *)((long)plVar18 - (long)__src >> 3);
                  if (plVar9 <= plVar16) {
                    plVar9 = plVar16;
                  }
                  if (0x7fffffffffffffef < (ulong)((long)plVar18 - (long)__src)) {
                    plVar9 = (long *)0xfffffffffffffff;
                  }
                  if ((ulong)plVar9 >> 0x3c == 0) {
                    lVar19 = FUN_00860984((long)plVar9 << 4);
                    plVar1 = (long *)(lVar19 + sVar17);
                    *plVar1 = lVar5;
                    plVar1[1] = (long)puVar11;
                    memcpy(plVar1 + ((long)sVar17 >> 4) * -2,__src,sVar17);
                    plVar18 = (long *)(lVar19 + (long)plVar9 * 0x10);
                    free(__src);
                    plVar16 = plVar1 + 2;
                    __src = plVar1 + ((long)sVar17 >> 4) * -2;
                    goto LAB_00635614;
                  }
                  if (*(long *)(lVar3 + 0x28) != lStack_98) goto LAB_00635924;
                  FUN_00266a44();
                }
                if (*(long *)(lVar3 + 0x28) == lStack_98) {
                  FUN_00654280();
LAB_00635818:
                  if (*(long *)(lVar3 + 0x28) == lStack_98) {
                    FUN_00266a44();
                    __src = plVar9;
                    goto LAB_00635830;
                  }
                }
                goto LAB_00635924;
              }
              *plVar16 = lVar5;
              plVar16[1] = (long)puVar11;
              plVar16 = plVar16 + 2;
            }
LAB_00635614:
            plVar15 = plVar15 + 5;
          } while (plVar15 != plVar2);
          lVar19 = lStack_c8;
        }
      }
    }
    lStack_c8 = lVar19;
    lVar12 = lVar12 + 1;
    plVar15 = plVar16;
    pvVar14 = pvStack_c0;
    __ptr = puStack_b0;
  } while (__src != plVar16);
  while (__ptr != (void *)0x0) {
    pvVar13 = (void *)*__ptr;
    pvStack_c0 = pvVar14;
    free(__ptr);
    pvVar14 = pvStack_c0;
    __ptr = pvVar13;
  }
  pvStack_c0 = (void *)0x0;
  if (pvVar14 != (void *)0x0) {
    free(pvVar14);
  }
  free(__src);
  if (*(long *)(lVar3 + 0x28) == lStack_98) {
    return puVar4;
  }
LAB_00635924:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// function: FUN_00451c88
// address: 0x451c88
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00451c88(undefined8 *param_1,long param_2,undefined8 *param_3,ulong param_4,
                 undefined8 *param_5)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  void *__dest;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  void *__src;
  ulong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((param_4 & 1) == 0) {
    uVar4 = 0;
    lVar9 = *(long *)(param_2 + 800);
    lVar12 = *(long *)(param_2 + 0x318);
    lVar13 = lVar9 - lVar12;
    if (param_5[2] != 0) goto LAB_00451d00;
LAB_00451ed8:
    lVar5 = 0;
    lVar13 = lVar12 + lVar13;
    *param_1 = uVar4;
    param_1[1] = 0;
    param_1[2] = 0;
    if (lVar13 == lVar9) goto LAB_00451e90;
  }
  else {
    uStack_88 = param_3[1];
    local_90 = *param_3;
    local_98 = *(undefined8 *)(param_2 + 0x128);
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uVar4 = FUN_0044c2e8(param_2,&local_98);
    lVar9 = *(long *)(param_2 + 800);
    lVar12 = *(long *)(param_2 + 0x318);
    lVar13 = lVar9 - lVar12;
    if (param_5[2] == 0) goto LAB_00451ed8;
LAB_00451d00:
    lVar14 = 0;
    lVar18 = 0;
    uVar19 = 0;
    do {
                    /* try { // try from 00451d58 to 00451dcb has its CatchHandler @ 00451f6c */
      lVar5 = FUN_0044c2e8(param_2,*(long *)*param_5 + param_5[1] * 0x30 + lVar14);
      plVar16 = *(long **)(param_2 + 800);
      if (plVar16 < *(long **)(param_2 + 0x328)) {
        plVar15 = plVar16 + 1;
        *plVar16 = lVar5;
      }
      else {
        __src = *(void **)(param_2 + 0x318);
        lVar17 = (long)plVar16 - (long)__src >> 3;
        uVar6 = lVar17 + 1;
        if (uVar6 >> 0x3d != 0) {
          if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* try { // try from 00451f44 to 00451f63 has its CatchHandler @ 00451f68 */
            lVar5 = FUN_0045c594((undefined8 *)(param_2 + 0x318));
LAB_00451f4c:
            if (*(long *)(lVar2 + 0x28) == local_68) {
              lVar5 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00451e1c with catch @ 00451f64 */
                    /* catch() { ... } // from try @ 00451d58 with catch @ 00451f6c */
              lVar13 = *(long *)(param_2 + 0x318) + lVar13;
              if (lVar13 != *(long *)(param_2 + 800)) {
                *(long *)(param_2 + 800) = lVar13;
              }
              if (*(long *)(lVar2 + 0x28) == local_68) {
                lVar5 = FUN_0085cbfc();
              }
            }
          }
          goto LAB_00451fa8;
        }
        uVar7 = (long)*(long **)(param_2 + 0x328) - (long)__src;
        uVar10 = (long)uVar7 >> 2;
        if (uVar10 <= uVar6) {
          uVar10 = uVar6;
        }
        if (0x7ffffffffffffff7 < uVar7) {
          uVar10 = 0x1fffffffffffffff;
        }
        if (uVar10 == 0) {
          __dest = (void *)0x0;
        }
        else {
          if (uVar10 >> 0x3d != 0) goto LAB_00451f4c;
          __dest = (void *)FUN_00860984(uVar10 << 3);
        }
        plVar1 = (long *)((long)__dest + lVar17 * 8);
        plVar15 = plVar1 + 1;
        *plVar1 = lVar5;
        memcpy(__dest,__src,(long)plVar16 - (long)__src);
        *(void **)(param_2 + 0x318) = __dest;
        *(long **)(param_2 + 800) = plVar15;
        *(void **)(param_2 + 0x328) = (void *)((long)__dest + uVar10 * 8);
        if (__src != (void *)0x0) {
          free(__src);
        }
      }
      uVar6 = param_5[2];
      uVar19 = uVar19 + 1;
      lVar18 = lVar18 + 8;
      lVar14 = lVar14 + 0x30;
      *(long **)(param_2 + 800) = plVar15;
    } while (uVar19 < uVar6);
    lVar14 = *(long *)(param_2 + 0x318);
                    /* try { // try from 00451e1c to 00451e23 has its CatchHandler @ 00451f64 */
    lVar5 = FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),lVar18);
    if ((uVar19 < 8) || ((ulong)((lVar12 + lVar5) - (lVar14 + lVar9)) < 0x20)) {
      uVar6 = 0;
LAB_00451e4c:
      do {
        lVar9 = uVar6 * 8;
        uVar6 = uVar6 + 1;
        *(undefined8 *)(lVar5 + lVar9) = *(undefined8 *)(lVar14 + lVar13 + lVar9);
      } while (uVar19 != uVar6);
    }
    else {
      uVar6 = uVar19 & 0xfffffffffffffffc;
      puVar8 = (undefined8 *)(lVar5 + 0x10);
      puVar11 = (undefined8 *)(lVar13 + lVar14 + 0x10);
      uVar10 = uVar6;
      do {
        puVar3 = puVar11 + -1;
        uVar20 = puVar11[-2];
        uVar22 = puVar11[1];
        uVar21 = *puVar11;
        uVar10 = uVar10 - 4;
        puVar11 = puVar11 + 4;
        puVar8[-1] = *puVar3;
        puVar8[-2] = uVar20;
        puVar8[1] = uVar22;
        *puVar8 = uVar21;
        puVar8 = puVar8 + 4;
      } while (uVar10 != 0);
      if (uVar19 != uVar6) goto LAB_00451e4c;
    }
    lVar9 = *(long *)(param_2 + 800);
    lVar13 = *(long *)(param_2 + 0x318) + lVar13;
    *param_1 = uVar4;
    param_1[1] = lVar5;
    param_1[2] = uVar19;
    if (lVar13 == lVar9) goto LAB_00451e90;
  }
  *(long *)(param_2 + 800) = lVar13;
LAB_00451e90:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_00451fa8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar5);
}


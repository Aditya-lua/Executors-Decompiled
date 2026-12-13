// function: FUN_00444394
// address: 0x444394
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00444394(long param_1)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  uint uVar7;
  long lVar8;
  void *__dest;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  void *__src;
  long *plVar20;
  long *plVar21;
  ulong uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  long local_88;
  ulong uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  uVar22 = 0;
  plVar1 = (long *)(param_1 + 600);
  local_68 = *(long *)(lVar5 + 0x28);
  lVar9 = *(long *)(param_1 + 0x260);
  lVar14 = *(long *)(param_1 + 600);
  uVar16 = *(undefined8 *)(param_1 + 0xb8);
  lVar10 = lVar9 - lVar14;
  while (uVar7 = DAT_00882d60, uVar4 = *(int *)(param_1 + 0x90) - 0x126,
        (0x10 < uVar4 || (1 << (ulong)(uVar4 & 0x1f) & 0x10007U) == 0) &&
        *(int *)(param_1 + 0x90) != 0) {
    iVar3 = *(int *)(param_1 + 0x124);
    uVar4 = iVar3 + 1;
    *(uint *)(param_1 + 0x124) = uVar4;
    if (uVar7 < uVar4) {
      if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* try { // try from 00444694 to 004446ab has its CatchHandler @ 004446e8 */
        FUN_00442904(param_1 + 0x94,
                     "Exceeded allowed recursion depth; simplify your %s to make the code compile",
                     "block");
LAB_004446ac:
        if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* try { // try from 004446c0 to 004446df has its CatchHandler @ 004446e4 */
          FUN_0045c5bc(plVar1);
LAB_004446c8:
          if (*(long *)(lVar5 + 0x28) == local_68) {
            FUN_00266a44();
                    /* catch() { ... } // from try @ 00444570 with catch @ 004446e0 */
                    /* catch() { ... } // from try @ 00444438 with catch @ 004446ec */
            lVar10 = *(long *)(param_1 + 600) + lVar10;
            if (lVar10 != *(long *)(param_1 + 0x260)) {
              *(long *)(param_1 + 0x260) = lVar10;
            }
            if (*(long *)(lVar5 + 0x28) == local_68) {
              FUN_0085cbfc();
            }
          }
        }
      }
      goto LAB_00444720;
    }
                    /* try { // try from 00444438 to 004444cb has its CatchHandler @ 004446ec */
    lVar8 = FUN_00444724(param_1);
    *(int *)(param_1 + 0x124) = iVar3;
    if (*(int *)(param_1 + 0x90) == 0x3b) {
      FUN_00443ca4(param_1);
      *(undefined1 *)(lVar8 + 0x1c) = 1;
      *(undefined8 *)(lVar8 + 0x14) = *(undefined8 *)(param_1 + 0xb8);
    }
    plVar20 = *(long **)(param_1 + 0x260);
    if (plVar20 < *(long **)(param_1 + 0x268)) {
      plVar21 = plVar20 + 1;
      *plVar20 = lVar8;
    }
    else {
      __src = (void *)*plVar1;
      lVar13 = (long)plVar20 - (long)__src >> 3;
      uVar12 = lVar13 + 1;
      if (uVar12 >> 0x3d != 0) goto LAB_004446ac;
      uVar11 = (long)*(long **)(param_1 + 0x268) - (long)__src;
      uVar17 = (long)uVar11 >> 2;
      if (uVar17 <= uVar12) {
        uVar17 = uVar12;
      }
      if (0x7ffffffffffffff7 < uVar11) {
        uVar17 = 0x1fffffffffffffff;
      }
      if (uVar17 == 0) {
        __dest = (void *)0x0;
      }
      else {
        if (uVar17 >> 0x3d != 0) goto LAB_004446c8;
        __dest = (void *)FUN_00860984(uVar17 << 3);
      }
      plVar2 = (long *)((long)__dest + lVar13 * 8);
      plVar21 = plVar2 + 1;
      *plVar2 = lVar8;
      memcpy(__dest,__src,(long)plVar20 - (long)__src);
      *(void **)(param_1 + 600) = __dest;
      *(long **)(param_1 + 0x260) = plVar21;
      *(void **)(param_1 + 0x268) = (void *)((long)__dest + uVar17 * 8);
      if (__src != (void *)0x0) {
        free(__src);
      }
    }
    iVar3 = *(int *)(lVar8 + 8);
    uVar22 = uVar22 + 1;
    *(long **)(param_1 + 0x260) = plVar21;
    if (((DAT_00880e78 == iVar3) || (DAT_00880e88 == iVar3)) || (DAT_00880e98 == iVar3)) break;
  }
  uStack_70 = *(undefined8 *)(param_1 + 0x94);
  uVar19 = *(undefined8 *)(param_1 + 0xe8);
  local_78 = uVar16;
  if (uVar22 == 0) {
    local_88 = 0;
  }
  else {
    lVar8 = *plVar1;
                    /* try { // try from 00444570 to 004445f7 has its CatchHandler @ 004446e0 */
    local_88 = FUN_0043849c(uVar19,uVar22 << 3);
    if ((uVar22 < 8) || ((ulong)((lVar14 + local_88) - (lVar8 + lVar9)) < 0x20)) {
      uVar12 = 0;
    }
    else {
      uVar12 = uVar22 & 0xfffffffffffffffc;
      puVar15 = (undefined8 *)(local_88 + 0x10);
      puVar18 = (undefined8 *)(lVar10 + lVar8 + 0x10);
      uVar17 = uVar12;
      do {
        puVar6 = puVar18 + -1;
        uVar16 = puVar18[-2];
        uVar24 = puVar18[1];
        uVar23 = *puVar18;
        uVar17 = uVar17 - 4;
        puVar18 = puVar18 + 4;
        puVar15[-1] = *puVar6;
        puVar15[-2] = uVar16;
        puVar15[1] = uVar24;
        *puVar15 = uVar23;
        puVar15 = puVar15 + 4;
      } while (uVar17 != 0);
      if (uVar22 == uVar12) goto LAB_004445d4;
    }
    lVar13 = uVar22 - uVar12;
    puVar15 = (undefined8 *)(lVar8 + ((lVar9 + uVar12 * 8) - lVar14));
    puVar18 = (undefined8 *)(local_88 + uVar12 * 8);
    do {
      lVar13 = lVar13 + -1;
      *puVar18 = *puVar15;
      puVar15 = puVar15 + 1;
      puVar18 = puVar18 + 1;
    } while (lVar13 != 0);
  }
LAB_004445d4:
  uStack_80 = uVar22;
  uVar16 = FUN_0043849c(uVar19,0x38);
  FUN_00439488(uVar16,&local_78,&local_88,1);
  lVar10 = *(long *)(param_1 + 600) + lVar10;
  if (lVar10 != *(long *)(param_1 + 0x260)) {
    *(long *)(param_1 + 0x260) = lVar10;
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return uVar16;
  }
LAB_00444720:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


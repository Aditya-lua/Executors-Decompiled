// function: FUN_00462e00
// address: 0x462e00
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void * FUN_00462e00(void *param_1,undefined4 param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *__dest;
  void *pvVar4;
  void *extraout_x0;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  void *__src;
  long lVar10;
  long lVar11;
  undefined4 *puVar12;
  ulong uStack_a8;
  ulong uStack_a0;
  undefined5 uStack_98;
  undefined3 uStack_93;
  undefined4 uStack_90;
  undefined1 uStack_8c;
  long lStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  
  puVar3 = *(undefined4 **)((long)param_1 + 0x1f8);
  if (puVar3 < *(undefined4 **)((long)param_1 + 0x200)) {
    puVar12 = puVar3 + 1;
    *puVar3 = param_2;
    pvVar4 = param_1;
  }
  else {
    __src = *(void **)((long)param_1 + 0x1f0);
    lVar11 = (long)puVar3 - (long)__src >> 2;
    uVar1 = lVar11 + 1;
    if (uVar1 >> 0x3e != 0) {
      FUN_0046693c((long)param_1 + 0x1f0);
LAB_00462ee4:
      lVar5 = FUN_00266a44();
      pcStack_78 = FUN_00462ee8;
      lVar11 = tpidr_el0;
      lStack_88 = *(long *)(lVar11 + 0x28);
      uStack_a8 = 0;
      uStack_a0 = 0;
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_98 = 0;
      uStack_93 = 0;
      puStack_80 = (undefined1 *)((long)register0x00000008 + -0x50);
      FUN_0024480c(&uStack_a8);
      puVar8 = *(ulong **)(lVar5 + 0x210);
      if (puVar8 < *(ulong **)(lVar5 + 0x218)) {
        puVar6 = puVar8 + 4;
        puVar8[2] = CONCAT35(uStack_93,uStack_98);
        puVar8[1] = uStack_a0;
        *puVar8 = uStack_a8;
        *(undefined1 *)((long)puVar8 + 0x1c) = uStack_8c;
        *(undefined4 *)(puVar8 + 3) = uStack_90;
        lVar10 = *(long *)(lVar5 + 0x208);
        *(ulong **)(lVar5 + 0x210) = puVar6;
      }
      else {
        puVar6 = (ulong *)FUN_00466950(lVar5 + 0x208,&uStack_a8);
        lVar10 = *(long *)(lVar5 + 0x208);
        *(ulong **)(lVar5 + 0x210) = puVar6;
        if ((uStack_a8 & 1) != 0) {
          free((void *)CONCAT35(uStack_93,uStack_98));
        }
      }
      if (*(long *)(lVar11 + 0x28) != lStack_88) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return (void *)(ulong)((int)((ulong)((long)puVar6 - lVar10) >> 5) - 1);
    }
    uVar7 = (long)*(undefined4 **)((long)param_1 + 0x200) - (long)__src;
    uVar9 = (long)uVar7 >> 1;
    if (uVar9 <= uVar1) {
      uVar9 = uVar1;
    }
    if (0x7ffffffffffffffb < uVar7) {
      uVar9 = 0x3fffffffffffffff;
    }
    if (uVar9 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (uVar9 >> 0x3e != 0) goto LAB_00462ee4;
      __dest = (void *)FUN_00860984(uVar9 << 2);
    }
    puVar2 = (undefined4 *)((long)__dest + lVar11 * 4);
    puVar12 = puVar2 + 1;
    *puVar2 = param_2;
    pvVar4 = memcpy(__dest,__src,(long)puVar3 - (long)__src);
    *(void **)((long)param_1 + 0x1f0) = __dest;
    *(undefined4 **)((long)param_1 + 0x1f8) = puVar12;
    *(void **)((long)param_1 + 0x200) = (void *)((long)__dest + uVar9 * 4);
    if (__src != (void *)0x0) {
      free(__src);
      pvVar4 = extraout_x0;
    }
  }
  *(undefined4 **)((long)param_1 + 0x1f8) = puVar12;
  return pvVar4;
}


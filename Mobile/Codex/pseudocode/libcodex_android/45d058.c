// function: FUN_0045d058
// address: 0x45d058
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0045d058(undefined8 *param_1,ulong param_2,ulong *param_3)

{
  ulong uVar1;
  void *__s;
  undefined8 *puVar2;
  long lVar3;
  void *__dest;
  undefined8 *puVar4;
  undefined8 *extraout_x0;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  void *__src;
  void *__s_00;
  undefined8 *__ptr;
  long lVar11;
  ulong unaff_x24;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  long lStack_d8;
  long lStack_d0;
  long lStack_c8;
  long lStack_c0;
  long *plStack_b8;
  ulong uStack_b0;
  ulong uStack_a8;
  void *pvStack_a0;
  long lStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  ulong uStack_80;
  long lStack_78;
  
  __s_00 = (void *)param_1[1];
  if (param_2 <= (ulong)(param_1[2] - (long)__s_00 >> 3)) {
    puVar4 = param_1;
    if (param_2 != 0) {
      puVar4 = memset(__s_00,0,param_2 * 8);
      __s_00 = (void *)((long)__s_00 + param_2 * 8);
    }
    param_1[1] = __s_00;
    return puVar4;
  }
  __src = (void *)*param_1;
  lVar11 = (long)__s_00 - (long)__src >> 3;
  uVar1 = lVar11 + param_2;
  if (uVar1 >> 0x3d == 0) {
    uVar7 = param_1[2] - (long)__src;
    unaff_x24 = (long)uVar7 >> 2;
    if (unaff_x24 <= uVar1) {
      unaff_x24 = uVar1;
    }
    if (0x7ffffffffffffff7 < uVar7) {
      unaff_x24 = 0x1fffffffffffffff;
    }
    if (unaff_x24 == 0) {
      __dest = (void *)0x0;
LAB_0045d108:
      __s = (void *)((long)__dest + lVar11 * 8);
      memset(__s,0,param_2 * 8);
      puVar4 = memcpy(__dest,__src,(long)__s_00 - (long)__src);
      *param_1 = __dest;
      param_1[1] = (void *)((long)__s + param_2 * 8);
      param_1[2] = (void *)((long)__dest + unaff_x24 * 8);
      if (__src == (void *)0x0) {
        return puVar4;
      }
      free(__src);
      return extraout_x0;
    }
    if (unaff_x24 >> 0x3d == 0) {
      __dest = (void *)FUN_00860984(unaff_x24 << 3);
      goto LAB_0045d108;
    }
  }
  else {
    FUN_0045c594(param_1);
  }
  auVar14 = FUN_00266a44();
  plVar5 = auVar14._0_8_;
  pcStack_88 = FUN_0045d184;
  lVar3 = tpidr_el0;
  lStack_98 = *(long *)(lVar3 + 0x28);
  lVar8 = plVar5[1] - *plVar5 >> 4;
  uVar1 = lVar8 * -0x5555555555555555 + 1;
  uStack_80 = unaff_x24;
  lStack_78 = lVar11;
  if (uVar1 < 0x555555555555556) {
    plStack_b8 = plVar5 + 2;
    lVar11 = *plStack_b8 - *plVar5 >> 4;
    uVar7 = lVar11 * 0x5555555555555556;
    if (uVar7 <= uVar1) {
      uVar7 = uVar1;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar11 * -0x5555555555555555)) {
      uVar7 = 0x555555555555555;
    }
    if (uVar7 == 0) {
      lStack_d8 = 0;
      puStack_90 = (undefined1 *)((long)register0x00000008 + -0x50);
    }
    else {
      puStack_90 = (undefined1 *)((long)register0x00000008 + -0x50);
      if (0x555555555555555 < uVar7) goto LAB_0045d374;
      puStack_90 = (undefined1 *)((long)register0x00000008 + -0x50);
      lStack_d8 = FUN_00860984(uVar7 * 0x30);
    }
    lVar11 = lStack_d8 + lVar8 * 0x10;
    lStack_c0 = lStack_d8 + uVar7 * 0x30;
    lStack_d0 = lVar11;
    lStack_c8 = lVar11;
    if ((*param_3 & 1) == 0) {
      uStack_a8 = param_3[1];
      uStack_b0 = *param_3;
      pvStack_a0 = (void *)param_3[2];
    }
    else {
      FUN_0024a7cc(&uStack_b0,param_3[2],param_3[1]);
    }
    FUN_004428b0(lVar11,auVar14._8_8_,&uStack_b0);
    if ((uStack_b0 & 1) != 0) {
      free(pvStack_a0);
    }
    puVar12 = (undefined8 *)*plVar5;
    __ptr = (undefined8 *)plVar5[1];
    puVar4 = (undefined8 *)(lStack_c8 + 0x30);
    puVar2 = (undefined8 *)((long)puVar12 + (lStack_d0 - (long)__ptr));
    if (__ptr != puVar12) {
      puVar9 = puVar12;
      puVar10 = puVar2;
      do {
        *puVar10 = &PTR_LAB_0086acd0;
        uVar6 = puVar9[1];
        puVar10[2] = puVar9[2];
        puVar10[1] = uVar6;
        uVar13 = puVar9[4];
        uVar6 = puVar9[3];
        puVar10[5] = puVar9[5];
        puVar10[4] = uVar13;
        puVar10[3] = uVar6;
        puVar10 = puVar10 + 6;
        puVar9[4] = 0;
        puVar9[5] = 0;
        puVar9[3] = 0;
        puVar9 = puVar9 + 6;
      } while (puVar9 != __ptr);
      do {
        puVar10 = puVar12 + 6;
        (**(code **)*puVar12)(puVar12);
        puVar12 = puVar10;
      } while (puVar10 != __ptr);
      __ptr = (undefined8 *)*plVar5;
    }
    *plVar5 = (long)puVar2;
    plVar5[1] = (long)puVar4;
    plVar5[2] = lStack_c0;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
    if (*(long *)(lVar3 + 0x28) == lStack_98) {
      return puVar4;
    }
  }
  else {
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x50);
    if (*(long *)(lVar3 + 0x28) != lStack_98) goto LAB_0045d3c4;
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x50);
    FUN_0045c078(plVar5);
LAB_0045d374:
    if (*(long *)(lVar3 + 0x28) == lStack_98) {
      uVar6 = FUN_00266a44();
      FUN_0045c020(&lStack_d8);
      if (*(long *)(lVar3 + 0x28) == lStack_98) {
        FUN_0085cbfc(uVar6);
      }
    }
  }
LAB_0045d3c4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


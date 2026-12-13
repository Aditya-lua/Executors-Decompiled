// function: FUN_00461970
// address: 0x461970
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00461970(long param_1,void *param_2)

{
  long *plVar1;
  void *pvVar2;
  int iVar3;
  ulong uVar4;
  ulong extraout_x1;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  uint uVar10;
  long *plVar11;
  long *__n;
  void *__src;
  undefined8 *puVar12;
  void *pvVar13;
  size_t __n_00;
  undefined1 auVar14 [16];
  undefined1 auVar15 [12];
  undefined4 auStack_e8 [2];
  ulong uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  ulong uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  long lStack_90;
  code *pcStack_88;
  long lStack_80;
  undefined8 local_68;
  
  if (((*(long *)(param_1 + 0x158) != 0) &&
      (auVar14 = FUN_00468e18(param_1 + 0x130,param_2), (auVar14._8_8_ & 1) != 0)) &&
     (*(long *)(param_1 + 0x130) != 0)) {
    uVar10 = *(uint *)(*(long *)(param_1 + 0x130) + auVar14._0_8_ * 0x10c + 0x108);
    goto LAB_00461cc8;
  }
  plVar11 = (long *)(param_1 + 0x60);
  uVar10 = (int)((ulong)(*(long *)(param_1 + 0x68) - *plVar11) >> 3) * -0x33333333;
  if (uVar10 >> 0x17 != 0) {
    uVar10 = 0xffffffff;
    goto LAB_00461cc8;
  }
  __n = (long *)(param_1 + 0xa8);
  lVar8 = *__n;
  lVar7 = *(long *)(param_1 + 0xb0);
  if (((ulong)(*(long *)(param_1 + 0x150) * 3) >> 2 <= *(ulong *)(param_1 + 0x158)) &&
     (((*(ulong *)(param_1 + 0x158) == 0 ||
       (FUN_00468e18(param_1 + 0x130,param_2), (extraout_x1 & 1) == 0)) ||
      (*(long *)(param_1 + 0x130) == 0)))) {
    FUN_00468f90(param_1 + 0x130);
  }
  auVar14 = FUN_00468e18(param_1 + 0x130,param_2);
  uVar4 = auVar14._0_8_;
  if ((auVar14._8_8_ & 1) == 0) {
    pvVar13 = (void *)(*(long *)(param_1 + 0x130) + uVar4 * 0x10c);
    uVar5 = uVar4 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(*(long *)(param_1 + 0x148) + uVar5) =
         *(ulong *)(*(long *)(param_1 + 0x148) + uVar5) | 1L << (uVar4 & 0x3f);
    memcpy(pvVar13,param_2,0x108);
    lVar6 = *(long *)(param_1 + 0x158);
    *(undefined4 *)((long)pvVar13 + 0x108) = 0;
    *(long *)(param_1 + 0x158) = lVar6 + 1;
  }
  pvVar13 = *(void **)(param_1 + 0xb0);
  pvVar2 = *(void **)(param_1 + 0xb8);
  *(uint *)(*(long *)(param_1 + 0x130) + uVar4 * 0x10c + 0x108) = uVar10;
  if (pvVar13 < pvVar2) {
    memcpy(pvVar13,param_2,0x108);
    lVar6 = (long)pvVar13 + 0x108;
LAB_00461bac:
    *(long *)(param_1 + 0xb0) = lVar6;
    puVar9 = *(undefined8 **)(param_1 + 0x68);
    iVar3 = (int)((ulong)(lVar7 - lVar8) >> 3) * 0x3e0f83e1;
    if (puVar9 < *(undefined8 **)(param_1 + 0x70)) {
      *(int *)(puVar9 + 1) = iVar3;
      puVar12 = puVar9 + 5;
      *(undefined8 *)((long)puVar9 + 0xc) = 0;
      *(undefined8 *)((long)puVar9 + 0x1c) = 0;
      *puVar9 = 7;
      *(undefined8 *)((long)puVar9 + 0x14) = 0;
      *(undefined4 *)((long)puVar9 + 0x24) = 0;
    }
    else {
      pvVar13 = (void *)*plVar11;
      __n = (long *)((long)puVar9 - (long)pvVar13);
      plVar1 = (long *)(((long)__n >> 3) * -0x3333333333333333 + 1);
      if ((long *)0x666666666666666 < plVar1) goto LAB_00461cf8;
      lVar8 = (long)*(undefined8 **)(param_1 + 0x70) - (long)pvVar13 >> 3;
      plVar11 = (long *)(lVar8 * -0x6666666666666666);
      if (plVar11 <= plVar1) {
        plVar11 = plVar1;
      }
      if (0x333333333333332 < (ulong)(lVar8 * -0x3333333333333333)) {
        plVar11 = (long *)0x666666666666666;
      }
      if (plVar11 == (long *)0x0) {
        lVar8 = 0;
      }
      else {
        if ((long *)0x666666666666666 < plVar11) goto LAB_00461cec;
        lVar8 = FUN_00860984((long)plVar11 * 0x28);
      }
      puVar9 = (undefined8 *)(lVar8 + ((long)__n >> 3) * 8);
      *puVar9 = 7;
      *(int *)(puVar9 + 1) = iVar3;
      puVar12 = puVar9 + 5;
      *(undefined8 *)((long)puVar9 + 0xc) = 0;
      *(undefined8 *)((long)puVar9 + 0x1c) = 0;
      *(undefined8 *)((long)puVar9 + 0x14) = 0;
      *(undefined4 *)((long)puVar9 + 0x24) = 0;
      memcpy((void *)((long)puVar9 - (long)__n),pvVar13,(size_t)__n);
      *(void **)(param_1 + 0x60) = (void *)((long)puVar9 - (long)__n);
      *(undefined8 **)(param_1 + 0x68) = puVar12;
      *(long *)(param_1 + 0x70) = lVar8 + (long)plVar11 * 0x28;
      if (pvVar13 != (void *)0x0) {
        free(pvVar13);
      }
    }
    *(undefined8 **)(param_1 + 0x68) = puVar12;
LAB_00461cc8:
    return (ulong)uVar10;
  }
  __src = (void *)*__n;
  __n_00 = (long)pvVar13 - (long)__src;
  uVar4 = ((long)__n_00 >> 3) * 0xf83e0f83e0f83e1 + 1;
  local_68 = lVar7;
  if (uVar4 < 0xf83e0f83e0f83f) {
    lVar7 = (long)pvVar2 - (long)__src >> 3;
    uVar5 = lVar7 * 0x1f07c1f07c1f07c2;
    if (uVar5 <= uVar4) {
      uVar5 = uVar4;
    }
    if (0x7c1f07c1f07c1e < (ulong)(lVar7 * 0xf83e0f83e0f83e1)) {
      uVar5 = 0xf83e0f83e0f83e;
    }
    if (uVar5 == 0) {
      lVar7 = 0;
LAB_00461b5c:
      pvVar13 = (void *)(lVar7 + ((long)__n_00 >> 3) * 8);
      memcpy(pvVar13,param_2,0x108);
      lVar6 = (long)pvVar13 + 0x108;
      memcpy((void *)((long)pvVar13 - __n_00),__src,__n_00);
      *(void **)(param_1 + 0xa8) = (void *)((long)pvVar13 - __n_00);
      *(long *)(param_1 + 0xb0) = lVar6;
      *(ulong *)(param_1 + 0xb8) = lVar7 + uVar5 * 0x108;
      if (__src != (void *)0x0) {
        free(__src);
      }
      lVar7 = local_68;
      goto LAB_00461bac;
    }
    if (uVar5 < 0xf83e0f83e0f83f) {
      lVar7 = FUN_00860984(uVar5 * 0x108);
      goto LAB_00461b5c;
    }
LAB_00461cec:
    FUN_00266a44();
  }
  FUN_004666f8(__n);
LAB_00461cf8:
  auVar15 = FUN_00466124(plVar11);
  pcStack_88 = FUN_00461d00;
  lVar8 = tpidr_el0;
  lStack_98 = *(long *)(lVar8 + 0x28);
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_c0 = 8;
  uStack_b8 = (ulong)auVar15._8_4_;
  auStack_e8[0] = 8;
  uStack_e0 = (ulong)auVar15._8_4_;
  uStack_a0 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  lStack_90 = (long)register0x00000008 + -0x60;
  lStack_80 = param_1;
  uVar4 = FUN_00461248(auVar15._0_8_,auStack_e8,&uStack_c0);
  if (*(long *)(lVar8 + 0x28) != lStack_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


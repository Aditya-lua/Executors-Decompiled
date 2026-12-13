// function: FUN_00540b94
// address: 0x540b94
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_00540b94(ulong *param_1,ulong param_2)

{
  long lVar1;
  void *pvVar2;
  ulong *puVar3;
  ulong *extraout_x0;
  long *plVar4;
  undefined8 uVar5;
  size_t __n;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  void *pvVar9;
  undefined1 *__dest;
  undefined1 auVar10 [16];
  long lStack_c0;
  ulong *puStack_b8;
  ulong *puStack_b0;
  long lStack_a8;
  long *plStack_a0;
  long lStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  pvVar9 = (void *)*param_1;
  if (param_2 <= (ulong)(((long)(param_1[2] - (long)pvVar9) >> 3) * -0x5555555555555555)) {
    return param_1;
  }
  if (param_2 < 0xaaaaaaaaaaaaaab) {
    uVar6 = param_1[1];
    pvVar2 = (void *)FUN_00860984(param_2 * 0x18);
    puVar3 = memcpy(pvVar2,pvVar9,uVar6 - (long)pvVar9);
    *param_1 = (ulong)pvVar2;
    param_1[1] = (long)pvVar2 + (uVar6 - (long)pvVar9);
    param_1[2] = (ulong)((long)pvVar2 + param_2 * 0x18);
    if (pvVar9 == (void *)0x0) {
      return puVar3;
    }
    free(pvVar9);
    return extraout_x0;
  }
  auVar10 = FUN_002ede20();
  plVar4 = auVar10._0_8_;
  pcStack_88 = FUN_00540c5c;
  lVar1 = tpidr_el0;
  lStack_98 = *(long *)(lVar1 + 0x28);
  puVar3 = (ulong *)(plVar4[1] - *plVar4);
  uVar6 = ((long)puVar3 >> 3) * -0x5555555555555555 + 1;
  if (uVar6 < 0xaaaaaaaaaaaaaab) {
    plStack_a0 = plVar4 + 2;
    lVar7 = *plStack_a0 - *plVar4 >> 3;
    uVar8 = lVar7 * 0x5555555555555556;
    if (uVar8 <= uVar6) {
      uVar8 = uVar6;
    }
    if (0x555555555555554 < (ulong)(lVar7 * -0x5555555555555555)) {
      uVar8 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar8 == 0) {
      lStack_c0 = 0;
      puStack_90 = (undefined1 *)((long)register0x00000008 + -0x50);
LAB_00540d08:
      puVar3 = (ulong *)(lStack_c0 + (long)puVar3);
      lStack_a8 = lStack_c0 + uVar8 * 0x18;
      uVar6 = auVar10._8_8_[1];
      puStack_b8 = puVar3;
      puStack_b0 = puVar3;
      if (0xfffffffffffffff7 < uVar6) goto LAB_00540e00;
      pvVar9 = (void *)*auVar10._8_8_;
      if (uVar6 < 0x17) {
        __dest = (undefined1 *)((long)puVar3 + 1);
        *(char *)puVar3 = (char)((int)uVar6 << 1);
        if (uVar6 != 0) goto LAB_00540d6c;
      }
      else {
        uVar8 = 0x19;
        if ((uVar6 | 7) != 0x17) {
          uVar8 = (uVar6 | 7) + 1;
        }
        __dest = (undefined1 *)FUN_00860984(uVar8);
        puVar3[1] = uVar6;
        puVar3[2] = (ulong)__dest;
        *puVar3 = uVar8 | 1;
LAB_00540d6c:
        memmove(__dest,pvVar9,uVar6);
      }
      __dest[uVar6] = 0;
      __n = plVar4[1] - *plVar4;
      pvVar2 = (void *)((long)puStack_b8 - __n);
      puVar3 = puStack_b0 + 3;
      memcpy(pvVar2,(void *)*plVar4,__n);
      pvVar9 = (void *)*plVar4;
      *plVar4 = (long)pvVar2;
      plVar4[1] = (long)puVar3;
      plVar4[2] = lStack_a8;
      if (pvVar9 != (void *)0x0) {
        free(pvVar9);
      }
      if (*(long *)(lVar1 + 0x28) == lStack_98) {
        return puVar3;
      }
      goto LAB_00540e50;
    }
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x50);
    if (uVar8 < 0xaaaaaaaaaaaaaab) {
      puStack_90 = (undefined1 *)((long)register0x00000008 + -0x50);
      lStack_c0 = FUN_00860984(uVar8 * 0x18);
      goto LAB_00540d08;
    }
  }
  else {
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x50);
    if (*(long *)(lVar1 + 0x28) != lStack_98) goto LAB_00540e50;
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x50);
    FUN_002ede20(plVar4);
LAB_00540e00:
    if (*(long *)(lVar1 + 0x28) != lStack_98) goto LAB_00540e50;
    FUN_001f3b50(puVar3);
  }
  if (*(long *)(lVar1 + 0x28) == lStack_98) {
    uVar5 = FUN_00266a44();
    FUN_002edda8(&lStack_c0);
    if (*(long *)(lVar1 + 0x28) == lStack_98) {
      FUN_0085cbfc(uVar5);
    }
  }
LAB_00540e50:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


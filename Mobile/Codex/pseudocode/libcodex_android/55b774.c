// function: FUN_0055b774
// address: 0x55b774
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0055b774(long *param_1,undefined8 param_2)

{
  void *pvVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  void *__ptr;
  long lVar8;
  void *pvVar9;
  long lVar10;
  long local_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar7 = param_1[1] - *param_1;
  uVar4 = (lVar7 >> 3) * -0x5075075075075075 + 1;
  if (uVar4 < 0xea0ea0ea0ea0eb) {
    local_70 = param_1 + 2;
    lVar5 = *local_70 - *param_1 >> 3;
    uVar6 = lVar5 * 0x5f15f15f15f15f16;
    if (uVar6 <= uVar4) {
      uVar6 = uVar4;
    }
    if (0x75075075075074 < (ulong)(lVar5 * -0x5075075075075075)) {
      uVar6 = 0xea0ea0ea0ea0ea;
    }
    if (uVar6 == 0) {
      local_90 = 0;
    }
    else {
      if (0xea0ea0ea0ea0ea < uVar6) goto LAB_0055b924;
      local_90 = FUN_00860984(uVar6 * 0x118);
    }
    lVar7 = local_90 + lVar7;
    lVar10 = local_90 + uVar6 * 0x118;
    lStack_88 = lVar7;
    local_80 = lVar7;
    lStack_78 = lVar10;
                    /* try { // try from 0055b858 to 0055b85f has its CatchHandler @ 0055b938 */
    FUN_00544278(lVar7,param_2);
    __ptr = (void *)*param_1;
    pvVar1 = (void *)param_1[1];
    lVar5 = lVar7 + 0x118;
    lVar7 = lVar7 + ((long)__ptr - (long)pvVar1);
    local_80 = lVar5;
    if ((long)__ptr - (long)pvVar1 != 0) {
      lVar8 = lVar7;
      pvVar9 = __ptr;
      do {
                    /* try { // try from 0055b884 to 0055b88f has its CatchHandler @ 0055b940 */
        FUN_00544278(lVar8,pvVar9);
        pvVar9 = (void *)((long)pvVar9 + 0x118);
        lVar8 = lVar8 + 0x118;
      } while (pvVar9 != pvVar1);
      do {
        FUN_00526c98(__ptr);
        __ptr = (void *)((long)__ptr + 0x118);
      } while (__ptr != pvVar1);
      __ptr = (void *)*param_1;
    }
    *param_1 = lVar7;
    param_1[1] = lVar5;
    param_1[2] = lVar10;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    if (*(long *)(lVar2 + 0x28) == local_68) {
      return lVar5;
    }
  }
  else {
    if (*(long *)(lVar2 + 0x28) != local_68) goto LAB_0055b980;
    FUN_00543644(param_1);
LAB_0055b924:
    if (*(long *)(lVar2 + 0x28) == local_68) {
      uVar3 = FUN_00266a44();
                    /* catch() { ... } // from try @ 0055b858 with catch @ 0055b938 */
      FUN_0054421c(&local_90);
      if (*(long *)(lVar2 + 0x28) == local_68) {
        FUN_0085cbfc(uVar3);
      }
    }
  }
LAB_0055b980:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


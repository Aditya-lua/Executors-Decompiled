// function: FUN_00534bbc
// address: 0x534bbc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00534bbc(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  void *__ptr;
  long unaff_x22;
  long lVar6;
  void *pvVar7;
  void *pvVar8;
  long unaff_x28;
  long local_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  __ptr = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr >> 3) * -0x5075075075075075) < param_2) {
    if (0xea0ea0ea0ea0ea < param_2) {
      if (*(long *)(lVar3 + 0x28) == local_68) {
        uVar5 = FUN_00543644(param_1);
                    /* catch() { ... } // from try @ 00534c74 with catch @ 00534d10 */
        for (; unaff_x28 != 0; unaff_x28 = unaff_x28 + 0x118) {
          unaff_x22 = unaff_x22 + -0x118;
          FUN_00526c98(unaff_x22);
        }
        FUN_0054421c(&local_90);
        if (*(long *)(lVar3 + 0x28) == local_68) {
          FUN_0085cbfc(uVar5);
        }
      }
      goto LAB_00534d50;
    }
    pvVar8 = (void *)param_1[1];
    local_70 = param_1 + 2;
    lVar4 = FUN_00860984(param_2 * 0x118);
    lVar1 = lVar4 + param_2 * 0x118;
    lVar2 = lVar4 + ((long)pvVar8 - (long)__ptr);
    local_90 = lVar4;
    lStack_88 = lVar2;
    local_80 = lVar2;
    lStack_78 = lVar1;
    if ((long)pvVar8 - (long)__ptr != 0) {
      lVar6 = lVar4;
      pvVar7 = __ptr;
      do {
                    /* try { // try from 00534c74 to 00534c7f has its CatchHandler @ 00534d10 */
        FUN_00544278(lVar6,pvVar7);
        pvVar7 = (void *)((long)pvVar7 + 0x118);
        lVar6 = lVar6 + 0x118;
      } while (pvVar7 != pvVar8);
      do {
        FUN_00526c98(__ptr);
        __ptr = (void *)((long)__ptr + 0x118);
      } while (__ptr != pvVar8);
      __ptr = (void *)*param_1;
    }
    *param_1 = lVar4;
    param_1[1] = lVar2;
    param_1[2] = lVar1;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_00534d50:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


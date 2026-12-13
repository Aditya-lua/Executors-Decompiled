// function: FUN_0078cc14
// address: 0x78cc14
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 * FUN_0078cc14(long *param_1,undefined4 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  long lVar6;
  void *__ptr;
  undefined8 uVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined4 *puVar10;
  long lVar11;
  ulong uVar12;
  undefined4 *__ptr_00;
  long lVar13;
  void *pvVar14;
  void *pvVar15;
  undefined8 uVar16;
  long local_90;
  undefined4 *puStack_88;
  undefined4 *local_80;
  long lStack_78;
  long *local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  lVar13 = param_1[1] - *param_1;
  uVar9 = (lVar13 >> 3) * -0x3333333333333333 + 1;
  if (uVar9 < 0x666666666666667) {
    local_70 = param_1 + 2;
    lVar11 = *local_70 - *param_1 >> 3;
    uVar12 = lVar11 * -0x6666666666666666;
    if (uVar12 <= uVar9) {
      uVar12 = uVar9;
    }
    if (0x333333333333332 < (ulong)(lVar11 * -0x3333333333333333)) {
      uVar12 = 0x666666666666666;
    }
    if (uVar12 == 0) {
      local_90 = 0;
    }
    else {
      if (0x666666666666666 < uVar12) goto LAB_0078ce40;
      local_90 = FUN_00860984(uVar12 * 0x28);
    }
    lVar11 = local_90 + uVar12 * 0x28;
    puVar2 = (undefined4 *)(local_90 + lVar13);
    *puVar2 = *param_2;
    *(undefined8 *)(puVar2 + 4) = 0;
    *(undefined8 *)(puVar2 + 6) = 0;
    *(undefined8 *)(puVar2 + 2) = 0;
    puStack_88 = puVar2;
    local_80 = puVar2;
    lStack_78 = lVar11;
                    /* try { // try from 0078cd18 to 0078cd1b has its CatchHandler @ 0078ce54 */
    FUN_00654dd0();
    __ptr_00 = (undefined4 *)*param_1;
    puVar4 = (undefined4 *)param_1[1];
    *(undefined8 *)(puVar2 + 8) = *(undefined8 *)(param_3 + 0x18);
    puVar3 = (undefined4 *)((long)puVar2 + ((long)__ptr_00 - (long)puVar4));
    if ((long)__ptr_00 - (long)puVar4 != 0) {
      puVar8 = __ptr_00;
      puVar10 = puVar3;
      do {
        uVar5 = *puVar8;
        *(undefined8 *)(puVar10 + 4) = 0;
        *(undefined8 *)(puVar10 + 6) = 0;
        *(undefined8 *)(puVar10 + 2) = 0;
        uVar16 = *(undefined8 *)(puVar8 + 4);
        uVar7 = *(undefined8 *)(puVar8 + 2);
        *puVar10 = uVar5;
        *(undefined8 *)(puVar10 + 4) = uVar16;
        *(undefined8 *)(puVar10 + 2) = uVar7;
        *(undefined8 *)(puVar10 + 6) = *(undefined8 *)(puVar8 + 6);
        puVar1 = (undefined8 *)(puVar8 + 8);
        *(undefined8 *)(puVar8 + 2) = 0;
        *(undefined8 *)(puVar8 + 4) = 0;
        *(undefined8 *)(puVar8 + 6) = 0;
        puVar8 = puVar8 + 10;
        *(undefined8 *)(puVar10 + 8) = *puVar1;
        puVar10 = puVar10 + 10;
      } while (puVar8 != puVar4);
      do {
        pvVar15 = *(void **)(__ptr_00 + 2);
        if (pvVar15 != (void *)0x0) {
          pvVar14 = *(void **)(__ptr_00 + 4);
          __ptr = pvVar15;
          if (pvVar15 != pvVar14) {
            do {
              pvVar14 = (void *)((long)pvVar14 + -0xe8);
              FUN_00526810(pvVar14);
            } while (pvVar14 != pvVar15);
            __ptr = *(void **)(__ptr_00 + 2);
          }
          *(void **)(__ptr_00 + 4) = pvVar15;
          free(__ptr);
        }
        __ptr_00 = __ptr_00 + 10;
      } while (__ptr_00 != puVar4);
      __ptr_00 = (undefined4 *)*param_1;
    }
    *param_1 = (long)puVar3;
    param_1[1] = (long)(puVar2 + 10);
    param_1[2] = lVar11;
    if (__ptr_00 != (undefined4 *)0x0) {
      free(__ptr_00);
    }
    if (*(long *)(lVar6 + 0x28) == local_68) {
      return puVar2 + 10;
    }
  }
  else {
    if (*(long *)(lVar6 + 0x28) != local_68) goto LAB_0078ce78;
    FUN_0078ba88(param_1);
LAB_0078ce40:
    if (*(long *)(lVar6 + 0x28) == local_68) {
      uVar7 = FUN_00266a44();
                    /* catch() { ... } // from try @ 0078cd18 with catch @ 0078ce54 */
      FUN_0078ce7c(&local_90);
      if (*(long *)(lVar6 + 0x28) == local_68) {
        FUN_0085cbfc(uVar7);
      }
    }
  }
LAB_0078ce78:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// function: FUN_0048f3f4
// address: 0x48f3f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0048f3f4(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  undefined1 uVar4;
  long lVar5;
  undefined8 *puVar6;
  void *__ptr;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long local_70;
  undefined8 *puStack_68;
  undefined8 *local_60;
  long lStack_58;
  long *local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  lVar7 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar7 * 0x6db6db6db6db6db7 + 1;
  if (uVar1 < 0x492492492492493) {
    plVar2 = param_1 + 2;
    lVar8 = *plVar2 - *param_1 >> 3;
    uVar10 = lVar8 * -0x2492492492492492;
    if (uVar10 <= uVar1) {
      uVar10 = uVar1;
    }
    if (0x249249249249248 < (ulong)(lVar8 * 0x6db6db6db6db6db7)) {
      uVar10 = 0x492492492492492;
    }
    local_50 = plVar2;
    if (uVar10 == 0) {
      local_70 = 0;
    }
    else {
      if (0x492492492492492 < uVar10) goto LAB_0048f590;
      local_70 = FUN_00860984(uVar10 * 0x38);
    }
    uVar9 = *param_2;
    uVar12 = param_2[2];
    uVar11 = param_2[1];
    puStack_68 = (undefined8 *)(local_70 + lVar7 * 8);
    *param_2 = 0;
    param_2[1] = 0;
    lStack_58 = local_70 + uVar10 * 0x38;
    *puStack_68 = uVar9;
    uVar9 = param_2[3];
    param_2[2] = 0;
    param_2[3] = 0;
    puStack_68[2] = uVar12;
    puStack_68[1] = uVar11;
    uVar12 = param_2[5];
    uVar11 = param_2[4];
    param_2[4] = 0;
    param_2[5] = 0;
    lVar8 = *param_1;
    lVar3 = param_1[1];
    puStack_68[3] = uVar9;
    uVar4 = *(undefined1 *)(param_2 + 6);
    puStack_68[5] = uVar12;
    puStack_68[4] = uVar11;
    *(undefined1 *)(puStack_68 + 6) = uVar4;
    *(undefined1 *)(param_2 + 6) = 0x40;
    local_60 = puStack_68 + 7;
    lVar7 = (long)puStack_68 + (lVar8 - lVar3);
                    /* try { // try from 0048f520 to 0048f52b has its CatchHandler @ 0048f5a4 */
    FUN_0048f680(plVar2,lVar8,lVar3,lVar7);
    puVar6 = local_60;
    __ptr = (void *)*param_1;
    *param_1 = lVar7;
    param_1[2] = lStack_58;
    param_1[1] = (long)local_60;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    if (*(long *)(lVar5 + 0x28) == local_48) {
      return puVar6;
    }
  }
  else {
    if (*(long *)(lVar5 + 0x28) != local_48) goto LAB_0048f5c8;
    FUN_0048f66c(param_1);
LAB_0048f590:
    if (*(long *)(lVar5 + 0x28) == local_48) {
      uVar9 = FUN_00266a44();
                    /* catch() { ... } // from try @ 0048f520 with catch @ 0048f5a4 */
      FUN_0048f5cc(&local_70);
      if (*(long *)(lVar5 + 0x28) == local_48) {
        FUN_0085cbfc(uVar9);
      }
    }
  }
LAB_0048f5c8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


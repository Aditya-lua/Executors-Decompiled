// function: FUN_0045d184
// address: 0x45d184
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0045d184(long *param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *__ptr;
  undefined8 *puVar10;
  undefined8 uVar11;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  lVar5 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar5 * -0x5555555555555555 + 1;
  if (uVar1 < 0x555555555555556) {
    local_68 = param_1 + 2;
    lVar7 = *local_68 - *param_1 >> 4;
    uVar9 = lVar7 * 0x5555555555555556;
    if (uVar9 <= uVar1) {
      uVar9 = uVar1;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar7 * -0x5555555555555555)) {
      uVar9 = 0x555555555555555;
    }
    if (uVar9 == 0) {
      local_88 = 0;
    }
    else {
      if (0x555555555555555 < uVar9) goto LAB_0045d374;
      local_88 = FUN_00860984(uVar9 * 0x30);
    }
    lVar5 = local_88 + lVar5 * 0x10;
    local_70 = local_88 + uVar9 * 0x30;
    local_80 = lVar5;
    local_78 = lVar5;
    if ((*param_3 & 1) == 0) {
      uStack_58 = param_3[1];
      local_60 = *param_3;
      local_50 = (void *)param_3[2];
    }
    else {
                    /* try { // try from 0045d26c to 0045d273 has its CatchHandler @ 0045d388 */
      FUN_0024a7cc(&local_60,param_3[2],param_3[1]);
    }
                    /* try { // try from 0045d274 to 0045d283 has its CatchHandler @ 0045d390 */
    FUN_004428b0(lVar5,param_2,&local_60);
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    puVar10 = (undefined8 *)*param_1;
    __ptr = (undefined8 *)param_1[1];
    lVar5 = local_78 + 0x30;
    puVar2 = (undefined8 *)((long)puVar10 + (local_80 - (long)__ptr));
    if (__ptr != puVar10) {
      puVar6 = puVar10;
      puVar8 = puVar2;
      do {
        *puVar8 = &PTR_LAB_0086acd0;
        uVar4 = puVar6[1];
        puVar8[2] = puVar6[2];
        puVar8[1] = uVar4;
        uVar11 = puVar6[4];
        uVar4 = puVar6[3];
        puVar8[5] = puVar6[5];
        puVar8[4] = uVar11;
        puVar8[3] = uVar4;
        puVar8 = puVar8 + 6;
        puVar6[4] = 0;
        puVar6[5] = 0;
        puVar6[3] = 0;
        puVar6 = puVar6 + 6;
      } while (puVar6 != __ptr);
      do {
        puVar8 = puVar10 + 6;
        (**(code **)*puVar10)(puVar10);
        puVar10 = puVar8;
      } while (puVar8 != __ptr);
      __ptr = (undefined8 *)*param_1;
    }
    *param_1 = (long)puVar2;
    param_1[1] = lVar5;
    param_1[2] = local_70;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return lVar5;
    }
  }
  else {
    if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_0045d3c4;
    FUN_0045c078(param_1);
LAB_0045d374:
    if (*(long *)(lVar3 + 0x28) == local_48) {
      uVar4 = FUN_00266a44();
                    /* catch() { ... } // from try @ 0045d26c with catch @ 0045d388 */
      FUN_0045c020(&local_88);
      if (*(long *)(lVar3 + 0x28) == local_48) {
        FUN_0085cbfc(uVar4);
      }
    }
  }
LAB_0045d3c4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


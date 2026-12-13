// function: FUN_004662cc
// address: 0x4662cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_004662cc(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 *__ptr;
  undefined8 *puVar10;
  undefined8 uVar11;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  long *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  lVar4 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar4 * -0xf0f0f0f0f0f0f0f + 1;
  if (uVar1 < 0x1e1e1e1e1e1e1e2) {
    local_50 = param_1 + 2;
    lVar7 = *local_50 - *param_1 >> 3;
    uVar8 = lVar7 * -0x1e1e1e1e1e1e1e1e;
    if (uVar8 <= uVar1) {
      uVar8 = uVar1;
    }
    if (0xf0f0f0f0f0f0ef < (ulong)(lVar7 * -0xf0f0f0f0f0f0f0f)) {
      uVar8 = 0x1e1e1e1e1e1e1e1;
    }
    if (uVar8 == 0) {
      local_70 = 0;
    }
    else {
      if (0x1e1e1e1e1e1e1e1 < uVar8) goto LAB_004664d0;
      local_70 = FUN_00860984(uVar8 * 0x88);
    }
    local_68 = local_70 + lVar4 * 8;
    local_58 = local_70 + uVar8 * 0x88;
    local_60 = local_68;
                    /* try { // try from 00466390 to 00466397 has its CatchHandler @ 004664e4 */
    FUN_0046650c(local_68,param_2);
    puVar10 = (undefined8 *)*param_1;
    __ptr = (undefined8 *)param_1[1];
    lVar4 = local_60 + 0x88;
    puVar2 = (undefined8 *)((long)puVar10 + (local_68 - (long)__ptr));
    if (__ptr != puVar10) {
      puVar5 = puVar10;
      puVar6 = puVar2;
      do {
        uVar11 = puVar5[1];
        uVar9 = *puVar5;
        puVar6[2] = puVar5[2];
        puVar6[1] = uVar11;
        *puVar6 = uVar9;
        uVar9 = puVar5[3];
        puVar5[1] = 0;
        puVar5[2] = 0;
        *puVar5 = 0;
        *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(puVar5 + 4);
        puVar6[3] = uVar9;
        uVar11 = puVar5[6];
        uVar9 = puVar5[5];
        puVar6[7] = puVar5[7];
        puVar6[6] = uVar11;
        puVar6[5] = uVar9;
        uVar11 = puVar5[9];
        uVar9 = puVar5[8];
        puVar5[6] = 0;
        puVar5[7] = 0;
        puVar5[5] = 0;
        puVar6[10] = puVar5[10];
        puVar6[9] = uVar11;
        puVar6[8] = uVar9;
        puVar5[8] = 0;
        puVar5[9] = 0;
        puVar5[10] = 0;
        puVar6[0xb] = 0;
        puVar6[0xc] = 0;
        puVar6[0xd] = 0;
        uVar9 = puVar5[0xb];
        puVar6[0xc] = puVar5[0xc];
        puVar6[0xb] = uVar9;
        puVar6[0xd] = puVar5[0xd];
        uVar11 = puVar5[0xf];
        uVar9 = puVar5[0xe];
        puVar5[0xb] = 0;
        puVar5[0xc] = 0;
        puVar5[0xd] = 0;
        puVar6[0x10] = puVar5[0x10];
        puVar6[0xf] = uVar11;
        puVar6[0xe] = uVar9;
        puVar6 = puVar6 + 0x11;
        puVar5[0xf] = 0;
        puVar5[0x10] = 0;
        puVar5[0xe] = 0;
        puVar5 = puVar5 + 0x11;
      } while (puVar5 != __ptr);
      do {
        FUN_004661a0(puVar10);
        puVar10 = puVar10 + 0x11;
      } while (puVar10 != __ptr);
      __ptr = (undefined8 *)*param_1;
    }
    *param_1 = (long)puVar2;
    param_1[1] = lVar4;
    param_1[2] = local_58;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return lVar4;
    }
  }
  else {
    if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_00466508;
    FUN_00466138(param_1);
LAB_004664d0:
    if (*(long *)(lVar3 + 0x28) == local_48) {
      uVar9 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00466390 with catch @ 004664e4 */
      FUN_0046614c(&local_70);
      if (*(long *)(lVar3 + 0x28) == local_48) {
        FUN_0085cbfc(uVar9);
      }
    }
  }
LAB_00466508:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


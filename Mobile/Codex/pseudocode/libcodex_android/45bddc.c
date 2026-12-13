// function: FUN_0045bddc
// address: 0x45bddc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0045bddc(long *param_1,long param_2)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  undefined8 *__ptr;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  long local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  long local_68;
  long *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  __ptr = (undefined8 *)*param_1;
  puVar13 = (undefined8 *)param_1[1];
  lVar4 = (long)puVar13 - (long)__ptr >> 4;
  lVar11 = lVar4 * -0x5555555555555555;
  uVar1 = lVar11 + 1;
  if (0x555555555555555 < uVar1) {
    if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_0045c01c;
    FUN_0045c078(param_1);
LAB_0045bfdc:
    if (*(long *)(lVar3 + 0x28) == local_58) {
      uVar5 = FUN_00266a44();
                    /* catch() { ... } // from try @ 0045befc with catch @ 0045bff0 */
      FUN_008414c4(lVar11);
      FUN_0045c020(&local_80);
      if (*(long *)(lVar3 + 0x28) == local_58) {
        FUN_0085cbfc(uVar5);
      }
    }
    goto LAB_0045c01c;
  }
  local_60 = param_1 + 2;
  lVar8 = *local_60 - (long)__ptr >> 4;
  uVar9 = lVar8 * 0x5555555555555556;
  if (uVar9 <= uVar1) {
    uVar9 = uVar1;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar8 * -0x5555555555555555)) {
    uVar9 = 0x555555555555555;
  }
  if (uVar9 == 0) {
    local_80 = 0;
  }
  else {
    if (0x555555555555555 < uVar9) goto LAB_0045bfdc;
    local_80 = FUN_00860984(uVar9 * 0x30);
  }
  local_78 = (undefined8 *)(local_80 + lVar4 * 0x10);
  local_68 = local_80 + uVar9 * 0x30;
  bVar2 = *(byte *)(param_2 + 0x18);
  uVar14 = *(undefined8 *)(param_2 + 0x10);
  uVar5 = *(undefined8 *)(param_2 + 8);
  *local_78 = &PTR_LAB_0086acd0;
  local_78[2] = uVar14;
  local_78[1] = uVar5;
  local_70 = local_78;
  if ((bVar2 & 1) == 0) {
    uVar14 = *(undefined8 *)(param_2 + 0x18);
    uVar5 = *(undefined8 *)(param_2 + 0x28);
    local_78[4] = *(undefined8 *)(param_2 + 0x20);
    local_78[3] = uVar14;
    local_78[5] = uVar5;
    puVar10 = local_78 + 6;
    puVar12 = (undefined8 *)((long)local_78 - ((long)puVar13 - (long)__ptr));
    if (__ptr != puVar13) {
LAB_0045bf20:
      puVar6 = __ptr;
      puVar7 = puVar12;
      do {
        *puVar7 = &PTR_LAB_0086acd0;
        uVar5 = puVar6[1];
        puVar7[2] = puVar6[2];
        puVar7[1] = uVar5;
        uVar14 = puVar6[4];
        uVar5 = puVar6[3];
        puVar7[5] = puVar6[5];
        puVar7[4] = uVar14;
        puVar7[3] = uVar5;
        puVar7 = puVar7 + 6;
        puVar6[4] = 0;
        puVar6[5] = 0;
        puVar6[3] = 0;
        puVar6 = puVar6 + 6;
      } while (puVar6 != puVar13);
      do {
        puVar7 = __ptr + 6;
        (**(code **)*__ptr)(__ptr);
        __ptr = puVar7;
      } while (puVar7 != puVar13);
      __ptr = (undefined8 *)*param_1;
    }
  }
  else {
                    /* try { // try from 0045befc to 0045bf03 has its CatchHandler @ 0045bff0 */
    FUN_0024a7cc(local_78 + 3,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
    __ptr = (undefined8 *)*param_1;
    puVar13 = (undefined8 *)param_1[1];
    puVar10 = local_70 + 6;
    puVar12 = (undefined8 *)((long)local_78 - ((long)puVar13 - (long)__ptr));
    if (__ptr != puVar13) goto LAB_0045bf20;
  }
  *param_1 = (long)puVar12;
  param_1[1] = (long)puVar10;
  param_1[2] = local_68;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return puVar10;
  }
LAB_0045c01c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


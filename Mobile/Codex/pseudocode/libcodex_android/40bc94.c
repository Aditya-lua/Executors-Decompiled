// function: FUN_0040bc94
// address: 0x40bc94
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0040bc94(long *param_1,byte *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  byte *__ptr;
  undefined8 *puVar10;
  byte *pbVar11;
  long lVar12;
  undefined8 uVar13;
  long local_80;
  undefined8 *puStack_78;
  undefined8 *local_70;
  long lStack_68;
  long *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  __ptr = (byte *)*param_1;
  pbVar11 = (byte *)param_1[1];
  lVar12 = (long)pbVar11 - (long)__ptr;
  uVar6 = (lVar12 >> 3) * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar6) {
    if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_0040be9c;
    FUN_0040bf18(param_1);
LAB_0040be64:
    if (*(long *)(lVar2 + 0x28) == local_58) {
      uVar3 = FUN_00266a44();
                    /* catch() { ... } // from try @ 0040bd88 with catch @ 0040be78 */
      FUN_0040bea0(&local_80);
      if (*(long *)(lVar2 + 0x28) == local_58) {
        FUN_0085cbfc(uVar3);
      }
    }
    goto LAB_0040be9c;
  }
  local_60 = param_1 + 2;
  lVar8 = *local_60 - (long)__ptr >> 3;
  uVar9 = lVar8 * 0x5555555555555556;
  if (uVar9 <= uVar6) {
    uVar9 = uVar6;
  }
  if (0x555555555555554 < (ulong)(lVar8 * -0x5555555555555555)) {
    uVar9 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar9 == 0) {
    local_80 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar9) goto LAB_0040be64;
    local_80 = FUN_00860984(uVar9 * 0x18);
  }
  lVar8 = local_80 + uVar9 * 0x18;
  puVar1 = (undefined8 *)(local_80 + lVar12);
  puStack_78 = puVar1;
  local_70 = puVar1;
  lStack_68 = lVar8;
  if ((*param_2 & 1) == 0) {
    uVar13 = *(undefined8 *)param_2;
    uVar3 = *(undefined8 *)(param_2 + 0x10);
    puVar1[1] = *(undefined8 *)(param_2 + 8);
    *puVar1 = uVar13;
    puVar1[2] = uVar3;
    puVar10 = (undefined8 *)((long)puVar1 - lVar12);
    if (__ptr != pbVar11) {
LAB_0040bda8:
      pbVar4 = __ptr;
      puVar7 = puVar10;
      do {
        uVar13 = *(undefined8 *)(pbVar4 + 8);
        uVar3 = *(undefined8 *)pbVar4;
        puVar7[2] = *(undefined8 *)(pbVar4 + 0x10);
        puVar7[1] = uVar13;
        *puVar7 = uVar3;
        pbVar4[8] = 0;
        pbVar4[9] = 0;
        pbVar4[10] = 0;
        pbVar4[0xb] = 0;
        pbVar4[0xc] = 0;
        pbVar4[0xd] = 0;
        pbVar4[0xe] = 0;
        pbVar4[0xf] = 0;
        pbVar4[0x10] = 0;
        pbVar4[0x11] = 0;
        pbVar4[0x12] = 0;
        pbVar4[0x13] = 0;
        pbVar4[0x14] = 0;
        pbVar4[0x15] = 0;
        pbVar4[0x16] = 0;
        pbVar4[0x17] = 0;
        pbVar5 = pbVar4 + 0x18;
        pbVar4[0] = 0;
        pbVar4[1] = 0;
        pbVar4[2] = 0;
        pbVar4[3] = 0;
        pbVar4[4] = 0;
        pbVar4[5] = 0;
        pbVar4[6] = 0;
        pbVar4[7] = 0;
        pbVar4 = pbVar5;
        puVar7 = puVar7 + 3;
      } while (pbVar5 != pbVar11);
      do {
        if ((*__ptr & 1) != 0) {
          free(*(void **)(__ptr + 0x10));
        }
        __ptr = __ptr + 0x18;
      } while (__ptr != pbVar11);
      __ptr = (byte *)*param_1;
    }
  }
  else {
                    /* try { // try from 0040bd88 to 0040bd8f has its CatchHandler @ 0040be78 */
    FUN_0024a7cc(puVar1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    __ptr = (byte *)*param_1;
    pbVar11 = (byte *)param_1[1];
    puVar10 = (undefined8 *)((long)puVar1 - ((long)pbVar11 - (long)__ptr));
    if (__ptr != pbVar11) goto LAB_0040bda8;
  }
  *param_1 = (long)puVar10;
  param_1[1] = (long)(puVar1 + 3);
  param_1[2] = lVar8;
  if (__ptr != (byte *)0x0) {
    free(__ptr);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return puVar1 + 3;
  }
LAB_0040be9c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


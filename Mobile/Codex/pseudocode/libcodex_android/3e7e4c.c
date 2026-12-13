// function: FUN_003e7e4c
// address: 0x3e7e4c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_003e7e4c(long *param_1,undefined8 param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  undefined8 uVar5;
  byte *pbVar6;
  ulong uVar7;
  byte *pbVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  byte *__ptr;
  undefined8 uVar12;
  long local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  long *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  lVar11 = param_1[1] - *param_1;
  uVar7 = (lVar11 >> 4) * -0x5555555555555555 + 1;
  if (uVar7 < 0x555555555555556) {
    local_60 = param_1 + 2;
    lVar9 = *local_60 - *param_1 >> 4;
    uVar10 = lVar9 * 0x5555555555555556;
    if (uVar10 <= uVar7) {
      uVar10 = uVar7;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar9 * -0x5555555555555555)) {
      uVar10 = 0x555555555555555;
    }
    if (uVar10 == 0) {
      local_80 = 0;
    }
    else {
      if (0x555555555555555 < uVar10) goto LAB_003e803c;
      local_80 = FUN_00860984(uVar10 * 0x30);
    }
    lVar11 = local_80 + lVar11;
    lVar9 = local_80 + uVar10 * 0x30;
    lStack_78 = lVar11;
    local_70 = lVar11;
    lStack_68 = lVar9;
                    /* try { // try from 003e7f1c to 003e7f23 has its CatchHandler @ 003e8050 */
    FUN_003e8078(lVar11,param_2,param_3);
    __ptr = (byte *)*param_1;
    pbVar2 = (byte *)param_1[1];
    pbVar1 = __ptr + (lVar11 - (long)pbVar2);
    if (pbVar2 != __ptr) {
      pbVar6 = __ptr;
      pbVar8 = pbVar1;
      do {
        uVar12 = *(undefined8 *)(pbVar6 + 8);
        uVar5 = *(undefined8 *)pbVar6;
        *(undefined8 *)(pbVar8 + 0x10) = *(undefined8 *)(pbVar6 + 0x10);
        *(undefined8 *)(pbVar8 + 8) = uVar12;
        *(undefined8 *)pbVar8 = uVar5;
        uVar12 = *(undefined8 *)(pbVar6 + 0x20);
        uVar5 = *(undefined8 *)(pbVar6 + 0x18);
        pbVar6[8] = 0;
        pbVar6[9] = 0;
        pbVar6[10] = 0;
        pbVar6[0xb] = 0;
        pbVar6[0xc] = 0;
        pbVar6[0xd] = 0;
        pbVar6[0xe] = 0;
        pbVar6[0xf] = 0;
        pbVar6[0x10] = 0;
        pbVar6[0x11] = 0;
        pbVar6[0x12] = 0;
        pbVar6[0x13] = 0;
        pbVar6[0x14] = 0;
        pbVar6[0x15] = 0;
        pbVar6[0x16] = 0;
        pbVar6[0x17] = 0;
        pbVar6[0] = 0;
        pbVar6[1] = 0;
        pbVar6[2] = 0;
        pbVar6[3] = 0;
        pbVar6[4] = 0;
        pbVar6[5] = 0;
        pbVar6[6] = 0;
        pbVar6[7] = 0;
        *(undefined8 *)(pbVar8 + 0x28) = *(undefined8 *)(pbVar6 + 0x28);
        *(undefined8 *)(pbVar8 + 0x20) = uVar12;
        *(undefined8 *)(pbVar8 + 0x18) = uVar5;
        pbVar8 = pbVar8 + 0x30;
        pbVar6[0x20] = 0;
        pbVar6[0x21] = 0;
        pbVar6[0x22] = 0;
        pbVar6[0x23] = 0;
        pbVar6[0x24] = 0;
        pbVar6[0x25] = 0;
        pbVar6[0x26] = 0;
        pbVar6[0x27] = 0;
        pbVar6[0x28] = 0;
        pbVar6[0x29] = 0;
        pbVar6[0x2a] = 0;
        pbVar6[0x2b] = 0;
        pbVar6[0x2c] = 0;
        pbVar6[0x2d] = 0;
        pbVar6[0x2e] = 0;
        pbVar6[0x2f] = 0;
        pbVar6[0x18] = 0;
        pbVar6[0x19] = 0;
        pbVar6[0x1a] = 0;
        pbVar6[0x1b] = 0;
        pbVar6[0x1c] = 0;
        pbVar6[0x1d] = 0;
        pbVar6[0x1e] = 0;
        pbVar6[0x1f] = 0;
        pbVar6 = pbVar6 + 0x30;
      } while (pbVar6 != pbVar2);
      do {
        if ((__ptr[0x18] & 1) == 0) {
          bVar3 = *__ptr;
        }
        else {
          free(*(void **)(__ptr + 0x28));
          bVar3 = *__ptr;
        }
        if ((bVar3 & 1) != 0) {
          free(*(void **)(__ptr + 0x10));
        }
        __ptr = __ptr + 0x30;
      } while (__ptr != pbVar2);
      __ptr = (byte *)*param_1;
    }
    *param_1 = (long)pbVar1;
    param_1[1] = lVar11 + 0x30;
    param_1[2] = lVar9;
    if (__ptr != (byte *)0x0) {
      free(__ptr);
    }
    if (*(long *)(lVar4 + 0x28) == local_58) {
      return lVar11 + 0x30;
    }
  }
  else {
    if (*(long *)(lVar4 + 0x28) != local_58) goto LAB_003e8074;
    FUN_002ef0b4(param_1);
LAB_003e803c:
    if (*(long *)(lVar4 + 0x28) == local_58) {
      uVar5 = FUN_00266a44();
                    /* catch() { ... } // from try @ 003e7f1c with catch @ 003e8050 */
      FUN_003deddc(&local_80);
      if (*(long *)(lVar4 + 0x28) == local_58) {
        FUN_0085cbfc(uVar5);
      }
    }
  }
LAB_003e8074:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


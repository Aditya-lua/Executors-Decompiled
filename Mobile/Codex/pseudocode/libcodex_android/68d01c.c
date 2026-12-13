// function: FUN_0068d01c
// address: 0x68d01c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0068d01c(long *param_1,byte *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  undefined8 uVar6;
  byte *pbVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  byte *__ptr;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long local_80;
  undefined8 *puStack_78;
  undefined8 *local_70;
  long lStack_68;
  long *local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  lVar12 = param_1[1] - *param_1;
  uVar8 = (lVar12 >> 4) * -0x5555555555555555 + 1;
  if (uVar8 < 0x555555555555556) {
    local_60 = param_1 + 2;
    lVar10 = *local_60 - *param_1 >> 4;
    uVar11 = lVar10 * 0x5555555555555556;
    if (uVar11 <= uVar8) {
      uVar11 = uVar8;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar10 * -0x5555555555555555)) {
      uVar11 = 0x555555555555555;
    }
    if (uVar11 == 0) {
      local_80 = 0;
    }
    else {
      if (0x555555555555555 < uVar11) goto LAB_0068d238;
      local_80 = FUN_00860984(uVar11 * 0x30);
    }
    puVar1 = (undefined8 *)(local_80 + lVar12);
    lVar12 = local_80 + uVar11 * 0x30;
    puStack_78 = puVar1;
    local_70 = puVar1;
    lStack_68 = lVar12;
    if ((*param_2 & 1) == 0) {
      uVar13 = *(undefined8 *)param_2;
      uVar6 = *(undefined8 *)(param_2 + 0x10);
      puVar1[1] = *(undefined8 *)(param_2 + 8);
      *puVar1 = uVar13;
      puVar1[2] = uVar6;
    }
    else {
                    /* try { // try from 0068d104 to 0068d10b has its CatchHandler @ 0068d24c */
      FUN_0024a7cc(puVar1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    }
    uVar6 = param_3[2];
    uVar14 = param_3[1];
    uVar13 = *param_3;
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    __ptr = (byte *)*param_1;
    pbVar3 = (byte *)param_1[1];
    puVar1[4] = uVar14;
    puVar1[3] = uVar13;
    puVar1[5] = uVar6;
    puVar2 = (undefined8 *)((long)puVar1 + ((long)__ptr - (long)pbVar3));
    if ((long)__ptr - (long)pbVar3 != 0) {
      pbVar7 = __ptr;
      puVar9 = puVar2;
      do {
        uVar13 = *(undefined8 *)(pbVar7 + 8);
        uVar6 = *(undefined8 *)pbVar7;
        puVar9[2] = *(undefined8 *)(pbVar7 + 0x10);
        puVar9[1] = uVar13;
        *puVar9 = uVar6;
        uVar13 = *(undefined8 *)(pbVar7 + 0x20);
        uVar6 = *(undefined8 *)(pbVar7 + 0x18);
        pbVar7[8] = 0;
        pbVar7[9] = 0;
        pbVar7[10] = 0;
        pbVar7[0xb] = 0;
        pbVar7[0xc] = 0;
        pbVar7[0xd] = 0;
        pbVar7[0xe] = 0;
        pbVar7[0xf] = 0;
        pbVar7[0x10] = 0;
        pbVar7[0x11] = 0;
        pbVar7[0x12] = 0;
        pbVar7[0x13] = 0;
        pbVar7[0x14] = 0;
        pbVar7[0x15] = 0;
        pbVar7[0x16] = 0;
        pbVar7[0x17] = 0;
        pbVar7[0] = 0;
        pbVar7[1] = 0;
        pbVar7[2] = 0;
        pbVar7[3] = 0;
        pbVar7[4] = 0;
        pbVar7[5] = 0;
        pbVar7[6] = 0;
        pbVar7[7] = 0;
        puVar9[5] = *(undefined8 *)(pbVar7 + 0x28);
        puVar9[4] = uVar13;
        puVar9[3] = uVar6;
        puVar9 = puVar9 + 6;
        pbVar7[0x20] = 0;
        pbVar7[0x21] = 0;
        pbVar7[0x22] = 0;
        pbVar7[0x23] = 0;
        pbVar7[0x24] = 0;
        pbVar7[0x25] = 0;
        pbVar7[0x26] = 0;
        pbVar7[0x27] = 0;
        pbVar7[0x28] = 0;
        pbVar7[0x29] = 0;
        pbVar7[0x2a] = 0;
        pbVar7[0x2b] = 0;
        pbVar7[0x2c] = 0;
        pbVar7[0x2d] = 0;
        pbVar7[0x2e] = 0;
        pbVar7[0x2f] = 0;
        pbVar7[0x18] = 0;
        pbVar7[0x19] = 0;
        pbVar7[0x1a] = 0;
        pbVar7[0x1b] = 0;
        pbVar7[0x1c] = 0;
        pbVar7[0x1d] = 0;
        pbVar7[0x1e] = 0;
        pbVar7[0x1f] = 0;
        pbVar7 = pbVar7 + 0x30;
      } while (pbVar7 != pbVar3);
      do {
        if ((__ptr[0x18] & 1) == 0) {
          bVar4 = *__ptr;
        }
        else {
          free(*(void **)(__ptr + 0x28));
          bVar4 = *__ptr;
        }
        if ((bVar4 & 1) != 0) {
          free(*(void **)(__ptr + 0x10));
        }
        __ptr = __ptr + 0x30;
      } while (__ptr != pbVar3);
      __ptr = (byte *)*param_1;
    }
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar1 + 6);
    param_1[2] = lVar12;
    if (__ptr != (byte *)0x0) {
      free(__ptr);
    }
    if (*(long *)(lVar5 + 0x28) == local_58) {
      return puVar1 + 6;
    }
  }
  else {
    if (*(long *)(lVar5 + 0x28) != local_58) goto LAB_0068d270;
    FUN_002ef0b4(param_1);
LAB_0068d238:
    if (*(long *)(lVar5 + 0x28) == local_58) {
      uVar6 = FUN_00266a44();
                    /* catch() { ... } // from try @ 0068d104 with catch @ 0068d24c */
      FUN_003deddc(&local_80);
      if (*(long *)(lVar5 + 0x28) == local_58) {
        FUN_0085cbfc(uVar6);
      }
    }
  }
LAB_0068d270:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// function: FUN_006a05a0
// address: 0x6a05a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006a05a0(long *param_1,byte *param_2)

{
  undefined8 *puVar1;
  void *__src;
  byte *pbVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  void *__dest;
  byte *pbVar9;
  byte *pbVar8;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar6 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar6 = *(ulong *)(param_2 + 8);
  }
  if (uVar6 != 0) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 < (undefined8 *)param_1[2]) {
    uVar12 = *(undefined8 *)(param_2 + 8);
    uVar4 = *(undefined8 *)param_2;
    puVar10 = puVar1 + 3;
    puVar1[2] = *(undefined8 *)(param_2 + 0x10);
    puVar1[1] = uVar12;
    *puVar1 = uVar4;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
LAB_006a0604:
    param_1[1] = (long)puVar10;
    return;
  }
  lVar11 = (long)puVar1 - *param_1;
  uVar6 = (lVar11 >> 3) * -0x5555555555555555 + 1;
  if (uVar6 < 0xaaaaaaaaaaaaaab) {
    lVar5 = param_1[2] - *param_1 >> 3;
    uVar7 = lVar5 * 0x5555555555555556;
    if (uVar7 <= uVar6) {
      uVar7 = uVar6;
    }
    if (0x555555555555554 < (ulong)(lVar5 * -0x5555555555555555)) {
      uVar7 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar7 < 0xaaaaaaaaaaaaaab) {
      lVar5 = FUN_00860984(uVar7 * 0x18);
      uVar13 = *(undefined8 *)(param_2 + 8);
      uVar12 = *(undefined8 *)param_2;
      param_2[0] = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
      puVar1 = (undefined8 *)(lVar5 + lVar11);
      uVar4 = *(undefined8 *)(param_2 + 0x10);
      param_2[0x10] = 0;
      param_2[0x11] = 0;
      param_2[0x12] = 0;
      param_2[0x13] = 0;
      param_2[0x14] = 0;
      param_2[0x15] = 0;
      param_2[0x16] = 0;
      param_2[0x17] = 0;
      __src = (void *)*param_1;
      lVar11 = param_1[1];
      puVar10 = puVar1 + 3;
      puVar1[1] = uVar13;
      *puVar1 = uVar12;
      puVar1[2] = uVar4;
      __dest = (void *)((long)puVar1 - (lVar11 - (long)__src));
      memcpy(__dest,__src,lVar11 - (long)__src);
      *param_1 = (long)__dest;
      param_1[1] = (long)puVar10;
      param_1[2] = lVar5 + uVar7 * 0x18;
      if (__src != (void *)0x0) {
        free(__src);
        param_1[1] = (long)puVar10;
        return;
      }
      goto LAB_006a0604;
    }
  }
  else {
    FUN_002ede20(param_1);
  }
  plVar3 = (long *)FUN_00266a44();
  pbVar2 = (byte *)*plVar3;
  if (pbVar2 != (byte *)plVar3[1]) {
    pbVar9 = (byte *)plVar3[1];
    do {
      pbVar8 = pbVar9 + -0x18;
      if ((*pbVar8 & 1) != 0) {
        free(*(void **)(pbVar9 + -8));
      }
      pbVar9 = pbVar8;
    } while (pbVar8 != pbVar2);
  }
  plVar3[1] = (long)pbVar2;
  *(undefined1 *)(plVar3 + 4) = 0;
  return;
}


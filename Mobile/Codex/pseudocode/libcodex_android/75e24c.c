// function: FUN_0075e24c
// address: 0x75e24c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 * FUN_0075e24c(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *extraout_x0;
  undefined4 *puVar4;
  byte *pbVar5;
  undefined4 *extraout_x0_00;
  ulong uVar6;
  undefined8 uVar7;
  void *__src;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  size_t __n;
  
  puVar4 = (undefined4 *)param_1[1];
  if (puVar4 < (undefined4 *)param_1[2]) {
    uVar7 = *param_3;
    puVar3 = puVar4 + 4;
    *puVar4 = *param_2;
    *(undefined8 *)(puVar4 + 2) = uVar7;
LAB_0075e328:
    param_1[1] = puVar3;
    return puVar3 + -4;
  }
  __src = (void *)*param_1;
  __n = (long)puVar4 - (long)__src;
  uVar1 = ((long)__n >> 4) + 1;
  if (uVar1 >> 0x3c == 0) {
    uVar9 = (long)param_1[2] - (long)__src;
    uVar6 = (long)uVar9 >> 3;
    if (uVar6 <= uVar1) {
      uVar6 = uVar1;
    }
    if (0x7fffffffffffffef < uVar9) {
      uVar6 = 0xfffffffffffffff;
    }
    if (uVar6 >> 0x3c == 0) {
      lVar2 = FUN_00860984(uVar6 * 0x10);
      puVar4 = (undefined4 *)(lVar2 + __n);
      uVar7 = *param_3;
      *puVar4 = *param_2;
      puVar3 = puVar4 + 4;
      *(undefined8 *)(puVar4 + 2) = uVar7;
      memcpy(puVar4 + ((long)__n >> 4) * -4,__src,__n);
      *param_1 = puVar4 + ((long)__n >> 4) * -4;
      param_1[1] = puVar3;
      param_1[2] = lVar2 + uVar6 * 0x10;
      if (__src != (void *)0x0) {
        free(__src);
      }
      goto LAB_0075e328;
    }
  }
  else {
    FUN_0075fad8(param_1);
  }
  puVar3 = (undefined4 *)FUN_00266a44();
  puVar4 = puVar3;
  if ((*(char *)(puVar3 + 0xe) == '\x01') && ((*(byte *)(puVar3 + 8) & 1) != 0)) {
    free(*(void **)(puVar3 + 0xc));
    puVar4 = extraout_x0;
  }
  pbVar8 = *(byte **)(puVar3 + 2);
  if (pbVar8 == (byte *)0x0) {
    return puVar4;
  }
  pbVar5 = pbVar8;
  if (pbVar8 != *(byte **)(puVar3 + 4)) {
    pbVar5 = *(byte **)(puVar3 + 4);
    do {
      pbVar10 = pbVar5 + -0x20;
      if ((*pbVar10 & 1) != 0) {
        free(*(void **)(pbVar5 + -0x10));
      }
      pbVar5 = pbVar10;
    } while (pbVar10 != pbVar8);
    pbVar5 = *(byte **)(puVar3 + 2);
  }
  *(byte **)(puVar3 + 4) = pbVar8;
  free(pbVar5);
  return extraout_x0_00;
}


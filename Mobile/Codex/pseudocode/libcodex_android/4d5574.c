// function: FUN_004d5574
// address: 0x4d5574
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d5574(uint *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  void *__dest;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar3 = *param_1;
  if (uVar3 == param_1[1]) {
    uVar4 = uVar3 + 0x1f;
    if (-1 < (int)uVar3) {
      uVar4 = uVar3;
    }
    uVar1 = (int)(uVar3 + 0x3f) >> 5;
    iVar8 = (int)uVar4 >> 5;
    if (iVar8 < (int)uVar1) {
      uVar4 = param_1[3];
      if ((int)uVar4 < (int)uVar1) {
        uVar2 = 8;
        if (uVar4 != 0) {
          uVar2 = uVar4 + (int)uVar4 / 2;
        }
        if ((int)uVar2 <= (int)uVar1) {
          uVar2 = uVar1;
        }
        __dest = (void *)FUN_0049b3c4(-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 |
                                      (ulong)uVar2 << 3);
        if (*(void **)(param_1 + 4) != (void *)0x0) {
          memcpy(__dest,*(void **)(param_1 + 4),(long)(int)param_1[2] << 3);
          FUN_0049b670(*(undefined8 *)(param_1 + 4));
        }
        *(void **)(param_1 + 4) = __dest;
        param_1[3] = uVar2;
      }
      lVar7 = (long)iVar8;
      param_1[2] = uVar1;
      do {
        uVar5 = FUN_0049b3c4(0xd00);
        *(undefined8 *)(*(long *)(param_1 + 4) + lVar7 * 8) = uVar5;
        lVar7 = lVar7 + 1;
      } while ((int)uVar1 != lVar7);
      param_1[1] = uVar3 + 0x3f & 0xffffffe0;
    }
  }
  else {
    uVar4 = uVar3 + 0x1f;
    if (-1 < (int)uVar3) {
      uVar4 = uVar3;
    }
    iVar8 = (int)uVar4 >> 5;
  }
  uVar4 = uVar3 & 0x1f;
  uVar11 = param_2[9];
  uVar10 = param_2[8];
  uVar9 = param_2[0xb];
  uVar5 = param_2[10];
  if (-1 < (int)-uVar3) {
    uVar4 = -(-uVar3 & 0x1f);
  }
  puVar6 = (undefined8 *)
           (*(long *)(*(long *)(param_1 + 4) + (long)iVar8 * 8) + (long)(int)uVar4 * 0x68);
  uVar13 = param_2[7];
  uVar12 = param_2[6];
  puVar6[0xc] = param_2[0xc];
  puVar6[9] = uVar11;
  puVar6[8] = uVar10;
  puVar6[0xb] = uVar9;
  puVar6[10] = uVar5;
  puVar6[7] = uVar13;
  puVar6[6] = uVar12;
  uVar11 = param_2[3];
  uVar10 = param_2[2];
  uVar9 = param_2[5];
  uVar5 = param_2[4];
  uVar12 = *param_2;
  puVar6[1] = param_2[1];
  *puVar6 = uVar12;
  puVar6[3] = uVar11;
  puVar6[2] = uVar10;
  puVar6[5] = uVar9;
  puVar6[4] = uVar5;
  *param_1 = *param_1 + 1;
  return;
}


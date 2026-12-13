// function: FUN_004dfea8
// address: 0x4dfea8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004dfea8(uint *param_1,uint param_2)

{
  void *pvVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  
  if ((int)param_1[8] < (int)param_2) {
    uVar2 = param_1[1];
    if ((int)uVar2 < (int)param_2) {
      if (uVar2 == 0) {
        uVar2 = 8;
      }
      else {
        uVar2 = uVar2 + (int)uVar2 / 2;
      }
      if ((int)uVar2 <= (int)param_2) {
        uVar2 = param_2;
      }
      pvVar1 = (void *)FUN_0049b3c4((ulong)uVar2 << 2);
      if (*(void **)(param_1 + 2) != (void *)0x0) {
        memcpy(pvVar1,*(void **)(param_1 + 2),(long)(int)*param_1 << 2);
        FUN_0049b670(*(undefined8 *)(param_1 + 2));
      }
      *(void **)(param_1 + 2) = pvVar1;
      param_1[1] = uVar2;
    }
    uVar2 = *param_1;
    if ((int)uVar2 < (int)param_2) {
      lVar3 = (long)(int)uVar2 << 2;
      iVar4 = param_2 - uVar2;
      do {
        iVar4 = iVar4 + -1;
        *(undefined4 *)(*(long *)(param_1 + 2) + lVar3) = 0xbf800000;
        lVar3 = lVar3 + 4;
      } while (iVar4 != 0);
    }
    uVar2 = param_1[9];
    *param_1 = param_2;
    if ((int)uVar2 < (int)param_2) {
      if (uVar2 == 0) {
        uVar2 = 8;
      }
      else {
        uVar2 = uVar2 + (int)uVar2 / 2;
      }
      if ((int)uVar2 <= (int)param_2) {
        uVar2 = param_2;
      }
      pvVar1 = (void *)FUN_0049b3c4(uVar2 << 1);
      if (*(void **)(param_1 + 10) != (void *)0x0) {
        memcpy(pvVar1,*(void **)(param_1 + 10),(long)(int)param_1[8] << 1);
        FUN_0049b670(*(undefined8 *)(param_1 + 10));
      }
      *(void **)(param_1 + 10) = pvVar1;
      param_1[9] = uVar2;
    }
    uVar2 = param_1[8];
    if ((int)uVar2 < (int)param_2) {
      lVar3 = (long)(int)uVar2 << 1;
      iVar4 = param_2 - uVar2;
      do {
        iVar4 = iVar4 + -1;
        *(undefined2 *)(*(long *)(param_1 + 10) + lVar3) = 0xffff;
        lVar3 = lVar3 + 2;
      } while (iVar4 != 0);
    }
    param_1[8] = param_2;
  }
  return;
}


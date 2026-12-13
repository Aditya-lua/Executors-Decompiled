// function: FUN_004d15e8
// address: 0x4d15e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d15e8(undefined4 param_1,long param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6,uint param_7)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_7 >> 0x18 != 0) {
    iVar4 = *(int *)(param_2 + 0x50);
    if (iVar4 == *(int *)(param_2 + 0x54)) {
      if (iVar4 == 0) {
        uVar3 = 8;
      }
      else {
        uVar3 = iVar4 + iVar4 / 2;
      }
      if ((int)uVar3 <= (int)(iVar4 + 1U)) {
        uVar3 = iVar4 + 1U;
      }
      pvVar2 = (void *)FUN_0049b3c4(-(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3
                                   );
      if (*(void **)(param_2 + 0x58) != (void *)0x0) {
        memcpy(pvVar2,*(void **)(param_2 + 0x58),(long)*(int *)(param_2 + 0x50) << 3);
        FUN_0049b670(*(undefined8 *)(param_2 + 0x58));
      }
      iVar4 = *(int *)(param_2 + 0x50);
      *(void **)(param_2 + 0x58) = pvVar2;
      *(uint *)(param_2 + 0x54) = uVar3;
    }
    else {
      pvVar2 = *(void **)(param_2 + 0x58);
    }
    *(undefined8 *)((long)pvVar2 + (long)iVar4 * 8) = *param_3;
    iVar1 = *(int *)(param_2 + 0x50);
    iVar4 = iVar1 + 1;
    *(int *)(param_2 + 0x50) = iVar4;
    if (iVar4 == *(int *)(param_2 + 0x54)) {
      uVar3 = iVar1 + 2;
      if (iVar4 == 0) {
        uVar5 = 8;
      }
      else {
        uVar5 = iVar4 + iVar4 / 2;
      }
      if ((int)uVar5 <= (int)uVar3) {
        uVar5 = uVar3;
      }
      pvVar2 = (void *)FUN_0049b3c4(-(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3
                                   );
      if (*(void **)(param_2 + 0x58) != (void *)0x0) {
        memcpy(pvVar2,*(void **)(param_2 + 0x58),(long)*(int *)(param_2 + 0x50) << 3);
        FUN_0049b670(*(undefined8 *)(param_2 + 0x58));
      }
      iVar4 = *(int *)(param_2 + 0x50);
      *(void **)(param_2 + 0x58) = pvVar2;
      *(uint *)(param_2 + 0x54) = uVar5;
    }
    else {
      pvVar2 = *(void **)(param_2 + 0x58);
    }
    *(undefined8 *)((long)pvVar2 + (long)iVar4 * 8) = *param_4;
    iVar1 = *(int *)(param_2 + 0x50);
    iVar4 = iVar1 + 1;
    *(int *)(param_2 + 0x50) = iVar4;
    if (iVar4 == *(int *)(param_2 + 0x54)) {
      uVar3 = iVar1 + 2;
      if (iVar4 == 0) {
        uVar5 = 8;
      }
      else {
        uVar5 = iVar4 + iVar4 / 2;
      }
      if ((int)uVar5 <= (int)uVar3) {
        uVar5 = uVar3;
      }
      pvVar2 = (void *)FUN_0049b3c4(-(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3
                                   );
      if (*(void **)(param_2 + 0x58) != (void *)0x0) {
        memcpy(pvVar2,*(void **)(param_2 + 0x58),(long)*(int *)(param_2 + 0x50) << 3);
        FUN_0049b670(*(undefined8 *)(param_2 + 0x58));
      }
      iVar4 = *(int *)(param_2 + 0x50);
      *(void **)(param_2 + 0x58) = pvVar2;
      *(uint *)(param_2 + 0x54) = uVar5;
    }
    else {
      pvVar2 = *(void **)(param_2 + 0x58);
    }
    *(undefined8 *)((long)pvVar2 + (long)iVar4 * 8) = *param_5;
    iVar1 = *(int *)(param_2 + 0x50);
    iVar4 = iVar1 + 1;
    *(int *)(param_2 + 0x50) = iVar4;
    if (iVar4 == *(int *)(param_2 + 0x54)) {
      uVar3 = iVar1 + 2;
      if (iVar4 == 0) {
        uVar5 = 8;
      }
      else {
        uVar5 = iVar4 + iVar4 / 2;
      }
      if ((int)uVar5 <= (int)uVar3) {
        uVar5 = uVar3;
      }
      pvVar2 = (void *)FUN_0049b3c4(-(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3
                                   );
      if (*(void **)(param_2 + 0x58) != (void *)0x0) {
        memcpy(pvVar2,*(void **)(param_2 + 0x58),(long)*(int *)(param_2 + 0x50) << 3);
        FUN_0049b670(*(undefined8 *)(param_2 + 0x58));
      }
      iVar4 = *(int *)(param_2 + 0x50);
      *(void **)(param_2 + 0x58) = pvVar2;
      *(uint *)(param_2 + 0x54) = uVar5;
    }
    else {
      pvVar2 = *(void **)(param_2 + 0x58);
    }
    *(undefined8 *)((long)pvVar2 + (long)iVar4 * 8) = *param_6;
    iVar4 = *(int *)(param_2 + 0x50) + 1;
    *(int *)(param_2 + 0x50) = iVar4;
    FUN_004cd500(param_1,param_2,*(undefined8 *)(param_2 + 0x58),iVar4,param_7,0x200);
    *(undefined4 *)(param_2 + 0x50) = 0;
  }
  return;
}


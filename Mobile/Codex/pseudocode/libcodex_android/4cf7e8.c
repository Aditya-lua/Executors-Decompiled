// function: FUN_004cf7e8
// address: 0x4cf7e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004cf7e8(float param_1,long param_2,undefined8 *param_3,int param_4,int param_5)

{
  uint uVar1;
  void *__dest;
  int iVar2;
  
  if (param_1 < 0.5) {
    iVar2 = *(int *)(param_2 + 0x50);
    if (iVar2 == *(int *)(param_2 + 0x54)) {
      uVar1 = 8;
      if (iVar2 != 0) {
        uVar1 = iVar2 + iVar2 / 2;
      }
      if ((int)uVar1 <= (int)(iVar2 + 1U)) {
        uVar1 = iVar2 + 1U;
      }
      __dest = (void *)FUN_0049b3c4(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3
                                   );
      if (*(void **)(param_2 + 0x58) != (void *)0x0) {
        memcpy(__dest,*(void **)(param_2 + 0x58),(long)*(int *)(param_2 + 0x50) << 3);
        FUN_0049b670(*(undefined8 *)(param_2 + 0x58));
      }
      iVar2 = *(int *)(param_2 + 0x50);
      *(void **)(param_2 + 0x58) = __dest;
      *(uint *)(param_2 + 0x54) = uVar1;
    }
    else {
      __dest = *(void **)(param_2 + 0x58);
    }
    *(undefined8 *)((long)__dest + (long)iVar2 * 8) = *param_3;
    *(int *)(param_2 + 0x50) = *(int *)(param_2 + 0x50) + 1;
    return;
  }
  FUN_004cf1ec(param_2,param_3,param_4 << 2,param_5 << 2,0);
  return;
}


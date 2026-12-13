// function: FUN_0041adb0
// address: 0x41adb0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0041adb0(byte *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  
  if ((int)param_2 < 0) {
    if (*(long *)(param_1 + 0x60) - *(long *)(param_1 + 0x58) >> 4 < (long)(ulong)-param_2) {
      return 0;
    }
    plVar3 = (long *)(*(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10);
    if (*(int *)((long)plVar3 + 0xc) != 7) {
      return 0;
    }
    lVar1 = 0;
    lVar2 = *plVar3;
  }
  else {
    if ((uint)((int)((ulong)(*(long *)(param_1 + 0x38) - *(long *)(param_1 + 0x70)) >> 4) *
              -0x55555555) <= param_2) {
      return 0;
    }
    lVar1 = *(long *)(param_1 + 0x38) + (ulong)param_2 * -0x30;
    lVar2 = **(long **)(lVar1 + 8);
  }
  if (lVar2 == 0) {
    return 0;
  }
  lVar1 = FUN_0041aed0(param_1,param_3,param_4,lVar2,lVar1);
  if (lVar1 != 0) {
    if ((*param_1 >> 2 & 1) != 0) {
      FUN_0041f0b8(param_1,param_1,param_1 + 8);
    }
    plVar3 = *(long **)(param_1 + 0x60);
    *plVar3 = lVar1;
    lVar2 = *(long *)(param_1 + 0x40);
    lVar1 = *(long *)(param_1 + 0x60);
    *(undefined4 *)((long)plVar3 + 0xc) = 7;
    if (lVar2 - lVar1 < 0x11) {
      FUN_0041bc00(param_1,1);
      lVar1 = *(long *)(param_1 + 0x60);
    }
    *(long *)(param_1 + 0x60) = lVar1 + 0x10;
  }
  return 1;
}


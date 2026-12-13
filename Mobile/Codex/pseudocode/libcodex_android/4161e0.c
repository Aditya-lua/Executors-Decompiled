// function: FUN_004161e0
// address: 0x4161e0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_004161e0(long param_1,int param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  
  if (param_2 == -0x2712) {
    lVar1 = *(long *)(param_1 + 0x48);
    *(undefined8 *)(lVar1 + 0x608) = *(undefined8 *)(param_1 + 0x78);
    lVar2 = *(long *)(param_1 + 0x48);
    *(undefined4 *)(lVar1 + 0x614) = 6;
    return lVar2 + 0x608;
  }
  if (param_2 == -0x2711) {
    lVar1 = *(long *)(param_1 + 0x48);
    if (*(long *)(param_1 + 0x38) == *(long *)(param_1 + 0x70)) {
      puVar3 = (undefined8 *)(param_1 + 0x78);
    }
    else {
      puVar3 = (undefined8 *)(**(long **)(*(long *)(param_1 + 0x38) + 8) + 0x10);
    }
    *(undefined8 *)(lVar1 + 0x608) = *puVar3;
    lVar2 = *(long *)(param_1 + 0x48);
    *(undefined4 *)(lVar1 + 0x614) = 6;
    return lVar2 + 0x608;
  }
  if (param_2 == -10000) {
    return *(long *)(param_1 + 0x48) + 0x618;
  }
  lVar2 = **(long **)(*(long *)(param_1 + 0x38) + 8);
  lVar1 = DAT_008822d0;
  if (-0x2712 - param_2 <= (int)(uint)*(byte *)(lVar2 + 6)) {
    lVar1 = lVar2 + (long)(-0x2713 - param_2) * 0x10 + 0x30;
  }
  return lVar1;
}


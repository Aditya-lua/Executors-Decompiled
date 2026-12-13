// function: FUN_0058663c
// address: 0x58663c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0058663c(long param_1,undefined8 *param_2,uint param_3,ulong param_4,undefined1 *param_5)

{
  long lVar1;
  byte bVar2;
  
  if (param_1 != 0) {
    if (0x180 < param_4) {
      *param_5 = 1;
      return;
    }
    if (*(int *)(param_1 + 8) != DAT_00880d58) {
      FUN_00586318(param_1,param_2,param_3 & 1,param_4 + 1);
      return;
    }
    lVar1 = FUN_005857cc(*param_2,param_1 + 0x20);
    *(long *)(lVar1 + 8) = *(long *)(lVar1 + 8) + 1;
    if ((*(byte *)(lVar1 + 0x10) & 1) == 0) {
      bVar2 = *(byte *)(param_1 + 0x28);
    }
    else {
      bVar2 = 1;
    }
    *(byte *)(lVar1 + 0x10) = bVar2 & 1;
  }
  return;
}


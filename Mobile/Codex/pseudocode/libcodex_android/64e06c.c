// function: FUN_0064e06c
// address: 0x64e06c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0064e06c(undefined8 param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  
  uVar2 = FUN_005fb648();
  if ((uVar2 & 1) != 0) {
    return 1;
  }
  iVar1 = param_2[2];
  if (iVar1 < 0x4a) {
    if (iVar1 == 0x3c) {
      if ((uint)*(byte *)((long)param_2 + 0xe) == (param_3 & 0xff)) {
        return 1;
      }
      if ((param_3 & 0xff) == (param_2[4] & 0xff)) {
        return 1;
      }
      return (ulong)((param_3 & 0xff) == ((uint)param_2[4] >> 8 & 0xff));
    }
    if (iVar1 != 0x44) {
      if (iVar1 != 0x49) {
        return 0;
      }
LAB_0064e124:
      return (ulong)((uint)*(byte *)((long)param_2 + 0xe) == (param_3 & 0xff));
    }
  }
  else {
    if (iVar1 == 0x4a) {
      return (ulong)((param_3 & 0xff) == (uint)*(byte *)((long)param_2 + 0xe) ||
                    (param_3 & 0xff) == (param_2[4] & 0xff));
    }
    if (iVar1 == 0x4b) goto LAB_0064e124;
    if (iVar1 != 0x59) {
      return 0;
    }
  }
  iVar1 = FUN_005780d4(param_2[3],*param_2);
  if ((iVar1 < 0) || (lVar3 = FUN_005cb1d8(param_1,iVar1), lVar3 == 0)) {
    return 1;
  }
  uVar2 = FUN_005fb648(param_1,lVar3,param_3);
  return uVar2;
}


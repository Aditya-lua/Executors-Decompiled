// function: FUN_0081cbd0
// address: 0x81cbd0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081cbd0(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  ulong uVar1;
  ulong *puVar2;
  undefined1 *__dest;
  byte *pbVar3;
  undefined1 auVar4 [16];
  
  auVar4 = FUN_001f47d0("basic_string");
  puVar2 = auVar4._0_8_;
  if (param_3 < 5) {
    __dest = (undefined1 *)((long)puVar2 + 4);
    *(char *)puVar2 = (char)((int)param_3 << 1);
LAB_0081cc64:
    memmove(__dest,auVar4._8_8_,param_3 * 4 + 4);
    return;
  }
  if (param_3 < 0x3ffffffffffffff8) {
    uVar1 = (param_3 & 0x3ffffffffffffffe) + 2;
    if ((param_3 | 1) != 5) {
      uVar1 = param_3 | 1;
    }
    if (uVar1 < 0x3fffffffffffffff) {
      __dest = (undefined1 *)FUN_00860984((uVar1 + 1) * 4);
      puVar2[1] = param_3;
      puVar2[2] = (ulong)__dest;
      *puVar2 = uVar1 + 1 | 1;
      goto LAB_0081cc64;
    }
  }
  else {
    FUN_0081cbd0();
  }
  pbVar3 = (byte *)FUN_00266a44();
  if ((*pbVar3 & 1) == 0) {
    return;
  }
  free(*(void **)(pbVar3 + 0x10));
  return;
}


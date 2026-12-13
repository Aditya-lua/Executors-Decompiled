// function: FUN_0083a24c
// address: 0x83a24c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083a24c(ulong *param_1,wchar_t *param_2)

{
  ulong uVar1;
  size_t sVar2;
  undefined1 *extraout_x8;
  undefined1 *__dest;
  
  sVar2 = wcslen(param_2);
  if (0x3ffffffffffffff7 < sVar2) {
    FUN_0081cbd0(param_1);
LAB_0083a304:
    FUN_00266a44();
    *extraout_x8 = 10;
    *(undefined4 *)(extraout_x8 + 1) = 0x736c6166;
    *(undefined2 *)(extraout_x8 + 5) = 0x65;
    return;
  }
  if (sVar2 < 5) {
    __dest = (undefined1 *)((long)param_1 + 4);
    *(char *)param_1 = (char)((int)sVar2 << 1);
    if (sVar2 == 0) goto LAB_0083a2e4;
  }
  else {
    uVar1 = (sVar2 & 0x3ffffffffffffffe) + 2;
    if ((sVar2 | 1) != 5) {
      uVar1 = sVar2 | 1;
    }
    if (0x3ffffffffffffffe < uVar1) goto LAB_0083a304;
    __dest = (undefined1 *)FUN_00860984((uVar1 + 1) * 4);
    param_1[1] = sVar2;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar1 + 1 | 1;
  }
  memmove(__dest,param_2,sVar2 << 2);
LAB_0083a2e4:
  *(undefined4 *)(__dest + sVar2 * 4) = 0;
  return;
}


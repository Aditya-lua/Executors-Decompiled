// function: FUN_008194e8
// address: 0x8194e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_008194e8(ulong *param_1,byte *param_2)

{
  ulong uVar1;
  char *pcVar2;
  ulong uVar3;
  void *__dest;
  undefined8 uVar4;
  char *__src;
  undefined8 *extraout_x8;
  size_t __n;
  byte *local_70;
  ulong uStack_68;
  char *local_60;
  ulong uStack_58;
  byte local_50;
  ulong local_48;
  ulong uStack_40;
  void *local_38;
  
  uStack_68 = *(ulong *)(param_2 + 8);
  local_70 = *(byte **)(param_2 + 0x10);
  local_60 = (char *)0x0;
  uStack_58 = 0;
  local_50 = 1;
  if ((*param_2 & 1) == 0) {
    local_70 = param_2 + 1;
    uStack_68 = (ulong)(*param_2 >> 1);
  }
  FUN_008197ec(&local_70);
  uVar3 = uStack_58;
  __src = local_60;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = (ulong)param_2;
  *(byte *)(param_1 + 6) = local_50;
  param_1[5] = uStack_58;
  param_1[4] = (ulong)local_60;
  pcVar2 = "";
  __n = 0;
  if ((1 << (ulong)(local_50 & 0x1f) & 0x62U) == 0) {
    if ((1 << (ulong)(local_50 & 0x1f) & 0x14U) == 0) {
      __n = 1;
      pcVar2 = "\\";
      if (*local_60 != '\\') {
        pcVar2 = "/";
      }
      goto LAB_008195f8;
    }
    if (0xfffffffffffffff7 < uStack_58) {
      uVar4 = FUN_001f3b50(&local_48);
      *(undefined1 *)(extraout_x8 + 6) = 6;
      extraout_x8[3] = 0;
      extraout_x8[2] = 0;
      extraout_x8[5] = 0;
      extraout_x8[4] = 0;
      extraout_x8[1] = 0;
      *extraout_x8 = 0;
      extraout_x8[3] = uVar4;
      return;
    }
    pcVar2 = local_60;
    __n = uStack_58;
    if (uStack_58 < 0x17) goto LAB_008195f8;
    uVar1 = (uStack_58 & 0xfffffffffffffff8) + 8;
    if ((uStack_58 | 7) != 0x17) {
      uVar1 = uStack_58 | 7;
    }
    __dest = (void *)FUN_00860984(uVar1 + 1);
    local_48 = uVar1 + 1 | 1;
    uStack_40 = uVar3;
    __n = uVar3;
    local_38 = __dest;
  }
  else {
LAB_008195f8:
    __src = pcVar2;
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00819618;
  }
  memmove(__dest,__src,__n);
LAB_00819618:
  uVar3 = *param_1;
  *(undefined1 *)((long)__dest + __n) = 0;
  if ((uVar3 & 1) != 0) {
    free((void *)param_1[2]);
  }
  param_1[1] = uStack_40;
  *param_1 = local_48;
  param_1[2] = (ulong)local_38;
  return;
}


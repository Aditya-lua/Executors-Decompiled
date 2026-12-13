// function: FUN_0081857c
// address: 0x81857c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_0081857c(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  byte *local_48;
  ulong uStack_40;
  char *local_38;
  undefined8 uStack_30;
  byte local_28;
  
  bVar1 = *param_1;
  uStack_40 = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uStack_40 = *(ulong *)(param_1 + 8);
  }
  if (uStack_40 == 0) {
    return ZEXT816(0);
  }
  local_48 = *(byte **)(param_1 + 0x10);
  local_38 = (char *)0x0;
  uStack_30 = 0;
  if ((bVar1 & 1) == 0) {
    local_48 = param_1 + 1;
  }
  local_28 = 1;
  FUN_008197ec(&local_48);
  while (local_28 < 4) {
    FUN_008197ec(&local_48);
  }
  if (local_28 == 6) {
    pcVar3 = (char *)0x0;
    uVar4 = 0;
  }
  else {
    local_38 = (char *)0x0;
    uStack_30 = 0;
    uStack_40 = (ulong)(*param_1 >> 1);
    local_48 = param_1 + 1;
    if ((*param_1 & 1) != 0) {
      uStack_40 = *(ulong *)(param_1 + 8);
      local_48 = *(byte **)(param_1 + 0x10);
    }
    local_28 = 6;
    FUN_008199f4(&local_48);
    uVar2 = 1 << (ulong)(local_28 & 0x1f);
    pcVar3 = "";
    uVar4 = 0;
    if ((uVar2 & 0x62) == 0) {
      if ((uVar2 & 0x14) == 0) {
        uVar4 = 1;
        pcVar3 = "\\";
        if (*local_38 != '\\') {
          pcVar3 = "/";
        }
      }
      else {
        pcVar3 = local_38;
        uVar4 = uStack_30;
      }
    }
  }
  auVar5._8_8_ = uVar4;
  auVar5._0_8_ = pcVar3;
  return auVar5;
}


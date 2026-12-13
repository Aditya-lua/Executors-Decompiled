// function: FUN_00818440
// address: 0x818440
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_00818440(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 auVar4 [16];
  byte *local_48;
  ulong uStack_40;
  byte *local_38;
  long lStack_30;
  byte local_28;
  
  bVar2 = *param_1;
  uStack_40 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uStack_40 = *(ulong *)(param_1 + 8);
  }
  if (uStack_40 == 0) {
    return ZEXT816(0);
  }
  local_48 = *(byte **)(param_1 + 0x10);
  local_38 = (byte *)0x0;
  lStack_30 = 0;
  if ((bVar2 & 1) == 0) {
    local_48 = param_1 + 1;
  }
  local_28 = 1;
  FUN_008197ec(&local_48);
  while (local_28 < 4) {
    FUN_008197ec(&local_48);
  }
  pbVar3 = param_1 + 1;
  if (local_28 == 6) {
    local_38 = (byte *)(ulong)(*param_1 >> 1);
    if ((*param_1 & 1) != 0) {
      local_38 = *(byte **)(param_1 + 8);
      pbVar3 = *(byte **)(param_1 + 0x10);
    }
  }
  else {
    local_38 = (byte *)0x0;
    lStack_30 = 0;
    uStack_40 = (ulong)(*param_1 >> 1);
    local_48 = pbVar3;
    if ((*param_1 & 1) != 0) {
      uStack_40 = *(ulong *)(param_1 + 8);
      local_48 = *(byte **)(param_1 + 0x10);
    }
    local_28 = 6;
    FUN_008199f4(&local_48);
    pbVar1 = pbVar3;
    if ((*param_1 & 1) != 0) {
      pbVar1 = *(byte **)(param_1 + 0x10);
    }
    if (local_38 == pbVar1) {
      pbVar3 = (byte *)0x0;
      local_38 = (byte *)0x0;
    }
    else {
      FUN_008199f4(&local_48);
      if ((*param_1 & 1) != 0) {
        pbVar3 = *(byte **)(param_1 + 0x10);
      }
      local_38 = local_38 + (lStack_30 - (long)pbVar3);
    }
  }
  auVar4._8_8_ = local_38;
  auVar4._0_8_ = pbVar3;
  return auVar4;
}


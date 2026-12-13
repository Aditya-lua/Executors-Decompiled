// function: FUN_008183a0
// address: 0x8183a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_008183a0(byte *param_1)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  byte *local_38;
  ulong uStack_30;
  char *local_28;
  undefined8 uStack_20;
  char local_18;
  
  uStack_30 = *(ulong *)(param_1 + 8);
  local_38 = *(byte **)(param_1 + 0x10);
  local_28 = (char *)0x0;
  uStack_20 = 0;
  if ((*param_1 & 1) == 0) {
    local_38 = param_1 + 1;
    uStack_30 = (ulong)(*param_1 >> 1);
  }
  local_18 = '\x01';
  FUN_008197ec(&local_38);
  if (local_18 == '\x02') {
    FUN_008197ec(&local_38);
  }
  if (local_18 == '\x03') {
    uVar2 = 1;
    puVar1 = &DAT_0014e3a3;
    if (*local_28 != '\\') {
      puVar1 = &DAT_0014d92a;
    }
  }
  else {
    puVar1 = (undefined1 *)0x0;
    uVar2 = 0;
  }
  auVar3._8_8_ = uVar2;
  auVar3._0_8_ = puVar1;
  return auVar3;
}


// function: FUN_00840274
// address: 0x840274
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00840274(undefined8 param_1,undefined4 *param_2)

{
  int local_50 [2];
  undefined8 local_48;
  char *local_40;
  undefined4 *puStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  uStack_28 = 0;
  local_40 = "remove_all";
  puStack_38 = param_2;
  local_30 = param_1;
  if (param_2 == (undefined4 *)0x0) {
    local_48 = FUN_0081d804();
  }
  else {
    *param_2 = 0;
    local_48 = FUN_0081d804();
    *(undefined8 *)(param_2 + 2) = local_48;
  }
  local_50[0] = 0;
  FUN_008402f8(0xffffff9c,param_1,local_50);
  if (local_50[0] != 0) {
    FUN_008400d8(&local_40,local_50);
  }
  return;
}


// function: FUN_008401d8
// address: 0x8401d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_008401d8(byte *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  uint *puVar3;
  byte *__filename;
  ulong local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined4 *puStack_38;
  byte *local_30;
  undefined8 uStack_28;
  
  uStack_28 = 0;
  local_40 = "remove";
  puStack_38 = param_2;
  local_30 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    uVar2 = FUN_0081d804();
    *(undefined8 *)(param_2 + 2) = uVar2;
  }
  __filename = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __filename = param_1 + 1;
  }
  iVar1 = remove((char *)__filename);
  if (iVar1 == -1) {
    puVar3 = (uint *)__errno();
    local_50 = (ulong)*puVar3;
    if (*puVar3 != 2) {
      uStack_48 = FUN_0081d71c();
      FUN_0083f774(&local_40,&local_50);
    }
  }
  return iVar1 != -1;
}


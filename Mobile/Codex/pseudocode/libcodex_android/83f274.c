// function: FUN_0083f274
// address: 0x83f274
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083f274(undefined1 *param_1,byte *param_2,stat *param_3,ulong *param_4)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  uint *puVar4;
  undefined1 uVar5;
  byte *__file;
  uint uVar6;
  ulong local_70;
  ulong uStack_68;
  char *local_60;
  ulong *puStack_58;
  byte *local_50;
  undefined8 uStack_48;
  
  local_70 = local_70 & 0xffffffff00000000;
  uVar3 = FUN_0081d804();
  __file = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __file = param_2 + 1;
  }
  uStack_68 = uVar3;
  iVar2 = stat((char *)__file,param_3);
  uVar6 = 0;
  if (iVar2 == -1) {
    puVar4 = (uint *)__errno();
    uVar6 = *puVar4;
    uStack_68 = FUN_0081d71c();
    local_70 = (ulong)uVar6;
  }
  if (param_4 != (ulong *)0x0) {
    param_4[1] = uStack_68;
    *param_4 = local_70;
  }
  if (uVar6 == 0) {
    uVar6 = (uint)param_3->st_nlink;
    uVar1 = (uVar6 & 0xf000) - 0x1000;
    if (uVar1 >> 0xe < 3) {
      uVar5 = (&DAT_00195730)[uVar1 >> 0xc];
    }
    else {
      uVar5 = 8;
    }
    uVar6 = uVar6 & 0xfff;
    *param_1 = uVar5;
  }
  else {
    if ((uVar6 == 0x14) || (uVar6 == 2)) {
      *param_1 = 0xff;
      *(undefined4 *)(param_1 + 4) = 0xffff;
      return;
    }
    uStack_48 = 0;
    local_60 = "posix_stat";
    if (param_4 != (ulong *)0x0) {
      *(undefined4 *)param_4 = 0;
      param_4[1] = uVar3;
    }
    puStack_58 = param_4;
    local_50 = param_2;
    FUN_0083dd60(&local_60,&local_70,"failed to determine attributes for the specified path");
    *param_1 = 0;
    uVar6 = 0xffff;
  }
  *(uint *)(param_1 + 4) = uVar6;
  return;
}


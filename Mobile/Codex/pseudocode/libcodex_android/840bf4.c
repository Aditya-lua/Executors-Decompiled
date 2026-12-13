// function: FUN_00840bf4
// address: 0x840bf4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00840bf4(ulong *param_1,undefined8 *param_2,ulong *param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  uint *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong local_70;
  ulong uStack_68;
  char *local_60;
  ulong *puStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_70 = local_70 & 0xffffffff00000000;
  param_2[3] = 0;
  ((stat *)(param_2 + 2))->st_dev = 0;
  param_2[0x12] = 0xffff00000000;
  param_2[5] = 0;
  param_2[4] = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  param_2[9] = 0;
  param_2[8] = 0;
  param_2[0xb] = 0;
  param_2[10] = 0;
  param_2[0xd] = 0;
  param_2[0xc] = 0;
  param_2[0xf] = 0;
  param_2[0xe] = 0;
  param_2[0x11] = 0;
  param_2[0x10] = 0;
  uVar3 = FUN_0081d804();
  uStack_68 = uVar3;
  iVar2 = fstat(*(int *)(param_2 + 1),(stat *)(param_2 + 2));
  if (iVar2 == -1) {
    puVar4 = (uint *)__errno();
    uVar1 = *puVar4;
    uStack_68 = FUN_0081d71c();
    local_50 = *param_2;
    param_3[1] = uStack_68;
    *param_3 = (ulong)uVar1;
    if (uVar1 != 0) {
      uVar6 = 0xffff00000000;
      uVar5 = 0xff;
      if ((uVar1 != 2) && (uVar1 != 0x14)) {
        local_60 = "posix_stat";
        uStack_48 = 0;
        *(undefined4 *)param_3 = 0;
        param_3[1] = uVar3;
        local_70 = (ulong)uVar1;
        puStack_58 = param_3;
        FUN_0083dd60(&local_60,&local_70,"failed to determine attributes for the specified path");
        uVar5 = 0;
        uVar6 = 0xffff00000000;
      }
      goto LAB_00840d14;
    }
  }
  else {
    param_3[1] = uStack_68;
    *param_3 = local_70;
  }
  uVar1 = (*(uint *)(param_2 + 4) & 0xf000) - 0x1000;
  if (uVar1 >> 0xe < 3) {
    uVar5 = *(ulong *)(&DAT_00195740 + (ulong)(uVar1 >> 0xc) * 8);
  }
  else {
    uVar5 = 8;
  }
  uVar6 = (ulong)(*(uint *)(param_2 + 4) & 0xfff) << 0x20;
LAB_00840d14:
  param_2[0x12] = uVar5 | uVar6;
  *param_1 = uVar5 | uVar6;
  return;
}


// function: FUN_00267bb8
// address: 0x267bb8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00267bb8(undefined8 param_1,undefined8 param_2,long *param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  undefined8 local_80;
  long local_78;
  ulong uStack_70;
  ulong local_68;
  long lStack_60;
  ulong local_58;
  long lStack_50;
  ulong local_48;
  ulong uStack_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  lVar5 = param_3[1];
  if (lVar5 - *param_3 == 0) goto LAB_00267d48;
  uVar1 = (lVar5 - *param_3) + 1;
  local_80 = param_2;
  if (uVar1 == 0) {
    uStack_70 = 0x20;
    local_78 = 0x40;
    lStack_50 = 0;
    local_58 = 0x100000000;
    lStack_60 = 2;
    local_68 = 2;
    uStack_40 = 0x1ffffffff;
    local_48 = 0xffffffff;
    lVar5 = FUN_00267d70(&local_80,0);
    goto LAB_00267d48;
  }
  local_78 = 0x3f;
  if ((uVar1 << (LZCOUNT(uVar1) & 0x3fU) & 0x7fffffffffffffff) != 0) {
    local_78 = 0x40;
  }
  local_78 = local_78 - LZCOUNT(uVar1);
  local_68 = local_78 + 0x1fU >> 5;
  uVar2 = 0;
  uVar7 = (uint)local_78;
  if ((uint)local_68 != 0) {
    uVar2 = uVar7 / (uint)local_68;
  }
  uStack_70 = (ulong)uVar2;
  local_58 = (0x100000000U >> (uStack_70 & 0x3f)) << (uStack_70 & 0x3f);
  if (0x3f < uVar2) {
    local_58 = 0;
  }
  uVar6 = 0;
  if (local_68 != 0) {
    uVar6 = local_58 / local_68;
  }
  if (uVar6 < (local_58 ^ 0x100000000)) {
    local_68 = local_68 + 1;
    uVar2 = 0;
    if ((local_68 & 0xff) != 0) {
      uVar2 = (uVar7 & 0xff) / ((uint)local_68 & 0xff);
    }
    uStack_70 = (ulong)uVar2;
    if (uVar2 < 0x40) {
      local_58 = (0x100000000U >> (uStack_70 & 0x3f)) << (uStack_70 & 0x3f);
      goto LAB_00267c6c;
    }
    uVar6 = 0;
    lStack_60 = local_68 - (byte)((char)local_78 - (char)uVar2 * (char)local_68);
    local_58 = 0;
LAB_00267d18:
    uStack_40 = 0xffffffffffffffff;
    local_48 = 0xffffffffffffffff >> (-uVar6 & 0x3f);
    lStack_50 = 0;
  }
  else {
LAB_00267c6c:
    uVar2 = (uint)local_68 & 0xff;
    uVar3 = 0;
    if ((local_68 & 0xff) != 0) {
      uVar3 = uVar7 / uVar2;
    }
    lStack_60 = local_68 - (uVar7 - uVar3 * uVar2);
    uVar6 = uStack_70;
    if (0x3e < uStack_70) goto LAB_00267d18;
    lStack_50 = (0x80000000UL >> (uStack_70 & 0x3f)) << (uStack_70 + 1 & 0x3f);
    local_48 = 0;
    if (uStack_70 != 0) {
      local_48 = 0xffffffffffffffff >> (-uStack_70 & 0x3f);
    }
    uStack_40 = 0xffffffffffffffff >> (~uStack_70 & 0x3f);
  }
  do {
    uVar6 = FUN_00267d70(&local_80,0);
  } while (uVar1 <= uVar6);
  lVar5 = *param_3 + uVar6;
LAB_00267d48:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar5);
  }
  return;
}


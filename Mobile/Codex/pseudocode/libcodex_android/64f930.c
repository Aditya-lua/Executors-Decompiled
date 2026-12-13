// function: FUN_0064f930
// address: 0x64f930
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0064f930(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 *param_5)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  char local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0064e400(&local_58);
  if (((local_40 == '\x01') && (uVar2 = FUN_006431e8(param_1,local_58,param_4,0), (uVar2 & 1) != 0))
     && (uVar2 = FUN_006431e8(param_1,local_50,param_4,0), (uVar2 & 1) != 0)) {
    uVar3 = 1;
    *param_5 = local_48;
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
  else {
    uVar3 = 0;
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


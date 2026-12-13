// function: FUN_004151c8
// address: 0x4151c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004151c8(long param_1,uint param_2,char *param_3)

{
  long lVar1;
  size_t sVar2;
  ulong uVar3;
  undefined8 local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      uVar3 = FUN_004161e0(param_1);
    }
    else {
      uVar3 = *(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10;
    }
  }
  else {
    uVar3 = (*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10) - 0x10;
    if (*(ulong *)(param_1 + 0x60) <= uVar3) {
      uVar3 = DAT_008822d0;
    }
  }
  sVar2 = strlen(param_3);
  local_48 = FUN_00423320(param_1,param_3,sVar2);
  local_3c = 5;
  FUN_00435be0(param_1,uVar3,&local_48,*(long *)(param_1 + 0x60) + -0x10);
  *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + -0x10;
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


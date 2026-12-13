// function: FUN_00414030
// address: 0x414030
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00414030(byte *param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  ulong *puVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar2 = *(ulong **)(param_1 + 0x48);
  if ((*(char *)((long)puVar2 + 0x46) == '\0') && (*puVar2 <= puVar2[1])) {
    FUN_0041ded4(param_1,1);
  }
  if ((*param_1 >> 2 & 1) != 0) {
    FUN_0041f0b8(param_1,param_1,param_1 + 8);
  }
  uStack_58 = param_3[1];
  local_60 = *param_3;
  uStack_48 = param_3[3];
  uStack_50 = param_3[2];
  FUN_0042284c(param_1,param_2,&local_60);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


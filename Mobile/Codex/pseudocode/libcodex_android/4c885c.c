// function: FUN_004c885c
// address: 0x4c885c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_004c885c(int param_1,undefined8 param_2,uint param_3)

{
  uint *puVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  undefined1 auStack_a8 [128];
  long local_28;
  
  lVar3 = DAT_008833b0;
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if ((*(int *)(DAT_008833b0 + 0x1fe8) < *(int *)(DAT_008833b0 + 0x1fd8)) &&
     (*(int *)(*(long *)(DAT_008833b0 + 0x1fe0) + (long)*(int *)(DAT_008833b0 + 0x1fe8) * 0x38) ==
      param_1)) {
    if (((param_3 ^ 0xffffffff) & 0x1000040) == 0) {
      puVar1 = (uint *)(DAT_008833b0 + 0x1ef8);
      if ((*puVar1 >> 9 & 1) == 0) {
        uVar4 = 0x40;
      }
      else {
        uVar4 = *(uint *)(DAT_008833b0 + 0x1f34) | 0x40;
      }
      *(uint *)(DAT_008833b0 + 0x1f34) = uVar4;
      *(uint *)(lVar3 + 0x1ef8) = *puVar1 | 0x200;
    }
    FUN_0049b710(auStack_a8,0x80,"%s###Menu_%02d",param_2,*(undefined4 *)(lVar3 + 0x25f4));
    uVar4 = FUN_004acd50(auStack_a8,0,param_3 | 0x4000000);
    if ((uVar4 & 1) == 0) {
      FUN_004c7880();
    }
  }
  else {
    uVar4 = 0;
    *(undefined4 *)(DAT_008833b0 + 0x1ef8) = 0;
  }
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4 & 1;
}


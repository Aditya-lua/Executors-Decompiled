// function: FUN_003f5c28
// address: 0x3f5c28
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_003f5c28(undefined8 param_1,byte *param_2,byte *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 **ppuStack_50;
  undefined8 **local_48;
  undefined1 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  ppuStack_50 = &local_68;
  local_48 = &local_60;
  local_40 = 0;
  local_68 = param_4;
  local_60 = param_4;
  local_58 = param_1;
  if (param_2 != param_3) {
    do {
      puVar2 = local_60;
      if ((*param_2 & 1) == 0) {
        uVar4 = *(undefined8 *)(param_2 + 8);
        uVar3 = *(undefined8 *)param_2;
        local_60[2] = *(undefined8 *)(param_2 + 0x10);
        local_60[1] = uVar4;
        *local_60 = uVar3;
      }
      else {
                    /* try { // try from 003f5cc0 to 003f5cc7 has its CatchHandler @ 003f5d0c */
        FUN_0024a7cc(local_60,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
      }
      if ((param_2[0x18] & 1) == 0) {
        uVar4 = *(undefined8 *)(param_2 + 0x20);
        uVar3 = *(undefined8 *)(param_2 + 0x18);
        puVar2[5] = *(undefined8 *)(param_2 + 0x28);
        puVar2[4] = uVar4;
        puVar2[3] = uVar3;
      }
      else {
                    /* try { // try from 003f5cd8 to 003f5cdf has its CatchHandler @ 003f5d14 */
        FUN_0024a7cc(puVar2 + 3,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
      }
      param_2 = param_2 + 0x30;
      local_60 = local_60 + 6;
    } while (param_2 != param_3);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_60;
}


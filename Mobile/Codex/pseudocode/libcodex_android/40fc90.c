// function: FUN_0040fc90
// address: 0x40fc90
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0040fc90(long param_1,byte *param_2,byte *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *local_78;
  undefined8 *local_70;
  long local_68;
  undefined8 **ppuStack_60;
  undefined8 **local_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_68 = param_1 + 0x10;
  local_48 = *(long *)(lVar1 + 0x28);
  ppuStack_60 = &local_78;
  local_78 = *(undefined8 **)(param_1 + 8);
  local_58 = &local_70;
  local_50 = 0;
  local_70 = local_78;
  if (param_2 != param_3) {
    do {
      puVar2 = local_70;
      if ((*param_2 & 1) == 0) {
        uVar4 = *(undefined8 *)(param_2 + 8);
        uVar3 = *(undefined8 *)param_2;
        local_70[2] = *(undefined8 *)(param_2 + 0x10);
        local_70[1] = uVar4;
        *local_70 = uVar3;
      }
      else {
                    /* try { // try from 0040fd38 to 0040fd3f has its CatchHandler @ 0040fd8c */
        FUN_0024a7cc(local_70,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
      }
      if ((param_2[0x18] & 1) == 0) {
        uVar4 = *(undefined8 *)(param_2 + 0x20);
        uVar3 = *(undefined8 *)(param_2 + 0x18);
        puVar2[5] = *(undefined8 *)(param_2 + 0x28);
        puVar2[4] = uVar4;
        puVar2[3] = uVar3;
      }
      else {
                    /* try { // try from 0040fd50 to 0040fd57 has its CatchHandler @ 0040fd94 */
        FUN_0024a7cc(puVar2 + 3,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
      }
      param_2 = param_2 + 0x30;
      local_70 = local_70 + 6;
    } while (param_2 != param_3);
  }
  *(undefined8 **)(param_1 + 8) = local_70;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// function: FUN_0045b30c
// address: 0x45b30c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045b30c(long param_1,uint param_2,long param_3)

{
  undefined1 *puVar1;
  void *pvVar2;
  long lVar3;
  uint uVar4;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  void *local_70;
  byte local_60;
  undefined1 auStack_5f [15];
  undefined1 *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if ((*(int *)(param_1 + 0x148) == 0) || (*(uint *)(param_1 + 0x14c) <= *(uint *)(param_3 + 4))) {
    FUN_00458104(param_1,param_2,param_3,0);
    FUN_0043e5e8(&local_80,param_1 + 0x70);
    uVar4 = local_80;
  }
  else {
    local_90 = 0;
    uStack_88 = 0;
    FUN_0043c2fc(&local_80,&local_90,*(int *)(param_1 + 0x148));
    FUN_0043c368(&local_60,&local_80);
    puVar1 = local_50;
    if ((local_60 & 1) == 0) {
      puVar1 = auStack_5f;
    }
                    /* try { // try from 0045b38c to 0045b3a3 has its CatchHandler @ 0045b4e4 */
    FUN_00469798(&local_80,"; did you forget to close %s at line %d?",puVar1,
                 *(int *)(param_1 + 0x14c) + 1);
    pvVar2 = local_70;
    if ((local_80 & 1) == 0) {
      pvVar2 = (void *)((long)&local_80 + 1);
    }
                    /* try { // try from 0045b3b4 to 0045b3c3 has its CatchHandler @ 0045b4a4 */
    FUN_00458104(param_1,param_2,param_3,pvVar2);
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    if ((local_60 & 1) == 0) {
      FUN_0043e5e8(&local_80,param_1 + 0x70);
      uVar4 = local_80;
    }
    else {
      free(local_50);
      FUN_0043e5e8(&local_80,param_1 + 0x70);
      uVar4 = local_80;
    }
  }
  if (uVar4 == param_2) {
    FUN_00443ca4(param_1);
    FUN_00443ca4(param_1);
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return;
    }
  }
  else if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4 == param_2);
}


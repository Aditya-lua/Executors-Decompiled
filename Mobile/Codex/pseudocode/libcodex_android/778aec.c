// function: FUN_00778aec
// address: 0x778aec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00778aec(undefined1 *param_1,undefined8 *param_2,undefined8 param_3,undefined4 *param_4,
                 ulong param_5,long *param_6)

{
  uint uVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  int *piVar6;
  undefined1 uVar7;
  void *local_68;
  void *local_60;
  undefined8 local_58;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (((uint)param_5 & 0xff) == ((uint)param_4[3] >> 8 & 0xff)) {
    if (param_4[2] != 9) {
      if ((param_4[2] == 6) &&
         (uVar1 = (uint)param_4[3] >> 0x10, ((uint)param_5 & 0xff) != (uVar1 & 0xff))) {
        if (*(long *)(lVar2 + 0x28) == local_48) {
          FUN_007786a0(param_1,*param_2,uVar1,*param_4,*param_6);
          return;
        }
        goto LAB_00778cd4;
      }
      goto LAB_00778b48;
    }
    local_68 = (void *)0x0;
    local_60 = (void *)0x0;
    local_58 = 0;
    FUN_00654dd0(&local_68,*param_6,param_6[1],(param_6[1] - *param_6 >> 3) * 0x34f72c234f72c235);
    local_50 = param_6[3];
                    /* try { // try from 00778bcc to 00778bdf has its CatchHandler @ 00778cb0 */
    uVar5 = FUN_00635ad8(param_3,param_4,&local_68,1);
    if ((((uVar5 & 1) == 0) ||
        (piVar6 = (int *)((long)local_68 + (param_5 & 0xff) * 0xe8), *piVar6 != 5)) ||
       (piVar6[0x30] == -1)) {
      uVar7 = 0;
      *param_1 = 0;
    }
    else {
                    /* try { // try from 00778c14 to 00778c1b has its CatchHandler @ 00778cac */
      FUN_005dad10(param_1);
      uVar7 = 1;
    }
    pvVar4 = local_68;
    param_1[0xe8] = uVar7;
    pvVar3 = local_60;
    if (local_68 != (void *)0x0) {
      while (pvVar4 != pvVar3) {
        FUN_00526810((void *)((long)pvVar3 + -0xe8));
        pvVar3 = (void *)((long)pvVar3 + -0xe8);
      }
      local_60 = pvVar4;
      free(local_68);
    }
  }
  else {
LAB_00778b48:
    *param_1 = 0;
    param_1[0xe8] = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
LAB_00778cd4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


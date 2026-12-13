// function: FUN_002e9df0
// address: 0x2e9df0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e9df0(undefined8 *param_1,long param_2,undefined8 param_3,undefined1 param_4,
                 undefined1 param_5,undefined1 param_6)

{
  ulong uVar1;
  char *pcVar2;
  long lVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_78 [8];
  byte local_70;
  char acStack_6f [7];
  ulong local_68;
  char *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  *param_1 = &PTR_FUN_00867b28;
  param_1[1] = param_3;
  FUN_00837514(param_1 + 2);
  uVar6 = *(undefined8 *)(param_2 + 0x10);
  uVar5 = *(undefined8 *)(param_2 + 8);
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[4] = uVar6;
  param_1[3] = uVar5;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  *(undefined8 *)((long)param_1 + 0x9c) = 0;
  *(undefined8 *)((long)param_1 + 0x94) = 0;
  *(undefined1 *)((long)param_1 + 0xa4) = param_4;
  *(undefined1 *)((long)param_1 + 0xa5) = param_5;
  *(undefined1 *)((long)param_1 + 0xa6) = param_6;
  FUN_00837514(auStack_78,param_1 + 2);
                    /* try { // try from 002e9e84 to 002e9e8f has its CatchHandler @ 002e9f20 */
  FUN_0083763c(&local_70,auStack_78);
  uVar1 = (ulong)(local_70 >> 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
  }
  if (uVar1 == 1) {
    pcVar2 = local_60;
    if ((local_70 & 1) == 0) {
      pcVar2 = acStack_6f;
    }
    bVar4 = *pcVar2 != 'C';
  }
  else {
    bVar4 = true;
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  FUN_00837554(auStack_78);
  *(bool *)((long)param_1 + 0xa7) = bVar4;
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


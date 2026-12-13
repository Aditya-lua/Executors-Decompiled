// function: FUN_0075dd68
// address: 0x75dd68
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0075dd68(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  long lVar1;
  byte *pbVar2;
  byte *pbVar4;
  byte *pbVar3;
  byte local_98 [16];
  void *local_88;
  char local_80;
  undefined4 local_78 [2];
  byte *local_70;
  byte *local_68;
  undefined8 local_60;
  byte local_58;
  void *local_48;
  char local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = '\0';
  local_68 = (byte *)0x0;
  local_60 = 0;
  local_70 = (byte *)0x0;
  local_58 = 0;
  local_98[0] = 0;
  local_80 = '\0';
                    /* try { // try from 0075dda4 to 0075ddbb has its CatchHandler @ 0075de84 */
  local_78[0] = param_2;
  FUN_0060bbd4(param_1,param_3,local_78,0,local_98);
  if ((local_80 == '\x01') && ((local_98[0] & 1) != 0)) {
    free(local_88);
  }
  if ((local_40 == '\x01') && ((local_58 & 1) != 0)) {
    free(local_48);
  }
  pbVar2 = local_70;
  if (local_70 != (byte *)0x0) {
    if (local_70 != local_68) {
      pbVar4 = local_68;
      do {
        pbVar3 = pbVar4 + -0x20;
        if ((*pbVar3 & 1) != 0) {
          free(*(void **)(pbVar4 + -0x10));
        }
        pbVar4 = pbVar3;
      } while (pbVar3 != pbVar2);
    }
    local_68 = pbVar2;
    free(local_70);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// function: FUN_00526f30
// address: 0x526f30
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00526f30(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined2 local_498;
  undefined1 auStack_490 [824];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 local_118;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  uStack_4a8 = 0;
  local_498 = 0;
  local_4d0 = param_2;
  uStack_4c8 = param_3;
  local_4c0 = param_4;
  uStack_4b8 = param_2;
  local_4b0 = param_3;
  local_4a0 = param_3;
  memset(auStack_490,0,0x334);
  local_118 = 0;
  uStack_150 = 0;
  local_158 = 0;
  uStack_140 = 0;
  uStack_148 = 0;
  uStack_130 = 0;
  local_138 = 0;
  uStack_120 = 0;
  uStack_128 = 0;
                    /* try { // try from 00527964 to 0052796f has its CatchHandler @ 005279ac */
  FUN_005284a4(param_1,&local_4d0);
  FUN_00530784(&local_4d0);
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


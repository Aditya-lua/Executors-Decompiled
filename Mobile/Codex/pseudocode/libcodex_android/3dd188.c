// function: FUN_003dd188
// address: 0x3dd188
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_003dd188(long *param_1,long param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  char local_70 [16];
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 003dd1bc to 003dd1c7 has its CatchHandler @ 003dd2d8 */
  FUN_0081f24c(local_70,param_1);
  if (local_70[0] == '\x01') {
    lVar6 = (long)param_1 + *(long *)(*param_1 + -0x18);
    uVar7 = *(undefined8 *)(lVar6 + 0x28);
    uVar2 = *(uint *)(lVar6 + 8);
    if (*(int *)(lVar6 + 0x90) == -1) {
                    /* try { // try from 003dd1f4 to 003dd203 has its CatchHandler @ 003dd2c8 */
      FUN_0081e5e0(auStack_60,lVar6);
                    /* try { // try from 003dd204 to 003dd223 has its CatchHandler @ 003dd2b8 */
      plVar5 = (long *)FUN_008376fc(auStack_60,&DAT_008848d8);
      uVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,0x20);
      FUN_00837554(auStack_60);
      *(uint *)(lVar6 + 0x90) = uVar4 & 0xff;
    }
    lVar1 = param_2 + param_3;
    if ((uVar2 & 0xb0) != 0x20) {
      lVar1 = param_2;
    }
                    /* try { // try from 003dd250 to 003dd25b has its CatchHandler @ 003dd2c8 */
    lVar6 = FUN_003dd330(uVar7,param_2,lVar1,param_2 + param_3,lVar6);
    if (lVar6 == 0) {
      lVar6 = (long)param_1 + *(long *)(*param_1 + -0x18);
                    /* try { // try from 003dd274 to 003dd27b has its CatchHandler @ 003dd2b4 */
      FUN_0081e6d0(lVar6,*(uint *)(lVar6 + 0x20) | 5);
    }
  }
  FUN_0081f2b0(local_70);
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}


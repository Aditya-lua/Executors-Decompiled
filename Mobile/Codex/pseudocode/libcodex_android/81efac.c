// function: FUN_0081efac
// address: 0x81efac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_0081efac(long *param_1)

{
  long lVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  char local_14 [4];
  
  FUN_0081ebf8(local_14,param_1,1);
  if (local_14[0] == '\0') {
    auVar3 = ZEXT816(0xffffffffffffffff) << 0x40;
  }
  else {
    plVar2 = *(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28);
                    /* try { // try from 0081eff4 to 0081f003 has its CatchHandler @ 0081f050 */
    auVar3 = (**(code **)(*plVar2 + 0x20))(plVar2,0,1,8);
    lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
    FUN_0081e6d0(lVar1,*(undefined4 *)(lVar1 + 0x20));
  }
  return auVar3;
}


// function: FUN_0081eeb4
// address: 0x81eeb4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0081eeb4(long *param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  char local_14 [4];
  
  param_1[1] = 0;
  FUN_0081ebf8(local_14,param_1,1);
  if (local_14[0] == '\0') {
    uVar3 = 4;
  }
  else {
    plVar1 = *(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28);
                    /* try { // try from 0081ef08 to 0081ef13 has its CatchHandler @ 0081ef5c */
    lVar2 = (**(code **)(*plVar1 + 0x40))(plVar1,param_2,param_3);
    param_1[1] = lVar2;
    uVar3 = 0;
    if (lVar2 != param_3) {
      uVar3 = 6;
    }
  }
  lVar2 = (long)param_1 + *(long *)(*param_1 + -0x18);
  FUN_0081e6d0(lVar2,*(uint *)(lVar2 + 0x20) | uVar3);
  return param_1;
}


// function: FUN_0081f0a8
// address: 0x81f0a8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0081f0a8(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long extraout_x1;
  char local_34 [4];
  
  lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
  uVar2 = *(uint *)(lVar1 + 0x20) & 0xfffffffd;
  FUN_0081e6d0(lVar1,uVar2);
  FUN_0081ebf8(local_34,param_1,1);
  if (local_34[0] != '\0') {
    plVar4 = *(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28);
                    /* try { // try from 0081f118 to 0081f127 has its CatchHandler @ 0081f168 */
    (**(code **)(*plVar4 + 0x28))(plVar4,param_2,param_3,8);
    uVar3 = uVar2 | 4;
    if (extraout_x1 != -1) {
      uVar3 = uVar2;
    }
    lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
    FUN_0081e6d0(lVar1,*(uint *)(lVar1 + 0x20) | uVar3);
  }
  return param_1;
}


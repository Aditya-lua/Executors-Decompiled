// function: FUN_0081f680
// address: 0x81f680
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0081f680(long *param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  char local_40 [16];
  
                    /* try { // try from 0081f6a4 to 0081f6af has its CatchHandler @ 0081f734 */
  FUN_0081f24c(local_40,param_1);
                    /* try { // try from 0081f6d4 to 0081f6ff has its CatchHandler @ 0081f724 */
  if (((param_3 != 0) && (local_40[0] != '\0')) &&
     (plVar1 = *(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28),
     lVar2 = (**(code **)(*plVar1 + 0x60))(plVar1,param_2,param_3), lVar2 != param_3)) {
    lVar2 = (long)param_1 + *(long *)(*param_1 + -0x18);
    FUN_0081e6d0(lVar2,*(uint *)(lVar2 + 0x20) | 1);
  }
  FUN_0081f2b0(local_40);
  return param_1;
}


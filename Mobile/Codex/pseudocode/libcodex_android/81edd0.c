// function: FUN_0081edd0
// address: 0x81edd0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0081edd0(long *param_1)

{
  long lVar1;
  int iVar2;
  char local_30 [16];
  
  if (*(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28) != 0) {
                    /* try { // try from 0081edfc to 0081ee07 has its CatchHandler @ 0081ee7c */
    FUN_0081f24c(local_30,param_1);
                    /* try { // try from 0081ee28 to 0081ee4b has its CatchHandler @ 0081ee6c */
    if ((local_30[0] != '\0') &&
       (iVar2 = (**(code **)(**(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28) + 0x30)
                )(), iVar2 == -1)) {
      lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
      FUN_0081e6d0(lVar1,*(uint *)(lVar1 + 0x20) | 1);
    }
    FUN_0081f2b0(local_30);
  }
  return param_1;
}


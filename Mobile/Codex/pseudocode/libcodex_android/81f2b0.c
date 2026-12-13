// function: FUN_0081f2b0
// address: 0x81f2b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081f2b0(long param_1)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  
  plVar3 = *(long **)(param_1 + 8);
  lVar4 = *(long *)(*plVar3 + -0x18);
                    /* try { // try from 0081f310 to 0081f337 has its CatchHandler @ 0081f348 */
  if ((((*(long *)((long)plVar3 + lVar4 + 0x28) != 0) &&
       (*(int *)((long)plVar3 + lVar4 + 0x20) == 0)) &&
      ((*(byte *)((long)plVar3 + lVar4 + 9) >> 5 & 1) != 0)) &&
     ((uVar2 = FUN_0081e2d8(), (uVar2 & 1) == 0 &&
      (iVar1 = (**(code **)(**(long **)((long)*(long **)(param_1 + 8) +
                                       *(long *)(**(long **)(param_1 + 8) + -0x18) + 0x28) + 0x30))
                         (), iVar1 == -1)))) {
    lVar4 = (long)*(long **)(param_1 + 8) + *(long *)(**(long **)(param_1 + 8) + -0x18);
    FUN_0081e6d0(lVar4,*(uint *)(lVar4 + 0x20) | 1);
  }
  return;
}


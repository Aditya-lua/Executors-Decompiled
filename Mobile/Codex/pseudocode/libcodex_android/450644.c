// function: FUN_00450644
// address: 0x450644
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00450644(long *param_1)

{
  long *plVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  
  plVar1 = (long *)*param_1;
  piVar3 = (int *)plVar1[1];
  piVar2 = (int *)(*plVar1 + param_1[1] * 0x58);
  if (piVar2 != piVar3) {
    lVar4 = (*plVar1 + param_1[1] * 0x58) - (long)piVar3;
    for (; lVar4 != 0; lVar4 = lVar4 + 0x58) {
                    /* try { // try from 00450698 to 0045069f has its CatchHandler @ 004506bc */
      (**(code **)(&DAT_0086adb0 + (long)piVar3[-0x16] * 8))(piVar3 + -0x14);
      piVar3 = piVar3 + -0x16;
    }
    plVar1[1] = (long)piVar2;
  }
  return;
}


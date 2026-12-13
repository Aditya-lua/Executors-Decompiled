// function: FUN_005d68f0
// address: 0x5d68f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005d68f0(undefined8 *param_1,long param_2)

{
  bool bVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
  uVar4 = *(ulong *)(param_2 + 8);
  if (uVar4 - 1 == 0) {
    uVar4 = 2;
  }
  else if ((uVar4 & uVar4 - 1) == 0) {
    uVar5 = 0;
    bVar1 = true;
    if (uVar4 == 0) goto LAB_005d695c;
  }
  else {
                    /* try { // try from 005d6934 to 005d69c7 has its CatchHandler @ 005d69f8 */
    uVar4 = FUN_00819c08(uVar4);
    uVar5 = param_1[1];
    bVar1 = uVar5 <= uVar4;
    if (!bVar1 || uVar4 == uVar5) {
LAB_005d695c:
      if (bVar1) goto LAB_005d69c8;
      uVar2 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar5 < 3) || ((uVar5 & uVar5 - 1) != 0)) {
        uVar2 = FUN_00819c08();
      }
      else if (1 < uVar2) {
        uVar2 = 1L << (-LZCOUNT(uVar2 - 1) & 0x3fU);
      }
      if (uVar4 <= uVar2) {
        uVar4 = uVar2;
      }
      if (uVar5 <= uVar4) goto LAB_005d69c8;
    }
  }
  FUN_005f80cc(param_1,uVar4);
LAB_005d69c8:
  for (plVar3 = *(long **)(param_2 + 0x10); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
                    /* try { // try from 005d69d0 to 005d69df has its CatchHandler @ 005d6a0c */
    FUN_005f8274(param_1,plVar3 + 2,plVar3 + 2);
  }
  return;
}


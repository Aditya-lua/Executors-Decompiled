// function: FUN_00266644
// address: 0x266644
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00266644(long *param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  if (((*(char *)((long)param_1 + 0xc) != '\x01') || (lVar3 = *param_1, lVar3 == 0)) ||
     (*(long *)(lVar3 + 0x10) == 0)) {
    return;
  }
  lVar1 = param_1[1];
                    /* try { // try from 00266678 to 002666c3 has its CatchHandler @ 002666ec */
  uVar2 = FUN_00410ff8((int)lVar1);
  FUN_0041101c(lVar3,(int)lVar1,uVar2,0);
  FUN_0081de60(&DAT_008811f0);
  lVar3 = FUN_00266c20(&DAT_00881218,param_1);
  if (lVar3 != 0) {
    FUN_00266d28(&DAT_00881218);
  }
  FUN_0081de8c(&DAT_008811f0);
  return;
}


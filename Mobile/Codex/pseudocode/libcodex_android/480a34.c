// function: FUN_00480a34
// address: 0x480a34
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00480a34(undefined8 *param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) || (*(int *)(param_2 + 8) != DAT_00880d88)) {
    if ((param_2 == 0) || (*(int *)(param_2 + 8) != DAT_00880d78)) {
LAB_00480b24:
      FUN_0047b688(param_1,param_2,param_3,1);
      return 0;
    }
    uVar2 = *(undefined4 *)((long)param_1 + 0x64c);
    *(uint *)((long)param_1 + 0x64c) = (uint)param_3 & 0xff;
    if (0 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00480ae8 to 00480b0b has its CatchHandler @ 00480b4c */
      param_3 = param_3 & 0xffffffff;
      FUN_00463160(*param_1,*(int *)(param_2 + 0xc) + 1);
    }
    FUN_004624a4(*param_1,0x3f,param_3,0,0);
  }
  else {
    if (1 < *(int *)(param_1 + 1)) {
      param_3 = param_3 & 0xffffffff;
      uVar1 = FUN_004817f0(param_1);
      if ((uVar1 & 1) == 0) goto LAB_00480b24;
    }
    uVar2 = *(undefined4 *)((long)param_1 + 0x64c);
    *(uint *)((long)param_1 + 0x64c) = (uint)param_3 & 0xff;
                    /* try { // try from 00480a98 to 00480aab has its CatchHandler @ 00480b44 */
    FUN_00476208(param_1,param_2,param_3,0,1,1);
  }
  *(undefined4 *)((long)param_1 + 0x64c) = uVar2;
  return 1;
}


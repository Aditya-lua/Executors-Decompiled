// function: FUN_00591710
// address: 0x591710
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00591710(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  
  FUN_0059129c(*param_1);
  if (((*(byte *)param_1[1] & 1) == 0) &&
     (uVar1 = FUN_00595ed0(*(undefined8 *)*param_2,param_2[1],param_2[2],param_2[3],param_2[4],
                           *(undefined1 *)param_2[5]), (uVar1 & 1) != 0)) {
    *(undefined1 *)param_1[2] = 0;
    return 1;
  }
  return 0;
}


// function: FUN_00465530
// address: 0x465530
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00465530(undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 0046554c to 00465577 has its CatchHandler @ 00465584 */
  FUN_0081c344(param_1,0);
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  FUN_0081c200(param_1,pbVar2,uVar1);
  return;
}


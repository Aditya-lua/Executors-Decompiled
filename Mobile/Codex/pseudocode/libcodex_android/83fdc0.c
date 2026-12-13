// function: FUN_0083fdc0
// address: 0x83fdc0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0083fdc0(undefined8 param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  int iVar3;
  
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 0083fde4 to 0083fde7 has its CatchHandler @ 0083fdfc */
  iVar3 = FUN_008191f0(param_1,pbVar2,uVar1);
  return iVar3 == 0;
}


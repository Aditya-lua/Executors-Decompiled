// function: FUN_0049c5a0
// address: 0x49c5a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_0049c5a0(byte *param_1,long param_2,uint param_3)

{
  byte *pbVar2;
  byte *pbVar1;
  
  if (param_2 != 0) {
    param_3 = ~param_3;
    pbVar2 = param_1;
    do {
      pbVar1 = pbVar2 + 1;
      param_3 = *(uint *)(&DAT_00171908 + (ulong)(param_3 & 0xff ^ (uint)*pbVar2) * 4) ^
                param_3 >> 8;
      pbVar2 = pbVar1;
    } while (pbVar1 < param_1 + param_2);
    param_3 = ~param_3;
  }
  return param_3;
}


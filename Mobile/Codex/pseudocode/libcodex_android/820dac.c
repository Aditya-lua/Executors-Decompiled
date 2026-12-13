// function: FUN_00820dac
// address: 0x820dac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1 * FUN_00820dac(ulong *param_1,undefined1 *param_2,byte *param_3,byte *param_4)

{
  byte *extraout_x1;
  byte *pbVar2;
  byte *pbVar1;
  ulong uVar3;
  undefined1 *puVar4;
  ulong uVar5;
  
  uVar5 = (long)param_4 - (long)param_3;
  if (uVar5 < 0xfffffffffffffff8) {
    if (uVar5 < 0x17) {
      puVar4 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)uVar5 << 1);
    }
    else {
      uVar3 = (uVar5 & 0xfffffffffffffff8) + 8;
      if ((uVar5 | 7) != 0x17) {
        uVar3 = uVar5 | 7;
      }
      puVar4 = (undefined1 *)FUN_00860984(uVar3 + 1);
      param_1[1] = uVar5;
      param_1[2] = (ulong)puVar4;
      *param_1 = uVar3 + 1 | 1;
      param_2 = puVar4;
    }
    if (param_3 != param_4) {
      param_2 = memcpy(puVar4,param_3,uVar5);
      puVar4 = puVar4 + uVar5;
    }
    *puVar4 = 0;
    return param_2;
  }
  FUN_001f3b50(param_1);
  if (extraout_x1 == param_4) {
    return (undefined1 *)0x0;
  }
  puVar4 = (undefined1 *)0x0;
  pbVar2 = extraout_x1;
  do {
    pbVar1 = pbVar2 + 1;
    uVar5 = (ulong)*pbVar2 + (long)puVar4 * 0x10;
    uVar3 = uVar5 & 0xf000000000000000;
    puVar4 = (undefined1 *)((uVar3 | uVar3 >> 0x38) ^ uVar5);
    pbVar2 = pbVar1;
  } while (pbVar1 != param_4);
  return puVar4;
}


// function: FUN_00512168
// address: 0x512168
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00512168(undefined8 param_1,byte param_2)

{
  byte *pbVar1;
  long lVar2;
  ulong uVar3;
  byte *pbVar4;
  long lVar5;
  undefined8 *puVar6;
  
  if ((param_2 & 1) != 0) {
    FUN_0081de60(&DAT_008839a8);
    if (DAT_00883bf0 == DAT_00883be8) {
      uVar3 = 0;
      DAT_00883c08 = 0;
    }
    else {
      uVar3 = DAT_00883c08 + DAT_00883c00;
      puVar6 = DAT_00883be8 + DAT_00883c00 / 0xaa;
      pbVar4 = (byte *)*puVar6;
      lVar5 = DAT_00883be8[uVar3 / 0xaa];
      pbVar1 = pbVar4 + (DAT_00883c00 % 0xaa) * 0x18;
      while (pbVar1 != (byte *)(lVar5 + (uVar3 % 0xaa) * 0x18)) {
        if ((*pbVar1 & 1) == 0) {
          lVar2 = (long)(pbVar1 + 0x18) - (long)pbVar4;
        }
        else {
          free(*(void **)(pbVar1 + 0x10));
          pbVar4 = (byte *)*puVar6;
          lVar2 = (long)(pbVar1 + 0x18) - (long)pbVar4;
        }
        pbVar1 = pbVar1 + 0x18;
        if (lVar2 == 0xff0) {
          puVar6 = puVar6 + 1;
          pbVar4 = (byte *)*puVar6;
          pbVar1 = pbVar4;
        }
      }
      uVar3 = (long)DAT_00883bf0 - (long)DAT_00883be8 >> 3;
      DAT_00883c08 = 0;
      if (2 < uVar3) {
        do {
          free((void *)*DAT_00883be8);
          DAT_00883be8 = DAT_00883be8 + 1;
          uVar3 = (long)DAT_00883bf0 - (long)DAT_00883be8 >> 3;
        } while (2 < uVar3);
      }
    }
    if (uVar3 == 1) {
      DAT_00883c00 = 0x55;
    }
    else if (uVar3 == 2) {
      DAT_00883c00 = 0xaa;
    }
    DAT_0088352c = 1;
    FUN_0081de8c(&DAT_008839a8);
  }
  DAT_008834c0 = param_2 & 1;
  return;
}


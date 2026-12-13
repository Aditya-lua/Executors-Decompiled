// function: FUN_00440018
// address: 0x440018
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00440018(byte *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  byte *pbVar4;
  byte bVar5;
  long lVar6;
  ulong uVar7;
  
  bVar5 = *param_1;
  uVar3 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar3 = *(ulong *)(param_1 + 8);
  }
  if (uVar3 == 0) {
    return;
  }
  pbVar2 = *(byte **)(param_1 + 0x10);
  if ((bVar5 & 1) == 0) {
    pbVar2 = param_1 + 1;
  }
  if ((*pbVar2 == 0xd) && (pbVar2[1] == 10)) {
    uVar3 = 2;
  }
  else {
    uVar3 = (ulong)(*pbVar2 == 10);
  }
  pbVar1 = pbVar2 + uVar3;
  pbVar4 = pbVar2;
  do {
    bVar5 = *pbVar1;
    if (bVar5 == 0xd) {
      if (pbVar1[1] != 10) goto LAB_004400a8;
      bVar5 = 10;
      lVar6 = 2;
    }
    else {
      if (bVar5 == 0) {
        bVar5 = *param_1;
        pbVar1 = *(byte **)(param_1 + 0x10);
        uVar3 = (ulong)(bVar5 >> 1);
        pbVar4 = param_1 + 1;
        if ((bVar5 & 1) != 0) {
          uVar3 = *(ulong *)(param_1 + 8);
          pbVar4 = pbVar1;
        }
        uVar7 = (long)pbVar2 - (long)pbVar4;
        if (uVar3 < uVar7) {
          FUN_0081c478(param_1,pbVar2 + (-uVar3 - (long)pbVar4),0);
          return;
        }
        if ((bVar5 & 1) == 0) {
          *param_1 = (byte)((int)uVar7 << 1);
          pbVar1 = param_1 + 1;
        }
        else {
          *(ulong *)(param_1 + 8) = uVar7;
        }
        pbVar2[(long)pbVar1 - (long)pbVar4] = 0;
        return;
      }
LAB_004400a8:
      lVar6 = 1;
    }
    *pbVar4 = bVar5;
    pbVar1 = pbVar1 + lVar6;
    pbVar2 = pbVar2 + 1;
    pbVar4 = pbVar4 + 1;
  } while( true );
}


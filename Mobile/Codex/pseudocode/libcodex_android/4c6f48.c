// function: FUN_004c6f48
// address: 0x4c6f48
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c6f48(byte *param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  long *plVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  
  lVar3 = DAT_008833b0;
  uVar6 = (uint)*param_1;
  plVar4 = *(long **)(DAT_008833b0 + 0x14c0);
  uVar8 = *(uint *)(plVar4[0x22] + (long)(int)plVar4[0x21] * 4 + -4);
  if (*param_1 != 0) {
    uVar8 = ~uVar8;
    pbVar7 = param_1;
    uVar5 = uVar8;
    do {
      while (((pbVar1 = pbVar7 + 1, uVar6 != 0x23 || (*pbVar1 != 0x23)) || (pbVar7[2] != 0x23))) {
        uVar5 = *(uint *)(&DAT_00171908 + (ulong)(uVar5 & 0xff ^ uVar6) * 4) ^ uVar5 >> 8;
        uVar6 = (uint)*pbVar1;
        pbVar7 = pbVar1;
        if (*pbVar1 == 0) goto LAB_004c6ff4;
      }
      uVar6 = (uint)pbVar7[3];
      pbVar7 = pbVar7 + 3;
      uVar5 = uVar8;
    } while (uVar6 != 0);
LAB_004c6ff4:
    uVar8 = ~uVar5;
  }
  if (*(uint *)(*plVar4 + 0x1518) == uVar8) {
    FUN_004c12d0(uVar8,0xb,param_1,0);
    bVar2 = *(byte *)(lVar3 + 0x28a4);
  }
  else {
    bVar2 = *(byte *)(DAT_008833b0 + 0x28a4);
  }
  if ((bVar2 >> 3 & 1) == 0) {
    FUN_004c7078(uVar8,param_2);
    return;
  }
  FUN_0049b298("[popup] OpenPopup(\"%s\" -> 0x%08X)\n",param_1,uVar8);
  FUN_004c7078(uVar8,param_2);
  return;
}


// function: FUN_004c2594
// address: 0x4c2594
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_004c2594(byte *param_1)

{
  byte *pbVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  
  uVar4 = (uint)*param_1;
  plVar2 = *(long **)(DAT_008833b0 + 0x14c0);
  uVar6 = *(uint *)(plVar2[0x22] + (long)(int)plVar2[0x21] * 4 + -4);
  if (*param_1 != 0) {
    uVar6 = ~uVar6;
    pbVar5 = param_1;
    uVar3 = uVar6;
    do {
      while (((pbVar1 = pbVar5 + 1, uVar4 == 0x23 && (*pbVar1 == 0x23)) && (pbVar5[2] == 0x23))) {
        uVar4 = (uint)pbVar5[3];
        pbVar5 = pbVar5 + 3;
        uVar3 = uVar6;
        if (uVar4 == 0) goto LAB_004c2638;
      }
      uVar3 = *(uint *)(&DAT_00171908 + (ulong)(uVar3 & 0xff ^ uVar4) * 4) ^ uVar3 >> 8;
      uVar4 = (uint)*pbVar1;
      pbVar5 = pbVar1;
    } while (*pbVar1 != 0);
LAB_004c2638:
    uVar6 = ~uVar3;
  }
  if (*(uint *)(*plVar2 + 0x1518) == uVar6) {
    FUN_004c12d0(uVar6,0xb,param_1,0);
  }
  return uVar6;
}


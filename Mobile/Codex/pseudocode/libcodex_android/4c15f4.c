// function: FUN_004c15f4
// address: 0x4c15f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c15f4(byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  long *plVar8;
  
  uVar5 = (uint)*param_1;
  plVar8 = *(long **)(DAT_008833b0 + 0x14c0);
  iVar3 = (int)plVar8[0x21];
  uVar7 = *(uint *)(plVar8[0x22] + (long)iVar3 * 4 + -4);
  if (*param_1 != 0) {
    uVar7 = ~uVar7;
    pbVar6 = param_1;
    uVar4 = uVar7;
    do {
      while (((pbVar1 = pbVar6 + 1, uVar5 == 0x23 && (*pbVar1 == 0x23)) && (pbVar6[2] == 0x23))) {
        uVar5 = (uint)pbVar6[3];
        pbVar6 = pbVar6 + 3;
        uVar4 = uVar7;
        if (uVar5 == 0) goto LAB_004c169c;
      }
      uVar4 = *(uint *)(&DAT_00171908 + (ulong)(uVar4 & 0xff ^ uVar5) * 4) ^ uVar4 >> 8;
      uVar5 = (uint)*pbVar1;
      pbVar6 = pbVar1;
    } while (*pbVar1 != 0);
LAB_004c169c:
    uVar7 = ~uVar4;
  }
  if (*(uint *)(*plVar8 + 0x1518) == uVar7) {
    FUN_004c12d0(uVar7,0xb,param_1,0);
    iVar3 = (int)plVar8[0x21];
  }
  if (iVar3 == *(int *)((long)plVar8 + 0x10c)) {
    iVar2 = 8;
    if (iVar3 != 0) {
      iVar2 = iVar3 + iVar3 / 2;
    }
    if (iVar2 <= iVar3 + 1) {
      iVar2 = iVar3 + 1;
    }
    FUN_004ca7f0(plVar8 + 0x21,iVar2);
    iVar3 = (int)plVar8[0x21];
  }
  *(uint *)(plVar8[0x22] + (long)iVar3 * 4) = uVar7;
  *(int *)(plVar8 + 0x21) = (int)plVar8[0x21] + 1;
  return;
}


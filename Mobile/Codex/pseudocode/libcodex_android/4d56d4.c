// function: FUN_004d56d4
// address: 0x4d56d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_004d56d4(float param_1,float param_2,long param_3,long param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  float fVar7;
  
  uVar1 = *(uint *)(*(long *)(param_3 + 0x2b0) + 0xc0);
  if ((int)uVar1 < 1) {
    return 0;
  }
  lVar4 = *(long *)(*(long *)(param_3 + 0x2b0) + 0xd0);
  uVar5 = 0;
  lVar2 = 0;
  lVar3 = 0;
  do {
    lVar6 = *(long *)(lVar4 + (ulong)(uVar5 >> 5) * 8) + (ulong)(uVar5 & 0x1f) * 0x68;
    if (((*(long *)(lVar6 + 0x58) == param_4) && ((*(byte *)(lVar6 + 0x4f) >> 2 & 1) == 0)) &&
       (*(float *)(lVar6 + 0x18) == param_2)) {
      fVar7 = *(float *)(lVar6 + 0x14);
      if ((param_1 < fVar7) && ((lVar3 == 0 || (fVar7 < *(float *)(lVar3 + 0x14))))) {
        lVar3 = lVar6;
      }
      if ((fVar7 < param_1) && ((lVar2 == 0 || (*(float *)(lVar2 + 0x14) < fVar7)))) {
        lVar2 = lVar6;
      }
    }
    uVar5 = uVar5 + 1;
  } while (uVar1 != uVar5);
  if (lVar3 == 0) {
    if (lVar2 != 0) {
      return lVar2;
    }
    uVar5 = 0;
    lVar2 = 0;
    lVar3 = 0;
    do {
      lVar6 = *(long *)(lVar4 + (ulong)(uVar5 >> 5) * 8) + (ulong)(uVar5 & 0x1f) * 0x68;
      if ((*(long *)(lVar6 + 0x58) == param_4) && ((*(byte *)(lVar6 + 0x4f) >> 2 & 1) == 0)) {
        fVar7 = *(float *)(lVar6 + 0x14);
        if ((param_1 < fVar7) && ((lVar3 == 0 || (fVar7 < *(float *)(lVar3 + 0x14))))) {
          lVar3 = lVar6;
        }
        if ((fVar7 < param_1) && ((lVar2 == 0 || (*(float *)(lVar2 + 0x14) < fVar7)))) {
          lVar2 = lVar6;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar1 != uVar5);
    if (lVar3 == 0) {
      return lVar2;
    }
  }
  if (lVar2 == 0) {
    return lVar3;
  }
  if ((param_1 + param_1 <= *(float *)(lVar3 + 0x14)) && (param_1 * 0.5 < *(float *)(lVar2 + 0x14)))
  {
    return lVar3;
  }
  return lVar2;
}


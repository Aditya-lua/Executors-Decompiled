// function: FUN_004f12f4
// address: 0x4f12f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_004f12f4(long *param_1)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  
  iVar7 = (int)param_1[1];
  iVar2 = *(int *)((long)param_1 + 0xc);
  if (iVar7 < iVar2) {
    lVar5 = *param_1;
    uVar8 = (long)iVar7 + 1;
    iVar6 = (int)uVar8;
    *(int *)(param_1 + 1) = iVar6;
    bVar3 = *(byte *)(lVar5 + iVar7);
    if (bVar3 - 0x20 < 0xd7) {
      return bVar3 - 0x8b;
    }
    if ((char)bVar3 < -5) {
      if (iVar6 < iVar2) {
        *(int *)(param_1 + 1) = iVar7 + 2;
        return (uint)bVar3 * 0x100 + (*(byte *)(lVar5 + uVar8) - 0xf694);
      }
      return (uint)bVar3 * 0x100 - 0xf694;
    }
    if ((char)bVar3 < -1) {
      if (iVar6 < iVar2) {
        *(int *)(param_1 + 1) = iVar7 + 2;
        return 0xfa94 - CONCAT11(bVar3,*(undefined1 *)(lVar5 + uVar8));
      }
      return (uint)bVar3 * -0x100 + 0xfa94;
    }
    if (bVar3 == 0x1d) {
      if (iVar6 < iVar2) {
        *(uint *)(param_1 + 1) = iVar7 + 2U;
        pbVar1 = (byte *)(lVar5 + uVar8);
        uVar8 = (ulong)(iVar7 + 2U);
        uVar4 = (uint)*pbVar1 << 8;
      }
      else {
        uVar4 = 0;
      }
      iVar7 = (int)uVar8;
      if (iVar7 < iVar2) {
        *(uint *)(param_1 + 1) = iVar7 + 1U;
        uVar8 = (ulong)(iVar7 + 1U);
        uVar4 = uVar4 | *(byte *)(lVar5 + iVar7);
      }
      uVar4 = uVar4 << 8;
      iVar7 = (int)uVar8;
      if (iVar7 < iVar2) {
        *(uint *)(param_1 + 1) = iVar7 + 1U;
        uVar8 = (ulong)(iVar7 + 1U);
        uVar4 = uVar4 | *(byte *)(lVar5 + iVar7);
      }
LAB_004f1448:
      uVar4 = uVar4 << 8;
    }
    else {
      if (bVar3 != 0x1c) goto LAB_004f13c4;
      if (iVar6 < iVar2) {
        *(uint *)(param_1 + 1) = iVar7 + 2U;
        uVar4 = (uint)*(byte *)(lVar5 + uVar8);
        uVar8 = (ulong)(iVar7 + 2U);
        goto LAB_004f1448;
      }
      uVar4 = 0;
    }
    iVar7 = (int)uVar8;
    if (iVar7 < iVar2) {
      *(int *)(param_1 + 1) = iVar7 + 1;
      return uVar4 | *(byte *)(lVar5 + iVar7);
    }
  }
  else {
LAB_004f13c4:
    uVar4 = 0;
  }
  return uVar4;
}


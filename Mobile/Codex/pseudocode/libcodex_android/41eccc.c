// function: FUN_0041eccc
// address: 0x41eccc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041eccc(long param_1)

{
  int iVar1;
  byte *pbVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = *(long *)(param_1 + 0x48);
  pbVar2 = *(byte **)(lVar3 + 0x70);
  *(undefined8 *)(lVar3 + 0x20) = 0;
  *(undefined8 *)(lVar3 + 0x28) = 0;
  *(undefined8 *)(lVar3 + 0x30) = 0;
  if ((*pbVar2 & 3) != 0) {
    FUN_0041ee98(lVar3);
    pbVar2 = *(byte **)(lVar3 + 0x70);
  }
  if ((**(byte **)(pbVar2 + 0x78) & 3) != 0) {
    FUN_0041ee98(lVar3);
  }
  iVar1 = *(int *)(*(long *)(param_1 + 0x48) + 0x624);
  if ((4 < iVar1) && (iVar1 != 0x7f)) {
    if ((**(byte **)(*(long *)(param_1 + 0x48) + 0x618) & 3) != 0) {
      FUN_0041ee98(lVar3);
    }
  }
  if ((char)DAT_008824b8 != '\0') {
    if ((4 < *(int *)(lVar3 + 0x4c54)) && (*(int *)(lVar3 + 0x4c54) != 0x7f)) {
      if ((**(byte **)(lVar3 + 0x4c48) & 3) != 0) {
        FUN_0041ee98(lVar3);
      }
    }
    if (*(code **)(lVar3 + 0x4c60) != (code *)0x0) {
      (**(code **)(lVar3 + 0x4c60))(*(undefined8 *)(lVar3 + 0x70),0);
    }
  }
  FUN_00420120(lVar3);
  lVar4 = 0xa0d;
  do {
    pbVar2 = *(byte **)(lVar3 + lVar4 * 8);
    if ((pbVar2 != (byte *)0x0) && ((*pbVar2 & 3) != 0)) {
      FUN_0041ee98(lVar3);
    }
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0xa8f);
  if ((*(byte **)(lVar3 + 0x5478) != (byte *)0x0) && ((**(byte **)(lVar3 + 0x5478) & 3) != 0)) {
    FUN_0041ee98(lVar3);
  }
  if ((*(byte **)(lVar3 + 0x5480) != (byte *)0x0) && ((**(byte **)(lVar3 + 0x5480) & 3) != 0)) {
    FUN_0041ee98(lVar3);
  }
  FUN_0041ff90(lVar3);
  lVar4 = 0x909;
  do {
    pbVar2 = *(byte **)(lVar3 + lVar4 * 8);
    if ((pbVar2 != (byte *)0x0) && ((*pbVar2 & 3) != 0)) {
      FUN_0041ee98(lVar3);
    }
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x989);
  *(undefined1 *)(lVar3 + 0x45) = 1;
  return;
}


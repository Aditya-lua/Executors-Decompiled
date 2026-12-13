// function: FUN_00662904
// address: 0x662904
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00662904(undefined8 *param_1)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  uVar6 = *param_1;
  uVar3 = FUN_005fb648(uVar6,*(undefined8 *)param_1[1],*(undefined1 *)param_1[2]);
  if ((uVar3 & 1) == 0) {
    return false;
  }
  uVar3 = FUN_005fbab8(uVar6,*(undefined8 *)param_1[1],*(undefined1 *)param_1[2]);
  if ((uVar3 & 1) == 0) {
    iVar2 = FUN_005fbe7c(uVar6,*(undefined1 *)param_1[2],**(undefined4 **)param_1[1]);
    if (iVar2 != 0) {
      return false;
    }
    uVar3 = FUN_005fc14c(uVar6,*(undefined8 *)param_1[1],*(undefined1 *)param_1[2]);
    if ((uVar3 & 1) != 0) {
      return false;
    }
    uVar3 = FUN_007e2208(*(undefined8 *)param_1[1],*(undefined1 *)param_1[2]);
    if ((uVar3 >> 0x20 & 1) == 0) {
      return *(int *)(*(long *)param_1[1] + 8) == 0x14 || *(int *)(*(long *)param_1[1] + 8) == 0x55;
    }
    if (*(long *)param_1[3] == 0) {
      return true;
    }
    uVar7 = 0;
    do {
      if (((((uint)*(byte *)param_1[2] != ((uint)uVar7 & 0xff)) &&
           (uVar4 = FUN_005fb648(uVar6,*(undefined8 *)param_1[1],uVar7 & 0xffffffff),
           (uVar4 & 1) != 0)) &&
          (uVar4 = FUN_007e2208(*(undefined8 *)param_1[1],uVar7 & 0xffffffff),
          (uVar4 >> 0x20 & 1) != 0)) && ((uint)uVar4 < (uint)uVar3)) {
        lVar5 = *(long *)param_1[4] + (uVar7 & 0xff) * 0xe8;
        if (*(char *)(lVar5 + 0x3c) != '\x01') {
          return false;
        }
        if ((*(byte *)(lVar5 + 0x71) & 1) != 0) {
          return false;
        }
        if ((*(long *)(lVar5 + 0x78) != 0) && ((*(byte *)(*(long *)(lVar5 + 0x78) + 0x3a) & 1) != 0)
           ) {
          return false;
        }
      }
      uVar7 = uVar7 + 1;
      bVar1 = true;
    } while (uVar7 < *(ulong *)param_1[3]);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


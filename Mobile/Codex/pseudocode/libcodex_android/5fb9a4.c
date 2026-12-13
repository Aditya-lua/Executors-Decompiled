// function: FUN_005fb9a4
// address: 0x5fb9a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_005fb9a4(undefined8 param_1,long param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  
  uVar1 = *(uint *)(param_2 + 8);
  uVar3 = (ulong)uVar1;
  if ((int)uVar1 < 0x10) {
    if (uVar1 != 0xd) {
      if (uVar1 == 0xe) {
        uVar1 = *(uint *)(param_2 + 0xc);
        param_3 = param_3 & 0xff;
        bVar2 = param_3 == (uVar1 >> 0x10 & 0xff);
        if (param_3 == (uVar1 >> 8 & 0xff)) {
          bVar2 = bVar2 + 1;
        }
        if (param_3 == uVar1 >> 0x18) {
          bVar2 = bVar2 + 1;
        }
        return bVar2;
      }
LAB_005fbaa0:
      bVar2 = FUN_005fb648();
      return bVar2 & 1;
    }
  }
  else {
    if (uVar1 < 0x2f) {
      if ((1L << (uVar3 & 0x3f) & 0x607e00000000U) != 0) goto LAB_005fba5c;
      if ((1L << (uVar3 & 0x3f) & 0x1f8000000U) != 0) {
        bVar2 = (param_3 & 0xff) == (uint)*(byte *)(param_2 + 0x10);
        if ((param_3 & 0xff) == (uint)*(byte *)(param_2 + 0xd)) {
          bVar2 = bVar2 + 1;
        }
        return bVar2;
      }
      if ((1L << (uVar3 & 0x3f) & 0x50000U) != 0) goto LAB_005fba7c;
    }
    if (uVar1 == 0x54) {
LAB_005fba7c:
      bVar2 = (param_3 & 0xff) == (*(uint *)(param_2 + 0xc) >> 0x10 & 0xff);
      if ((param_3 & 0xff) == (*(uint *)(param_2 + 0xc) >> 8 & 0xff)) {
        bVar2 = bVar2 + 1;
      }
      return bVar2;
    }
    if (uVar1 != 0x51) goto LAB_005fbaa0;
  }
LAB_005fba5c:
  bVar2 = (param_3 & 0xff) == *(uint *)(param_2 + 0xc) >> 0x18;
  if ((param_3 & 0xff) == (*(uint *)(param_2 + 0xc) >> 0x10 & 0xff)) {
    bVar2 = bVar2 + 1;
  }
  return bVar2;
}


// function: FUN_004259f8
// address: 0x4259f8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004259f8(long param_1)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar1 = *(uint *)(param_1 + 8);
  uVar2 = (ulong)uVar1;
  if (0 < (int)uVar1) {
    lVar4 = *(long *)(param_1 + 0x20);
    if (uVar1 == 1) {
      uVar6 = 0;
    }
    else {
      uVar6 = uVar2 & 0x7ffffffe;
      puVar5 = (undefined4 *)(lVar4 + 0x1c);
      uVar7 = uVar6;
      do {
        uVar7 = uVar7 - 2;
        puVar5[-4] = 0;
        *puVar5 = 0;
        puVar5 = puVar5 + 8;
      } while (uVar7 != 0);
      if (uVar6 == uVar2) goto LAB_00425a54;
    }
    lVar3 = uVar2 - uVar6;
    puVar5 = (undefined4 *)(lVar4 + uVar6 * 0x10 + 0xc);
    do {
      lVar3 = lVar3 + -1;
      *puVar5 = 0;
      puVar5 = puVar5 + 4;
    } while (lVar3 != 0);
  }
LAB_00425a54:
  if (*(int *)(param_1 + 0xc) < 1) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (*(long *)(param_1 + 0x18) != DAT_00881248) {
    uVar1 = 1 << (ulong)(*(byte *)(param_1 + 7) & 0x1f);
    *(uint *)(param_1 + 0xc) = uVar1;
    if (*(byte *)(param_1 + 7) != 0x1f) {
      lVar4 = 0;
      if ((int)uVar1 < 2) {
        uVar1 = 1;
      }
      do {
        lVar3 = *(long *)(param_1 + 0x18) + lVar4;
        lVar4 = lVar4 + 0x20;
        *(undefined4 *)(lVar3 + 0xc) = 0;
        *(undefined4 *)(lVar3 + 0x1c) = 0;
      } while ((ulong)uVar1 * 0x20 != lVar4);
    }
  }
  *(undefined1 *)(param_1 + 6) = 0xff;
  return;
}


// function: FUN_005067d8
// address: 0x5067d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005067d8(void)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  lVar3 = DAT_008833b0;
  lVar5 = *(long *)(DAT_008833b0 + 0x14c0);
  FUN_004c5bec(0);
  uVar2 = *(int *)(lVar5 + 0x1a0) - 1;
  uVar1 = 1 << (ulong)(uVar2 & 0x1f);
  *(uint *)(lVar5 + 0x1a0) = uVar2;
  if ((*(uint *)(lVar5 + 0x1a4) & uVar1) != 0) {
    lVar6 = *(long *)(lVar3 + 0x2000) + (long)*(int *)(lVar3 + 0x1ff8) * 0x28;
    if (((((*(byte *)(lVar6 + -0x22) >> 1 & 1) != 0) && (*(char *)(lVar3 + 0x201b) == '\x01')) &&
        (*(int *)(lVar3 + 0x20d0) == 0)) &&
       ((*(long *)(lVar3 + 0x2020) == lVar5 &&
        (uVar4 = FUN_004c92f0(lVar6 + -0x28), (uVar4 & 1) != 0)))) {
      FUN_004c932c(lVar3 + 0x2108,lVar6 + -0x28);
    }
    if ((*(float *)(lVar6 + -0xc) != 3.4028235e+38) &&
       (*(float *)(lVar5 + 0x26c) <= *(float *)(lVar5 + 0x11c))) {
      FUN_005066b0(lVar6 + -0x28);
    }
    uVar1 = ~uVar1;
    *(int *)(lVar3 + 0x1ff8) = *(int *)(lVar3 + 0x1ff8) + -1;
    *(ulong *)(lVar5 + 0x1a4) = *(ulong *)(lVar5 + 0x1a4) & CONCAT44(uVar1,uVar1);
  }
  FUN_004c1724();
  return;
}


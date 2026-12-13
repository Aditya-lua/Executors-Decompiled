// function: FUN_004a70a8
// address: 0x4a70a8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004a70a8(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  
  lVar3 = DAT_008833b0;
  uVar2 = *(uint *)(DAT_008833b0 + 0x1eb0);
  pbVar1 = (byte *)(DAT_008833b0 + 0x1eae);
  *(uint *)(DAT_008833b0 + 0x1eb0) = uVar2 | 0x800;
  if ((*pbVar1 & 1) == 0) {
    *(uint *)(lVar3 + 0x1eb0) = uVar2 | 0x804;
    if (*(int *)(lVar3 + 0x1534) == param_1 || *(int *)(lVar3 + 0x1534) == 0) {
      *(undefined2 *)(lVar3 + 0x1546) = 0x101;
      *(undefined1 *)(lVar3 + 0x1533) = 1;
    }
    if (*(int *)(lVar3 + 0x156c) == param_1) {
      *(undefined1 *)(lVar3 + 0x1574) = 1;
    }
  }
  return;
}


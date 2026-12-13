// function: FUN_00464844
// address: 0x464844
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00464844(long param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  long lVar7;
  uint uVar8;
  
  if ((*(byte *)(param_1 + 0xf0) & 1) == 0) {
    puVar6 = *(uint **)(param_1 + 0x90);
    puVar3 = *(uint **)(param_1 + 0x98);
    if (puVar6 != puVar3) {
      lVar7 = *(long *)(param_1 + 0x30);
      do {
        uVar4 = *puVar6;
        uVar5 = *(uint *)(lVar7 + (ulong)uVar4 * 4);
        uVar1 = uVar4 + ((int)uVar5 >> 0x10) + 1;
        uVar8 = *(uint *)(lVar7 + (ulong)uVar1 * 4);
        while (((uVar8 & 0xff) == 0x17 && (-1 < (int)uVar8 >> 0x10))) {
          uVar1 = uVar1 + ((int)uVar8 >> 0x10) + 1;
          uVar8 = *(uint *)(lVar7 + (ulong)uVar1 * 4);
        }
        if ((uVar5 & 0xff) == 0x17 && (uVar8 & 0xff) == 0x16) {
LAB_00464864:
          *(uint *)(lVar7 + (ulong)uVar4 * 4) = uVar8;
        }
        else {
          iVar2 = uVar1 + ~uVar4;
          if (iVar2 == (short)iVar2) {
            uVar8 = uVar5 & 0xffff | iVar2 * 0x10000;
            goto LAB_00464864;
          }
        }
        puVar6[1] = uVar1;
        puVar6 = puVar6 + 2;
      } while (puVar6 != puVar3);
    }
  }
  return;
}


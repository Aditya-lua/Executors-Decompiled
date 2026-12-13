// function: FUN_0041f0d8
// address: 0x41f0d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041f0d8(long param_1,byte *param_2)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  byte *pbVar4;
  
  bVar2 = *param_2;
  if ((bVar2 & 7) == 0) {
    if (2 < *(byte *)(*(long *)(param_1 + 0x48) + 0x45) - 1) {
      *param_2 = *(byte *)(*(long *)(param_1 + 0x48) + 0x44) & 3 | bVar2;
      return;
    }
    *param_2 = bVar2 | 4;
    iVar1 = *(int *)((long)*(undefined8 **)(param_2 + 8) + 0xc);
    if (((4 < iVar1) && (iVar1 != 0x7f)) &&
       (pbVar4 = (byte *)**(undefined8 **)(param_2 + 8), (*pbVar4 & 3) != 0)) {
      lVar3 = *(long *)(param_1 + 0x48);
      if (*(byte *)(lVar3 + 0x45) - 1 < 3) {
        FUN_0041ee98(lVar3,pbVar4);
        return;
      }
      *param_2 = *(byte *)(lVar3 + 0x44) & 3 | bVar2;
      return;
    }
  }
  return;
}


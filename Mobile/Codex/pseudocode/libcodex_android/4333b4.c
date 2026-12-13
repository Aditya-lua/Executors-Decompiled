// function: FUN_004333b4
// address: 0x4333b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004333b4(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = *(long *)(param_1 + 0x38);
  lVar4 = *(long *)(lVar3 + 0x20);
  *(uint *)(lVar3 + 0x2c) = *(uint *)(lVar3 + 0x2c) & 0xfffffff7;
  iVar2 = *(int *)(lVar4 + -4);
  iVar1 = iVar2 >> 0x10;
  lVar3 = *(long *)(param_1 + 0x58) + (ulong)(byte)((uint)iVar2 >> 8) * 0x10;
  *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(lVar3 + 0x38);
  *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)(lVar3 + 0x30);
  if (*(int *)(lVar3 + 0x3c) == 0) {
    iVar1 = 1;
  }
  *(long *)(*(long *)(param_1 + 0x38) + 0x20) = lVar4 + (long)iVar1 * 4;
  return;
}


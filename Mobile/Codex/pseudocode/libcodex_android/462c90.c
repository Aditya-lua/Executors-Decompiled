// function: FUN_00462c90
// address: 0x462c90
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00462c90(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  lVar1 = *(long *)(param_1 + 8) + (ulong)*(uint *)(param_1 + 0x20) * 0x88;
  if ((*(byte *)(lVar1 + 0x70) & 1) != 0) {
    free(*(void **)(lVar1 + 0x80));
  }
  uVar3 = param_2[1];
  uVar2 = *param_2;
  *(undefined8 *)(lVar1 + 0x80) = param_2[2];
  *(undefined8 *)(lVar1 + 0x78) = uVar3;
  *(undefined8 *)(lVar1 + 0x70) = uVar2;
  *(undefined2 *)param_2 = 0;
  return;
}


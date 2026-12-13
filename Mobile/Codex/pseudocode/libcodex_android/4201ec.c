// function: FUN_004201ec
// address: 0x4201ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004201ec(long param_1,int param_2)

{
  undefined8 *puVar1;
  
  if (0 < param_2) {
    puVar1 = (undefined8 *)FUN_00424278(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x4c48));
    if ((4 < *(int *)((long)puVar1 + 0xc)) && (*(int *)((long)puVar1 + 0xc) != 0x7f)) {
      if ((*(byte *)*puVar1 & 3) != 0) {
        FUN_0041ee98(*(undefined8 *)(param_1 + 0x48));
        return;
      }
    }
  }
  return;
}


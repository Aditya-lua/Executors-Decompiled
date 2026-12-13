// function: FUN_0071ea04
// address: 0x71ea04
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0071ea04(undefined8 param_1,undefined1 *param_2,undefined4 param_3)

{
  uint uVar1;
  uint *puVar2;
  ulong uVar3;
  
  puVar2 = (uint *)FUN_005cac08(param_1,param_3);
  if ((puVar2 != (uint *)0x0) && (uVar1 = *puVar2, uVar1 < 0xb)) {
    if ((1 << (ulong)(uVar1 & 0x1f) & 0x10fU) != 0) {
      return 1;
    }
    if (((((1 << (ulong)(uVar1 & 0x1f) & 0x480U) != 0) &&
         (uVar3 = *(ulong *)(puVar2 + 6), *param_2 = 1,
         (uVar3 & 0x7fffffffffffffff) < 0x7ff0000000000000)) &&
        ((*(ulong *)(puVar2 + 8) & 0x7fffffffffffffff) < 0x7ff0000000000000)) &&
       (((*(ulong *)(puVar2 + 10) & 0x7fffffffffffffff) < 0x7ff0000000000000 &&
        ((*(ulong *)(puVar2 + 0xc) & 0x7fffffffffffffff) < 0x7ff0000000000000)))) {
      return 1;
    }
  }
  return 0;
}


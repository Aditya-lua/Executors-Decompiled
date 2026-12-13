// function: FUN_00720ec4
// address: 0x720ec4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint * FUN_00720ec4(long param_1,undefined8 *param_2,long param_3)

{
  uint *puVar1;
  uint uVar2;
  ulong uVar3;
  uint *puVar4;
  
  if ((ulong)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 2) <=
      (ulong)*(uint *)(param_3 + 4)) {
    return (uint *)0x0;
  }
  uVar2 = *(uint *)(*(long *)(param_1 + 0xa8) + (ulong)*(uint *)(param_3 + 4) * 4);
  if ((uVar2 != 0xffffffff) && (*(long *)(param_1 + 0x90) != 0)) {
    puVar4 = (uint *)(*(long *)(param_1 + 0x90) + (ulong)uVar2 * 0x18);
    if (puVar4[2] == 0xb) {
      uVar3 = FUN_00721180(*param_2,param_3,puVar4);
      if ((uVar3 & 1) == 0) {
        if (((((ulong)puVar4[1] <
               (ulong)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 2)) &&
             (uVar2 = *(uint *)(*(long *)(param_1 + 0xa8) + (ulong)puVar4[1] * 4),
             uVar2 != 0xffffffff)) && (*(long *)(param_1 + 0x90) != 0)) &&
           ((puVar4 = (uint *)(*(long *)(param_1 + 0x90) + (ulong)uVar2 * 0x18), puVar4[2] == 0x16
            && (*(char *)((long)puVar4 + 0xe) == '\0')))) {
          if ((ulong)(*(long *)(param_1 + 200) - *(long *)(param_1 + 0xc0)) <= (ulong)*puVar4) {
            return puVar4;
          }
          if (*(char *)(*(long *)(param_1 + 0xc0) + (ulong)*puVar4) == '\0') {
            return puVar4;
          }
        }
      }
    }
    else if (puVar4[2] == 0x16) {
      if (*(char *)((long)puVar4 + 0xe) != '\0') {
        return (uint *)0x0;
      }
      uVar3 = FUN_00721180(*param_2,param_3,puVar4);
      puVar1 = (uint *)0x0;
      if ((uVar3 & 1) == 0) {
        puVar1 = puVar4;
      }
      return puVar1;
    }
  }
  return (uint *)0x0;
}


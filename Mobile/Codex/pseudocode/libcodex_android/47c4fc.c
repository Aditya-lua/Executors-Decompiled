// function: FUN_0047c4fc
// address: 0x47c4fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0047c4fc(long param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  
  iVar1 = *(int *)(param_2 + 8);
  while ((param_2 == 0 || (iVar1 != DAT_00880d58))) {
    if ((iVar1 != DAT_00880d08) && (iVar1 != DAT_00880df8)) {
      return 0xffffffff;
    }
    param_2 = *(long *)(param_2 + 0x20);
    iVar1 = *(int *)(param_2 + 8);
  }
  if (*(long *)(param_1 + 200) == 0) {
    return 0xffffffff;
  }
  uVar2 = *(ulong *)(param_2 + 0x20);
  uVar3 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
  uVar3 = (uVar2 >> 0x20 ^ uVar3 >> 0x2f ^ uVar3) * -0x622015f714c7d297;
  uVar3 = (uVar3 ^ uVar3 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)*(byte *)(param_1 + 0xd0) & 0x3f)
  ;
  if ((*(ulong *)(*(long *)(param_1 + 0xb8) + (uVar3 >> 3 & 0x1ffffffffffffff8)) >> (uVar3 & 0x3f) &
      1) == 0) {
    return 0xffffffff;
  }
  do {
    puVar4 = (ulong *)(*(long *)(param_1 + 0xa0) + uVar3 * 0x18);
    if (*puVar4 == uVar2) {
      if (*(char *)((long)puVar4 + 9) == '\0') {
        return 0xffffffff;
      }
      return (ulong)(byte)puVar4[1];
    }
    uVar3 = uVar3 + 1 & *(long *)(param_1 + 0xc0) - 1U;
  } while ((*(ulong *)(*(long *)(param_1 + 0xb8) + (uVar3 >> 3 & 0x1ffffffffffffff8)) >>
            (uVar3 & 0x3f) & 1) != 0);
  return 0xffffffff;
}


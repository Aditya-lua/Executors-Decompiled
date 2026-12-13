// function: FUN_0047c0e4
// address: 0x47c0e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0047c0e4(long *param_1,ulong *param_2)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (param_1[5] != 0) {
    uVar2 = *param_2;
    uVar3 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
    uVar3 = (uVar2 >> 0x20 ^ uVar3 >> 0x2f ^ uVar3) * -0x622015f714c7d297;
    uVar3 = (uVar3 ^ uVar3 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)*(byte *)(param_1 + 6) & 0x3f);
    if ((*(ulong *)(param_1[3] + (uVar3 >> 3 & 0x1ffffffffffffff8)) >> (uVar3 & 0x3f) & 1) != 0) {
      do {
        bVar1 = *(ulong *)(*param_1 + uVar3 * 8) == uVar2;
        if (bVar1) {
          return bVar1;
        }
        uVar3 = uVar3 + 1 & param_1[4] - 1U;
      } while ((*(ulong *)(param_1[3] + (uVar3 >> 3 & 0x1ffffffffffffff8)) >> (uVar3 & 0x3f) & 1) !=
               0);
      return bVar1;
    }
  }
  return false;
}


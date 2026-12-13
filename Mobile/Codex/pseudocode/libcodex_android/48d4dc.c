// function: FUN_0048d4dc
// address: 0x48d4dc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0048d5a8) */
/* WARNING: Removing unreachable block (ram,0x0048d594) */

long FUN_0048d4dc(long *param_1,ulong *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (param_1[5] != 0) {
    uVar3 = *param_2;
    uVar4 = ((ulong)(uint)((int)uVar3 << 3) + 8 ^ uVar3 >> 0x20) * -0x622015f714c7d297;
    uVar4 = (uVar3 >> 0x20 ^ uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
    uVar4 = (uVar4 ^ uVar4 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)*(byte *)(param_1 + 6) & 0x3f);
    if ((*(ulong *)(param_1[3] + (uVar4 >> 3 & 0x1ffffffffffffff8)) >> (uVar4 & 0x3f) & 1) == 0) {
      return 0;
    }
    do {
      if (*(ulong *)(*param_1 + uVar4 * 0x10) == uVar3) {
        lVar1 = *param_1 + uVar4 * 0x10;
        lVar2 = 0;
        if (lVar1 != 0) {
          lVar2 = lVar1 + 8;
        }
        return lVar2;
      }
      uVar4 = uVar4 + 1 & param_1[4] - 1U;
    } while ((*(ulong *)(param_1[3] + (uVar4 >> 3 & 0x1ffffffffffffff8)) >> (uVar4 & 0x3f) & 1) != 0
            );
  }
  return 0;
}


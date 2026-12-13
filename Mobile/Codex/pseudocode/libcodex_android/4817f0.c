// function: FUN_004817f0
// address: 0x4817f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_004817f0(long param_1,ulong param_2)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  
  if ((param_2 == 0) || (*(int *)(param_2 + 8) != DAT_00880d88)) {
    return *(int *)(param_2 + 8) == DAT_00880d78;
  }
  if (*(int *)(param_1 + 8) < 2) {
    return true;
  }
  uVar2 = param_2 >> 0x20;
  if (*(long *)(param_1 + 0x170) != 0) {
    uVar3 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ uVar2) * -0x622015f714c7d297;
    uVar3 = (uVar2 ^ uVar3 >> 0x2f ^ uVar3) * -0x622015f714c7d297;
    uVar3 = (uVar3 ^ uVar3 >> 0x2f) * -0x6b622cb0470b6a63 >>
            ((ulong)*(byte *)(param_1 + 0x178) & 0x3f);
    if ((*(ulong *)(*(long *)(param_1 + 0x160) + (uVar3 >> 3 & 0x1ffffffffffffff8)) >>
         (uVar3 & 0x3f) & 1) != 0) {
      do {
        puVar4 = (ulong *)(*(long *)(param_1 + 0x148) + uVar3 * 0x30);
        if (*puVar4 == param_2) {
          if ((int)puVar4[1] != 0) {
            return false;
          }
          break;
        }
        uVar3 = uVar3 + 1 & *(long *)(param_1 + 0x168) - 1U;
      } while ((*(ulong *)(*(long *)(param_1 + 0x160) + (uVar3 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar3 & 0x3f) & 1) != 0);
    }
  }
  if (*(long *)(param_1 + 0x250) != 0) {
    uVar3 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ uVar2) * -0x622015f714c7d297;
    uVar2 = (uVar2 ^ uVar3 >> 0x2f ^ uVar3) * -0x622015f714c7d297;
    uVar2 = (uVar2 ^ uVar2 >> 0x2f) * -0x6b622cb0470b6a63 >>
            ((ulong)*(byte *)(param_1 + 600) & 0x3f);
    if ((*(ulong *)(*(long *)(param_1 + 0x240) + (uVar2 >> 3 & 0x1ffffffffffffff8)) >>
         (uVar2 & 0x3f) & 1) != 0) {
      do {
        if (*(ulong *)(*(long *)(param_1 + 0x228) + uVar2 * 0x10) == param_2) {
          iVar1 = *(int *)(*(long *)(param_1 + 0x228) + uVar2 * 0x10 + 8);
          if (iVar1 != 0) {
            uVar2 = FUN_0046b5cc(iVar1);
            return uVar2 >> 0x20 != 1;
          }
          break;
        }
        uVar2 = uVar2 + 1 & *(long *)(param_1 + 0x248) - 1U;
      } while ((*(ulong *)(*(long *)(param_1 + 0x240) + (uVar2 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar2 & 0x3f) & 1) != 0);
    }
  }
  uVar2 = FUN_00481a88(param_1,*(undefined8 *)(param_2 + 0x20));
  if ((uVar2 != 0) && (*(long *)(param_1 + 0x90) != 0)) {
    uVar3 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
    uVar3 = (uVar2 >> 0x20 ^ uVar3 >> 0x2f ^ uVar3) * -0x622015f714c7d297;
    uVar3 = (uVar3 ^ uVar3 >> 0x2f) * -0x6b622cb0470b6a63 >>
            ((ulong)*(byte *)(param_1 + 0x98) & 0x3f);
    if ((*(ulong *)(*(long *)(param_1 + 0x80) + (uVar3 >> 3 & 0x1ffffffffffffff8)) >> (uVar3 & 0x3f)
        & 1) != 0) {
      do {
        puVar4 = (ulong *)(*(long *)(param_1 + 0x68) + uVar3 * 0x50);
        if (*puVar4 == uVar2) {
          if ((*(byte *)((long)puVar4 + 0x35) & 1) == 0) {
            return true;
          }
          return false;
        }
        uVar3 = uVar3 + 1 & *(long *)(param_1 + 0x88) - 1U;
      } while ((*(ulong *)(*(long *)(param_1 + 0x80) + (uVar3 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar3 & 0x3f) & 1) != 0);
    }
  }
  return true;
}


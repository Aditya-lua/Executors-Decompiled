// function: FUN_00482d5c
// address: 0x482d5c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00482d5c(long param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  ulong uVar4;
  ulong *puVar5;
  
  iVar2 = DAT_00880d08;
  if (*(long *)(param_1 + 0x170) != 0) {
    uVar4 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ param_2 >> 0x20) * -0x622015f714c7d297;
    uVar4 = (param_2 >> 0x20 ^ uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
    uVar4 = (uVar4 ^ uVar4 >> 0x2f) * -0x6b622cb0470b6a63 >>
            ((ulong)*(byte *)(param_1 + 0x178) & 0x3f);
    if ((*(ulong *)(*(long *)(param_1 + 0x160) + (uVar4 >> 3 & 0x1ffffffffffffff8)) >>
         (uVar4 & 0x3f) & 1) != 0) {
      do {
        puVar5 = (ulong *)(*(long *)(param_1 + 0x148) + uVar4 * 0x30);
        if (*puVar5 == param_2) {
          if ((int)puVar5[1] != 0) {
            return true;
          }
          break;
        }
        uVar4 = uVar4 + 1 & *(long *)(param_1 + 0x168) - 1U;
      } while ((*(ulong *)(*(long *)(param_1 + 0x160) + (uVar4 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar4 & 0x3f) & 1) != 0);
    }
  }
  iVar1 = *(int *)(param_2 + 8);
  if ((param_2 != 0) && (iVar1 == DAT_00880de8)) {
    return (*(uint *)(param_2 + 0x1c) & 0xfffffff8) == 8;
  }
  bVar3 = 8;
  if (iVar1 == DAT_00880d08) {
    bVar3 = FUN_00482d5c(param_1,*(undefined8 *)(param_2 + 0x20));
  }
  return (bool)(iVar1 == iVar2 & bVar3);
}


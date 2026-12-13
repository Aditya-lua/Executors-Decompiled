// function: FUN_00481cd4
// address: 0x481cd4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00481cd4(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  ulong *puVar6;
  undefined8 uVar7;
  int *piVar8;
  int *piVar9;
  
  lVar1 = *(long *)(param_2 + 0x20);
  iVar4 = *(int *)(lVar1 + 8);
  while ((lVar1 == 0 || (iVar4 != DAT_00880d58))) {
    if ((iVar4 != DAT_00880d08) && (iVar4 != DAT_00880df8)) {
      return 0;
    }
    lVar1 = *(long *)(lVar1 + 0x20);
    iVar4 = *(int *)(lVar1 + 8);
  }
  if (*(long *)(param_1 + 0x138) == 0) {
    return 0;
  }
  uVar2 = *(ulong *)(lVar1 + 0x20);
  uVar3 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
  uVar3 = (uVar2 >> 0x20 ^ uVar3 >> 0x2f ^ uVar3) * -0x622015f714c7d297;
  uVar5 = (uVar3 ^ uVar3 >> 0x2f) * -0x6b622cb0470b6a63;
  uVar3 = uVar5 >> ((ulong)*(byte *)(param_1 + 0x140) & 0x3f);
  if ((*(ulong *)(*(long *)(param_1 + 0x128) + (uVar3 >> 3 & 0x1ffffffffffffff8)) >> (uVar3 & 0x3f)
      & 1) == 0) {
    return 0;
  }
  while (puVar6 = (ulong *)(*(long *)(param_1 + 0x110) + uVar3 * 0x28), *puVar6 != uVar2) {
    uVar3 = uVar3 + 1 & *(long *)(param_1 + 0x130) - 1U;
    if ((*(ulong *)(*(long *)(param_1 + 0x128) + (uVar3 >> 3 & 0x1ffffffffffffff8)) >>
         (uVar3 & 0x3f) & 1) == 0) {
      return 0;
    }
  }
  if ((puVar6[4] & 1) != 0) {
    return 0;
  }
  uVar3 = puVar6[1];
  if (uVar3 == 0 || *(long *)(param_1 + 0x1e0) == 0) {
    return 0;
  }
  uVar5 = uVar5 >> ((ulong)*(byte *)(param_1 + 0x1e8) & 0x3f);
  if ((*(ulong *)(*(long *)(param_1 + 0x1d0) + (uVar5 >> 3 & 0x1ffffffffffffff8)) >> (uVar5 & 0x3f)
      & 1) == 0) {
    return 0;
  }
  while (*(ulong *)(*(long *)(param_1 + 0x1b8) + uVar5 * 0x10) != uVar2) {
    uVar5 = uVar5 + 1 & *(long *)(param_1 + 0x1d8) - 1U;
    if ((*(ulong *)(*(long *)(param_1 + 0x1d0) + (uVar5 >> 3 & 0x1ffffffffffffff8)) >>
         (uVar5 & 0x3f) & 1) == 0) {
      return 0;
    }
  }
  if (*(int *)(*(long *)(param_1 + 0x1b8) + uVar5 * 0x10 + 8) != 0) {
    return 0;
  }
  iVar4 = *(int *)(uVar3 + 8);
  while (iVar4 != DAT_00880dc8) {
    do {
      if ((iVar4 != DAT_00880d08) && (iVar4 != DAT_00880df8)) {
        return 0;
      }
      uVar3 = *(ulong *)(uVar3 + 0x20);
      iVar4 = *(int *)(uVar3 + 8);
    } while (uVar3 == 0);
  }
  if (*(long *)(uVar3 + 0x28) == 0) {
    return 0;
  }
  piVar8 = *(int **)(uVar3 + 0x20);
  uVar7 = 0;
  piVar9 = piVar8 + *(long *)(uVar3 + 0x28) * 6;
  do {
    if (*piVar8 - 1U < 2) {
      if (*(long *)(param_1 + 0x170) != 0) {
        uVar2 = *(ulong *)(piVar8 + 2);
        uVar3 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
        uVar3 = (uVar2 >> 0x20 ^ uVar3 >> 0x2f ^ uVar3) * -0x622015f714c7d297;
        uVar3 = (uVar3 ^ uVar3 >> 0x2f) * -0x6b622cb0470b6a63 >>
                ((ulong)*(byte *)(param_1 + 0x178) & 0x3f);
        if ((*(ulong *)(*(long *)(param_1 + 0x160) + (uVar3 >> 3 & 0x1ffffffffffffff8)) >>
             (uVar3 & 0x3f) & 1) != 0) {
          do {
            puVar6 = (ulong *)(*(long *)(param_1 + 0x148) + uVar3 * 0x30);
            if (*puVar6 == uVar2) {
              if ((((int)puVar6[1] == 6) && (*(int *)((long)puVar6 + 0xc) != 0)) &&
                 (lVar1 = FUN_0043d748(*(undefined8 *)(param_1 + 0x638),puVar6[2]),
                 *(long *)(param_2 + 0x28) == lVar1)) {
                uVar7 = *(undefined8 *)(piVar8 + 4);
              }
              goto LAB_00481f1c;
            }
            uVar3 = uVar3 + 1 & *(long *)(param_1 + 0x168) - 1U;
          } while ((*(ulong *)(*(long *)(param_1 + 0x160) + (uVar3 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar3 & 0x3f) & 1) != 0);
        }
      }
      uVar7 = 0;
    }
LAB_00481f1c:
    piVar8 = piVar8 + 6;
    if (piVar8 == piVar9) {
      return uVar7;
    }
  } while( true );
}


// function: FUN_00598138
// address: 0x598138
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_00598138(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  ulong uVar4;
  int *piVar5;
  int *piVar6;
  
  iVar2 = DAT_00880dc8;
  if (param_1 == 0) {
    return 1;
  }
  do {
    param_2 = param_2 + 1;
    if (param_2 == 10) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 8);
    if (((((iVar1 == DAT_00880d18) || (iVar1 == DAT_00880d28)) || (iVar1 == DAT_00880d38)) ||
        ((iVar1 == DAT_00880d48 || (iVar1 == DAT_00880d58)))) || (iVar1 == DAT_00880db8)) {
      return 1;
    }
    if (iVar1 != DAT_00880d08) {
      if (iVar1 != DAT_00880dd8) {
        bVar3 = 200;
        if (iVar1 != DAT_00880dc8) goto LAB_005982f4;
        uVar4 = *(ulong *)(param_1 + 0x28);
        if (0x10 < uVar4) break;
        if (uVar4 == 0) goto LAB_005982f0;
        piVar5 = *(int **)(param_1 + 0x20);
        piVar6 = piVar5 + uVar4 * 6;
        goto LAB_005982b4;
      }
      if (*(int *)(param_1 + 0x1c) != 0) {
        return 0;
      }
    }
    param_1 = *(long *)(param_1 + 0x20);
    if (param_1 == 0) {
      return 1;
    }
  } while( true );
LAB_00598298:
  bVar3 = 0;
  goto LAB_005982f4;
  while (piVar5 = piVar5 + 6, piVar5 != piVar6) {
LAB_005982b4:
    if (((*piVar5 == 2) ||
        ((*(long *)(piVar5 + 2) != 0 &&
         (uVar4 = FUN_00598138(*(long *)(piVar5 + 2),param_2), (uVar4 & 1) == 0)))) ||
       (uVar4 = FUN_00598138(*(undefined8 *)(piVar5 + 4),param_2), (uVar4 & 1) == 0))
    goto LAB_00598298;
  }
LAB_005982f0:
  bVar3 = 1;
LAB_005982f4:
  return iVar1 == iVar2 & bVar3;
}


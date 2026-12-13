// function: FUN_0030e43c
// address: 0x30e43c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int * FUN_0030e43c(int *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  uVar6 = *(undefined8 *)param_1;
  iVar7 = (int)((ulong)uVar6 >> 0x20);
  iVar5 = (int)uVar6;
  bVar1 = iVar7 < param_2[-1];
  if (param_2[-2] != iVar5) {
    bVar1 = iVar5 < param_2[-2];
  }
  piVar2 = param_1;
  if (bVar1) {
    do {
      piVar4 = piVar2 + 2;
      bVar1 = iVar7 < piVar2[3];
      if (*piVar4 != iVar5) {
        bVar1 = iVar5 < *piVar4;
      }
      piVar2 = piVar4;
    } while (!bVar1);
  }
  else {
    do {
      piVar4 = piVar2 + 2;
      if (param_2 <= piVar4) break;
      bVar1 = iVar7 < piVar2[3];
      if (*piVar4 != iVar5) {
        bVar1 = iVar5 < *piVar4;
      }
      piVar2 = piVar4;
    } while (!bVar1);
  }
  piVar2 = param_2;
  if (piVar4 < param_2) {
    do {
      param_2 = piVar2 + -2;
      bVar1 = iVar7 < piVar2[-1];
      if (*param_2 != iVar5) {
        bVar1 = iVar5 < *param_2;
      }
      piVar2 = param_2;
    } while (bVar1);
  }
  if (piVar4 < param_2) {
    iVar8 = *piVar4;
    iVar9 = *param_2;
    do {
      *piVar4 = iVar9;
      *param_2 = iVar8;
      iVar8 = piVar4[1];
      piVar4[1] = param_2[1];
      param_2[1] = iVar8;
      piVar2 = piVar4;
      do {
        piVar4 = piVar2 + 2;
        iVar8 = *piVar4;
        bVar1 = iVar7 < piVar2[3];
        if (iVar8 != iVar5) {
          bVar1 = iVar5 < iVar8;
        }
        piVar3 = param_2;
        piVar2 = piVar4;
      } while (!bVar1);
      do {
        param_2 = piVar3 + -2;
        iVar9 = *param_2;
        bVar1 = iVar7 < piVar3[-1];
        if (iVar9 != iVar5) {
          bVar1 = iVar5 < iVar9;
        }
        piVar3 = param_2;
      } while (bVar1);
    } while (piVar4 < param_2);
  }
  if (param_1 != piVar4 + -2) {
    *param_1 = piVar4[-2];
    param_1[1] = piVar4[-1];
  }
  *(undefined8 *)(piVar4 + -2) = uVar6;
  return piVar4;
}


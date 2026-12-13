// function: FUN_0058a9a8
// address: 0x58a9a8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0058a9a8(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  
  if (param_2 != 0) {
    plVar4 = (long *)(param_1 + 0x18);
    lVar6 = *(long *)(param_1 + 0x20) - *plVar4;
    FUN_0058a87c(param_1,*(undefined8 *)(param_2 + 0x50));
    if (*(long *)(param_2 + 0x60) != 0) {
      lVar9 = *(long *)(param_2 + 0x60) << 3;
      puVar7 = *(undefined8 **)(param_2 + 0x58);
      do {
        FUN_0058a87c(param_1,*puVar7);
        lVar9 = lVar9 + -8;
        puVar7 = puVar7 + 1;
      } while (lVar9 != 0);
    }
    lVar1 = *(long *)(param_1 + 0x18);
    lVar9 = *(long *)(param_1 + 0x20);
    lVar2 = *(long *)(param_2 + 0x90);
    uVar5 = lVar6 >> 4;
    if ((lVar2 != 0) && (*(long *)(lVar2 + 0x28) != 0)) {
      lVar8 = lVar9 - lVar1;
      lVar9 = *(long *)(lVar2 + 0x28) << 3;
      uVar10 = lVar8 >> 4;
      puVar7 = *(undefined8 **)(lVar2 + 0x20);
      do {
        FUN_005895a0(param_1,*puVar7,1,1);
        lVar9 = lVar9 + -8;
        puVar7 = puVar7 + 1;
      } while (lVar9 != 0);
      lVar1 = *(long *)(param_1 + 0x18);
      lVar9 = *(long *)(param_1 + 0x20);
      uVar3 = lVar9 - lVar1 >> 4;
      if (uVar10 < uVar3 || uVar10 - uVar3 == 0) {
        if (uVar10 < uVar3) {
          lVar9 = lVar1 + lVar8;
          *(long *)(param_1 + 0x20) = lVar9;
        }
      }
      else {
        FUN_00467f90(plVar4,uVar10 - uVar3);
        lVar1 = *(long *)(param_1 + 0x18);
        lVar9 = *(long *)(param_1 + 0x20);
      }
    }
    uVar10 = lVar9 - lVar1 >> 4;
    if (uVar5 >= uVar10 && uVar5 - uVar10 != 0) {
      FUN_00467f90(plVar4,uVar5 - uVar10);
      return;
    }
    if (uVar5 < uVar10) {
      *(long *)(param_1 + 0x20) = lVar1 + lVar6;
    }
  }
  return;
}


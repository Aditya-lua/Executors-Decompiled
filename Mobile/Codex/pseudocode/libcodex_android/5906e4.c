// function: FUN_005906e4
// address: 0x5906e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005906e4(long param_1,long param_2,long param_3,ulong param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  
  if (param_1 == 0) {
    return;
  }
  if (param_4 < 0x181) {
    if (((*(long *)(param_1 + 0x50) != 0) && (*(long *)(param_1 + 0x50) != param_2)) &&
       (uVar1 = FUN_0058ed9c(), (uVar1 & 1) != 0)) {
      *(undefined1 *)(param_3 + 0x10) = 1;
    }
    if (*(long *)(param_1 + 0x60) != 0) {
      plVar3 = *(long **)(param_1 + 0x58);
      lVar5 = *(long *)(param_1 + 0x60) << 3;
      do {
        if (((*plVar3 != 0) && (*plVar3 != param_2)) && (uVar1 = FUN_0058ed9c(), (uVar1 & 1) != 0))
        {
          *(undefined1 *)(param_3 + 0x10) = 1;
        }
        lVar5 = lVar5 + -8;
        plVar3 = plVar3 + 1;
      } while (lVar5 != 0);
    }
    lVar5 = *(long *)(param_1 + 0x90);
    if (lVar5 == 0) {
      return;
    }
    if (param_4 != 0x180) {
      if (*(long *)(lVar5 + 0x28) == 0) {
        return;
      }
      lVar4 = *(long *)(lVar5 + 0x28) << 3;
      puVar2 = *(undefined8 **)(lVar5 + 0x20);
      do {
        FUN_0058fcb0(*puVar2,param_2,param_3,param_4 + 2);
        lVar4 = lVar4 + -8;
        puVar2 = puVar2 + 1;
      } while (lVar4 != 0);
      return;
    }
  }
  *(undefined1 *)(param_3 + 0x11) = 0;
  return;
}


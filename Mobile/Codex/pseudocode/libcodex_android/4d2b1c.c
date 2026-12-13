// function: FUN_004d2b1c
// address: 0x4d2b1c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d2b1c(long param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  
  lVar4 = param_2[1];
  if (((lVar4 != 0) && (lVar5 = *(long *)(lVar4 + 0x2b0), lVar5 != 0)) &&
     (iVar2 = *(int *)(lVar5 + 0xc0), 0 < iVar2)) {
    uVar6 = 0;
    do {
      lVar1 = *(long *)(*(long *)(lVar5 + 0xd0) + (ulong)(uVar6 >> 5) * 8) +
              (ulong)(uVar6 & 0x1f) * 0x68;
      if (((*(int *)(lVar1 + 0x50) <= *(int *)(*(long *)(lVar4 + 0x2b0) + 0xa4)) &&
          (*(undefined8 **)(lVar1 + 0x58) == param_2)) && ((*(byte *)(lVar1 + 0x4f) >> 2 & 1) == 0))
      {
        FUN_004d5864(lVar4,param_2);
        iVar2 = *(int *)(lVar5 + 0xc0);
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < iVar2);
  }
  *(undefined1 *)((long)param_2 + 0x34) = 0;
  *param_2 = 0;
  if (*(int *)(param_2 + 4) != 0) {
    plVar3 = (long *)param_2[5];
    lVar4 = (long)*(int *)(param_2 + 4) << 3;
    do {
      lVar5 = *(long *)(*plVar3 + 0x88);
      if (((lVar5 != 0) || (lVar5 = *(long *)(param_1 + 0x2b8), lVar5 != 0)) &&
         (*(code **)(lVar5 + 0x20) != (code *)0x0)) {
        (**(code **)(lVar5 + 0x20))(param_1);
      }
      lVar4 = lVar4 + -8;
      plVar3 = plVar3 + 1;
    } while (lVar4 != 0);
  }
  return;
}


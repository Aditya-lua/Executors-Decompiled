// function: FUN_0041bb80
// address: 0x41bb80
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041bb80(long param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [12];
  
  if (-1 < (int)param_2) {
    lVar4 = *(long *)(param_1 + 0x70);
    lVar3 = FUN_0042182c(param_1,lVar4,(long)*(int *)(param_1 + 0x2c) * 0x30,(ulong)param_2 * 0x30,
                         *(undefined1 *)(param_1 + 2));
    *(uint *)(param_1 + 0x2c) = param_2;
    *(long *)(param_1 + 0x38) = lVar3 + (*(long *)(param_1 + 0x38) - lVar4);
    *(ulong *)(param_1 + 0x68) = lVar3 + (ulong)param_2 * 0x30 + -0x30;
    *(long *)(param_1 + 0x70) = lVar3;
    return;
  }
  auVar5 = FUN_00420598(param_1);
  iVar2 = *(int *)(auVar5._0_8_ + 0x28);
  iVar1 = iVar2 + auVar5._8_4_;
  if (auVar5._8_4_ <= iVar2) {
    iVar1 = iVar2 << 1;
  }
  FUN_0041b9f8(auVar5._0_8_,iVar1,0);
  return;
}


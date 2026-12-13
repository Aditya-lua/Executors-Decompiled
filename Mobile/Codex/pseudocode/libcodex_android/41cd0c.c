// function: FUN_0041cd0c
// address: 0x41cd0c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041cd0c(long param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar3 = *(undefined8 **)(param_1 + 0x60);
  puVar3[1] = puVar3[-1];
  *puVar3 = puVar3[-2];
  lVar4 = *(long *)(param_1 + 0x60);
  uVar5 = *param_2;
  *(undefined8 *)(lVar4 + -8) = param_2[1];
  *(undefined8 *)(lVar4 + -0x10) = uVar5;
  lVar4 = *(long *)(param_1 + 0x60);
  if (*(long *)(param_1 + 0x40) - lVar4 < 0x11) {
    iVar1 = *(int *)(param_1 + 0x28);
    iVar2 = iVar1 << 1;
    if (iVar1 < 1) {
      iVar2 = iVar1 + 1;
    }
    FUN_0041b9f8(param_1,iVar2,0);
    lVar4 = *(long *)(param_1 + 0x60);
  }
  *(long *)(param_1 + 0x60) = lVar4 + 0x10;
  FUN_0041c27c(param_1,lVar4 + -0x10,1);
  return;
}


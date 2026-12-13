// function: FUN_004d651c
// address: 0x4d651c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d651c(long param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == -1) {
    param_2 = *(int *)(*(long *)(param_1 + 0x38) + 0x24);
  }
  if (param_3 == -1) {
    param_3 = *(int *)(*(long *)(param_1 + 0x38) + 0x28);
  }
  iVar6 = *(int *)(param_1 + 8) + -1;
  uVar1 = iVar6 + *(int *)(*(long *)(param_1 + 0x2b0) + 0xa8);
  uVar2 = iVar6 + *(int *)(*(long *)(param_1 + 0x2b0) + 0xac);
  iVar5 = param_3 << (param_3 <= param_2);
  uVar1 = uVar1 | (int)uVar1 >> 1;
  uVar2 = uVar2 | (int)uVar2 >> 1;
  iVar6 = param_2 << (param_2 < param_3);
  uVar1 = uVar1 | (int)uVar1 >> 2;
  uVar2 = uVar2 | (int)uVar2 >> 2;
  uVar1 = uVar1 | (int)uVar1 >> 4;
  uVar2 = uVar2 | (int)uVar2 >> 4;
  uVar1 = uVar1 | (int)uVar1 >> 8;
  uVar2 = uVar2 | (int)uVar2 >> 8;
  uVar1 = uVar1 | (int)uVar1 >> 0x10;
  uVar2 = uVar2 | (int)uVar2 >> 0x10;
  if (iVar6 <= (int)(uVar1 + 1)) {
    iVar6 = uVar1 + 1;
  }
  if (iVar5 <= (int)(uVar2 + 1)) {
    iVar5 = uVar2 + 1;
  }
  iVar4 = iVar6;
  if (*(int *)(param_1 + 0x14) <= iVar6) {
    iVar4 = *(int *)(param_1 + 0x14);
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) <= iVar6) {
    iVar3 = iVar4;
  }
  iVar6 = iVar5;
  if (*(int *)(param_1 + 0x18) <= iVar5) {
    iVar6 = *(int *)(param_1 + 0x18);
  }
  iVar4 = *(int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x10) <= iVar5) {
    iVar4 = iVar6;
  }
  if (iVar3 == param_2 && iVar4 == param_3) {
    return;
  }
  FUN_004d5e94(param_1,iVar3,iVar4);
  return;
}


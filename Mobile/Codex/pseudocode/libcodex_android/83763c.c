// function: FUN_0083763c
// address: 0x83763c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083763c(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  lVar1 = *param_2;
  if ((*(byte *)(lVar1 + 0x120) & 1) == 0) {
    uVar3 = *(undefined8 *)(lVar1 + 0x128);
    uVar2 = *(undefined8 *)(lVar1 + 0x120);
    param_1[2] = *(undefined8 *)(lVar1 + 0x130);
    param_1[1] = uVar3;
    *param_1 = uVar2;
    return;
  }
  FUN_0024a7cc(param_1,*(undefined8 *)(lVar1 + 0x130),*(undefined8 *)(lVar1 + 0x128));
  return;
}


// function: FUN_007bca30
// address: 0x7bca30
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007bca30(undefined8 *param_1,long param_2,long param_3,uint param_4)

{
  ulong uVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if ((ulong)param_4 < (ulong)((param_3 - param_2 >> 4) * -0x3333333333333333)) {
    param_2 = param_2 + (ulong)param_4 * 0x50;
    bVar2 = *(byte *)(param_2 + 0x20);
    uVar1 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 0x28);
    }
    if (uVar1 != 0) {
      if ((bVar2 & 1) == 0) {
        uVar4 = *(undefined8 *)(param_2 + 0x20);
        uVar3 = *(undefined8 *)(param_2 + 0x30);
        param_1[1] = *(undefined8 *)(param_2 + 0x28);
        *param_1 = uVar4;
        param_1[2] = uVar3;
        return;
      }
      FUN_0024a7cc(param_1,*(undefined8 *)(param_2 + 0x30));
      return;
    }
  }
  *(undefined1 *)((long)param_1 + 2) = 0;
  *(undefined2 *)param_1 = 0x5f02;
  return;
}


// function: FUN_004cc32c
// address: 0x4cc32c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004cc32c(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  if (param_1[1] != 0) {
    *param_1 = 0;
    FUN_0049b670();
    param_1[1] = 0;
  }
  if (param_1[3] != 0) {
    param_1[2] = 0;
    FUN_0049b670();
    param_1[3] = 0;
  }
  if (param_1[5] != 0) {
    param_1[4] = 0;
    FUN_0049b670();
    param_1[5] = 0;
  }
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  if (param_1[0x15] != 0) {
    param_1[0x14] = 0;
    FUN_0049b670();
    param_1[0x15] = 0;
  }
  if (param_1[0x17] != 0) {
    param_1[0x16] = 0;
    FUN_0049b670();
    param_1[0x17] = 0;
  }
  if (param_1[0x19] != 0) {
    param_1[0x18] = 0;
    FUN_0049b670();
    param_1[0x19] = 0;
  }
  if (param_1[0xb] != 0) {
    param_1[10] = 0;
    FUN_0049b670();
    param_1[0xb] = 0;
  }
  if (0 < *(int *)(param_1 + 0x12)) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      lVar2 = param_1[0x13];
      if (uVar4 == *(uint *)(param_1 + 0x11)) {
        puVar1 = (undefined8 *)(lVar2 + lVar3);
        puVar1[1] = 0;
        *puVar1 = 0;
        puVar1[3] = 0;
        puVar1[2] = 0;
        lVar2 = param_1[0x13];
      }
      puVar1 = (undefined8 *)(lVar2 + lVar3);
      if (puVar1[1] != 0) {
        *puVar1 = 0;
        FUN_0049b670();
        lVar2 = param_1[0x13];
        puVar1[1] = 0;
      }
      lVar2 = lVar2 + lVar3;
      if (*(long *)(lVar2 + 0x18) != 0) {
        *(undefined8 *)(lVar2 + 0x10) = 0;
        FUN_0049b670();
        *(undefined8 *)(lVar2 + 0x18) = 0;
      }
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x20;
    } while ((long)uVar4 < (long)*(int *)(param_1 + 0x12));
  }
  param_1[0x11] = 0x100000000;
  if (param_1[0x13] != 0) {
    param_1[0x12] = 0;
    FUN_0049b670();
    param_1[0x13] = 0;
  }
  return;
}


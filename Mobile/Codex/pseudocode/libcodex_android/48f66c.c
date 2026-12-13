// function: FUN_0048f66c
// address: 0x48f66c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0048f66c(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined8 *extraout_x1;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  FUN_001f47d0("vector");
  if (extraout_x1 != param_3) {
    puVar3 = extraout_x1;
    do {
      uVar6 = puVar3[2];
      uVar5 = puVar3[1];
      *param_4 = *puVar3;
      uVar4 = puVar3[3];
      param_4[2] = uVar6;
      param_4[1] = uVar5;
      param_4[3] = uVar4;
      uVar4 = puVar3[4];
      uVar2 = *(undefined1 *)(puVar3 + 6);
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[1] = 0;
      param_4[5] = puVar3[5];
      param_4[4] = uVar4;
      *(undefined1 *)(param_4 + 6) = uVar2;
      param_4 = param_4 + 7;
      *puVar3 = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      *(undefined1 *)(puVar3 + 6) = 0x40;
      puVar3 = puVar3 + 7;
      puVar1 = extraout_x1;
    } while (puVar3 != param_3);
    for (; puVar1 != param_3; puVar1 = puVar1 + 7) {
      if ((void *)*puVar1 != (void *)0x0) {
        free((void *)*puVar1);
        *puVar1 = 0;
        free((void *)puVar1[3]);
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        free((void *)0x0);
        puVar1[4] = 0;
        *(undefined1 *)(puVar1 + 6) = 0x40;
      }
      free((void *)puVar1[3]);
    }
  }
  return;
}


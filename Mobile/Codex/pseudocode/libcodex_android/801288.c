// function: FUN_00801288
// address: 0x801288
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00801288(undefined4 *param_1,byte param_2)

{
  undefined1 uVar1;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined2 *)(param_1 + 10) = 0x101;
  uVar1 = 1;
  if ((param_2 & 1) == 0) {
    uVar1 = 2;
  }
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined1 *)param_1 = uVar1;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined8 *)(param_1 + 8) = 0x7ff0000000000000;
  *(undefined8 *)(param_1 + 6) = 0xfff0000000000000;
  *(undefined1 *)((long)param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined2 *)((long)param_1 + 1) = 0x201;
  *(undefined1 *)((long)param_1 + 3) = 1;
  *(byte *)(param_1 + 1) = param_2;
  return;
}


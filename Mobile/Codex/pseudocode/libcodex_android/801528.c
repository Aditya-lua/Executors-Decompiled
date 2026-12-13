// function: FUN_00801528
// address: 0x801528
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00801528(double param_1,undefined4 *param_2)

{
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined2 *)(param_2 + 4) = 0;
  *param_2 = 0;
  *(undefined2 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 8) = 0x7ff0000000000000;
  *(undefined8 *)(param_2 + 6) = 0xfff0000000000000;
  *(undefined2 *)(param_2 + 10) = 0x101;
  *(undefined1 *)((long)param_2 + 0x2a) = 0;
  *(undefined8 *)(param_2 + 0xe) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined2 *)param_2 = 0x101;
  *(undefined1 *)((long)param_2 + 2) = 4;
  if (!NAN(param_1)) {
    *(undefined2 *)(param_2 + 4) = 0x101;
    *(double *)(param_2 + 6) = param_1;
    *(double *)(param_2 + 8) = param_1;
    *(undefined1 *)((long)param_2 + 0x29) = 1;
    *(undefined1 *)((long)param_2 + 5) = 1;
    *(double *)(param_2 + 2) = param_1;
  }
  return;
}


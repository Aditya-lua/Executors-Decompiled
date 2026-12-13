// function: FUN_00801a38
// address: 0x801a38
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00801a38(ulong param_1,undefined4 *param_2)

{
  if ((param_1 & 0x7fffffffffffffff) < 0x7ff0000000000000) {
    *param_2 = 0;
    *(undefined2 *)(param_2 + 10) = 0x101;
    *(undefined2 *)param_2 = 0x101;
    *(undefined2 *)(param_2 + 4) = 0x101;
    *(undefined2 *)(param_2 + 1) = 0;
    *(undefined8 *)(param_2 + 0xe) = 0;
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(undefined8 *)(param_2 + 0xc) = 0;
    *(undefined1 *)((long)param_2 + 2) = 4;
    *(ulong *)(param_2 + 6) = param_1;
    *(ulong *)(param_2 + 8) = param_1;
    *(undefined1 *)((long)param_2 + 5) = 1;
    *(ulong *)(param_2 + 2) = param_1;
    *(undefined1 *)((long)param_2 + 0x2a) = 0;
    return;
  }
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined2 *)(param_2 + 4) = 0;
  *param_2 = 0;
  *(undefined2 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 8) = 0x7ff0000000000000;
  *(undefined8 *)(param_2 + 6) = 0xfff0000000000000;
  *(undefined2 *)(param_2 + 10) = 0x101;
  *(undefined8 *)(param_2 + 0xe) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined1 *)((long)param_2 + 0x2a) = 0;
  return;
}


// function: FUN_004204a8
// address: 0x4204a8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004204a8(undefined8 *param_1)

{
  long lVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  memset(param_1 + 0x14,0xff,0x401);
  lVar1 = 0;
  param_1[1] = 0x2000000018;
  *param_1 = 0x1000000008;
  param_1[3] = 0x4000000038;
  param_1[2] = 0x3000000028;
  param_1[5] = 0x8000000070;
  param_1[4] = 0x6000000050;
  param_1[7] = 0xc0000000b0;
  param_1[6] = 0xa000000090;
  param_1[9] = 0x100000000f0;
  param_1[8] = 0xe0000000d0;
  param_1[0xb] = 0x18000000160;
  param_1[10] = 0x14000000120;
  param_1[0xd] = 0x200000001e0;
  param_1[0xc] = 0x1c0000001a0;
  param_1[0xf] = 0x300000002c0;
  param_1[0xe] = 0x28000000240;
  *(undefined4 *)((long)param_1 + 0x4a4) = 0x24;
  param_1[0x11] = 0x400000003c0;
  param_1[0x10] = 0x38000000340;
  do {
    *(char *)((long)(param_1 + 0x14) + (long)*(int *)((long)param_1 + lVar1 * 4)) = (char)lVar1;
    lVar1 = lVar1 + 1;
  } while (lVar1 < *(int *)((long)param_1 + 0x4a4));
  lVar1 = 0x400;
  do {
    if (*(char *)((long)param_1 + lVar1 + 0x9f) < '\0') {
      *(undefined1 *)((long)param_1 + lVar1 + 0x9f) = *(undefined1 *)((long)param_1 + lVar1 + 0xa0);
    }
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  return;
}


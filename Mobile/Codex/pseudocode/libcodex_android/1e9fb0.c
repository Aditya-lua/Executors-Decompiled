// function: _INIT_21
// address: 0x1e9fb0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void _INIT_21(void)

{
  int iVar1;
  undefined8 uVar2;
  
  if (((DAT_00880948 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_00880948), iVar1 != 0)) {
                    /* try { // try from 001e9fdc to 001e9fe3 has its CatchHandler @ 001ea04c */
    DAT_00880940 = (undefined8 *)FUN_00860984(0x4c);
    uVar2 = NEON_fmov(0x3f800000,4);
    DAT_00880940[4] = 0;
    *(undefined4 *)(DAT_00880940 + 6) = 0x3f800000;
    *(undefined8 *)((long)DAT_00880940 + 0x34) = 0;
    DAT_00880940[1] = 0;
    *DAT_00880940 = 0;
    DAT_00880940[3] = 0;
    DAT_00880940[2] = 0;
    DAT_00880940[5] = uVar2;
    *(undefined8 *)((long)DAT_00880940 + 0x44) = 0;
    *(undefined8 *)((long)DAT_00880940 + 0x3c) = 0;
    __cxa_atexit(&LAB_001ea064,&DAT_00880940,&PTR_LOOP_00865530);
    FUN_008410b0(&DAT_00880948);
    return;
  }
  return;
}


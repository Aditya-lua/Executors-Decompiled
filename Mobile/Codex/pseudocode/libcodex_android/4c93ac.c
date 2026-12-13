// function: FUN_004c93ac
// address: 0x4c93ac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c93ac(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  long lVar1;
  
  lVar1 = DAT_008833b0;
  *(uint *)(DAT_008833b0 + 0x20c4) = param_3 | 0x80;
  *(undefined4 *)(lVar1 + 0x20d0) = param_1;
  *(undefined4 *)(lVar1 + 0x20d8) = param_2;
  *(undefined2 *)(lVar1 + 0x20c0) = 0;
  *(undefined1 *)(lVar1 + 0x20c2) = 1;
  *(undefined1 *)(lVar1 + 0x2081) = *(undefined1 *)(lVar1 + 0x2082);
  *(undefined4 *)(lVar1 + 0x20c8) = param_4;
  return;
}


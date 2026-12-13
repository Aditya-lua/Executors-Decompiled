// function: FUN_005034e0
// address: 0x5034e0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005034e0(undefined8 param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = *(long *)(DAT_008833b0 + 0x14c0);
  *(undefined1 *)(lVar2 + 0xce) = 1;
  if ((*(byte *)(lVar2 + 0xd1) & 1) == 0) {
    uVar1 = FUN_004a2184(param_1,0);
    FUN_00503220(0,0,param_1,uVar1);
    return;
  }
  return;
}


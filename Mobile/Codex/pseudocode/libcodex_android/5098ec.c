// function: FUN_005098ec
// address: 0x5098ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005098ec(undefined4 param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  lVar2 = DAT_008833b0;
  plVar1 = (long *)(DAT_008833b0 + 0x14c0);
  uVar4 = *(undefined8 *)(DAT_008833b0 + 0x110);
  *(short *)(DAT_008833b0 + 0x23d9) = (short)*(undefined4 *)(DAT_008833b0 + 0x130);
  uVar3 = *(undefined8 *)(*plVar1 + 0x128);
  *(undefined1 *)(lVar2 + 0x23d5) = 1;
  *(bool *)(lVar2 + 0x23d6) = param_2 == -1;
  uVar3 = CONCAT44((float)((ulong)uVar4 >> 0x20) - (float)((ulong)uVar3 >> 0x20),
                   (float)uVar4 - (float)uVar3);
  *(bool *)(lVar2 + 0x23d7) = param_2 == -1;
  *(undefined4 *)(lVar2 + 0x23d0) = param_1;
  *(undefined8 *)(lVar2 + 0x23e4) = uVar3;
  *(undefined8 *)(lVar2 + 0x23dc) = uVar3;
  *(undefined8 *)(lVar2 + 0x23ec) = 0;
  return;
}


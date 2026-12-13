// function: FUN_004c9118
// address: 0x4c9118
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c9118(undefined4 param_1,uint param_2,undefined4 param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar1 = DAT_008833b0;
  *(undefined4 *)(DAT_008833b0 + 0x201c) = param_1;
  *(uint *)(lVar1 + 0x202c) = param_2;
  FUN_004bf260(param_3);
  lVar2 = *(long *)(lVar1 + 0x2020);
  lVar1 = lVar2 + (ulong)param_2 * 0x10;
  *(undefined4 *)(lVar2 + (ulong)param_2 * 4 + 0x3f0) = param_1;
  lVar2 = DAT_008833b0;
  uVar3 = *param_4;
  *(undefined8 *)(lVar1 + 0x400) = param_4[1];
  *(undefined8 *)(lVar1 + 0x3f8) = uVar3;
  *(undefined8 *)
   (*(long *)(*(long *)(lVar2 + 0x2020) + 0x3d8) + (ulong)*(uint *)(lVar2 + 0x202c) * 8 + 0x418) =
       0x7f7fffff7f7fffff;
  return;
}


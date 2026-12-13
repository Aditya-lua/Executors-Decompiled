// function: FUN_0037a648
// address: 0x37a648
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0037a648(undefined8 *param_1,byte *param_2,ulong param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  
  bVar1 = *param_2;
  bVar2 = param_2[1];
  bVar3 = param_2[2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 0037a694 to 0037a92f has its CatchHandler @ 0037a948 */
  FUN_0081c344(param_1,(&DAT_0087c2d0)[bVar1 >> 2]);
  uVar4 = (uint)bVar1 << 0x10 | (uint)bVar2 << 8;
  uVar5 = uVar4 | bVar3;
  FUN_0081c344(param_1,(&DAT_0087c2d0)[(ulong)(uVar4 >> 0xc) & 0x3f]);
  FUN_0081c344(param_1,(&DAT_0087c2d0)[(ulong)(uVar5 >> 6) & 0x3f]);
  FUN_0081c344(param_1,(&DAT_0087c2d0)[(ulong)uVar5 & 0x3f]);
  bVar1 = param_2[3];
  bVar2 = param_2[4];
  bVar3 = param_2[5];
  FUN_0081c344(param_1,(&DAT_0087c2d0)[bVar1 >> 2]);
  uVar4 = (uint)bVar1 << 0x10 | (uint)bVar2 << 8;
  uVar5 = uVar4 | bVar3;
  FUN_0081c344(param_1,(&DAT_0087c2d0)[(ulong)(uVar4 >> 0xc) & 0x3f]);
  FUN_0081c344(param_1,(&DAT_0087c2d0)[(ulong)(uVar5 >> 6) & 0x3f]);
  FUN_0081c344(param_1,(&DAT_0087c2d0)[(ulong)uVar5 & 0x3f]);
  bVar1 = param_2[6];
  bVar2 = param_2[7];
  bVar3 = param_2[8];
  FUN_0081c344(param_1,(&DAT_0087c2d0)[bVar1 >> 2]);
  uVar4 = (uint)bVar1 << 0x10 | (uint)bVar2 << 8;
  uVar5 = uVar4 | bVar3;
  FUN_0081c344(param_1,(&DAT_0087c2d0)[(ulong)(uVar4 >> 0xc) & 0x3f]);
  FUN_0081c344(param_1,(&DAT_0087c2d0)[(ulong)(uVar5 >> 6) & 0x3f]);
  FUN_0081c344(param_1,(&DAT_0087c2d0)[(ulong)uVar5 & 0x3f]);
  bVar1 = param_2[9];
  bVar2 = param_2[10];
  bVar3 = param_2[0xb];
  FUN_0081c344(param_1,(&DAT_0087c2d0)[bVar1 >> 2]);
  uVar4 = (uint)bVar1 << 0x10 | (uint)bVar2 << 8;
  uVar5 = uVar4 | bVar3;
  FUN_0081c344(param_1,(&DAT_0087c2d0)[(ulong)(uVar4 >> 0xc) & 0x3f]);
  FUN_0081c344(param_1,(&DAT_0087c2d0)[(ulong)(uVar5 >> 6) & 0x3f]);
  FUN_0081c344(param_1,(&DAT_0087c2d0)[(ulong)uVar5 & 0x3f]);
  bVar1 = param_2[0xc];
  bVar2 = param_2[0xd];
  bVar3 = param_2[0xe];
  FUN_0081c344(param_1,(&DAT_0087c2d0)[bVar1 >> 2]);
  uVar4 = (uint)bVar1 << 0x10 | (uint)bVar2 << 8;
  uVar5 = uVar4 | bVar3;
  FUN_0081c344(param_1,(&DAT_0087c2d0)[(ulong)(uVar4 >> 0xc) & 0x3f]);
  FUN_0081c344(param_1,(&DAT_0087c2d0)[(ulong)(uVar5 >> 6) & 0x3f]);
  FUN_0081c344(param_1,(&DAT_0087c2d0)[(ulong)uVar5 & 0x3f]);
  uVar4 = (uint)param_2[0xf] << 0x10;
  if (param_3 != 0x10) {
    uVar4 = uVar4 | (uint)param_2[0x10] << 8;
  }
  if (0x11 < param_3) {
    uVar4 = uVar4 | param_2[0x11];
  }
  FUN_0081c344(param_1,(&DAT_0087c2d0)[uVar4 >> 0x12]);
  FUN_0081c344(param_1,(&DAT_0087c2d0)[(ulong)(uVar4 >> 0xc) & 0x3f]);
  if (param_3 == 0x10) {
    uVar6 = 0x3d;
  }
  else {
    uVar6 = (&DAT_0087c2d0)[(ulong)(uVar4 >> 6) & 0x3f];
  }
  FUN_0081c344(param_1,uVar6);
  if (param_3 < 0x12) {
    uVar6 = 0x3d;
  }
  else {
    uVar6 = (&DAT_0087c2d0)[(ulong)uVar4 & 0x3f];
  }
  FUN_0081c344(param_1,uVar6);
  if (0x12 < param_3) {
    uVar4 = (uint)param_2[0x12] << 0x10;
    if (param_3 != 0x13) {
      uVar4 = uVar4 | (uint)param_2[0x13] << 8;
    }
    FUN_0081c344(param_1,(&DAT_0087c2d0)[uVar4 >> 0x12]);
    FUN_0081c344(param_1,(&DAT_0087c2d0)[(ulong)(uVar4 >> 0xc) & 0x3f]);
    if (param_3 == 0x13) {
      uVar6 = 0x3d;
    }
    else {
      uVar6 = (&DAT_0087c2d0)[(ulong)(uVar4 >> 6) & 0x3f];
    }
    FUN_0081c344(param_1,uVar6);
    FUN_0081c344(param_1,0x3d);
  }
  return;
}


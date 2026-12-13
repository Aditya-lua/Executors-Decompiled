// function: FUN_006010c4
// address: 0x6010c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006010c4(uint *param_1,uint param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  uint *puVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar3 = 0;
  param_1[0xe] = 100;
  param_1[0x30] = 0xffffffff;
  puVar2 = param_1 + 0x10;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  puVar2[0] = 0;
  puVar2[1] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x32] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x33) = 0xff;
  uVar4 = param_3[2];
  *(undefined2 *)(param_1 + 0xf) = 0x101;
  param_1[0x2e] = 0xffffffff;
  param_1[0x2f] = 0;
  uVar6 = param_3[1];
  uVar5 = *param_3;
  *(undefined2 *)param_3 = 0;
  *(undefined8 *)(param_1 + 6) = uVar4;
  param_1[8] = 0;
  param_1[9] = 0;
  uVar4 = param_4[2];
  *(undefined8 *)(param_1 + 4) = uVar6;
  *(undefined8 *)(param_1 + 2) = uVar5;
  uVar6 = param_4[1];
  uVar5 = *param_4;
  *(undefined8 *)(param_1 + 0x1a) = uVar4;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  *(undefined2 *)(param_1 + 0x31) = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  *param_1 = param_2;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined8 *)(param_1 + 0x18) = uVar6;
  *(undefined8 *)(param_1 + 0x16) = uVar5;
  *(undefined2 *)param_4 = 0;
  if (param_2 - 1 < 0xd) {
    uVar3 = (&DAT_00175440)[param_2 - 1];
  }
  *(undefined1 *)((long)param_1 + 0x3d) = uVar3;
  *(bool *)((long)param_1 + 0x71) = (param_2 & 0xfffffff7) == 6;
  if (param_2 - 5 < 2) {
    uVar1 = (ulong)(byte)((byte)param_1[0x16] >> 1);
    if (((byte)param_1[0x16] & 1) != 0) {
      uVar1 = *(ulong *)(param_1 + 0x18);
    }
    if (uVar1 != 0) {
                    /* try { // try from 006011b4 to 006011bf has its CatchHandler @ 006011d0 */
      uVar4 = FUN_002edbfc(puVar2,param_1 + 0x16);
      *(undefined8 *)(param_1 + 0x12) = uVar4;
    }
  }
  return;
}


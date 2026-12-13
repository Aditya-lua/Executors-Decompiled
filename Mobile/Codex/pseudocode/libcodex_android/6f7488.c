// function: FUN_006f7488
// address: 0x6f7488
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006f7488(byte *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  pbVar3 = *(byte **)(param_2 + 0x1b0);
  pbVar4 = *(byte **)(param_2 + 0x1b8);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if (pbVar4 != pbVar3) {
    uVar7 = *(ulong *)(pbVar3 + 8);
    pbVar4 = *(byte **)(pbVar3 + 0x10);
    if ((*pbVar3 & 1) == 0) {
      pbVar4 = pbVar3 + 1;
      uVar7 = (ulong)(*pbVar3 >> 1);
    }
                    /* try { // try from 006f74d0 to 006f74d7 has its CatchHandler @ 006f75c4 */
    FUN_0081c200(param_1,pbVar4,uVar7);
    if (1 < (ulong)((*(long *)(param_2 + 0x1b8) - *(long *)(param_2 + 0x1b0) >> 3) *
                   -0x5555555555555555)) {
      lVar6 = 0;
      uVar7 = 1;
      do {
                    /* try { // try from 006f7508 to 006f7543 has its CatchHandler @ 006f75cc */
        FUN_0081c200(param_1,&DAT_0014cf5b,2);
        lVar1 = *(long *)(param_2 + 0x1b0) + lVar6;
        uVar2 = (ulong)(*(byte *)(lVar1 + 0x18) >> 1);
        lVar5 = lVar1 + 0x19;
        if ((*(byte *)(lVar1 + 0x18) & 1) != 0) {
          uVar2 = *(ulong *)(lVar1 + 0x20);
          lVar5 = *(long *)(lVar1 + 0x28);
        }
        FUN_0081c200(param_1,lVar5,uVar2);
        uVar7 = uVar7 + 1;
        lVar6 = lVar6 + 0x18;
      } while (uVar7 < (ulong)((*(long *)(param_2 + 0x1b8) - *(long *)(param_2 + 0x1b0) >> 3) *
                              -0x5555555555555555));
    }
  }
  if ((*(byte *)(*(long *)(param_2 + 0x10) + 3) & 1) != 0) {
    uVar7 = (ulong)(*param_1 >> 1);
    if ((*param_1 & 1) != 0) {
      uVar7 = *(ulong *)(param_1 + 8);
    }
    if (uVar7 != 0) {
                    /* try { // try from 006f7588 to 006f75af has its CatchHandler @ 006f75c8 */
      FUN_0081c200(param_1,&DAT_0014cf5b,2);
    }
    FUN_0081c200(param_1,&DAT_0014f575,3);
  }
  return;
}


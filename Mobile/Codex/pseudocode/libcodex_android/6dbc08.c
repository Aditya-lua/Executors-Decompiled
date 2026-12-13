// function: FUN_006dbc08
// address: 0x6dbc08
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006dbc08(undefined8 *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  byte *pbVar3;
  ulong uVar4;
  byte *pbVar5;
  byte bVar6;
  long lVar7;
  byte *pbVar8;
  long lVar9;
  ulong *puVar10;
  ulong uVar11;
  
  pbVar3 = (byte *)*param_2;
  pbVar5 = (byte *)param_2[1];
  if (pbVar3 == pbVar5) {
    lVar7 = 0;
  }
  else {
    if (pbVar5 + (-0x18 - (long)pbVar3) < (byte *)0x18) {
      lVar7 = 0;
      pbVar8 = pbVar3;
    }
    else {
      lVar9 = 0;
      lVar7 = 0;
      uVar4 = (ulong)(pbVar5 + (-0x18 - (long)pbVar3)) / 0x18 + 1;
      uVar11 = uVar4 & 0x1ffffffffffffffe;
      pbVar8 = pbVar3 + (uVar4 & 0x1ffffffffffffffe) * 0x18;
      puVar10 = (ulong *)(pbVar3 + 0x20);
      do {
        uVar1 = (ulong)(byte)((byte)puVar10[-4] >> 1);
        if (((byte)puVar10[-4] & 1) != 0) {
          uVar1 = puVar10[-3];
        }
        uVar2 = (ulong)(byte)((byte)puVar10[-1] >> 1);
        if (((byte)puVar10[-1] & 1) != 0) {
          uVar2 = *puVar10;
        }
        uVar11 = uVar11 - 2;
        lVar9 = lVar9 + uVar1 + 1;
        lVar7 = lVar7 + uVar2 + 1;
        puVar10 = puVar10 + 6;
      } while (uVar11 != 0);
      lVar7 = lVar7 + lVar9;
      if (uVar4 == (uVar4 & 0x1ffffffffffffffe)) goto LAB_006dbcf4;
    }
    do {
      bVar6 = *pbVar8;
      puVar10 = (ulong *)(pbVar8 + 8);
      pbVar8 = pbVar8 + 0x18;
      uVar4 = (ulong)(bVar6 >> 1);
      if ((bVar6 & 1) != 0) {
        uVar4 = *puVar10;
      }
      lVar7 = lVar7 + uVar4 + 1;
    } while (pbVar8 != pbVar5);
  }
LAB_006dbcf4:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 006dbcfc to 006dbd03 has its CatchHandler @ 006dbd5c */
  FUN_0081c07c(param_1,lVar7);
  pbVar5 = (byte *)param_2[1];
  for (pbVar3 = (byte *)*param_2; pbVar3 != pbVar5; pbVar3 = pbVar3 + 0x18) {
    uVar4 = *(ulong *)(pbVar3 + 8);
    pbVar8 = *(byte **)(pbVar3 + 0x10);
    if ((*pbVar3 & 1) == 0) {
      pbVar8 = pbVar3 + 1;
      uVar4 = (ulong)(*pbVar3 >> 1);
    }
                    /* try { // try from 006dbd28 to 006dbd3b has its CatchHandler @ 006dbd60 */
    FUN_0081c200(param_1,pbVar8,uVar4);
    FUN_0081c344(param_1,10);
  }
  return;
}


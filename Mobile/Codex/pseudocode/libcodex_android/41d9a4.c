// function: FUN_0041d9a4
// address: 0x41d9a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041d9a4(long param_1,uint param_2,undefined8 param_3,long param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  byte *pbVar8;
  ulong uVar9;
  
  pbVar4 = (byte *)FUN_00420888(param_1,(-(ulong)(param_2 >> 0x1f) & 0xfffffff000000000 |
                                        (ulong)param_2 << 4) + 0x20,*(undefined1 *)(param_1 + 4),7,0
                               );
  lVar5 = *(long *)(param_1 + 0x48);
  bVar1 = *(byte *)(param_1 + 4);
  pbVar4[1] = 7;
  bVar2 = *(byte *)(lVar5 + 0x44);
  pbVar4[3] = 0;
  pbVar4[4] = 0;
  bVar3 = *(byte *)(param_4 + 7);
  pbVar4[2] = bVar1;
  pbVar4[6] = (byte)param_2;
  pbVar4[5] = bVar3;
  *(undefined8 *)(pbVar4 + 0x10) = param_3;
  *(long *)(pbVar4 + 0x18) = param_4;
  *(undefined1 *)(param_4 + 3) = 0x7f;
  if (0 < (int)param_2) {
    uVar6 = (ulong)param_2;
    if (param_2 == 1) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar6 & 0x7ffffffe;
      pbVar8 = pbVar4 + 0x3c;
      uVar9 = uVar7;
      do {
        uVar9 = uVar9 - 2;
        pbVar8[-0x10] = 0;
        pbVar8[-0xf] = 0;
        pbVar8[-0xe] = 0;
        pbVar8[-0xd] = 0;
        pbVar8[0] = 0;
        pbVar8[1] = 0;
        pbVar8[2] = 0;
        pbVar8[3] = 0;
        pbVar8 = pbVar8 + 0x20;
      } while (uVar9 != 0);
      if (uVar7 == uVar6) goto LAB_0041da70;
    }
    lVar5 = uVar6 - uVar7;
    pbVar8 = pbVar4 + uVar7 * 0x10 + 0x2c;
    do {
      lVar5 = lVar5 + -1;
      pbVar8[0] = 0;
      pbVar8[1] = 0;
      pbVar8[2] = 0;
      pbVar8[3] = 0;
      pbVar8 = pbVar8 + 0x10;
    } while (lVar5 != 0);
  }
LAB_0041da70:
  *pbVar4 = bVar2 & 3 | 0x80;
  return;
}


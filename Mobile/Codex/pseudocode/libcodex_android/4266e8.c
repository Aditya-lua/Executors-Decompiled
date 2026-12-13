// function: FUN_004266e8
// address: 0x4266e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004266e8(long param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  byte *pbVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  undefined1 auVar11 [16];
  
  if (param_2 < 0x7fffffe8) {
    uVar2 = (ulong)((int)param_2 + 0xf) & 0xfffffff0;
    if (param_2 < 0x11) {
      uVar2 = param_2;
    }
    pbVar7 = (byte *)FUN_00420888(param_1,uVar2 + 0x10,*(undefined1 *)(param_1 + 4),8,
                                  param_3 & 0xffffffff);
    lVar9 = *(long *)(param_1 + 0x48);
    bVar4 = *(byte *)(param_1 + 4);
    pbVar7[1] = 8;
    *(int *)(pbVar7 + 4) = (int)param_2;
    bVar5 = *(byte *)(lVar9 + 0x44);
    pbVar7[8] = 0;
    pbVar7[9] = 0;
    pbVar7[10] = 0;
    pbVar7[0xb] = 0;
    pbVar7[0xc] = 0;
    pbVar7[0xd] = 0;
    pbVar7[0xe] = 0;
    pbVar7[0xf] = 0;
    pbVar7[2] = bVar4;
    *pbVar7 = bVar5 & 3;
    pbVar7[3] = (byte)(param_3 & 0xffffffff);
    return;
  }
  auVar11 = FUN_00420598(param_1);
  lVar8 = auVar11._8_8_;
  lVar9 = auVar11._0_8_;
  cVar6 = *(char *)(lVar8 + 3);
  if ((long)cVar6 < 0) {
    if (cVar6 != -0x80) goto LAB_004267e0;
    pcVar10 = *(code **)(lVar8 + *(int *)(lVar8 + 4) + 8);
  }
  else {
    pcVar10 = *(code **)(*(long *)(lVar9 + 0x48) + (long)cVar6 * 8 + 0x4048);
  }
  if (pcVar10 != (code *)0x0) {
    (*pcVar10)(lVar9,lVar8 + 0x10);
  }
LAB_004267e0:
  uVar3 = *(uint *)(lVar8 + 4);
  uVar1 = uVar3 + 0xf & 0x7ffffff0;
  if ((int)uVar3 < 0x11) {
    uVar1 = uVar3;
  }
  FUN_00420bac(lVar9,lVar8,(long)(int)uVar1 + 0x10,*(undefined1 *)(lVar8 + 2),param_3);
  return;
}


// function: FUN_00424024
// address: 0x424024
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_00424024(long param_1,uint param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined4 *puVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  
  uVar9 = (ulong)*(byte *)(param_1 + 4);
  pbVar6 = (byte *)FUN_00420888(param_1,0x30,uVar9,6,0);
  lVar10 = *(long *)(param_1 + 0x48);
  bVar2 = *(byte *)(param_1 + 4);
  pbVar6[1] = 6;
  bVar3 = *(byte *)(lVar10 + 0x44);
  pbVar6[0x20] = 0;
  pbVar6[0x21] = 0;
  pbVar6[0x22] = 0;
  pbVar6[0x23] = 0;
  pbVar6[0x24] = 0;
  pbVar6[0x25] = 0;
  pbVar6[0x26] = 0;
  pbVar6[0x27] = 0;
  pbVar6[2] = bVar2;
  *pbVar6 = bVar3 & 3;
  pbVar6[7] = 0;
  pbVar6[8] = 0;
  pbVar6[9] = 0;
  pbVar6[10] = 0;
  pbVar6[0xb] = 0;
  pbVar6[0xc] = 0;
  pbVar6[0xd] = 0;
  pbVar6[0xe] = 0;
  pbVar6[3] = 0;
  lVar10 = DAT_00881248;
  pbVar6[4] = 0;
  pbVar6[5] = 0;
  pbVar6[6] = 0xff;
  pbVar6[0xf] = 0;
  pbVar6[0x10] = 0;
  pbVar6[0x11] = 0;
  pbVar6[0x12] = 0;
  pbVar6[0x13] = 0;
  pbVar6[0x14] = 0;
  pbVar6[0x15] = 0;
  pbVar6[0x16] = 0;
  pbVar6[0x17] = 0;
  *(long *)(pbVar6 + 0x18) = lVar10;
  if (0 < (int)param_2) {
    if (0x4000000 < param_2) goto LAB_004241c0;
    uVar9 = 0;
    lVar7 = FUN_0042182c(param_1,0,0,param_2 << 4);
    lVar10 = (long)*(int *)(pbVar6 + 8);
    *(long *)(pbVar6 + 0x20) = lVar7;
    if (*(int *)(pbVar6 + 8) < (int)param_2) {
      uVar12 = (ulong)param_2 - lVar10;
      if (1 < uVar12) {
        lVar11 = lVar10 * 0x10;
        uVar14 = uVar12 & 0xfffffffffffffffe;
        lVar10 = uVar14 + lVar10;
        puVar13 = (undefined4 *)(lVar7 + lVar11 + 0x1c);
        uVar15 = uVar14;
        do {
          uVar15 = uVar15 - 2;
          puVar13[-4] = 0;
          *puVar13 = 0;
          puVar13 = puVar13 + 8;
        } while (uVar15 != 0);
        if (uVar12 == uVar14) goto LAB_00424134;
      }
      lVar11 = (ulong)param_2 - lVar10;
      puVar13 = (undefined4 *)(lVar7 + lVar10 * 0x10 + 0xc);
      do {
        lVar11 = lVar11 + -1;
        *puVar13 = 0;
        puVar13 = puVar13 + 4;
      } while (lVar11 != 0);
    }
LAB_00424134:
    *(uint *)(pbVar6 + 8) = param_2;
  }
  if (0 < param_3) {
    iVar5 = FUN_00422560(param_3 + -1);
    if (0x19 < iVar5) {
LAB_004241c0:
      auVar16 = FUN_0041b234(param_1,"table overflow");
      lVar10 = auVar16._8_8_;
      uVar8 = auVar16._0_8_;
      if (*(long *)(lVar10 + 0x18) != DAT_00881248) {
        uVar1 = 1 << (ulong)(*(byte *)(lVar10 + 7) & 0x1f);
        FUN_00420a5c(uVar8,*(long *)(lVar10 + 0x18),
                     -(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5,
                     *(undefined1 *)(lVar10 + 2));
      }
      lVar7 = *(long *)(lVar10 + 0x20);
      if (lVar7 != 0) {
        if ((*(byte *)(lVar10 + 4) >> 1 & 1) == 0) {
          uVar1 = *(uint *)(lVar10 + 8);
        }
        else {
          lVar7 = lVar7 + -0x150;
          uVar1 = *(int *)(lVar10 + 8) + 0x15;
        }
        FUN_00420a5c(uVar8,lVar7,-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4,
                     *(undefined1 *)(lVar10 + 2));
      }
      pbVar6 = (byte *)FUN_00420bac(uVar8,lVar10,0x30,*(undefined1 *)(lVar10 + 2),uVar9);
      return pbVar6;
    }
    uVar1 = iVar5 + 1;
    uVar4 = 1 << (ulong)(uVar1 & 0x1f);
    uVar9 = (ulong)uVar4;
    uVar8 = FUN_004205ac(param_1,uVar9 << 5,pbVar6[2]);
    lVar10 = 0;
    *(undefined8 *)(pbVar6 + 0x18) = uVar8;
    do {
      uVar9 = uVar9 - 1;
      lVar7 = *(long *)(pbVar6 + 0x18) + lVar10;
      lVar10 = lVar10 + 0x20;
      *(undefined4 *)(lVar7 + 0x1c) = 0;
      *(undefined4 *)(lVar7 + 0xc) = 0;
    } while (uVar9 != 0);
    pbVar6[7] = (byte)uVar1;
    *(uint *)(pbVar6 + 0xc) = uVar4;
    pbVar6[5] = ~(byte)(-1 << (ulong)(uVar1 & 0x1f));
  }
  return pbVar6;
}


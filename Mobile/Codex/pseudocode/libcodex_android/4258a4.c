// function: FUN_004258a4
// address: 0x4258a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_004258a4(long param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  void *pvVar6;
  void *pvVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  
  pbVar5 = (byte *)FUN_00420888(param_1,0x30,*(undefined1 *)(param_1 + 4),6,0);
  lVar9 = *(long *)(param_1 + 0x48);
  bVar2 = *(byte *)(param_1 + 4);
  bVar3 = *(byte *)(param_2 + 6);
  pbVar5[1] = 6;
  bVar4 = *(byte *)(lVar9 + 0x44);
  pbVar5[0x20] = 0;
  pbVar5[0x21] = 0;
  pbVar5[0x22] = 0;
  pbVar5[0x23] = 0;
  pbVar5[0x24] = 0;
  pbVar5[0x25] = 0;
  pbVar5[0x26] = 0;
  pbVar5[0x27] = 0;
  uVar12 = *(undefined8 *)(param_2 + 0x10);
  pbVar5[7] = 0;
  pbVar5[2] = bVar2;
  pbVar5[6] = bVar3;
  *pbVar5 = bVar4 & 3;
  pbVar5[3] = 0;
  pbVar5[4] = 0;
  pbVar5[8] = 0;
  pbVar5[9] = 0;
  pbVar5[10] = 0;
  pbVar5[0xb] = 0;
  pbVar5[0xc] = 0;
  pbVar5[0xd] = 0;
  pbVar5[0xe] = 0;
  pbVar5[0xf] = 0;
  uVar1 = *(uint *)(param_2 + 8);
  pbVar5[5] = 0;
  lVar9 = DAT_00881248;
  *(undefined8 *)(pbVar5 + 0x10) = uVar12;
  *(long *)(pbVar5 + 0x18) = lVar9;
  if (uVar1 == 0) {
LAB_00425980:
    if (*(long *)(param_2 + 0x18) == lVar9) {
      return pbVar5;
    }
    if (*(byte *)(param_2 + 7) != 0x1f) {
      uVar1 = 1 << (ulong)(*(byte *)(param_2 + 7) & 0x1f);
      uVar15 = -(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5;
      pvVar6 = (void *)FUN_004205ac(param_1,uVar15,pbVar5[2]);
      *(void **)(pbVar5 + 0x18) = pvVar6;
      bVar2 = *(byte *)(param_2 + 5);
      pvVar7 = *(void **)(param_2 + 0x18);
      pbVar5[7] = *(byte *)(param_2 + 7);
      pbVar5[5] = bVar2;
      memcpy(pvVar6,pvVar7,uVar15);
      *(undefined4 *)(pbVar5 + 0xc) = *(undefined4 *)(param_2 + 0xc);
      return pbVar5;
    }
  }
  else if (-1 < (int)uVar1) {
    pvVar6 = (void *)FUN_004205ac(param_1,(ulong)uVar1 << 4);
    *(void **)(pbVar5 + 0x20) = pvVar6;
    if (*(int *)(pbVar5 + 0xc) < 1) {
      if (*(int *)(param_2 + 0xc) < 0) {
        iVar8 = -*(int *)(param_2 + 0xc);
      }
      else {
        iVar8 = *(int *)(param_2 + 8);
      }
      *(int *)(pbVar5 + 0xc) = -iVar8;
    }
    iVar8 = *(int *)(param_2 + 8);
    pvVar7 = *(void **)(param_2 + 0x20);
    *(int *)(pbVar5 + 8) = iVar8;
    memcpy(pvVar6,pvVar7,(long)iVar8 << 4);
    lVar9 = DAT_00881248;
    goto LAB_00425980;
  }
  pbVar5 = (byte *)FUN_00420598(param_1);
  uVar1 = *(uint *)(pbVar5 + 8);
  uVar15 = (ulong)uVar1;
  if (0 < (int)uVar1) {
    lVar9 = *(long *)(pbVar5 + 0x20);
    if (uVar1 == 1) {
      uVar13 = 0;
    }
    else {
      uVar13 = uVar15 & 0x7ffffffe;
      puVar11 = (undefined4 *)(lVar9 + 0x1c);
      uVar14 = uVar13;
      do {
        uVar14 = uVar14 - 2;
        puVar11[-4] = 0;
        *puVar11 = 0;
        puVar11 = puVar11 + 8;
      } while (uVar14 != 0);
      if (uVar13 == uVar15) goto LAB_00425a54;
    }
    lVar10 = uVar15 - uVar13;
    puVar11 = (undefined4 *)(lVar9 + uVar13 * 0x10 + 0xc);
    do {
      lVar10 = lVar10 + -1;
      *puVar11 = 0;
      puVar11 = puVar11 + 4;
    } while (lVar10 != 0);
  }
LAB_00425a54:
  if (*(int *)(pbVar5 + 0xc) < 1) {
    pbVar5[0xc] = 0;
    pbVar5[0xd] = 0;
    pbVar5[0xe] = 0;
    pbVar5[0xf] = 0;
  }
  if (*(long *)(pbVar5 + 0x18) != DAT_00881248) {
    uVar1 = 1 << (ulong)(pbVar5[7] & 0x1f);
    *(uint *)(pbVar5 + 0xc) = uVar1;
    if (pbVar5[7] != 0x1f) {
      lVar9 = 0;
      if ((int)uVar1 < 2) {
        uVar1 = 1;
      }
      do {
        lVar10 = *(long *)(pbVar5 + 0x18) + lVar9;
        lVar9 = lVar9 + 0x20;
        *(undefined4 *)(lVar10 + 0xc) = 0;
        *(undefined4 *)(lVar10 + 0x1c) = 0;
      } while ((ulong)uVar1 * 0x20 != lVar9);
    }
  }
  pbVar5[6] = 0xff;
  return pbVar5;
}


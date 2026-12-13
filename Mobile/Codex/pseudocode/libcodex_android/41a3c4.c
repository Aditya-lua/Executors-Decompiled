// function: FUN_0041a3c4
// address: 0x41a3c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0041a3c4(long param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  undefined8 uVar8;
  double *pdVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined4 *puVar16;
  ulong uVar17;
  int iVar18;
  long lVar19;
  double dVar20;
  
  lVar19 = **(long **)(param_1 + 0x58);
  pbVar7 = (byte *)FUN_00420888(param_1,0x28,*(undefined1 *)(param_1 + 4),0xc,0);
  pbVar7[0x20] = 0;
  pbVar7[0x21] = 0;
  pbVar7[0x22] = 0;
  pbVar7[0x23] = 0;
  pbVar7[0x24] = 0;
  pbVar7[0x25] = 0;
  pbVar7[0x26] = 0;
  pbVar7[0x27] = 0;
  pbVar7[8] = 0;
  pbVar7[9] = 0;
  pbVar7[10] = 0;
  pbVar7[0xb] = 0;
  pbVar7[0xc] = 0;
  pbVar7[0xd] = 0;
  pbVar7[0xe] = 0;
  pbVar7[0xf] = 0;
  pbVar7[0] = 0;
  pbVar7[1] = 0;
  pbVar7[2] = 0;
  pbVar7[3] = 0;
  pbVar7[4] = 0;
  pbVar7[5] = 0;
  pbVar7[6] = 0;
  pbVar7[7] = 0;
  pbVar7[0x18] = 0;
  pbVar7[0x19] = 0;
  pbVar7[0x1a] = 0;
  pbVar7[0x1b] = 0;
  pbVar7[0x1c] = 0;
  pbVar7[0x1d] = 0;
  pbVar7[0x1e] = 0;
  pbVar7[0x1f] = 0;
  pbVar7[0x10] = 0;
  pbVar7[0x11] = 0;
  pbVar7[0x12] = 0;
  pbVar7[0x13] = 0;
  pbVar7[0x14] = 0;
  pbVar7[0x15] = 0;
  pbVar7[0x16] = 0;
  pbVar7[0x17] = 0;
  lVar11 = *(long *)(param_1 + 0x48);
  bVar4 = *(byte *)(param_1 + 4);
  pbVar7[1] = 0xc;
  *(long *)(pbVar7 + 0x10) = lVar19;
  bVar5 = *(byte *)(lVar11 + 0x44);
  pbVar7[2] = bVar4;
  *pbVar7 = bVar5 & 3;
  lVar11 = FUN_004205ac(param_1,(ulong)*(uint *)(lVar19 + 0x58) << 4);
  uVar2 = *(uint *)(lVar19 + 0x58);
  uVar12 = (ulong)uVar2;
  *(long *)(pbVar7 + 0x20) = lVar11;
  *(uint *)(pbVar7 + 0x18) = uVar2;
  if (uVar2 != 0) {
    if (uVar2 == 1) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar12 & 0xfffffffe;
      puVar16 = (undefined4 *)(lVar11 + 0x1c);
      uVar17 = uVar15;
      do {
        uVar17 = uVar17 - 2;
        puVar16[-4] = 0;
        *puVar16 = 0;
        puVar16 = puVar16 + 8;
      } while (uVar17 != 0);
      if (uVar15 == uVar12) goto LAB_0041a498;
    }
    lVar13 = uVar12 - uVar15;
    puVar16 = (undefined4 *)(lVar11 + uVar15 * 0x10 + 0xc);
    do {
      lVar13 = lVar13 + -1;
      *puVar16 = 0;
      puVar16 = puVar16 + 4;
    } while (lVar13 != 0);
  }
LAB_0041a498:
  uVar8 = FUN_00423320(param_1,"__init",6);
  pdVar9 = (double *)FUN_00424344(*(undefined8 *)(lVar19 + 0x38),uVar8);
  puVar10 = *(undefined8 **)(param_1 + 0x60);
  dVar20 = *pdVar9;
  iVar3 = *(int *)(lVar19 + 0x58);
  lVar13 = *(long *)(lVar19 + 0x28);
  uVar12 = (long)puVar10 - *(long *)(param_1 + 0x58);
  *puVar10 = pbVar7;
  lVar11 = *(long *)(param_1 + 0x60);
  lVar19 = *(long *)(param_1 + 0x40);
  *(undefined4 *)((long)puVar10 + 0xc) = 0xc;
  iVar18 = (int)(uVar12 >> 4);
  iVar1 = iVar18 + 1;
  puVar10 = (undefined8 *)(lVar11 + 0x10);
  *(undefined8 **)(param_1 + 0x60) = puVar10;
  if (lVar19 - (long)puVar10 <= (long)(iVar1 * 0x10)) {
    FUN_0041bc00(param_1,iVar1);
    puVar10 = *(undefined8 **)(param_1 + 0x60);
  }
  *(undefined8 **)(param_1 + 0x60) = puVar10 + 2;
  puVar14 = (undefined8 *)(lVar13 + (ulong)(uint)((int)dVar20 - iVar3) * 0x10);
  uVar8 = *puVar14;
  puVar10[1] = puVar14[1];
  *puVar10 = uVar8;
  puVar14 = *(undefined8 **)(param_1 + 0x60);
  *(undefined8 **)(param_1 + 0x60) = puVar14 + 2;
  *puVar14 = pbVar7;
  *(undefined4 *)((long)puVar14 + 0xc) = 0xc;
  if (1 < iVar18) {
    lVar11 = 0x10;
    lVar19 = (uVar12 >> 4 & 0x7fffffff) - 1;
    do {
      puVar14 = *(undefined8 **)(param_1 + 0x60);
      lVar19 = lVar19 + -1;
      *(undefined8 **)(param_1 + 0x60) = puVar14 + 2;
      puVar6 = (undefined8 *)(*(long *)(param_1 + 0x58) + lVar11);
      uVar8 = *puVar6;
      lVar11 = lVar11 + 0x10;
      puVar14[1] = puVar6[1];
      *puVar14 = uVar8;
    } while (lVar19 != 0);
  }
  FUN_0041c274(param_1,puVar10,0);
  return 1;
}


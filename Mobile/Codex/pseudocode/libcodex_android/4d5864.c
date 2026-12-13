// function: FUN_004d5864
// address: 0x4d5864
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d5864(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined8 uVar7;
  long lVar8;
  code *pcVar9;
  uint *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  float fVar17;
  
  lVar15 = *(long *)(param_1 + 0x2b0);
  if ((DAT_008833b0 != 0) && ((*(byte *)(DAT_008833b0 + 0x28a5) & 1) != 0)) {
    fVar17 = *(float *)((long)param_3 + 0x14);
    uVar7 = FUN_004c96b4(param_2);
    FUN_0049b298((double)fVar17,"[font] Discard baked %.2f for \"%s\"\n",uVar7);
  }
  if (*(int *)(param_3 + 6) != 0) {
    lVar8 = (long)*(int *)(param_3 + 6) * 0x2c;
    puVar10 = (uint *)(param_3[7] + 0x28);
    do {
      if (*puVar10 != 0xffffffff) {
        lVar12 = *(long *)(param_1 + 0x2b0);
        uVar11 = (ulong)*puVar10 & 0x7ffff;
        lVar13 = *(long *)(lVar12 + 0x78);
        lVar14 = *(long *)(lVar12 + 0x68);
        uVar4 = *(uint *)(lVar13 + uVar11 * 4);
        *(uint *)(lVar13 + uVar11 * 4) = uVar4 & 0xbfffffff;
        uVar1 = uVar4 + 0x100000 & 0x3ff00000;
        lVar14 = lVar14 + ((long)((ulong)uVar4 << 0x2c) >> 0x2c) * 8;
        uVar2 = 0x100000;
        if (uVar1 != 0) {
          uVar2 = uVar1;
        }
        *(uint *)(lVar13 + uVar11 * 4) =
             uVar4 & 0x80000000 | *(uint *)(lVar12 + 0x90) & 0xfffff | uVar2;
        iVar3 = *(int *)(param_1 + 8);
        uVar5 = *(ushort *)(lVar14 + 4);
        uVar6 = *(ushort *)(lVar14 + 6);
        *(int *)(lVar12 + 0x90) = (int)uVar11;
        *(ulong *)(lVar12 + 0x9c) =
             CONCAT44((iVar3 + (uint)uVar6) * (iVar3 + (uint)uVar5) +
                      (int)((ulong)*(undefined8 *)(lVar12 + 0x9c) >> 0x20),
                      (int)*(undefined8 *)(lVar12 + 0x9c) + 1);
        *(undefined4 *)(lVar14 + 4) = 0;
      }
      lVar8 = lVar8 + -0x2c;
      puVar10 = puVar10 + 0xb;
    } while (lVar8 != 0);
  }
  lVar8 = param_3[0xc];
  if (*(int *)(param_2 + 4) != 0) {
    plVar16 = (long *)param_2[5];
    lVar14 = (long)*(int *)(param_2 + 4) << 3;
    do {
      lVar12 = *(long *)(*plVar16 + 0x88);
      if (lVar12 == 0) {
        lVar12 = *(long *)(param_1 + 0x2b8);
        pcVar9 = *(code **)(lVar12 + 0x38);
      }
      else {
        pcVar9 = *(code **)(lVar12 + 0x38);
      }
      if (pcVar9 != (code *)0x0) {
        (*pcVar9)(param_1,*plVar16,param_3,lVar8);
      }
      lVar14 = lVar14 + -8;
      plVar16 = plVar16 + 1;
      lVar8 = lVar8 + *(long *)(lVar12 + 0x48);
    } while (lVar14 != 0);
    lVar8 = param_3[0xc];
  }
  if (lVar8 != 0) {
    FUN_0049b670(lVar8);
    param_3[0xc] = 0;
  }
  FUN_0049c8dc(lVar15 + 0xd8,*(undefined4 *)((long)param_3 + 0x54),0);
  iVar3 = *(int *)(lVar15 + 0xe8);
  lVar8 = param_3[7];
  *(undefined4 *)(param_3 + 2) = 0;
  *(int *)(lVar15 + 0xe8) = iVar3 + 1;
  if (lVar8 != 0) {
    param_3[6] = 0;
    FUN_0049b670();
    param_3[7] = 0;
  }
  if (param_3[1] != 0) {
    *param_3 = 0;
    FUN_0049b670();
    param_3[1] = 0;
  }
  if (param_3[5] != 0) {
    param_3[4] = 0;
    FUN_0049b670();
    param_3[5] = 0;
  }
  *(undefined4 *)(param_3 + 8) = 0xffffffff;
  *(undefined4 *)((long)param_3 + 0x44) = 0;
  *(undefined4 *)(param_3 + 9) = 0;
  *(uint *)((long)param_3 + 0x4c) = *(uint *)((long)param_3 + 0x4c) & 0xf8000000 | 0x4000000;
  *param_2 = 0;
  return;
}


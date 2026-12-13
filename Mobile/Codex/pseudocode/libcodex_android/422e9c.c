// function: FUN_00422e9c
// address: 0x422e9c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00422e9c(long param_1,uint param_2,ulong param_3,ulong param_4)

{
  uint uVar1;
  uint uVar2;
  size_t __n;
  undefined1 *puVar4;
  undefined1 *puVar3;
  int iVar5;
  void *pvVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong unaff_x19;
  ulong uVar11;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  long unaff_x22;
  long lVar12;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  long lVar13;
  undefined8 unaff_x26;
  undefined1 *unaff_x29;
  undefined1 *puVar14;
  undefined8 unaff_x30;
  undefined1 auVar15 [16];
  undefined1 auStack_c0 [128];
  
  puVar3 = auStack_c0 + 0x80;
  puVar14 = auStack_c0 + 0x80;
  uVar11 = (ulong)param_2;
  if (DAT_00882a60 == '\0') {
    if (-1 < (int)param_2) {
      pvVar6 = (void *)FUN_004205ac(param_1,uVar11 << 3,0);
      lVar12 = *(long *)(param_1 + 0x48);
      if (param_2 != 0) {
        memset(pvVar6,0,uVar11 << 3);
      }
      uVar1 = *(uint *)(lVar12 + 0x48);
      if (0 < (int)uVar1) {
        uVar11 = 0;
        do {
          lVar13 = *(long *)(*(long *)(lVar12 + 0x58) + uVar11 * 8);
          while (lVar13 != 0) {
            lVar9 = *(long *)(lVar13 + 8);
            uVar2 = *(uint *)(lVar13 + 0x10) & param_2 - 1;
            uVar8 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
            *(undefined8 *)(lVar13 + 8) = *(undefined8 *)((long)pvVar6 + uVar8);
            *(long *)((long)pvVar6 + uVar8) = lVar13;
            lVar13 = lVar9;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 != uVar1);
      }
      FUN_00420a5c(param_1,*(undefined8 *)(lVar12 + 0x58),(long)(int)uVar1 << 3,0);
      *(uint *)(lVar12 + 0x48) = param_2;
      *(void **)(lVar12 + 0x58) = pvVar6;
      return;
    }
    unaff_x30 = 0x422fb0;
    auVar15 = FUN_00420598();
    uVar8 = auVar15._8_8_;
    param_1 = auVar15._0_8_;
  }
  else {
    param_3 = (ulong)*(uint *)(*(long *)(param_1 + 0x48) + 0x60);
    param_4 = (ulong)*(uint *)(*(long *)(param_1 + 0x48) + 0x50);
    puVar3 = (undefined1 *)register0x00000008;
    uVar8 = uVar11;
    uVar11 = unaff_x19;
    puVar14 = unaff_x29;
  }
  while( true ) {
    lVar12 = param_1;
    puVar4 = puVar3 + -0x50;
    *(undefined1 **)(puVar3 + -0x50) = puVar14;
    *(undefined8 *)(puVar3 + -0x48) = unaff_x30;
    *(undefined8 *)(puVar3 + -0x40) = unaff_x26;
    *(undefined8 *)(puVar3 + -0x38) = unaff_x25;
    *(undefined8 *)(puVar3 + -0x30) = unaff_x24;
    *(undefined8 *)(puVar3 + -0x28) = unaff_x23;
    *(long *)(puVar3 + -0x20) = unaff_x22;
    *(undefined8 *)(puVar3 + -0x18) = unaff_x21;
    *(undefined8 *)(puVar3 + -0x10) = unaff_x20;
    *(ulong *)(puVar3 + -8) = uVar11;
    iVar7 = (int)uVar8;
    if (-1 < iVar7) break;
    unaff_x30 = 0x4230c4;
    auVar15 = FUN_00420598(lVar12);
    uVar8 = auVar15._8_8_;
    puVar3 = puVar3 + -0x50;
    param_1 = auVar15._0_8_;
    unaff_x22 = lVar12;
    puVar14 = puVar4;
  }
  lVar13 = *(long *)(lVar12 + 0x48);
  __n = (uVar8 & 0xffffffff) << 3;
  pvVar6 = (void *)FUN_004205ac(lVar12,__n,0);
  iVar5 = FUN_00422560(uVar8 & 0xffffffff);
  if (iVar7 != 0) {
    memset(pvVar6,0,__n);
  }
  uVar1 = *(uint *)(lVar13 + 0x48);
  if (0 < (int)uVar1) {
    uVar11 = 0;
    do {
      lVar9 = *(long *)(*(long *)(lVar13 + 0x58) + uVar11 * 8);
      while (lVar9 != 0) {
        lVar10 = *(long *)(lVar9 + 8);
        uVar2 = (uint)((int)param_4 + *(int *)(lVar9 + 0x10) * (int)param_3) >>
                (ulong)(0x20U - iVar5 & 0x1f);
        uVar8 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
        *(undefined8 *)(lVar9 + 8) = *(undefined8 *)((long)pvVar6 + uVar8);
        *(long *)((long)pvVar6 + uVar8) = lVar9;
        lVar9 = lVar10;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != uVar1);
  }
  FUN_00420a5c(lVar12,*(undefined8 *)(lVar13 + 0x58),(long)(int)uVar1 << 3,0);
  *(int *)(lVar13 + 0x48) = iVar7;
  *(void **)(lVar13 + 0x58) = pvVar6;
  *(int *)(lVar13 + 0x60) = (int)param_3;
  *(int *)(lVar13 + 0x50) = (int)param_4;
  *(char *)(lVar13 + 0x54) = (char)(0x20U - iVar5);
  return;
}


// function: FUN_0041b9f8
// address: 0x41b9f8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041b9f8(long param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined4 *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined1 auVar13 [12];
  undefined1 auVar14 [16];
  
  if (param_2 < 0x4000001) {
    if (-6 < param_2) {
      lVar11 = *(long *)(param_1 + 0x50);
      uVar1 = param_2 + 5;
      uVar12 = (ulong)uVar1;
      lVar4 = FUN_0042182c(param_1,lVar11,(long)*(int *)(param_1 + 0x28) << 4,uVar12 << 4,
                           *(undefined1 *)(param_1 + 2));
      lVar9 = (long)*(int *)(param_1 + 0x28);
      *(long *)(param_1 + 0x50) = lVar4;
      if (*(int *)(param_1 + 0x28) < (int)uVar1) {
        uVar5 = uVar12 - lVar9;
        if (1 < uVar5) {
          lVar7 = lVar9 * 0x10;
          uVar8 = uVar5 & 0xfffffffffffffffe;
          lVar9 = uVar8 + lVar9;
          puVar6 = (undefined4 *)(lVar4 + lVar7 + 0x1c);
          uVar10 = uVar8;
          do {
            uVar10 = uVar10 - 2;
            puVar6[-4] = 0;
            *puVar6 = 0;
            puVar6 = puVar6 + 8;
          } while (uVar10 != 0);
          if (uVar5 == uVar8) goto LAB_0041bab0;
        }
        lVar7 = uVar12 - lVar9;
        puVar6 = (undefined4 *)(lVar4 + lVar9 * 0x10 + 0xc);
        do {
          lVar7 = lVar7 + -1;
          *puVar6 = 0;
          puVar6 = puVar6 + 4;
        } while (lVar7 != 0);
      }
LAB_0041bab0:
      *(uint *)(param_1 + 0x28) = uVar1;
      lVar9 = *(long *)(param_1 + 0x80);
      *(long *)(param_1 + 0x40) = lVar4 + (long)param_2 * 0x10;
      *(long *)(param_1 + 0x60) = lVar4 + (*(long *)(param_1 + 0x60) - lVar11);
      for (; lVar9 != 0; lVar9 = *(long *)(lVar9 + 0x20)) {
        *(long *)(lVar9 + 8) = lVar4 + (*(long *)(lVar9 + 8) - lVar11);
      }
      uVar5 = *(ulong *)(param_1 + 0x38);
      for (uVar12 = *(ulong *)(param_1 + 0x70); uVar12 <= uVar5; uVar12 = uVar12 + 0x30) {
        *(long *)(uVar12 + 0x10) = lVar4 + (*(long *)(uVar12 + 0x10) - lVar11);
        *(long *)(uVar12 + 0x18) = lVar4 + (*(long *)(uVar12 + 0x18) - lVar11);
        *(long *)(uVar12 + 8) = lVar4 + (*(long *)(uVar12 + 8) - lVar11);
      }
      *(long *)(param_1 + 0x58) = lVar4 + (*(long *)(param_1 + 0x58) - lVar11);
      return;
    }
  }
  else {
    if (param_3 != 0) {
      lVar9 = *(long *)(param_1 + 0x38);
      *(long *)(param_1 + 0x38) = lVar9 + -0x30;
      auVar14 = *(undefined1 (*) [16])(lVar9 + -0x20);
      auVar14 = NEON_ext(auVar14,auVar14,8,1);
      *(long *)(param_1 + 0x60) = auVar14._8_8_;
      *(long *)(param_1 + 0x58) = auVar14._0_8_;
    }
    FUN_0041b998(param_1,4);
  }
  auVar14 = FUN_00420598(param_1);
  lVar9 = auVar14._0_8_;
  if (-1 < auVar14._8_4_) {
    lVar11 = *(long *)(lVar9 + 0x70);
    lVar4 = FUN_0042182c(lVar9,lVar11,(long)*(int *)(lVar9 + 0x2c) * 0x30,
                         (auVar14._8_8_ & 0xffffffff) * 0x30,*(undefined1 *)(lVar9 + 2));
    *(int *)(lVar9 + 0x2c) = auVar14._8_4_;
    *(long *)(lVar9 + 0x38) = lVar4 + (*(long *)(lVar9 + 0x38) - lVar11);
    *(ulong *)(lVar9 + 0x68) = lVar4 + (auVar14._8_8_ & 0xffffffff) * 0x30 + -0x30;
    *(long *)(lVar9 + 0x70) = lVar4;
    return;
  }
  auVar13 = FUN_00420598(lVar9);
  iVar3 = *(int *)(auVar13._0_8_ + 0x28);
  iVar2 = iVar3 + auVar13._8_4_;
  if (auVar13._8_4_ <= iVar3) {
    iVar2 = iVar3 << 1;
  }
  FUN_0041b9f8(auVar13._0_8_,iVar2,0);
  return;
}


// function: FUN_0041b998
// address: 0x41b998
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041b998(undefined8 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  undefined4 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined1 auVar15 [12];
  undefined1 auVar16 [16];
  
  if (DAT_008823a8 != (code *)0x0) {
    (*DAT_008823a8)(param_1,param_2);
  }
  puVar2 = (undefined8 *)FUN_0085b1e0(0x18);
  *(undefined4 *)(puVar2 + 2) = param_2;
  *puVar2 = &PTR_FUN_008687c8;
  puVar2[1] = param_1;
  iVar6 = 0x8414c4;
  auVar15 = FUN_0085b3c8(puVar2,&PTR_PTR_008687a0);
  iVar5 = auVar15._8_4_;
  lVar3 = auVar15._0_8_;
  if (iVar5 < 0x4000001) {
    if (-6 < iVar5) {
      lVar13 = *(long *)(lVar3 + 0x50);
      uVar1 = iVar5 + 5;
      uVar14 = (ulong)uVar1;
      lVar4 = FUN_0042182c(lVar3,lVar13,(long)*(int *)(lVar3 + 0x28) << 4,uVar14 << 4,
                           *(undefined1 *)(lVar3 + 2));
      lVar11 = (long)*(int *)(lVar3 + 0x28);
      *(long *)(lVar3 + 0x50) = lVar4;
      if (*(int *)(lVar3 + 0x28) < (int)uVar1) {
        uVar7 = uVar14 - lVar11;
        if (1 < uVar7) {
          lVar9 = lVar11 * 0x10;
          uVar10 = uVar7 & 0xfffffffffffffffe;
          lVar11 = uVar10 + lVar11;
          puVar8 = (undefined4 *)(lVar4 + lVar9 + 0x1c);
          uVar12 = uVar10;
          do {
            uVar12 = uVar12 - 2;
            puVar8[-4] = 0;
            *puVar8 = 0;
            puVar8 = puVar8 + 8;
          } while (uVar12 != 0);
          if (uVar7 == uVar10) goto LAB_0041bab0;
        }
        lVar9 = uVar14 - lVar11;
        puVar8 = (undefined4 *)(lVar4 + lVar11 * 0x10 + 0xc);
        do {
          lVar9 = lVar9 + -1;
          *puVar8 = 0;
          puVar8 = puVar8 + 4;
        } while (lVar9 != 0);
      }
LAB_0041bab0:
      *(uint *)(lVar3 + 0x28) = uVar1;
      lVar11 = *(long *)(lVar3 + 0x80);
      *(long *)(lVar3 + 0x40) = lVar4 + (long)iVar5 * 0x10;
      *(long *)(lVar3 + 0x60) = lVar4 + (*(long *)(lVar3 + 0x60) - lVar13);
      for (; lVar11 != 0; lVar11 = *(long *)(lVar11 + 0x20)) {
        *(long *)(lVar11 + 8) = lVar4 + (*(long *)(lVar11 + 8) - lVar13);
      }
      uVar7 = *(ulong *)(lVar3 + 0x38);
      for (uVar14 = *(ulong *)(lVar3 + 0x70); uVar14 <= uVar7; uVar14 = uVar14 + 0x30) {
        *(long *)(uVar14 + 0x10) = lVar4 + (*(long *)(uVar14 + 0x10) - lVar13);
        *(long *)(uVar14 + 0x18) = lVar4 + (*(long *)(uVar14 + 0x18) - lVar13);
        *(long *)(uVar14 + 8) = lVar4 + (*(long *)(uVar14 + 8) - lVar13);
      }
      *(long *)(lVar3 + 0x58) = lVar4 + (*(long *)(lVar3 + 0x58) - lVar13);
      return;
    }
  }
  else {
    if (iVar6 != 0) {
      lVar11 = *(long *)(lVar3 + 0x38);
      *(long *)(lVar3 + 0x38) = lVar11 + -0x30;
      auVar16 = *(undefined1 (*) [16])(lVar11 + -0x20);
      auVar16 = NEON_ext(auVar16,auVar16,8,1);
      *(long *)(lVar3 + 0x60) = auVar16._8_8_;
      *(long *)(lVar3 + 0x58) = auVar16._0_8_;
    }
    FUN_0041b998(lVar3,4);
  }
  auVar16 = FUN_00420598(lVar3);
  lVar3 = auVar16._0_8_;
  if (-1 < auVar16._8_4_) {
    lVar4 = *(long *)(lVar3 + 0x70);
    lVar11 = FUN_0042182c(lVar3,lVar4,(long)*(int *)(lVar3 + 0x2c) * 0x30,
                          (auVar16._8_8_ & 0xffffffff) * 0x30,*(undefined1 *)(lVar3 + 2));
    *(int *)(lVar3 + 0x2c) = auVar16._8_4_;
    *(long *)(lVar3 + 0x38) = lVar11 + (*(long *)(lVar3 + 0x38) - lVar4);
    *(ulong *)(lVar3 + 0x68) = lVar11 + (auVar16._8_8_ & 0xffffffff) * 0x30 + -0x30;
    *(long *)(lVar3 + 0x70) = lVar11;
    return;
  }
  auVar15 = FUN_00420598(lVar3);
  iVar6 = *(int *)(auVar15._0_8_ + 0x28);
  iVar5 = iVar6 + auVar15._8_4_;
  if (auVar15._8_4_ <= iVar6) {
    iVar5 = iVar6 << 1;
  }
  FUN_0041b9f8(auVar15._0_8_,iVar5,0);
  return;
}


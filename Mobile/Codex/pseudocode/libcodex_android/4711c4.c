// function: FUN_004711c4
// address: 0x4711c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_004711c4(void)

{
  ulong *puVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  
  auVar11 = FUN_001f47d0("vector");
  plVar2 = auVar11._0_8_;
  lVar3 = plVar2[4];
  if ((ulong)(lVar3 * 3) >> 2 <= (ulong)plVar2[5]) {
    if (plVar2[5] != 0) {
      uVar4 = *auVar11._8_8_;
      uVar5 = ((ulong)(uint)((int)uVar4 << 3) + 8 ^ uVar4 >> 0x20) * -0x622015f714c7d297;
      uVar5 = (uVar4 >> 0x20 ^ uVar5 >> 0x2f ^ uVar5) * -0x622015f714c7d297;
      uVar5 = (uVar5 ^ uVar5 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)*(byte *)(plVar2 + 6) & 0x3f)
      ;
      if ((*(ulong *)(plVar2[3] + (uVar5 >> 3 & 0x1ffffffffffffff8)) >> (uVar5 & 0x3f) & 1) != 0) {
        do {
          if (*(ulong *)(*plVar2 + uVar5 * 0x40) == uVar4) goto LAB_004712b0;
          uVar5 = uVar5 + 1 & lVar3 - 1U;
        } while ((*(ulong *)(plVar2[3] + (uVar5 >> 3 & 0x1ffffffffffffff8)) >> (uVar5 & 0x3f) & 1)
                 != 0);
      }
    }
    FUN_004717e4(plVar2);
    lVar3 = plVar2[4];
  }
LAB_004712b0:
  uVar4 = *auVar11._8_8_;
  lVar7 = plVar2[3];
  uVar5 = ((ulong)(uint)((int)uVar4 << 3) + 8 ^ uVar4 >> 0x20) * -0x622015f714c7d297;
  uVar5 = (uVar4 >> 0x20 ^ uVar5 >> 0x2f ^ uVar5) * -0x622015f714c7d297;
  uVar5 = (uVar5 ^ uVar5 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)*(byte *)(plVar2 + 6) & 0x3f);
  uVar8 = uVar5 >> 6;
  uVar10 = 1L << (uVar5 & 0x3f);
  lVar6 = *plVar2;
  uVar9 = *(ulong *)(lVar7 + uVar8 * 8);
  if ((uVar10 & uVar9) != 0) {
    do {
      if (*(ulong *)(lVar6 + uVar5 * 0x40) == uVar4) goto LAB_00471370;
      uVar5 = uVar5 + 1 & lVar3 - 1U;
      uVar8 = uVar5 >> 6;
      uVar10 = 1L << (uVar5 & 0x3f);
      uVar9 = *(ulong *)(lVar7 + uVar8 * 8);
    } while ((uVar9 & uVar10) != 0);
  }
  puVar1 = (ulong *)(lVar6 + uVar5 * 0x40);
  *(ulong *)(lVar7 + uVar8 * 8) = uVar9 | uVar10;
  *puVar1 = uVar4;
  *(undefined1 *)(puVar1 + 7) = 0x40;
  puVar1[2] = 0;
  puVar1[1] = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[6] = 0;
  puVar1[5] = 0;
  lVar6 = *plVar2;
  plVar2[5] = plVar2[5] + 1;
LAB_00471370:
  return lVar6 + uVar5 * 0x40 + 8;
}


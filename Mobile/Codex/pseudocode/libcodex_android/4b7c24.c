// function: FUN_004b7c24
// address: 0x4b7c24
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004b7c24(void)

{
  long lVar1;
  int *piVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  short sVar11;
  
  lVar6 = DAT_008833b0;
  if (*(char *)(DAT_008833b0 + 0x2818) == '\x01') {
    FUN_004c93e8(&DAT_0015446d);
    uVar4 = *(uint *)(lVar6 + 0x281c);
    uVar5 = (uVar4 & 0xf) - 1;
    if (uVar5 < (uVar4 & 0xf ^ uVar5)) {
      uVar4 = (uVar4 & 10) >> 1 | (uVar4 & 5) << 1;
      iVar9 = (int)LZCOUNT((uVar4 >> 2 | (uVar4 & 0x33333333) << 2) << 0x1c);
      if (iVar9 == 3) {
        if (1 < *(int *)(lVar6 + 0x2830)) {
          if (*(code **)(DAT_008833b0 + 0xc18) != (code *)0x0) {
            puVar3 = &DAT_008833b8;
            if (*(undefined **)(lVar6 + 0x2838) != (undefined *)0x0) {
              puVar3 = *(undefined **)(lVar6 + 0x2838);
            }
            (**(code **)(DAT_008833b0 + 0xc18))(DAT_008833b0,puVar3);
          }
        }
      }
      else if (iVar9 == 1) {
        fclose(*(FILE **)(lVar6 + 0x2828));
      }
      else if (iVar9 == 0) {
        fflush(*(FILE **)(lVar6 + 0x2828));
      }
    }
    lVar8 = *(long *)(lVar6 + 0x2838);
    *(undefined1 *)(lVar6 + 0x1532) = 0;
    *(undefined1 *)(lVar6 + 0x2818) = 0;
    *(undefined4 *)(lVar6 + 0x281c) = 0;
    *(undefined8 *)(lVar6 + 0x2828) = 0;
    lVar7 = DAT_008833b0;
    if (lVar8 != 0) {
      *(undefined8 *)(lVar6 + 0x2830) = 0;
      if (lVar7 != 0) {
        lVar10 = (long)*(short *)(lVar7 + 0x296c);
        lVar1 = lVar7 + 0x2970;
        piVar2 = (int *)(lVar1 + lVar10 * 8);
        if (*piVar2 == *(int *)(lVar7 + 4)) {
          sVar11 = *(short *)((long)piVar2 + 6) + 1;
        }
        else {
          iVar9 = (*(short *)(lVar7 + 0x296c) + 1) % 6;
          *(short *)(lVar7 + 0x296c) = (short)iVar9;
          sVar11 = 1;
          piVar2 = (int *)(lVar1 + (long)iVar9 * 8);
          lVar10 = (long)iVar9;
          *piVar2 = *(int *)(lVar7 + 4);
          piVar2[1] = 0;
        }
        iVar9 = *(int *)(lVar7 + 0x2968);
        *(short *)(lVar1 + lVar10 * 8 + 6) = sVar11;
        *(int *)(lVar7 + 0x2968) = iVar9 + 1;
      }
      (*(code *)PTR_free_0087cbb8)(lVar8,DAT_008833c0);
      *(undefined8 *)(lVar6 + 0x2838) = 0;
    }
  }
  return;
}


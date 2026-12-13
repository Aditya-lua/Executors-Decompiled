// function: FUN_004a841c
// address: 0x4a841c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_004a841c(float *param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  float fVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  bool bVar9;
  bool bVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar6 = DAT_008833b0;
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  lVar14 = *(long *)(DAT_008833b0 + 0x14c0);
  if ((((param_2 != 0) && ((param_3 >> 5 & 1) == 0)) && (*(int *)(DAT_008833b0 + 0x1520) == param_2)
      ) && (piVar1 = (int *)(DAT_008833b0 + 0x1514),
           *(int *)(DAT_008833b0 + 0x1524) = *(int *)(DAT_008833b0 + 0x1524) + 1, *piVar1 == param_2
           )) {
    uVar16 = NEON_fmov(0xbf800000,4);
    uVar18 = NEON_fmov(0x3f800000,4);
    uStack_60 = CONCAT44((float)((ulong)*(undefined8 *)param_1 >> 0x20) +
                         (float)((ulong)uVar16 >> 0x20),
                         (float)*(undefined8 *)param_1 + (float)uVar16);
    local_68 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 2) >> 0x20) +
                        (float)((ulong)uVar18 >> 0x20),
                        (float)*(undefined8 *)(param_1 + 2) + (float)uVar18);
    FUN_004d02f8(0,0x40000000,*(undefined8 *)(lVar14 + 0x2c8),&uStack_60,&local_68,0xff0000ff,0);
  }
  lVar7 = DAT_008833b0;
  if (*(long *)(lVar6 + 0x14c8) == lVar14) {
    lVar13 = *(long *)(DAT_008833b0 + 0x14c0);
    fVar19 = *param_1;
    if (*param_1 < *(float *)(lVar13 + 0x268)) {
      fVar19 = *(float *)(lVar13 + 0x268);
    }
    fVar15 = *(float *)(DAT_008833b0 + 0x110);
    if (fVar19 - *(float *)(DAT_008833b0 + 0xcfc) <= fVar15) {
      fVar19 = param_1[3];
      if (*(float *)(lVar13 + 0x274) <= param_1[3]) {
        fVar19 = *(float *)(lVar13 + 0x274);
      }
      fVar17 = param_1[2];
      if (*(float *)(lVar13 + 0x270) <= param_1[2]) {
        fVar17 = *(float *)(lVar13 + 0x270);
      }
      fVar19 = fVar19 + *(float *)(DAT_008833b0 + 0xd00);
      fVar5 = param_1[1];
      if (param_1[1] < *(float *)(lVar13 + 0x26c)) {
        fVar5 = *(float *)(lVar13 + 0x26c);
      }
      fVar20 = *(float *)(DAT_008833b0 + 0x114);
      fVar17 = *(float *)(DAT_008833b0 + 0xcfc) + fVar17;
      bVar9 = false;
      if ((fVar5 - *(float *)(DAT_008833b0 + 0xd00) <= fVar20) &&
         (bVar9 = false, !NAN(fVar15) && !NAN(fVar17))) {
        bVar9 = fVar15 < fVar17;
      }
      bVar10 = false;
      if ((bVar9) && (bVar10 = false, !NAN(fVar20) && !NAN(fVar19))) {
        bVar10 = fVar20 < fVar19;
      }
      if (bVar10) {
        if ((((*(int *)(lVar6 + 0x151c) == 0) || (*(int *)(lVar6 + 0x151c) == param_2)) ||
            (*(char *)(lVar6 + 0x1530) == '\x01')) &&
           (((iVar2 = *(int *)(lVar6 + 0x1534), iVar2 == 0 || (iVar2 == param_2)) ||
            (((*(byte *)(lVar6 + 0x1543) & 1) != 0 || (*(char *)(lVar6 + 0x1548) == '\x01')))))) {
          if ((((param_3 >> 0xd & 1) == 0) && (*(long *)(DAT_008833b0 + 0x2020) != 0)) &&
             ((lVar13 = *(long *)(*(long *)(DAT_008833b0 + 0x2020) + 0x3c0), lVar13 != 0 &&
              ((((*(char *)(lVar13 + 0xcd) == '\x01' &&
                 (lVar14 = *(long *)(lVar14 + 0x3c0), lVar13 != lVar14)) &&
                ((*(byte *)(lVar13 + 0x17) & 0xc) != 0)) && (*(long *)(lVar14 + 0x3c0) != lVar13))))
             )) {
            do {
              if (lVar14 == lVar13) goto LAB_004a8634;
              lVar14 = *(long *)(lVar14 + 0x3b8);
            } while (lVar14 != 0);
          }
          else {
LAB_004a8634:
            if (param_2 != 0) {
              if (((*(char *)(lVar6 + 0x2248) != '\x01') || (*(int *)(lVar6 + 0x2264) != param_2))
                 || ((*(byte *)(lVar6 + 0x224c) >> 1 & 1) != 0)) {
                iVar3 = *(int *)(DAT_008833b0 + 0x1520);
                *(int *)(DAT_008833b0 + 0x151c) = param_2;
                *(undefined1 *)(lVar7 + 0x1530) = 0;
                if (iVar3 != param_2) {
                  *(undefined8 *)(lVar7 + 0x1528) = 0;
                }
                if (((param_3 >> 0xe & 1) == 0) ||
                   (*(char *)(lVar6 + 0x1530) = '\x01', *(int *)(lVar6 + 0x1520) == param_2)) {
                  if ((param_2 == *(int *)(lVar6 + 0x1ea8)) &&
                     (((iVar2 != param_2 && ((*(uint *)(lVar6 + 0x1eb0) >> 10 & 1) != 0)) &&
                      (uVar11 = FUN_004a7188(0x11000), (uVar11 & 1) != 0)))) {
                    uVar16 = FUN_004a890c(*(undefined4 *)(lVar6 + 0x1ef4));
                    FUN_004a8858(&DAT_00150888,uVar16);
                  }
                  if ((param_3 >> 6 & 1) == 0) {
                    if ((*(char *)(lVar6 + 0x28e1) == '\x01') &&
                       (*(int *)(lVar6 + 0x1520) == param_2)) {
                      uVar16 = FUN_004a3464(**(undefined8 **)(DAT_008833b0 + 0x2010));
                      FUN_004d02f8(0,0x3f800000,uVar16,param_1,param_1 + 2,0xff00ffff,0);
                    }
                    if (*(int *)(lVar6 + 0x28e4) == param_2) {
                    /* WARNING: Does not return */
                      pcVar8 = (code *)SoftwareBreakpoint(0xf000,0x4a8774);
                      (*pcVar8)();
                    }
                    goto LAB_004a877c;
                  }
                  if (*(int *)(lVar6 + 0x1534) == param_2) {
                    FUN_004a5e50(0,0);
                  }
                  goto LAB_004a87a8;
                }
              }
              goto LAB_004a8560;
            }
            if ((param_3 >> 6 & 1) == 0) {
LAB_004a877c:
              uVar12 = *(byte *)(lVar6 + 0x2019) ^ 1 | (param_3 & 0x8000) >> 0xf;
              goto LAB_004a8564;
            }
          }
LAB_004a87a8:
          uVar12 = 0;
          *(undefined1 *)(lVar6 + 0x1531) = 1;
          goto LAB_004a8564;
        }
      }
    }
  }
LAB_004a8560:
  uVar12 = 0;
LAB_004a8564:
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12 & 1;
}


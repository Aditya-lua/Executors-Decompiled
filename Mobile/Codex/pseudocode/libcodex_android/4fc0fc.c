// function: FUN_004fc0fc
// address: 0x4fc0fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004fc0fc(long param_1)

{
  long lVar1;
  short sVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined4 uVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  lVar8 = *(long *)(param_1 + 0x180);
  if ((((*(float *)(param_1 + 0xf4) < *(float *)(lVar8 + 0x274)) &&
       (*(float *)(lVar8 + 0x26c) < *(float *)(param_1 + 0xfc))) &&
      (*(float *)(param_1 + 0xf0) < *(float *)(lVar8 + 0x270))) &&
     (*(float *)(lVar8 + 0x268) < *(float *)(param_1 + 0xf8))) {
    uVar12 = *(undefined8 *)(*(long *)(param_1 + 0x188) + 0x2c8);
    FUN_004d2a40(*(undefined8 *)(param_1 + 0x1a0),uVar12,0);
    FUN_004cce2c(uVar12,param_1 + 0x140,param_1 + 0x148,0);
    if (*(short *)(param_1 + 0x78) == 0) {
      lVar8 = param_1 + 0x1a8;
      fVar14 = *(float *)(param_1 + 0x104);
      sVar2 = *(short *)(param_1 + 0x22a);
    }
    else {
      lVar8 = *(long *)(param_1 + 0x1c8) + (long)(int)*(short *)(param_1 + 0x78) * 0x18 + -0x18;
      fVar14 = *(float *)(param_1 + 0x104);
      sVar2 = *(short *)(param_1 + 0x22a);
    }
    fVar16 = fVar14;
    if (sVar2 < 1) {
      fVar16 = *(float *)(param_1 + 0x114);
    }
    uVar10 = *(uint *)(param_1 + 4);
    fVar18 = *(float *)(param_1 + 0x10c);
    fVar16 = fVar16 + *(float *)(param_1 + 0xe8);
    if (fVar14 < fVar16) {
      fVar14 = fVar16;
    }
    fVar16 = 0.0;
    if ((uVar10 & 0x100) != 0) {
      fVar16 = 1.0;
    }
    fVar14 = fVar14 + fVar16;
    fVar16 = fVar14;
    if (*(char *)(param_1 + 0x23e) == '\x01') {
      lVar1 = 0x104;
      if (sVar2 < 1) {
        lVar1 = 0x114;
      }
      fVar15 = *(float *)(param_1 + lVar1) + *(float *)(lVar8 + 8);
      fVar16 = fVar18;
      if (fVar15 <= fVar18) {
        fVar16 = fVar15;
      }
    }
    if (((uVar10 >> 9 & 1) != 0) && (iVar9 = *(int *)(param_1 + 0x6c), 0 < iVar9)) {
      uVar13 = 0;
      do {
        if ((*(uint *)(*(long *)(param_1 + 0x48) + (uVar13 >> 5 & 0x7ffffff) * 4) >>
             (ulong)((uint)uVar13 & 0x1f) & 1) != 0) {
          sVar2 = *(short *)(*(long *)(param_1 + 0x28) + uVar13 * 2);
          if (*(short *)(param_1 + 0x212) == sVar2) {
            bVar6 = *(short *)(param_1 + 0x7a) == *(short *)(param_1 + 0x78);
          }
          else {
            bVar6 = false;
          }
          puVar11 = (uint *)(*(long *)(param_1 + 0x18) + (long)(int)sVar2 * 0x78);
          fVar15 = (float)puVar11[3];
          if (fVar15 <= *(float *)(param_1 + 0x128) || bVar6) {
            if ((((short)puVar11[0x18] != -1 || (*puVar11 & 0x40000020) == 0) ||
                ((*(uint *)(param_1 + 4) & 0x1e000) == 0x4000)) && ((float)puVar11[9] < fVar15)) {
              fVar17 = fVar18;
              if (uVar13 + 1 != (long)*(short *)(param_1 + 0x22e)) {
                if ((((*(uint *)(param_1 + 4) >> 0xc & 1) == 0) ||
                    (*(short *)(param_1 + 0x20c) != sVar2 && !bVar6)) &&
                   ((*(uint *)(param_1 + 4) & 0x1800) != 0)) {
                  fVar17 = fVar16;
                }
              }
              if (fVar14 < fVar17) {
                if (*(short *)(param_1 + 0x212) == sVar2) {
                  bVar6 = *(short *)(param_1 + 0x7a) == *(short *)(param_1 + 0x78);
                }
                else {
                  bVar6 = false;
                }
                if ((bVar6) || (*(short *)(param_1 + 0x20c) == sVar2)) {
                  uVar7 = 0x1d;
                  if (bVar6) {
                    uVar7 = 0x1e;
                  }
                  uVar7 = FUN_0049cea8(0x3f800000,uVar7);
                }
                else if ((uVar13 + 1 == (long)*(short *)(param_1 + 0x22e)) ||
                        ((*(byte *)(param_1 + 5) & 0x18) != 0)) {
                  uVar7 = *(undefined4 *)(param_1 + 0xa4);
                }
                else {
                  uVar7 = *(undefined4 *)(param_1 + 0xa8);
                }
                FUN_004d0280(fVar15,fVar14,fVar17,0x3f800000,uVar12,uVar7);
                iVar9 = *(int *)(param_1 + 0x6c);
              }
            }
          }
        }
        uVar13 = uVar13 + 1;
      } while ((long)uVar13 < (long)iVar9);
      uVar10 = *(uint *)(param_1 + 4);
    }
    if ((uVar10 & 0x500) != 0) {
      uStack_98 = *(ulong *)(param_1 + 0xf8);
      uVar13 = *(ulong *)(param_1 + 0xf0);
      uVar7 = *(undefined4 *)(param_1 + 0xa4);
      local_a0 = uVar13;
      if ((uVar10 & 0x500) == 0x500) {
        FUN_004d02f8(0,0x3f800000,uVar12,&local_a0,(ulong)&local_a0 | 8,uVar7,0);
      }
      else {
        local_a0._4_4_ = (undefined4)(uVar13 >> 0x20);
        uVar4 = local_a0._4_4_;
        if ((uVar10 >> 10 & 1) == 0) {
          if ((uVar10 >> 8 & 1) != 0) {
            uVar5 = (undefined4)uStack_98;
            FUN_004d0208(uVar13 & 0xffffffff,uVar5,uVar4,0x3f800000,uVar12,uVar7);
            FUN_004d0208(uVar13 & 0xffffffff,uVar5,uStack_98._4_4_ + -1.0,0x3f800000,uVar12,uVar7);
          }
        }
        else {
          uStack_98._4_4_ = (float)(uStack_98 >> 0x20);
          uVar5 = uStack_98._4_4_;
          FUN_004d0280(uVar13 & 0xffffffff,uVar4,uVar5,0x3f800000,uVar12,uVar7);
          FUN_004d0280(uStack_98 & 0xffffffff,uVar4,uVar5,0x3f800000,uVar12,uVar7);
        }
      }
      uVar10 = *(uint *)(param_1 + 4);
    }
    if (((((uVar10 >> 7 & 1) != 0) &&
         (fVar14 = *(float *)(param_1 + 0x80), fVar14 < *(float *)(param_1 + 0xfc))) &&
        (*(float *)(param_1 + 0x134) <= fVar14)) && (fVar14 < *(float *)(param_1 + 0x13c))) {
      FUN_004d0208(*(undefined4 *)(param_1 + 0xac),*(undefined4 *)(param_1 + 0xb0),fVar14,0x3f800000
                   ,uVar12,*(undefined4 *)(param_1 + 0xa8));
    }
    FUN_004ccffc(uVar12);
  }
  if (*(long *)(lVar3 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


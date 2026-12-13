// function: FUN_00424850
// address: 0x424850
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00424850(undefined8 param_1,long param_2,double *param_3,float param_4)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  ulong uVar16;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined1 *unaff_x29;
  undefined8 unaff_x30;
  double dVar17;
  undefined1 auVar18 [16];
  undefined1 auStack_38 [8];
  
  auVar18._8_8_ = param_2;
  auVar18._0_8_ = param_1;
  puVar4 = auStack_38;
  fVar2 = *(float *)((long)param_3 + 0xc);
  if ((int)fVar2 < 3) {
    if (fVar2 == 1.4013e-45) {
      param_4 = *(float *)param_3;
      goto LAB_00424940;
    }
    if (fVar2 == 2.8026e-45) {
      uVar8 = (SUB84(*param_3,0) ^ SUB84(*param_3,0) >> 0x10) * -0x7a143595;
      uVar8 = (uVar8 ^ uVar8 >> 0xd) * -0x3d4d51cb;
      uVar9 = (uint)*(byte *)(param_2 + 7);
      uVar8 = uVar8 ^ uVar8 >> 0x10;
      lVar7 = *(long *)(param_2 + 0x18);
      lVar5 = lVar7 + (ulong)(uVar8 & (-1 << (ulong)(*(byte *)(param_2 + 7) & 0x1f) ^ 0xffffffffU))
                      * 0x20;
      if (*(int *)(lVar5 + 0xc) != 0 || lVar5 == DAT_00881248) {
        do {
          uVar11 = *(uint *)(param_2 + 0xc);
          while (0 < (int)uVar11) {
            uVar11 = uVar11 - 1;
            *(uint *)(param_2 + 0xc) = uVar11;
            if ((*(byte *)(lVar7 + (ulong)uVar11 * 0x20 + 0x1c) & 0xf) == 0) {
              lVar5 = FUN_00425fbc(param_2);
              goto LAB_00424c44;
            }
          }
          iVar13 = 0;
          uVar12 = (ulong)(1 << (ulong)(uVar9 & 0x1f));
          if (uVar9 == 0) {
            uVar10 = 1;
LAB_00424bdc:
            piVar15 = (int *)(lVar7 + uVar10 * 0x20 + -0x14);
            do {
              uVar10 = uVar10 - 1;
              if (*piVar15 != 0) {
                iVar13 = iVar13 + 1;
              }
              piVar15 = piVar15 + -8;
            } while (uVar10 != 0);
          }
          else {
            iVar14 = 0;
            uVar10 = uVar12 & 1;
            piVar15 = (int *)(lVar7 + uVar12 * 0x20 + -0x14);
            uVar16 = uVar12 & 0xfffffffffffffffe;
            do {
              iVar3 = *piVar15;
              piVar1 = piVar15 + -8;
              uVar16 = uVar16 - 2;
              piVar15 = piVar15 + -0x10;
              if (iVar3 != 0) {
                iVar13 = iVar13 + 1;
              }
              if (*piVar1 != 0) {
                iVar14 = iVar14 + 1;
              }
            } while (uVar16 != 0);
            iVar13 = iVar14 + iVar13;
            if ((uVar12 & 0xfffffffffffffffe) != uVar12) goto LAB_00424bdc;
          }
          FUN_00423c0c(param_1,param_2,*(undefined4 *)(param_2 + 8),iVar13 + 1);
          uVar9 = (uint)*(byte *)(param_2 + 7);
          lVar7 = *(long *)(param_2 + 0x18);
          lVar5 = lVar7 + (ulong)(uVar8 & (-1 << (ulong)(uVar9 & 0x1f) ^ 0xffffffffU)) * 0x20;
        } while (*(int *)(lVar5 + 0xc) != 0 || lVar5 == DAT_00881248);
      }
LAB_00424c44:
      *(double *)(lVar5 + 0x10) = *param_3;
      *(float *)(lVar5 + 0x18) = *(float *)(param_3 + 1);
      *(uint *)(lVar5 + 0x1c) =
           *(uint *)(lVar5 + 0x1c) & 0xfffffff0 | (uint)*(float *)((long)param_3 + 0xc) & 0xf;
      return lVar5;
    }
    if (fVar2 != 0.0) goto LAB_00424908;
  }
  else {
    if (fVar2 == 4.2039e-45) {
      dVar17 = *param_3;
      if (!NAN(dVar17)) {
        if (dVar17 == (double)(int)dVar17) {
          lVar5 = FUN_00424c80();
          return lVar5;
        }
        lVar5 = FUN_00424dbc();
        return lVar5;
      }
    }
    else {
      if (fVar2 != 5.60519e-45) {
        if (fVar2 == 7.00649e-45) {
          lVar5 = FUN_00425144();
          return lVar5;
        }
LAB_00424908:
        lVar5 = FUN_00425318();
        return lVar5;
      }
      if (((!NAN(*(float *)param_3)) && (!NAN(*(float *)((long)param_3 + 4)))) &&
         (!NAN(*(float *)(param_3 + 1)))) {
        lVar5 = FUN_00424f78();
        return lVar5;
      }
      param_1 = FUN_0041b234(param_1,"table index contains NaN");
    }
    param_1 = FUN_0041b234(param_1,"table index is NaN");
  }
  unaff_x30 = 0x424940;
  auVar18 = FUN_0041b234(param_1,"table index is nil");
  register0x00000008 = (BADSPACEBASE *)(auStack_38 + 0x28);
  unaff_x29 = puVar4 + 0x28;
LAB_00424940:
  lVar7 = auVar18._8_8_;
  *(undefined1 **)((long)register0x00000008 + -0x50) = unaff_x29;
  *(undefined8 *)((long)register0x00000008 + -0x48) = unaff_x30;
  *(undefined8 *)((long)register0x00000008 + -0x40) = unaff_x25;
  *(undefined8 *)((long)register0x00000008 + -0x30) = unaff_x24;
  *(undefined8 *)((long)register0x00000008 + -0x28) = unaff_x23;
  *(undefined8 *)((long)register0x00000008 + -0x20) = unaff_x22;
  *(undefined8 *)((long)register0x00000008 + -0x18) = unaff_x21;
  *(undefined8 *)((long)register0x00000008 + -0x10) = unaff_x20;
  *(undefined8 *)((long)register0x00000008 + -8) = unaff_x19;
  uVar8 = (uint)*(byte *)(lVar7 + 7);
  lVar6 = *(long *)(lVar7 + 0x18);
  lVar5 = lVar6 + (ulong)((uint)param_4 & (-1 << (ulong)(*(byte *)(lVar7 + 7) & 0x1f) ^ 0xffffffffU)
                         ) * 0x20;
  if (*(int *)(lVar5 + 0xc) != 0 || lVar5 == DAT_00881248) {
    do {
      uVar9 = *(uint *)(lVar7 + 0xc);
      while (0 < (int)uVar9) {
        uVar9 = uVar9 - 1;
        *(uint *)(lVar7 + 0xc) = uVar9;
        if ((*(byte *)(lVar6 + (ulong)uVar9 * 0x20 + 0x1c) & 0xf) == 0) {
          lVar5 = FUN_00425fbc(lVar7);
          goto LAB_00424a94;
        }
      }
      iVar13 = 0;
      uVar12 = (ulong)(1 << (ulong)(uVar8 & 0x1f));
      if (uVar8 == 0) {
        uVar10 = 1;
LAB_00424a2c:
        piVar15 = (int *)(lVar6 + uVar10 * 0x20 + -0x14);
        do {
          uVar10 = uVar10 - 1;
          if (*piVar15 != 0) {
            iVar13 = iVar13 + 1;
          }
          piVar15 = piVar15 + -8;
        } while (uVar10 != 0);
      }
      else {
        iVar14 = 0;
        uVar10 = uVar12 & 1;
        piVar15 = (int *)(lVar6 + uVar12 * 0x20 + -0x14);
        uVar16 = uVar12 & 0xfffffffffffffffe;
        do {
          iVar3 = *piVar15;
          piVar1 = piVar15 + -8;
          uVar16 = uVar16 - 2;
          piVar15 = piVar15 + -0x10;
          if (iVar3 != 0) {
            iVar13 = iVar13 + 1;
          }
          if (*piVar1 != 0) {
            iVar14 = iVar14 + 1;
          }
        } while (uVar16 != 0);
        iVar13 = iVar14 + iVar13;
        if ((uVar12 & 0xfffffffffffffffe) != uVar12) goto LAB_00424a2c;
      }
      FUN_00423c0c(auVar18._0_8_,lVar7,*(undefined4 *)(lVar7 + 8),iVar13 + 1);
      uVar8 = (uint)*(byte *)(lVar7 + 7);
      lVar6 = *(long *)(lVar7 + 0x18);
      lVar5 = lVar6 + (ulong)((uint)param_4 & (-1 << (ulong)(uVar8 & 0x1f) ^ 0xffffffffU)) * 0x20;
    } while (*(int *)(lVar5 + 0xc) != 0 || lVar5 == DAT_00881248);
  }
LAB_00424a94:
  *(double *)(lVar5 + 0x10) = *param_3;
  *(float *)(lVar5 + 0x18) = *(float *)(param_3 + 1);
  *(uint *)(lVar5 + 0x1c) =
       *(uint *)(lVar5 + 0x1c) & 0xfffffff0 | (uint)*(float *)((long)param_3 + 0xc) & 0xf;
  return lVar5;
}


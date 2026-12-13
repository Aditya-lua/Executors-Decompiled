// function: FUN_004fe9e4
// address: 0x4fe9e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004fe9e4(void)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined1 uVar6;
  long lVar7;
  long lVar8;
  undefined4 *puVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  uint *puVar14;
  long lVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  float fVar21;
  int local_b4;
  byte local_b0 [4];
  byte local_ac [4];
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  long local_98;
  
  lVar8 = DAT_008833b0;
  lVar3 = tpidr_el0;
  local_98 = *(long *)(lVar3 + 0x28);
  lVar13 = *(long *)(DAT_008833b0 + 0x14c0);
  puVar14 = *(uint **)(lVar13 + 0x1c8);
  *(undefined1 *)(lVar13 + 0xce) = 1;
  FUN_004c5c34();
  if (1 < (int)puVar14[4]) {
    FUN_004b33a8();
    FUN_004cc7bc(puVar14 + 0x1c,*(undefined8 *)(lVar13 + 0x2c8));
  }
  uVar1 = puVar14[1];
  fVar18 = (float)puVar14[8];
  if ((float)puVar14[8] < *(float *)(lVar13 + 0x11c)) {
    fVar18 = *(float *)(lVar13 + 0x11c);
  }
  puVar14[8] = (uint)fVar18;
  *(float *)(lVar13 + 0x11c) = fVar18;
  if ((uVar1 >> 4 & 1) == 0) {
    *(uint *)(lVar13 + 0x130) = puVar14[10];
  }
  if (((uVar1 & 1) == 0) && ((*(byte *)(lVar13 + 0xd1) & 1) == 0)) {
    fVar21 = (float)puVar14[9];
    if ((float)puVar14[9] < *(float *)(lVar13 + 0x26c)) {
      fVar21 = *(float *)(lVar13 + 0x26c);
    }
    if (*(float *)(lVar13 + 0x274) <= fVar18) {
      fVar18 = *(float *)(lVar13 + 0x274);
    }
    if (1 < (int)puVar14[4]) {
      lVar15 = 0;
      lVar16 = 1;
      local_b4 = -1;
      do {
        lVar7 = *(long *)(*(long *)(DAT_008833b0 + 0x14c0) + 0x1c8);
        if (lVar7 == 0) {
          fVar17 = 0.0;
        }
        else {
          fVar17 = *(float *)(lVar7 + 0x14) +
                   *(float *)(*(long *)(lVar7 + 0x68) + lVar15 + 0x1c) *
                   (*(float *)(lVar7 + 0x18) - *(float *)(lVar7 + 0x14));
        }
        uVar2 = *puVar14;
        lVar7 = *(long *)(puVar14 + 0x1a);
        fVar17 = *(float *)(lVar13 + 0x28) + fVar17;
        local_a0 = (float)(int)(*(float *)(lVar8 + 0x11e8) * 4.0);
        local_a8 = fVar17 - local_a0;
        local_a0 = fVar17 + local_a0;
        fStack_a4 = fVar21;
        fStack_9c = fVar18;
        uVar5 = FUN_004b507c(&local_a8,lVar16 + (ulong)uVar2 & 0xffffffff,0,2);
        if ((uVar5 & 1) != 0) {
          local_ac[0] = 0;
          local_b0[0] = 0;
          if (((uVar1 >> 1 & 1) == 0) &&
             (((FUN_004ff2c0(&local_a8,lVar16 + (ulong)uVar2 & 0xffffffff,local_ac,local_b0,0),
               (local_ac[0] & 1) != 0 || ((local_b0[0] & 1) != 0)) &&
              (FUN_004c46e8(4), (local_b0[0] & 1) != 0)))) {
            uVar4 = 0x1e;
            iVar10 = (int)lVar16;
            if ((*(byte *)(lVar7 + lVar15 + 0x24) & 2) != 0) {
              iVar10 = local_b4;
            }
            local_b4 = iVar10;
          }
          else {
            uVar4 = 0x1c;
            if (local_ac[0] != 0) {
              uVar4 = 0x1d;
            }
          }
          uVar4 = FUN_0049cea8(0x3f800000,uVar4);
          FUN_004d0280((float)(int)fVar17,fVar21 + 1.0,fVar18,0x3f800000,
                       *(undefined8 *)(lVar13 + 0x2c8),uVar4);
        }
        uVar2 = puVar14[4];
        lVar16 = lVar16 + 1;
        lVar15 = lVar15 + 0x1c;
      } while (lVar16 < (int)uVar2);
      if (local_b4 != -1) {
        if ((-1 < (int)uVar2) && ((*(byte *)((long)puVar14 + 9) & 1) == 0)) {
          lVar8 = *(long *)(puVar14 + 0x1a);
          uVar5 = (ulong)uVar2 + 1;
          if (uVar2 == 0) {
            uVar11 = 0;
          }
          else {
            uVar11 = uVar5 & 0xfffffffe;
            uVar12 = uVar5 & 0xfffffffe;
            puVar9 = (undefined4 *)(lVar8 + 0x20);
            do {
              uVar12 = uVar12 - 2;
              puVar9[-7] = puVar9[-8];
              *puVar9 = puVar9[-1];
              puVar9 = puVar9 + 0xe;
            } while (uVar12 != 0);
            if (uVar11 == uVar5) goto LAB_004fed00;
          }
          lVar16 = uVar5 - uVar11;
          puVar9 = (undefined4 *)(lVar8 + uVar11 * 0x1c + 4);
          do {
            lVar16 = lVar16 + -1;
            *puVar9 = puVar9[-1];
            puVar9 = puVar9 + 7;
          } while (lVar16 != 0);
        }
LAB_004fed00:
        lVar8 = DAT_008833b0;
        *(undefined1 *)((long)puVar14 + 9) = 1;
        lVar16 = *(long *)(*(long *)(lVar8 + 0x14c0) + 0x1c8);
        fVar18 = ((*(float *)(lVar8 + 0x110) - *(float *)(lVar8 + 0x1550)) +
                 (float)(int)(*(float *)(lVar8 + 0x11e8) * 4.0)) -
                 *(float *)(*(long *)(lVar8 + 0x14c0) + 0x28);
        if (lVar16 == 0) {
          fVar21 = 0.0;
        }
        else {
          if (local_b4 < 1) {
            iVar10 = *(int *)(lVar16 + 0xc);
          }
          else {
            iVar10 = local_b4 + -1;
          }
          fVar21 = *(float *)(lVar16 + 0x14) +
                   *(float *)(*(long *)(lVar16 + 0x68) + (long)iVar10 * 0x1c) *
                   (*(float *)(lVar16 + 0x18) - *(float *)(lVar16 + 0x14));
        }
        fVar21 = fVar21 + *(float *)(lVar8 + 0xd08);
        if (fVar18 < fVar21) {
          fVar18 = fVar21;
        }
        if (((byte)puVar14[1] >> 2 & 1) != 0) {
          if (lVar16 == 0) {
            fVar21 = 0.0;
          }
          else {
            if (local_b4 < -1) {
              local_b4 = *(int *)(lVar16 + 0xc);
            }
            else {
              local_b4 = local_b4 + 1;
            }
            fVar21 = *(float *)(lVar16 + 0x14) +
                     *(float *)(*(long *)(lVar16 + 0x68) + (long)local_b4 * 0x1c) *
                     (*(float *)(lVar16 + 0x18) - *(float *)(lVar16 + 0x14));
          }
          fVar21 = fVar21 - *(float *)(lVar8 + 0xd08);
          if (fVar21 <= fVar18) {
            fVar18 = fVar21;
          }
        }
        FUN_004fe758(fVar18);
        uVar6 = 1;
        goto LAB_004fec60;
      }
    }
  }
  uVar6 = 0;
LAB_004fec60:
  fVar18 = *(float *)(lVar13 + 0x28);
  fVar21 = *(float *)(lVar13 + 0x15c);
  *(undefined1 *)((long)puVar14 + 9) = uVar6;
  *(undefined8 *)(lVar13 + 0x250) = *(undefined8 *)(lVar13 + 0x260);
  *(undefined8 *)(lVar13 + 0x248) = *(undefined8 *)(lVar13 + 600);
  uVar20 = *(undefined8 *)(puVar14 + 0x15);
  uVar19 = *(undefined8 *)(puVar14 + 0x13);
  *(undefined8 *)(lVar13 + 0x1c8) = 0;
  *(undefined4 *)(lVar13 + 0x160) = 0;
  *(undefined8 *)(lVar13 + 0x260) = uVar20;
  *(undefined8 *)(lVar13 + 600) = uVar19;
  *(float *)(lVar13 + 0x118) = (float)(int)(fVar18 + fVar21);
  FUN_004c92bc();
  if (*(long *)(lVar3 + 0x28) != local_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


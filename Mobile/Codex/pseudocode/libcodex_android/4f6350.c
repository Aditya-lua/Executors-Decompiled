// function: FUN_004f6350
// address: 0x4f6350
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f6350(long param_1)

{
  long lVar1;
  short sVar2;
  long lVar3;
  float fVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  int *piVar8;
  long lVar9;
  uint *puVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  char local_b0 [4];
  char local_ac [4];
  float local_a8;
  float local_a4;
  float fStack_a0;
  float local_9c;
  long local_98;
  
  lVar5 = DAT_008833b0;
  lVar3 = tpidr_el0;
  local_98 = *(long *)(lVar3 + 0x28);
  if (*(short *)(param_1 + 0x78) == 0) {
    lVar9 = param_1 + 0x1a8;
  }
  else {
    lVar9 = *(long *)(param_1 + 0x1c8) + (long)(int)*(short *)(param_1 + 0x78) * 0x18 + -0x18;
  }
  lVar1 = 0xf4;
  if (*(short *)(param_1 + 0x22a) < 1) {
    lVar1 = 0x114;
  }
  iVar7 = *(int *)(param_1 + 0x6c);
  fVar15 = *(float *)(param_1 + lVar1) + *(float *)(param_1 + 0xe8);
  fVar12 = (fVar15 + *(float *)(lVar9 + 4)) - *(float *)(param_1 + 0xe8);
  fVar4 = *(float *)(param_1 + 0xfc);
  if (*(float *)(param_1 + 0xfc) < fVar12) {
    fVar4 = fVar12;
  }
  if (0 < iVar7) {
    uVar11 = 0;
    fVar12 = *(float *)(lVar9 + 8);
    fVar16 = (float)(int)(*(float *)(DAT_008833b0 + 0x11e8) * 4.0);
    do {
      if ((*(uint *)(*(long *)(param_1 + 0x48) + (uVar11 >> 5 & 0x7ffffff) * 4) >>
           (ulong)((uint)uVar11 & 0x1f) & 1) != 0) {
        sVar2 = *(short *)(*(long *)(param_1 + 0x28) + uVar11 * 2);
        puVar10 = (uint *)(*(long *)(param_1 + 0x18) + (long)(int)sVar2 * 0x78);
        if ((*puVar10 & 0x40000020) == 0) {
          fVar13 = fVar4;
          if ((*(uint *)(param_1 + 4) & 0x800) != 0) {
            fVar13 = fVar15 + fVar12;
          }
          if ((((*(uint *)(param_1 + 4) >> 0xb & 1) == 0) || (*(char *)(param_1 + 0x23e) != '\0'))
             && (((*(byte *)((long)puVar10 + 0x6d) & 1) != 0 ||
                 (*(short *)(param_1 + 0x214) == sVar2)))) {
            piVar8 = (int *)(param_1 + 0x1a8);
            if (*(short *)(param_1 + 0x78) != 0) {
              piVar8 = (int *)(*(long *)(param_1 + 0x1c8) +
                               (long)(int)*(short *)(param_1 + 0x78) * 0x18 + -0x18);
            }
            local_a8 = (float)puVar10[3] - fVar16;
            fStack_a0 = (float)puVar10[3] + fVar16;
            iVar7 = (int)sVar2 + *piVar8;
            local_a4 = fVar15;
            local_9c = fVar13;
            FUN_004b507c(&local_a8,iVar7 + 1,0,2);
            local_ac[0] = '\0';
            local_b0[0] = '\0';
            uVar6 = FUN_004ff2c0(&local_a8,iVar7 + 1,local_ac,local_b0,0x40910);
            if (((uVar6 & 1) != 0) && (uVar6 = FUN_004c45b0(0), (uVar6 & 1) != 0)) {
              lVar9 = *(long *)(param_1 + 0x18) + (long)(int)sVar2 * 0x78;
              if (*(char *)(lVar9 + 0x6a) == '\x01') {
                *(ushort *)(lVar9 + 0x73) = *(ushort *)(lVar9 + 0x73) & 0xff1f | 0x10;
                *(short *)(param_1 + 0x210) = sVar2;
              }
              FUN_004a7068();
              local_b0[0] = '\0';
            }
            if (local_b0[0] == '\x01') {
              if (*(short *)(param_1 + 0x214) == -1) {
                if (*(short *)(param_1 + 0x220) == -1) {
                  uVar14 = 0xff7fffff;
                }
                else {
                  uVar14 = *(undefined4 *)
                            (*(long *)(param_1 + 0x18) +
                             (long)(int)*(short *)(param_1 + 0x220) * 0x78 + 0xc);
                }
                *(undefined4 *)(param_1 + 0xe0) = uVar14;
              }
              *(short *)(param_1 + 0x212) = sVar2;
              *(undefined2 *)(param_1 + 0x7a) = *(undefined2 *)(param_1 + 0x78);
LAB_004f6458:
              *(short *)(param_1 + 0x20c) = sVar2;
              FUN_004c46e8(4);
            }
            else if ((local_ac[0] == '\x01') && (0.06 < *(float *)(lVar5 + 0x1528)))
            goto LAB_004f6458;
            iVar7 = *(int *)(param_1 + 0x6c);
          }
        }
      }
      uVar11 = uVar11 + 1;
    } while ((long)uVar11 < (long)iVar7);
  }
  if (*(long *)(lVar3 + 0x28) != local_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


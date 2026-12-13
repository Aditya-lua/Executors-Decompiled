// function: FUN_004881e4
// address: 0x4881e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004881e4(undefined8 *param_1,long param_2,int param_3,int param_4)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  char *pcVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong *puVar16;
  int iVar17;
  undefined1 local_84 [4];
  ulong local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  lVar12 = param_1[0x2e];
  if (lVar12 == 0) {
    bVar3 = false;
    uVar11 = 0;
    uVar15 = *(ulong *)(param_2 + 0x38);
joined_r0x004883b0:
    bVar4 = false;
    uVar14 = 0;
joined_r0x00488468:
    if (uVar15 != 0) {
      if (lVar12 != 0) {
LAB_004883cc:
        uVar13 = ((ulong)(uint)((int)uVar15 << 3) + 8 ^ uVar15 >> 0x20) * -0x622015f714c7d297;
        uVar13 = (uVar15 >> 0x20 ^ uVar13 >> 0x2f ^ uVar13) * -0x622015f714c7d297;
        uVar13 = (uVar13 ^ uVar13 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
        if ((*(ulong *)(param_1[0x2c] + (uVar13 >> 3 & 0x1ffffffffffffff8)) >> (uVar13 & 0x3f) & 1)
            != 0) {
          do {
            puVar16 = (ulong *)(param_1[0x29] + uVar13 * 0x30);
            if (*puVar16 == uVar15) {
              uVar15 = puVar16[2];
              bVar5 = (int)puVar16[1] == 3;
              if (bVar3) goto LAB_00488484;
              break;
            }
            uVar13 = uVar13 + 1 & param_1[0x2d] - 1;
          } while ((*(ulong *)(param_1[0x2c] + (uVar13 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar13 & 0x3f) & 1) != 0);
        }
      }
      goto LAB_004884dc;
    }
    uVar15 = 0x3ff0000000000000;
    bVar5 = true;
    if (!bVar3) goto LAB_004884dc;
LAB_00488484:
    if (((!bVar4) || (!bVar5)) || (iVar6 = FUN_00490ce8(uVar11,uVar14,uVar15), iVar6 < 0))
    goto LAB_004884dc;
    if (iVar6 == 0) {
      FUN_0046338c(*param_1,"loop unroll succeeded: empty loop");
      bVar3 = true;
      goto LAB_004884f0;
    }
    if (iVar6 <= param_3) {
      uVar14 = *(ulong *)(param_2 + 0x20);
      if (param_1[0x27] != 0) {
        uVar13 = ((ulong)(uint)((int)uVar14 << 3) + 8 ^ uVar14 >> 0x20) * -0x622015f714c7d297;
        uVar13 = (uVar14 >> 0x20 ^ uVar13 >> 0x2f ^ uVar13) * -0x622015f714c7d297;
        uVar13 = (uVar13 ^ uVar13 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)*(byte *)(param_1 + 0x28) & 0x3f);
        if ((*(ulong *)(param_1[0x25] + (uVar13 >> 3 & 0x1ffffffffffffff8)) >> (uVar13 & 0x3f) & 1)
            != 0) {
          do {
            puVar16 = (ulong *)(param_1[0x22] + uVar13 * 0x28);
            if (*puVar16 == uVar14) {
              if ((char)puVar16[4] != '\0') {
                uVar9 = *param_1;
                pcVar10 = "loop unroll failed: mutable loop variable";
                goto LAB_004884e8;
              }
              break;
            }
            uVar13 = uVar13 + 1 & param_1[0x26] - 1;
          } while ((*(ulong *)(param_1[0x25] + (uVar13 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar13 & 0x3f) & 1) != 0);
        }
      }
      local_80 = uVar14;
      uVar9 = FUN_0049087c(*(undefined8 *)(param_2 + 0x40),&local_80,1,param_1 + 0x45,param_1 + 0x29
                          );
      local_84[0] = 1;
      iVar7 = FUN_00490c4c(uVar9,local_84,1);
      iVar1 = iVar7 * iVar6;
      iVar8 = FUN_00490c4c(uVar9,0,0);
      iVar17 = param_4;
      if (iVar7 != 0) {
        iVar17 = 0;
        if (iVar1 != 0) {
          iVar17 = ((iVar6 + iVar6 * iVar8) * 100) / iVar1;
        }
        if (param_4 <= iVar17) {
          iVar17 = param_4;
        }
      }
      iVar7 = (iVar17 * param_3) / 100;
      bVar3 = iVar1 <= iVar7;
      if (iVar7 < iVar1) {
        FUN_0046338c((double)iVar17 / 100.0,*param_1,
                     "loop unroll failed: too expensive (iterations %d, cost %d, profit %.2fx)",
                     iVar6,iVar1);
      }
      else {
        FUN_0046338c((double)iVar17 / 100.0,*param_1,
                     "loop unroll succeeded (iterations %d, cost %d, profit %.2fx)",iVar6,iVar1);
        FUN_004886e8(uVar11,uVar15,param_1,param_2,iVar6);
      }
      goto LAB_004884f0;
    }
    FUN_0046338c(*param_1,"loop unroll failed: too many iterations (%d)",iVar6);
  }
  else {
    uVar11 = *(ulong *)(param_2 + 0x28);
    uVar14 = ((ulong)(uint)((int)uVar11 << 3) + 8 ^ uVar11 >> 0x20) * -0x622015f714c7d297;
    uVar14 = (uVar11 >> 0x20 ^ uVar14 >> 0x2f ^ uVar14) * -0x622015f714c7d297;
    uVar14 = (uVar14 ^ uVar14 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
    if ((*(ulong *)(param_1[0x2c] + (uVar14 >> 3 & 0x1ffffffffffffff8)) >> (uVar14 & 0x3f) & 1) != 0
       ) {
      do {
        puVar16 = (ulong *)(param_1[0x29] + uVar14 * 0x30);
        if (*puVar16 == uVar11) {
          uVar11 = puVar16[2];
          bVar3 = (int)puVar16[1] == 3;
          goto joined_r0x00488318;
        }
        uVar14 = uVar14 + 1 & param_1[0x2d] - 1;
      } while ((*(ulong *)(param_1[0x2c] + (uVar14 >> 3 & 0x1ffffffffffffff8)) >> (uVar14 & 0x3f) &
               1) != 0);
      uVar11 = 0;
      bVar3 = false;
joined_r0x00488318:
      if (lVar12 != 0) goto LAB_0048831c;
LAB_004883a4:
      uVar15 = *(ulong *)(param_2 + 0x38);
      goto joined_r0x004883b0;
    }
    uVar11 = 0;
    bVar3 = false;
LAB_0048831c:
    uVar14 = *(ulong *)(param_2 + 0x30);
    uVar15 = ((ulong)(uint)((int)uVar14 << 3) + 8 ^ uVar14 >> 0x20) * -0x622015f714c7d297;
    uVar15 = (uVar14 >> 0x20 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
    uVar15 = (uVar15 ^ uVar15 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
    if ((*(ulong *)(param_1[0x2c] + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f) & 1) != 0
       ) {
      do {
        puVar16 = (ulong *)(param_1[0x29] + uVar15 * 0x30);
        if (*puVar16 == uVar14) {
          uVar14 = puVar16[2];
          bVar4 = (int)puVar16[1] == 3;
          uVar15 = *(ulong *)(param_2 + 0x38);
          goto joined_r0x00488468;
        }
        uVar15 = uVar15 + 1 & param_1[0x2d] - 1;
      } while ((*(ulong *)(param_1[0x2c] + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f) &
               1) != 0);
      goto LAB_004883a4;
    }
    uVar15 = *(ulong *)(param_2 + 0x38);
    if (uVar15 != 0) {
      uVar14 = 0;
      bVar4 = false;
      goto LAB_004883cc;
    }
LAB_004884dc:
    uVar9 = *param_1;
    pcVar10 = "loop unroll failed: invalid iteration count";
LAB_004884e8:
    FUN_0046338c(uVar9,pcVar10);
  }
  bVar3 = false;
LAB_004884f0:
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}


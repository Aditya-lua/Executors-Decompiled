// function: FUN_004853d8
// address: 0x4853d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_004853d8(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  long lVar4;
  undefined4 *puVar5;
  ulong *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar8 = *(ulong *)(param_3 + 0x60);
  if (uVar8 != 0) {
    uVar16 = 0;
    do {
      uVar10 = *(ulong *)(param_2 + 0x40);
      local_70 = *(ulong *)(*(long *)(param_3 + 0x58) + uVar16 * 8);
      if (uVar16 < uVar10) {
        uVar15 = *(ulong *)(*(long *)(param_2 + 0x38) + uVar16 * 8);
      }
      else {
        uVar15 = 0;
      }
      if (((uVar16 + 1 == uVar10) && (uVar10 < uVar8)) &&
         (uVar8 = FUN_004817f0(param_1,uVar15), (uVar8 & 1) != 0)) break;
      uVar16 = uVar16 + 1;
      if (*(long *)(param_1 + 0x138) != 0) {
        uVar8 = ((ulong)(uint)((int)local_70 << 3) + 8 ^ local_70 >> 0x20) * -0x622015f714c7d297;
        uVar8 = (local_70 >> 0x20 ^ uVar8 >> 0x2f ^ uVar8) * -0x622015f714c7d297;
        uVar8 = (uVar8 ^ uVar8 >> 0x2f) * -0x6b622cb0470b6a63 >>
                ((ulong)*(byte *)(param_1 + 0x140) & 0x3f);
        if ((*(ulong *)(*(long *)(param_1 + 0x128) + (uVar8 >> 3 & 0x1ffffffffffffff8)) >>
             (uVar8 & 0x3f) & 1) != 0) {
          do {
            puVar14 = (ulong *)(*(long *)(param_1 + 0x110) + uVar8 * 0x28);
            if (*puVar14 == local_70) {
              if ((puVar14[4] & 1) != 0) goto LAB_00485470;
              break;
            }
            uVar8 = uVar8 + 1 & *(long *)(param_1 + 0x130) - 1U;
          } while ((*(ulong *)(*(long *)(param_1 + 0x128) + (uVar8 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar8 & 0x3f) & 1) != 0);
        }
      }
      if (uVar15 == 0) {
        puVar5 = (undefined4 *)FUN_0048780c(param_1 + 0x180,&local_70);
        puVar5[9] = 0;
        *puVar5 = 1;
        *(undefined8 *)(puVar5 + 3) = 0;
        *(undefined8 *)(puVar5 + 1) = 0;
        *(undefined8 *)(puVar5 + 7) = 0;
        *(undefined8 *)(puVar5 + 5) = 0;
      }
      else if (*(long *)(param_1 + 0x170) != 0) {
        uVar8 = ((ulong)(uint)((int)uVar15 << 3) + 8 ^ uVar15 >> 0x20) * -0x622015f714c7d297;
        uVar8 = (uVar15 >> 0x20 ^ uVar8 >> 0x2f ^ uVar8) * -0x622015f714c7d297;
        uVar8 = (uVar8 ^ uVar8 >> 0x2f) * -0x6b622cb0470b6a63 >>
                ((ulong)*(byte *)(param_1 + 0x178) & 0x3f);
        if ((*(ulong *)(*(long *)(param_1 + 0x160) + (uVar8 >> 3 & 0x1ffffffffffffff8)) >>
             (uVar8 & 0x3f) & 1) != 0) {
          do {
            puVar14 = (ulong *)(*(long *)(param_1 + 0x148) + uVar8 * 0x30);
            if (*puVar14 == uVar15) {
              if ((int)puVar14[1] != 0) {
                puVar6 = (ulong *)FUN_0048780c(param_1 + 0x180,&local_70);
                uVar10 = puVar14[2];
                uVar8 = puVar14[1];
                uVar20 = puVar14[4];
                uVar15 = puVar14[3];
                puVar6[4] = puVar14[5];
                puVar6[1] = uVar10;
                *puVar6 = uVar8;
                puVar6[3] = uVar20;
                puVar6[2] = uVar15;
              }
              break;
            }
            uVar8 = uVar8 + 1 & *(long *)(param_1 + 0x168) - 1U;
          } while ((*(ulong *)(*(long *)(param_1 + 0x160) + (uVar8 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar8 & 0x3f) & 1) != 0);
        }
      }
LAB_00485470:
      uVar8 = *(ulong *)(param_3 + 0x60);
    } while (uVar16 < uVar8);
  }
  lVar11 = *(long *)(param_1 + 0x3b8);
  lVar18 = *(long *)(param_1 + 0x3b0);
  lVar19 = *(long *)(param_1 + 0x3d0);
  lVar17 = *(long *)(param_1 + 0x3c8);
  if ((DAT_00883340 & 1) == 0) {
    *(long *)(param_1 + 0x3b8) = lVar18;
    *(long *)(param_1 + 0x3d0) = lVar17;
  }
  FUN_0048b948(param_1 + 0x148,param_1 + 0x110,param_1 + 0x180,*(undefined8 *)(param_1 + 0x640),
               *(undefined1 *)(param_1 + 0x648),*(int *)(param_1 + 0x30) == 1,
               *(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_3 + 0x90),
               *(undefined8 *)(param_1 + 0x638),param_1 + 0x1b8,param_1 + 0x3b0,param_1 + 0x3c8);
  uVar7 = FUN_0049087c(*(undefined8 *)(param_3 + 0x90),*(undefined8 *)(param_3 + 0x58),
                       *(undefined8 *)(param_3 + 0x60),param_1 + 0x228,param_1 + 0x148);
  lVar9 = *(long *)(param_3 + 0x60);
  if ((lVar9 != 0) && (*(long *)(param_1 + 0x1a8) != 0)) {
    lVar1 = *(long *)(param_1 + 0x198);
    lVar2 = *(long *)(param_1 + 0x1a0);
    lVar12 = 0;
    bVar3 = *(byte *)(param_1 + 0x1b0);
    lVar13 = *(long *)(param_3 + 0x58);
    do {
      uVar8 = *(ulong *)(lVar13 + lVar12 * 8);
      uVar16 = ((ulong)(uint)((int)uVar8 << 3) + 8 ^ uVar8 >> 0x20) * -0x622015f714c7d297;
      uVar16 = (uVar8 >> 0x20 ^ uVar16 >> 0x2f ^ uVar16) * -0x622015f714c7d297;
      uVar16 = (uVar16 ^ uVar16 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)bVar3 & 0x3f);
      if ((*(ulong *)(lVar1 + (uVar16 >> 3 & 0x1ffffffffffffff8)) >> (uVar16 & 0x3f) & 1) != 0) {
        do {
          puVar14 = (ulong *)(*(long *)(param_1 + 0x180) + uVar16 * 0x30);
          if (*puVar14 == uVar8) {
            *(undefined4 *)(puVar14 + 1) = 0;
            break;
          }
          uVar16 = uVar16 + 1 & lVar2 - 1U;
        } while ((*(ulong *)(lVar1 + (uVar16 >> 3 & 0x1ffffffffffffff8)) >> (uVar16 & 0x3f) & 1) !=
                 0);
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 != lVar9);
  }
  FUN_0048b33c(param_1 + 0x148,param_1 + 0x3b0,(lVar11 - lVar18 >> 3) * 0x6db6db6db6db6db7);
  FUN_0048b6bc(param_1 + 0x180,param_1 + 0x3c8,(lVar19 - lVar17 >> 3) * 0x6db6db6db6db6db7);
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7;
}


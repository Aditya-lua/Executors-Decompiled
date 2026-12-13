// function: FUN_00484624
// address: 0x484624
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00484624(undefined8 *param_1,long param_2,ulong param_3,ulong param_4,ulong param_5,
                 ulong param_6,int param_7,int param_8,int param_9)

{
  ulong *puVar1;
  ulong uVar2;
  void *__s1;
  long lVar3;
  byte bVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  size_t __n;
  ulong uVar14;
  ulong *puVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  bool bVar19;
  ulong uVar20;
  undefined8 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (param_1[0x12] != 0) {
    uVar10 = ((ulong)(uint)((int)param_3 << 3) + 8 ^ param_3 >> 0x20) * -0x622015f714c7d297;
    uVar10 = (param_3 >> 0x20 ^ uVar10 >> 0x2f ^ uVar10) * -0x622015f714c7d297;
    uVar10 = (uVar10 ^ uVar10 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(param_1 + 0x13) & 0x3f);
    if ((*(ulong *)(param_1[0x10] + (uVar10 >> 3 & 0x1ffffffffffffff8)) >> (uVar10 & 0x3f) & 1) != 0
       ) {
      do {
        puVar15 = (ulong *)(param_1[0xd] + uVar10 * 0x50);
        if (*puVar15 == param_3) goto LAB_00484700;
        uVar10 = uVar10 + 1 & param_1[0x11] - 1;
      } while ((*(ulong *)(param_1[0x10] + (uVar10 >> 3 & 0x1ffffffffffffff8)) >> (uVar10 & 0x3f) &
               1) != 0);
    }
  }
  puVar15 = (ulong *)0x0;
LAB_00484700:
  puVar1 = (ulong *)0x0;
  if (puVar15 != (ulong *)0x0) {
    puVar1 = puVar15 + 1;
  }
  if ((0x80 < *(uint *)((long)param_1 + 0x64c)) || (0x20 < (uint)puVar1[5])) {
    FUN_0046338c(*param_1,"inlining failed: high register pressure");
    uVar9 = 0;
    if (*(long *)(lVar5 + 0x28) == local_68) {
      return;
    }
    goto LAB_004848b8;
  }
  puVar15 = (ulong *)param_1[0xfd];
  if (param_9 <= (int)((ulong)((long)param_1[0xfe] - (long)puVar15) >> 3) * -0x49249249) {
    FUN_0046338c(*param_1,"inlining failed: too many inlined frames");
    uVar9 = 0;
    if (*(long *)(lVar5 + 0x28) == local_68) {
      return;
    }
    goto LAB_004848b8;
  }
  for (; puVar15 != (ulong *)param_1[0xfe]; puVar15 = puVar15 + 7) {
    if (*puVar15 == param_3) {
      FUN_0046338c(*param_1,"inlining failed: can\'t inline recursive calls");
      uVar9 = 0;
      if (*(long *)(lVar5 + 0x28) == local_68) {
        return;
      }
      goto LAB_004848b8;
    }
  }
  if ((DAT_00882e40 != '\0') && (param_1[0x1a5] != 0)) {
    uVar10 = ((ulong)(uint)((int)param_3 << 3) + 8 ^ param_3 >> 0x20) * -0x622015f714c7d297;
    uVar10 = (param_3 >> 0x20 ^ uVar10 >> 0x2f ^ uVar10) * -0x622015f714c7d297;
    uVar10 = (uVar10 ^ uVar10 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(param_1 + 0x1a6) & 0x3f);
    if ((*(ulong *)(param_1[0x1a3] + (uVar10 >> 3 & 0x1ffffffffffffff8)) >> (uVar10 & 0x3f) & 1) !=
        0) {
      do {
        if (*(ulong *)(param_1[0x1a0] + uVar10 * 0x20) == param_3) {
          puVar13 = (undefined8 *)param_1[0x1ae];
          if (puVar13 != (undefined8 *)0x0) {
            lVar12 = param_1[0x1a0] + uVar10 * 0x20;
            __s1 = *(void **)(lVar12 + 8);
            __n = *(long *)(lVar12 + 0x10) - (long)__s1;
            if (__n <= (ulong)(puVar13[1] - (long)*puVar13)) {
              param_5 = param_5 & 0xffffffff;
              param_4 = param_4 & 0xffffffff;
              param_6 = param_6 & 0xffffffff;
              iVar8 = memcmp(__s1,(void *)*puVar13,__n);
              if (iVar8 == 0) break;
            }
          }
          FUN_0046338c(*param_1,"inlining failed: mismatched enclosing classes",param_3,param_4,
                       param_5);
          uVar9 = 0;
          if (*(long *)(lVar5 + 0x28) == local_68) {
            return;
          }
          goto LAB_004848b8;
        }
        uVar10 = uVar10 + 1 & param_1[0x1a4] - 1;
      } while ((*(ulong *)(param_1[0x1a3] + (uVar10 >> 3 & 0x1ffffffffffffff8)) >> (uVar10 & 0x3f) &
               1) != 0);
    }
  }
  if ((param_6 & 1) != 0) {
    FUN_0046338c(*param_1,"inlining failed: can\'t convert fixed returns to multret");
    uVar9 = 0;
    if (*(long *)(lVar5 + 0x28) == local_68) {
      return;
    }
    goto LAB_004848b8;
  }
  uVar11 = *(ulong *)(param_3 + 0x60);
  uVar10 = *(ulong *)(param_2 + 0x40);
  local_70 = 0;
  if (uVar11 == 0) {
    bVar19 = false;
  }
  else {
    uVar2 = uVar10;
    if (7 < uVar10) {
      uVar2 = 8;
    }
    bVar19 = false;
    if (param_1[0x2e] != 0) {
      lVar12 = param_1[0x2c];
      lVar3 = param_1[0x2d];
      bVar4 = *(byte *)(param_1 + 0x2f);
      lVar16 = param_1[0x29];
      uVar14 = 0;
      do {
        if (uVar14 == uVar2) break;
        uVar17 = *(ulong *)(*(long *)(param_2 + 0x38) + uVar14 * 8);
        uVar18 = ((ulong)(uint)((int)uVar17 << 3) + 8 ^ uVar17 >> 0x20) * -0x622015f714c7d297;
        uVar18 = (uVar17 >> 0x20 ^ uVar18 >> 0x2f ^ uVar18) * -0x622015f714c7d297;
        uVar18 = (uVar18 ^ uVar18 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)bVar4 & 0x3f);
        uVar20 = *(ulong *)(lVar12 + (uVar18 >> 3 & 0x1ffffffffffffff8)) >> (uVar18 & 0x3f);
        while ((uVar20 & 1) != 0) {
          puVar15 = (ulong *)(lVar16 + uVar18 * 0x30);
          if (*puVar15 == uVar17) {
            if ((int)puVar15[1] != 0) {
              bVar19 = true;
              *(undefined1 *)((long)&local_70 + uVar14) = 1;
            }
            break;
          }
          uVar18 = uVar18 + 1 & lVar3 - 1U;
          uVar20 = *(ulong *)(lVar12 + (uVar18 >> 3 & 0x1ffffffffffffff8)) >> (uVar18 & 0x3f);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 != uVar11);
    }
  }
  if ((uVar10 == 0) ||
     (uVar10 = FUN_004817f0(param_1,*(undefined8 *)(*(long *)(param_2 + 0x38) + uVar10 * 8 + -8)),
     (uVar10 & 1) != 0)) {
LAB_00484a7c:
    uVar10 = puVar1[4];
    if (bVar19) goto LAB_00484a84;
  }
  else {
    uVar10 = *(ulong *)(param_3 + 0x60);
    uVar11 = *(ulong *)(param_2 + 0x40);
    if (7 < uVar10) {
      uVar10 = 8;
    }
    if (uVar10 < uVar11 || uVar10 - uVar11 == 0) goto LAB_00484a7c;
    memset((void *)((long)&local_70 + uVar11),1,uVar10 - uVar11);
LAB_00484a84:
    uVar10 = FUN_004853d8();
  }
  iVar8 = *(int *)(param_3 + 0x60);
  if (7 < iVar8) {
    iVar8 = 8;
  }
  iVar6 = FUN_00490c4c(uVar10,&local_70,(long)iVar8);
  iVar7 = FUN_00490c4c(puVar1[4],0,0);
  iVar8 = param_8;
  if (iVar6 != 0) {
    iVar8 = 0;
    if (iVar6 != 0) {
      iVar8 = (iVar7 * 100 + 300) / iVar6;
    }
    if (param_8 <= iVar8) {
      iVar8 = param_8;
    }
  }
  lVar12 = *(long *)(param_2 + 0x20);
  iVar7 = *(int *)(lVar12 + 8);
  if ((lVar12 == 0) || (iVar7 != DAT_00880db8)) {
    do {
      if ((iVar7 != DAT_00880d08) && (iVar7 != DAT_00880df8)) {
        if ((iVar8 * param_7) / 100 < iVar6) {
          FUN_0046338c((double)iVar8 / 100.0,*param_1,
                       "inlining failed: too expensive (cost %d, profit %.2fx)",iVar6);
          uVar9 = 0;
          if (*(long *)(lVar5 + 0x28) == local_68) {
            return;
          }
          goto LAB_004848b8;
        }
        break;
      }
      lVar12 = *(long *)(lVar12 + 0x20);
      iVar7 = *(int *)(lVar12 + 8);
    } while ((lVar12 == 0) || (iVar7 != DAT_00880db8));
  }
  FUN_0046338c((double)iVar8 / 100.0,*param_1,"inlining succeeded (cost %d, profit %.2fx, depth %d)"
               ,iVar6,(int)((ulong)(param_1[0xfe] - param_1[0xfd]) >> 3) * -0x49249249);
  FUN_004857e8(param_1,param_2,param_3,param_4 & 0xffffffff,param_5 & 0xffffffff);
  uVar9 = 1;
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
LAB_004848b8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}


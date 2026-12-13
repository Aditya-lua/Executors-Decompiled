// function: FUN_00423c0c
// address: 0x423c0c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00423c0c(undefined8 param_1,long param_2,uint param_3,int param_4)

{
  undefined8 *puVar1;
  long lVar2;
  void *__src;
  byte bVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  double *pdVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined4 *puVar13;
  ulong uVar14;
  long unaff_x20;
  ulong unaff_x21;
  uint uVar15;
  void *unaff_x24;
  ulong uVar16;
  double *pdVar17;
  long lVar18;
  undefined8 uVar19;
  double dVar20;
  long local_80;
  double local_78;
  undefined4 local_70;
  uint local_6c;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if ((0x4000000 < (int)param_3) || (0x4000000 < param_4)) {
LAB_00423fa0:
    if (*(long *)(lVar5 + 0x28) != local_68) goto LAB_00424010;
    FUN_0041b234(param_1,"table overflow");
LAB_00423fc0:
    if (*(long *)(local_80 + 0x28) != local_68) goto LAB_00424010;
    FUN_00420598(param_1);
LAB_00423fdc:
    if (*(long *)(local_80 + 0x28) == local_68) {
      FUN_00420a5c(param_1,unaff_x24,
                   -(unaff_x21 >> 0x1f & 1) & 0xfffffff000000000 | (unaff_x21 & 0xffffffff) << 4,
                   *(undefined1 *)(unaff_x20 + 2));
      FUN_0041b998(param_1,4);
    }
    goto LAB_00424010;
  }
  unaff_x21 = (ulong)param_3;
  unaff_x20 = param_2;
  local_80 = lVar5;
  if (param_4 == 0) {
    uVar15 = 0;
    uVar16 = 0;
  }
  else {
    iVar6 = FUN_00422560(param_4 + -1);
    if (0x19 < iVar6) goto LAB_00423fa0;
    uVar15 = iVar6 + 1;
    uVar16 = (ulong)(uint)(1 << (ulong)(uVar15 & 0x1f));
  }
  lVar2 = *(long *)(param_2 + 0x18);
  __src = *(void **)(param_2 + 0x20);
  uVar4 = *(uint *)(param_2 + 8);
  lVar18 = (long)(int)uVar4;
  bVar3 = *(byte *)(param_2 + 7);
  unaff_x24 = __src;
  if (uVar4 != param_3) {
    if ((int)param_3 < 0) goto LAB_00423fc0;
    unaff_x24 = (void *)FUN_004205ac(param_1,unaff_x21 << 4,*(undefined1 *)(param_2 + 2));
    if ((int)param_3 < (int)uVar4) {
      if (param_3 != 0) {
        memcpy(unaff_x24,__src,unaff_x21 << 4);
      }
    }
    else {
      if (uVar4 != 0) {
        memcpy(unaff_x24,__src,lVar18 << 4);
      }
      if ((int)uVar4 < (int)param_3) {
        uVar11 = unaff_x21 - lVar18;
        lVar7 = lVar18;
        if (1 < uVar11) {
          uVar14 = uVar11 & 0xfffffffffffffffe;
          lVar7 = uVar14 + lVar18;
          puVar13 = (undefined4 *)((long)unaff_x24 + lVar18 * 0x10 + 0x1c);
          uVar12 = uVar14;
          do {
            uVar12 = uVar12 - 2;
            puVar13[-4] = 0;
            *puVar13 = 0;
            puVar13 = puVar13 + 8;
          } while (uVar12 != 0);
          if (uVar11 == uVar14) goto LAB_00423d60;
        }
        lVar10 = unaff_x21 - lVar7;
        uVar11 = lVar7 << 4 | 0xc;
        do {
          lVar10 = lVar10 + -1;
          *(undefined4 *)((long)unaff_x24 + uVar11) = 0;
          uVar11 = uVar11 + 0x10;
        } while (lVar10 != 0);
      }
    }
  }
LAB_00423d60:
  iVar6 = (int)uVar16;
  if (iVar6 == 0) {
    lVar7 = DAT_00881248;
  }
  else {
    if (__src == unaff_x24) {
      lVar7 = FUN_004205ac(param_1,uVar16 << 5,*(undefined1 *)(param_2 + 2));
      if (iVar6 == 1) goto LAB_00423d94;
LAB_00423db4:
      uVar12 = uVar16 & 0x7ffffffe;
      puVar13 = (undefined4 *)(lVar7 + 0x2c);
      uVar11 = uVar12;
      do {
        uVar11 = uVar11 - 2;
        puVar13[-4] = 0;
        puVar13[4] = 0;
        puVar13[-8] = 0;
        *puVar13 = 0;
        puVar13 = puVar13 + 0x10;
      } while (uVar11 != 0);
      if (uVar12 == uVar16) goto LAB_00423e00;
    }
    else {
      lVar7 = FUN_00420728();
      if (lVar7 == 0) goto LAB_00423fdc;
      if (iVar6 != 1) goto LAB_00423db4;
LAB_00423d94:
      uVar12 = 0;
    }
    lVar10 = uVar16 - uVar12;
    puVar13 = (undefined4 *)(lVar7 + uVar12 * 0x20 + 0x1c);
    do {
      *puVar13 = 0;
      lVar10 = lVar10 + -1;
      puVar13[-4] = 0;
      puVar13 = puVar13 + 8;
    } while (lVar10 != 0);
  }
LAB_00423e00:
  *(char *)(param_2 + 7) = (char)uVar15;
  *(long *)(param_2 + 0x18) = lVar7;
  *(void **)(param_2 + 0x20) = unaff_x24;
  *(uint *)(param_2 + 8) = param_3;
  *(int *)(param_2 + 0xc) = iVar6;
  *(byte *)(param_2 + 5) = ~(byte)(-1 << (ulong)(uVar15 & 0x1f));
  if ((int)param_3 < (int)uVar4) {
    lVar7 = (long)(int)param_3;
    do {
      while( true ) {
        puVar1 = (undefined8 *)((long)__src + lVar7 * 0x10);
        if (*(int *)((long)puVar1 + 0xc) != 0) break;
        lVar7 = lVar7 + 1;
        if ((uint)lVar7 == uVar4) goto LAB_00423e84;
      }
      lVar7 = lVar7 + 1;
      local_78 = (double)(int)(uint)lVar7;
      local_6c = 3;
      puVar8 = (undefined8 *)FUN_00425e78(param_1,param_2,&local_78,0);
      uVar19 = *puVar1;
      puVar8[1] = puVar1[1];
      *puVar8 = uVar19;
    } while ((uint)lVar7 != uVar4);
  }
LAB_00423e84:
  uVar15 = 1 << (ulong)(bVar3 & 0x1f);
  if (bVar3 != 0x1f) {
    iVar6 = uVar15 + 1;
    pdVar17 = (double *)(lVar2 + (ulong)(uVar15 - 1) * 0x20 + 0x10);
    do {
      if (*(int *)((long)pdVar17 + -4) != 0) {
        local_70 = *(undefined4 *)(pdVar17 + 1);
        local_78 = *pdVar17;
        local_6c = *(uint *)((long)pdVar17 + 0xc) & 0xf;
        pdVar9 = (double *)FUN_00425e78(param_1,param_2,&local_78,1);
        dVar20 = pdVar17[-2];
        pdVar9[1] = pdVar17[-1];
        *pdVar9 = dVar20;
      }
      iVar6 = iVar6 + -1;
      pdVar17 = pdVar17 + -4;
    } while (1 < iVar6);
  }
  if (uVar4 != param_3) {
    FUN_00420a5c(param_1,__src,lVar18 << 4,*(undefined1 *)(param_2 + 2));
  }
  if (lVar2 == DAT_00881248) {
    if (*(long *)(lVar5 + 0x28) == local_68) {
      return;
    }
  }
  else if (*(long *)(lVar5 + 0x28) == local_68) {
    FUN_00420a5c(param_1,lVar2,-(ulong)(uVar15 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar15 << 5,
                 *(undefined1 *)(param_2 + 2));
    return;
  }
LAB_00424010:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// function: FUN_0043736c
// address: 0x43736c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043736c(undefined8 param_1,double *param_2,double *param_3,double *param_4)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  double *unaff_x24;
  double *unaff_x25;
  double *pdVar12;
  float fVar13;
  double dVar14;
  float fVar15;
  double dVar16;
  undefined1 auVar17 [16];
  double dStack_148;
  double dStack_140;
  long lStack_138;
  long **pplStack_130;
  code *pcStack_128;
  double *pdStack_120;
  double *pdStack_110;
  long lStack_108;
  double *pdStack_100;
  undefined8 uStack_f8;
  double *pdStack_f0;
  double *pdStack_e8;
  double dStack_d8;
  double dStack_d0;
  long lStack_c8;
  long *plStack_c0;
  code *pcStack_b8;
  double *pdStack_b0;
  double *pdStack_a0;
  long lStack_98;
  double *pdStack_90;
  undefined8 uStack_88;
  double *pdStack_80;
  double *pdStack_78;
  double local_68;
  double local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  iVar3 = *(int *)((long)param_3 + 0xc);
  iVar1 = *(int *)((long)param_4 + 0xc);
  pdVar8 = param_3;
  if (iVar3 != 4) {
    pdVar8 = (double *)0x0;
  }
  pdVar7 = param_4;
  if (iVar1 != 4) {
    pdVar7 = (double *)0x0;
  }
  if ((pdVar8 != (double *)0x0) && (pdVar7 != (double *)0x0)) {
    *(float *)param_2 = *(float *)pdVar8 / *(float *)pdVar7;
    *(float *)((long)param_2 + 4) = *(float *)((long)pdVar8 + 4) / *(float *)((long)pdVar7 + 4);
    fVar13 = *(float *)(pdVar8 + 1);
LAB_004373dc:
    fVar13 = fVar13 / *(float *)(pdVar7 + 1);
LAB_00437470:
    *(float *)(param_2 + 1) = fVar13;
    *(undefined4 *)((long)param_2 + 0xc) = 4;
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
    goto LAB_00437634;
  }
  if (pdVar8 == (double *)0x0) {
    if (pdVar7 != (double *)0x0) {
      if (iVar3 == 3) {
        local_60 = *param_3;
LAB_004374e4:
        fVar13 = (float)local_60;
        *(float *)param_2 = fVar13 / *(float *)pdVar7;
        *(float *)((long)param_2 + 4) = fVar13 / *(float *)((long)pdVar7 + 4);
        goto LAB_004373dc;
      }
      if (iVar3 == 5) {
        iVar3 = FUN_00422764((long)*param_3 + 0x18,&local_60);
        unaff_x24 = param_3;
        if (iVar3 != 0) goto LAB_004374e4;
      }
    }
  }
  else {
    if (iVar1 == 3) {
      local_60 = *param_4;
LAB_0043744c:
      fVar13 = (float)local_60;
      *(float *)param_2 = *(float *)pdVar8 / fVar13;
      *(float *)((long)param_2 + 4) = *(float *)((long)pdVar8 + 4) / fVar13;
      fVar13 = *(float *)(pdVar8 + 1) / fVar13;
      goto LAB_00437470;
    }
    if (iVar1 == 5) {
      iVar3 = FUN_00422764((long)*param_4 + 0x18,&local_60);
      unaff_x24 = param_3;
      if (iVar3 != 0) goto LAB_0043744c;
    }
  }
  pdVar8 = param_3;
  if (*(int *)((long)param_3 + 0xc) == 3) {
LAB_00437558:
    if (*(int *)((long)param_4 + 0xc) == 3) {
      pdVar7 = param_4;
LAB_0043760c:
      *param_2 = *pdVar8 / *pdVar7;
      *(undefined4 *)((long)param_2 + 0xc) = 3;
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return;
      }
      goto LAB_00437634;
    }
    if (*(int *)((long)param_4 + 0xc) == 5) {
      iVar3 = FUN_00422764((long)*param_4 + 0x18,&local_60);
      pdVar7 = &local_60;
      unaff_x24 = param_2;
      unaff_x25 = param_3;
      if (iVar3 != 0) goto LAB_0043760c;
    }
  }
  else if (*(int *)((long)param_3 + 0xc) == 5) {
    iVar3 = FUN_00422764((long)*param_3 + 0x18,&local_60);
    if (iVar3 != 0) {
      pdVar8 = &local_68;
      local_68 = local_60;
      goto LAB_00437558;
    }
  }
  lVar4 = FUN_004264c4(param_1,param_3,0xb);
  if ((*(int *)(lVar4 + 0xc) != 0) ||
     (lVar4 = FUN_004264c4(param_1,param_4,0xb), *(int *)(lVar4 + 0xc) != 0)) {
    FUN_004358ec(param_1,param_2,lVar4,param_3,param_4);
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
LAB_00437634:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_00437634;
  pdVar9 = (double *)&DAT_0000000b;
  pdVar7 = param_4;
  auVar17 = FUN_0041b410(param_1,param_3);
  pdVar12 = auVar17._8_8_;
  uVar5 = auVar17._0_8_;
  plStack_c0 = (long *)((long)register0x00000008 + -0x50);
  pcStack_b8 = FUN_0043765c;
  pdStack_b0 = unaff_x25;
  pdStack_a0 = unaff_x24;
  lStack_98 = lVar2;
  pdStack_90 = param_2;
  uStack_88 = param_1;
  pdStack_80 = param_3;
  pdStack_78 = param_4;
  lVar2 = tpidr_el0;
  lStack_c8 = *(long *)(lVar2 + 0x28);
  iVar3 = *(int *)((long)pdVar7 + 0xc);
  iVar1 = *(int *)((long)pdVar9 + 0xc);
  pdVar8 = pdVar7;
  if (iVar3 != 4) {
    pdVar8 = (double *)0x0;
  }
  pdVar11 = pdVar9;
  if (iVar1 != 4) {
    pdVar11 = (double *)0x0;
  }
  if ((pdVar8 != (double *)0x0) && (pdVar11 != (double *)0x0)) {
    *(float *)pdVar12 = (float)(double)(long)(*(float *)pdVar8 / *(float *)pdVar11);
    *(float *)((long)pdVar12 + 4) =
         (float)(double)(long)(*(float *)((long)pdVar8 + 4) / *(float *)((long)pdVar11 + 4));
    fVar13 = *(float *)(pdVar8 + 1);
    fVar15 = *(float *)(pdVar11 + 1);
LAB_004376f4:
    fVar13 = fVar13 / fVar15;
LAB_004377a8:
    *(float *)(pdVar12 + 1) = (float)(double)(long)fVar13;
    *(undefined4 *)((long)pdVar12 + 0xc) = 4;
    if (*(long *)(lVar2 + 0x28) == lStack_c8) {
      return;
    }
    goto LAB_00437998;
  }
  if (pdVar8 == (double *)0x0) {
    if (pdVar11 != (double *)0x0) {
      if (iVar3 == 3) {
        dStack_d0 = *pdVar7;
LAB_00437824:
        fVar13 = (float)dStack_d0;
        *(float *)pdVar12 = (float)(double)(long)(fVar13 / *(float *)pdVar11);
        *(float *)((long)pdVar12 + 4) =
             (float)(double)(long)(fVar13 / *(float *)((long)pdVar11 + 4));
        fVar15 = *(float *)(pdVar11 + 1);
        goto LAB_004376f4;
      }
      if (iVar3 == 5) {
        iVar3 = FUN_00422764((long)*pdVar7 + 0x18,&dStack_d0);
        unaff_x24 = pdVar7;
        if (iVar3 != 0) goto LAB_00437824;
      }
    }
  }
  else {
    if (iVar1 == 3) {
      dStack_d0 = *pdVar9;
LAB_00437764:
      fVar13 = (float)dStack_d0;
      *(float *)pdVar12 = (float)(double)(long)(*(float *)pdVar8 / fVar13);
      *(float *)((long)pdVar12 + 4) = (float)(double)(long)(*(float *)((long)pdVar8 + 4) / fVar13);
      fVar13 = *(float *)(pdVar8 + 1) / fVar13;
      goto LAB_004377a8;
    }
    if (iVar1 == 5) {
      iVar3 = FUN_00422764((long)*pdVar9 + 0x18,&dStack_d0);
      unaff_x24 = pdVar7;
      if (iVar3 != 0) goto LAB_00437764;
    }
  }
  pdVar8 = pdVar7;
  if (*(int *)((long)pdVar7 + 0xc) == 3) {
LAB_004378b8:
    if (*(int *)((long)pdVar9 + 0xc) == 3) {
      pdVar11 = pdVar9;
LAB_0043796c:
      *pdVar12 = (double)(long)(*pdVar8 / *pdVar11);
      *(undefined4 *)((long)pdVar12 + 0xc) = 3;
      if (*(long *)(lVar2 + 0x28) == lStack_c8) {
        return;
      }
      goto LAB_00437998;
    }
    if (*(int *)((long)pdVar9 + 0xc) == 5) {
      iVar3 = FUN_00422764((long)*pdVar9 + 0x18,&dStack_d0);
      pdVar11 = &dStack_d0;
      unaff_x24 = pdVar12;
      unaff_x25 = pdVar7;
      if (iVar3 != 0) goto LAB_0043796c;
    }
  }
  else if (*(int *)((long)pdVar7 + 0xc) == 5) {
    iVar3 = FUN_00422764((long)*pdVar7 + 0x18,&dStack_d0);
    if (iVar3 != 0) {
      pdVar8 = &dStack_d8;
      dStack_d8 = dStack_d0;
      goto LAB_004378b8;
    }
  }
  lVar4 = FUN_004264c4(uVar5,pdVar7,0xc);
  if ((*(int *)(lVar4 + 0xc) != 0) ||
     (lVar4 = FUN_004264c4(uVar5,pdVar9,0xc), *(int *)(lVar4 + 0xc) != 0)) {
    FUN_004358ec(uVar5,pdVar12,lVar4,pdVar7,pdVar9);
    if (*(long *)(lVar2 + 0x28) == lStack_c8) {
      return;
    }
LAB_00437998:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (*(long *)(lVar2 + 0x28) != lStack_c8) goto LAB_00437998;
  pdVar10 = (double *)&DAT_0000000c;
  pdVar8 = pdVar9;
  auVar17 = FUN_0041b410(uVar5,pdVar7);
  pdVar11 = auVar17._8_8_;
  uVar6 = auVar17._0_8_;
  pplStack_130 = &plStack_c0;
  pcStack_128 = FUN_004379c0;
  pdStack_120 = unaff_x25;
  pdStack_110 = unaff_x24;
  lStack_108 = lVar2;
  pdStack_100 = pdVar12;
  uStack_f8 = uVar5;
  pdStack_f0 = pdVar7;
  pdStack_e8 = pdVar9;
  lVar2 = tpidr_el0;
  lStack_138 = *(long *)(lVar2 + 0x28);
  iVar3 = *(int *)((long)pdVar8 + 0xc);
  iVar1 = *(int *)((long)pdVar10 + 0xc);
  if ((pdVar8 == (double *)0x0 || iVar3 != 4) || (pdVar10 == (double *)0x0 || iVar1 != 4)) {
    if (pdVar8 == (double *)0x0 || iVar3 != 4) {
      if (((iVar3 != 3 && (pdVar10 != (double *)0x0 && iVar1 == 4)) && (iVar3 == 5)) &&
         (iVar3 = FUN_00422764((long)*pdVar8 + 0x18,&dStack_140), iVar3 != 0)) {
        dStack_148 = dStack_140;
      }
    }
    else if ((iVar1 != 3) && (iVar1 == 5)) {
      FUN_00422764((long)*pdVar10 + 0x18,&dStack_140);
    }
  }
  pdVar7 = pdVar8;
  if (*(int *)((long)pdVar8 + 0xc) == 3) {
LAB_00437a5c:
    if (*(int *)((long)pdVar10 + 0xc) == 3) {
      pdVar12 = pdVar10;
LAB_00437b4c:
      dVar14 = *pdVar12;
      dVar16 = *pdVar7;
      *(undefined4 *)((long)pdVar11 + 0xc) = 3;
      *pdVar11 = dVar16 - dVar14 * (double)(long)(dVar16 / dVar14);
      if (*(long *)(lVar2 + 0x28) == lStack_138) {
        return;
      }
      goto LAB_00437bbc;
    }
    if (*(int *)((long)pdVar10 + 0xc) == 5) {
      iVar3 = FUN_00422764((long)*pdVar10 + 0x18,&dStack_140);
      pdVar12 = &dStack_140;
      if (iVar3 != 0) goto LAB_00437b4c;
    }
  }
  else if ((*(int *)((long)pdVar8 + 0xc) == 5) &&
          (iVar3 = FUN_00422764((long)*pdVar8 + 0x18,&dStack_140), iVar3 != 0)) {
    pdVar7 = &dStack_148;
    dStack_148 = dStack_140;
    goto LAB_00437a5c;
  }
  lVar4 = FUN_004264c4(uVar6,pdVar8,0xd);
  if ((*(int *)(lVar4 + 0xc) == 0) &&
     (lVar4 = FUN_004264c4(uVar6,pdVar10,0xd), *(int *)(lVar4 + 0xc) == 0)) {
    if (*(long *)(lVar2 + 0x28) == lStack_138) {
      FUN_0041b410(uVar6,pdVar8,pdVar10,0xd);
    }
  }
  else {
    FUN_004358ec(uVar6,pdVar11,lVar4,pdVar8,pdVar10);
    if (*(long *)(lVar2 + 0x28) == lStack_138) {
      return;
    }
  }
LAB_00437bbc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


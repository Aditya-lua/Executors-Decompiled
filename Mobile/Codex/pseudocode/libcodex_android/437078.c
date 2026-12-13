// function: FUN_00437078
// address: 0x437078
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00437078(undefined8 param_1,double *param_2,double *param_3,double *param_4)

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
  double *pdVar12;
  double *pdVar13;
  double *unaff_x24;
  double *unaff_x25;
  float fVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  undefined1 auVar18 [16];
  double dStack_1b8;
  double dStack_1b0;
  long lStack_1a8;
  long ***ppplStack_1a0;
  code *pcStack_198;
  double *pdStack_190;
  double *pdStack_180;
  long lStack_178;
  double *pdStack_170;
  undefined8 uStack_168;
  double *pdStack_160;
  double *pdStack_158;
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
  pdVar10 = param_3;
  if (iVar3 != 4) {
    pdVar10 = (double *)0x0;
  }
  pdVar8 = param_4;
  if (iVar1 != 4) {
    pdVar8 = (double *)0x0;
  }
  if ((pdVar10 != (double *)0x0) && (pdVar8 != (double *)0x0)) {
    *(float *)param_2 = *(float *)pdVar10 * *(float *)pdVar8;
    *(float *)((long)param_2 + 4) = *(float *)((long)pdVar10 + 4) * *(float *)((long)pdVar8 + 4);
    fVar14 = *(float *)(pdVar10 + 1) * *(float *)(pdVar8 + 1);
LAB_004371dc:
    *(float *)(param_2 + 1) = fVar14;
    *(undefined4 *)((long)param_2 + 0xc) = 4;
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
    goto LAB_00437344;
  }
  if (pdVar10 == (double *)0x0) {
    if (pdVar8 != (double *)0x0) {
      if (iVar3 == 3) {
        local_60 = *param_3;
LAB_004371b8:
        fVar15 = (float)local_60;
        *(float *)param_2 = *(float *)pdVar8 * fVar15;
        *(float *)((long)param_2 + 4) = *(float *)((long)pdVar8 + 4) * fVar15;
        fVar14 = *(float *)(pdVar8 + 1);
        goto LAB_004371d8;
      }
      if (iVar3 == 5) {
        iVar3 = FUN_00422764((long)*param_3 + 0x18,&local_60);
        unaff_x24 = param_3;
        if (iVar3 != 0) goto LAB_004371b8;
      }
    }
  }
  else {
    if (iVar1 == 3) {
      local_60 = *param_4;
LAB_00437158:
      fVar15 = (float)local_60;
      *(float *)param_2 = *(float *)pdVar10 * fVar15;
      *(float *)((long)param_2 + 4) = *(float *)((long)pdVar10 + 4) * fVar15;
      fVar14 = *(float *)(pdVar10 + 1);
LAB_004371d8:
      fVar14 = fVar14 * fVar15;
      goto LAB_004371dc;
    }
    if (iVar1 == 5) {
      iVar3 = FUN_00422764((long)*param_4 + 0x18,&local_60);
      unaff_x24 = param_3;
      if (iVar3 != 0) goto LAB_00437158;
    }
  }
  pdVar10 = param_3;
  if (*(int *)((long)param_3 + 0xc) == 3) {
LAB_00437268:
    if (*(int *)((long)param_4 + 0xc) == 3) {
      pdVar8 = param_4;
LAB_0043731c:
      *param_2 = *pdVar10 * *pdVar8;
      *(undefined4 *)((long)param_2 + 0xc) = 3;
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return;
      }
      goto LAB_00437344;
    }
    if (*(int *)((long)param_4 + 0xc) == 5) {
      iVar3 = FUN_00422764((long)*param_4 + 0x18,&local_60);
      pdVar8 = &local_60;
      unaff_x24 = param_2;
      unaff_x25 = param_3;
      if (iVar3 != 0) goto LAB_0043731c;
    }
  }
  else if (*(int *)((long)param_3 + 0xc) == 5) {
    iVar3 = FUN_00422764((long)*param_3 + 0x18,&local_60);
    if (iVar3 != 0) {
      pdVar10 = &local_68;
      local_68 = local_60;
      goto LAB_00437268;
    }
  }
  lVar4 = FUN_004264c4(param_1,param_3,10);
  if ((*(int *)(lVar4 + 0xc) != 0) ||
     (lVar4 = FUN_004264c4(param_1,param_4,10), *(int *)(lVar4 + 0xc) != 0)) {
    FUN_004358ec(param_1,param_2,lVar4,param_3,param_4);
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
LAB_00437344:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_00437344;
  pdVar11 = (double *)&DAT_0000000a;
  pdVar8 = param_4;
  auVar18 = FUN_0041b410(param_1,param_3);
  pdVar13 = auVar18._8_8_;
  uVar5 = auVar18._0_8_;
  plStack_c0 = (long *)((long)register0x00000008 + -0x50);
  pcStack_b8 = FUN_0043736c;
  pdStack_b0 = unaff_x25;
  pdStack_a0 = unaff_x24;
  lStack_98 = lVar2;
  pdStack_90 = param_2;
  uStack_88 = param_1;
  pdStack_80 = param_3;
  pdStack_78 = param_4;
  lVar2 = tpidr_el0;
  lStack_c8 = *(long *)(lVar2 + 0x28);
  iVar3 = *(int *)((long)pdVar8 + 0xc);
  iVar1 = *(int *)((long)pdVar11 + 0xc);
  pdVar10 = pdVar8;
  if (iVar3 != 4) {
    pdVar10 = (double *)0x0;
  }
  pdVar9 = pdVar11;
  if (iVar1 != 4) {
    pdVar9 = (double *)0x0;
  }
  if ((pdVar10 != (double *)0x0) && (pdVar9 != (double *)0x0)) {
    *(float *)pdVar13 = *(float *)pdVar10 / *(float *)pdVar9;
    *(float *)((long)pdVar13 + 4) = *(float *)((long)pdVar10 + 4) / *(float *)((long)pdVar9 + 4);
    fVar15 = *(float *)(pdVar10 + 1);
LAB_004373dc:
    fVar15 = fVar15 / *(float *)(pdVar9 + 1);
LAB_00437470:
    *(float *)(pdVar13 + 1) = fVar15;
    *(undefined4 *)((long)pdVar13 + 0xc) = 4;
    if (*(long *)(lVar2 + 0x28) == lStack_c8) {
      return;
    }
    goto LAB_00437634;
  }
  if (pdVar10 == (double *)0x0) {
    if (pdVar9 != (double *)0x0) {
      if (iVar3 == 3) {
        dStack_d0 = *pdVar8;
LAB_004374e4:
        fVar15 = (float)dStack_d0;
        *(float *)pdVar13 = fVar15 / *(float *)pdVar9;
        *(float *)((long)pdVar13 + 4) = fVar15 / *(float *)((long)pdVar9 + 4);
        goto LAB_004373dc;
      }
      if (iVar3 == 5) {
        iVar3 = FUN_00422764((long)*pdVar8 + 0x18,&dStack_d0);
        unaff_x24 = pdVar8;
        if (iVar3 != 0) goto LAB_004374e4;
      }
    }
  }
  else {
    if (iVar1 == 3) {
      dStack_d0 = *pdVar11;
LAB_0043744c:
      fVar15 = (float)dStack_d0;
      *(float *)pdVar13 = *(float *)pdVar10 / fVar15;
      *(float *)((long)pdVar13 + 4) = *(float *)((long)pdVar10 + 4) / fVar15;
      fVar15 = *(float *)(pdVar10 + 1) / fVar15;
      goto LAB_00437470;
    }
    if (iVar1 == 5) {
      iVar3 = FUN_00422764((long)*pdVar11 + 0x18,&dStack_d0);
      unaff_x24 = pdVar8;
      if (iVar3 != 0) goto LAB_0043744c;
    }
  }
  pdVar10 = pdVar8;
  if (*(int *)((long)pdVar8 + 0xc) == 3) {
LAB_00437558:
    if (*(int *)((long)pdVar11 + 0xc) == 3) {
      pdVar9 = pdVar11;
LAB_0043760c:
      *pdVar13 = *pdVar10 / *pdVar9;
      *(undefined4 *)((long)pdVar13 + 0xc) = 3;
      if (*(long *)(lVar2 + 0x28) == lStack_c8) {
        return;
      }
      goto LAB_00437634;
    }
    if (*(int *)((long)pdVar11 + 0xc) == 5) {
      iVar3 = FUN_00422764((long)*pdVar11 + 0x18,&dStack_d0);
      pdVar9 = &dStack_d0;
      unaff_x24 = pdVar13;
      unaff_x25 = pdVar8;
      if (iVar3 != 0) goto LAB_0043760c;
    }
  }
  else if (*(int *)((long)pdVar8 + 0xc) == 5) {
    iVar3 = FUN_00422764((long)*pdVar8 + 0x18,&dStack_d0);
    if (iVar3 != 0) {
      pdVar10 = &dStack_d8;
      dStack_d8 = dStack_d0;
      goto LAB_00437558;
    }
  }
  lVar4 = FUN_004264c4(uVar5,pdVar8,0xb);
  if ((*(int *)(lVar4 + 0xc) != 0) ||
     (lVar4 = FUN_004264c4(uVar5,pdVar11,0xb), *(int *)(lVar4 + 0xc) != 0)) {
    FUN_004358ec(uVar5,pdVar13,lVar4,pdVar8,pdVar11);
    if (*(long *)(lVar2 + 0x28) == lStack_c8) {
      return;
    }
LAB_00437634:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (*(long *)(lVar2 + 0x28) != lStack_c8) goto LAB_00437634;
  pdVar12 = (double *)&DAT_0000000b;
  pdVar9 = pdVar11;
  auVar18 = FUN_0041b410(uVar5,pdVar8);
  pdVar7 = auVar18._8_8_;
  uVar6 = auVar18._0_8_;
  pplStack_130 = &plStack_c0;
  pcStack_128 = FUN_0043765c;
  pdStack_120 = unaff_x25;
  pdStack_110 = unaff_x24;
  lStack_108 = lVar2;
  pdStack_100 = pdVar13;
  uStack_f8 = uVar5;
  pdStack_f0 = pdVar8;
  pdStack_e8 = pdVar11;
  lVar2 = tpidr_el0;
  lStack_138 = *(long *)(lVar2 + 0x28);
  iVar3 = *(int *)((long)pdVar9 + 0xc);
  iVar1 = *(int *)((long)pdVar12 + 0xc);
  pdVar10 = pdVar9;
  if (iVar3 != 4) {
    pdVar10 = (double *)0x0;
  }
  pdVar8 = pdVar12;
  if (iVar1 != 4) {
    pdVar8 = (double *)0x0;
  }
  if ((pdVar10 != (double *)0x0) && (pdVar8 != (double *)0x0)) {
    *(float *)pdVar7 = (float)(double)(long)(*(float *)pdVar10 / *(float *)pdVar8);
    *(float *)((long)pdVar7 + 4) =
         (float)(double)(long)(*(float *)((long)pdVar10 + 4) / *(float *)((long)pdVar8 + 4));
    fVar15 = *(float *)(pdVar10 + 1);
    fVar14 = *(float *)(pdVar8 + 1);
LAB_004376f4:
    fVar15 = fVar15 / fVar14;
LAB_004377a8:
    *(float *)(pdVar7 + 1) = (float)(double)(long)fVar15;
    *(undefined4 *)((long)pdVar7 + 0xc) = 4;
    if (*(long *)(lVar2 + 0x28) == lStack_138) {
      return;
    }
    goto LAB_00437998;
  }
  if (pdVar10 == (double *)0x0) {
    if (pdVar8 != (double *)0x0) {
      if (iVar3 == 3) {
        dStack_140 = *pdVar9;
LAB_00437824:
        fVar15 = (float)dStack_140;
        *(float *)pdVar7 = (float)(double)(long)(fVar15 / *(float *)pdVar8);
        *(float *)((long)pdVar7 + 4) = (float)(double)(long)(fVar15 / *(float *)((long)pdVar8 + 4));
        fVar14 = *(float *)(pdVar8 + 1);
        goto LAB_004376f4;
      }
      if (iVar3 == 5) {
        iVar3 = FUN_00422764((long)*pdVar9 + 0x18,&dStack_140);
        unaff_x24 = pdVar9;
        if (iVar3 != 0) goto LAB_00437824;
      }
    }
  }
  else {
    if (iVar1 == 3) {
      dStack_140 = *pdVar12;
LAB_00437764:
      fVar15 = (float)dStack_140;
      *(float *)pdVar7 = (float)(double)(long)(*(float *)pdVar10 / fVar15);
      *(float *)((long)pdVar7 + 4) = (float)(double)(long)(*(float *)((long)pdVar10 + 4) / fVar15);
      fVar15 = *(float *)(pdVar10 + 1) / fVar15;
      goto LAB_004377a8;
    }
    if (iVar1 == 5) {
      iVar3 = FUN_00422764((long)*pdVar12 + 0x18,&dStack_140);
      unaff_x24 = pdVar9;
      if (iVar3 != 0) goto LAB_00437764;
    }
  }
  pdVar10 = pdVar9;
  if (*(int *)((long)pdVar9 + 0xc) == 3) {
LAB_004378b8:
    if (*(int *)((long)pdVar12 + 0xc) == 3) {
      pdVar8 = pdVar12;
LAB_0043796c:
      *pdVar7 = (double)(long)(*pdVar10 / *pdVar8);
      *(undefined4 *)((long)pdVar7 + 0xc) = 3;
      if (*(long *)(lVar2 + 0x28) == lStack_138) {
        return;
      }
      goto LAB_00437998;
    }
    if (*(int *)((long)pdVar12 + 0xc) == 5) {
      iVar3 = FUN_00422764((long)*pdVar12 + 0x18,&dStack_140);
      pdVar8 = &dStack_140;
      unaff_x24 = pdVar7;
      unaff_x25 = pdVar9;
      if (iVar3 != 0) goto LAB_0043796c;
    }
  }
  else if (*(int *)((long)pdVar9 + 0xc) == 5) {
    iVar3 = FUN_00422764((long)*pdVar9 + 0x18,&dStack_140);
    if (iVar3 != 0) {
      pdVar10 = &dStack_148;
      dStack_148 = dStack_140;
      goto LAB_004378b8;
    }
  }
  lVar4 = FUN_004264c4(uVar6,pdVar9,0xc);
  if ((*(int *)(lVar4 + 0xc) != 0) ||
     (lVar4 = FUN_004264c4(uVar6,pdVar12,0xc), *(int *)(lVar4 + 0xc) != 0)) {
    FUN_004358ec(uVar6,pdVar7,lVar4,pdVar9,pdVar12);
    if (*(long *)(lVar2 + 0x28) == lStack_138) {
      return;
    }
LAB_00437998:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (*(long *)(lVar2 + 0x28) != lStack_138) goto LAB_00437998;
  pdVar13 = (double *)&DAT_0000000c;
  pdVar10 = pdVar12;
  auVar18 = FUN_0041b410(uVar6,pdVar9);
  pdVar8 = auVar18._8_8_;
  uVar5 = auVar18._0_8_;
  ppplStack_1a0 = &pplStack_130;
  pcStack_198 = FUN_004379c0;
  pdStack_190 = unaff_x25;
  pdStack_180 = unaff_x24;
  lStack_178 = lVar2;
  pdStack_170 = pdVar7;
  uStack_168 = uVar6;
  pdStack_160 = pdVar9;
  pdStack_158 = pdVar12;
  lVar2 = tpidr_el0;
  lStack_1a8 = *(long *)(lVar2 + 0x28);
  iVar3 = *(int *)((long)pdVar10 + 0xc);
  iVar1 = *(int *)((long)pdVar13 + 0xc);
  if ((pdVar10 == (double *)0x0 || iVar3 != 4) || (pdVar13 == (double *)0x0 || iVar1 != 4)) {
    if (pdVar10 == (double *)0x0 || iVar3 != 4) {
      if (((iVar3 != 3 && (pdVar13 != (double *)0x0 && iVar1 == 4)) && (iVar3 == 5)) &&
         (iVar3 = FUN_00422764((long)*pdVar10 + 0x18,&dStack_1b0), iVar3 != 0)) {
        dStack_1b8 = dStack_1b0;
      }
    }
    else if ((iVar1 != 3) && (iVar1 == 5)) {
      FUN_00422764((long)*pdVar13 + 0x18,&dStack_1b0);
    }
  }
  pdVar11 = pdVar10;
  if (*(int *)((long)pdVar10 + 0xc) == 3) {
LAB_00437a5c:
    if (*(int *)((long)pdVar13 + 0xc) == 3) {
      pdVar9 = pdVar13;
LAB_00437b4c:
      dVar16 = *pdVar9;
      dVar17 = *pdVar11;
      *(undefined4 *)((long)pdVar8 + 0xc) = 3;
      *pdVar8 = dVar17 - dVar16 * (double)(long)(dVar17 / dVar16);
      if (*(long *)(lVar2 + 0x28) == lStack_1a8) {
        return;
      }
      goto LAB_00437bbc;
    }
    if (*(int *)((long)pdVar13 + 0xc) == 5) {
      iVar3 = FUN_00422764((long)*pdVar13 + 0x18,&dStack_1b0);
      pdVar9 = &dStack_1b0;
      if (iVar3 != 0) goto LAB_00437b4c;
    }
  }
  else if ((*(int *)((long)pdVar10 + 0xc) == 5) &&
          (iVar3 = FUN_00422764((long)*pdVar10 + 0x18,&dStack_1b0), iVar3 != 0)) {
    pdVar11 = &dStack_1b8;
    dStack_1b8 = dStack_1b0;
    goto LAB_00437a5c;
  }
  lVar4 = FUN_004264c4(uVar5,pdVar10,0xd);
  if ((*(int *)(lVar4 + 0xc) == 0) &&
     (lVar4 = FUN_004264c4(uVar5,pdVar13,0xd), *(int *)(lVar4 + 0xc) == 0)) {
    if (*(long *)(lVar2 + 0x28) == lStack_1a8) {
      FUN_0041b410(uVar5,pdVar10,pdVar13,0xd);
    }
  }
  else {
    FUN_004358ec(uVar5,pdVar8,lVar4,pdVar10,pdVar13);
    if (*(long *)(lVar2 + 0x28) == lStack_1a8) {
      return;
    }
  }
LAB_00437bbc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


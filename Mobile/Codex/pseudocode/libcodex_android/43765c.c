// function: FUN_0043765c
// address: 0x43765c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043765c(undefined8 param_1,double *param_2,double *param_3,double *param_4)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  double *unaff_x24;
  double *pdVar9;
  double *unaff_x25;
  double *pdVar10;
  float fVar11;
  double dVar12;
  float fVar13;
  double dVar14;
  undefined1 auVar15 [16];
  double dStack_d8;
  double dStack_d0;
  long lStack_c8;
  long lStack_c0;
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
  undefined8 local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  iVar3 = *(int *)((long)param_3 + 0xc);
  iVar1 = *(int *)((long)param_4 + 0xc);
  pdVar6 = param_3;
  if (iVar3 != 4) {
    pdVar6 = (double *)0x0;
  }
  pdVar8 = param_4;
  if (iVar1 != 4) {
    pdVar8 = (double *)0x0;
  }
  if ((pdVar6 != (double *)0x0) && (pdVar8 != (double *)0x0)) {
    *(float *)param_2 = (float)(double)(long)(*(float *)pdVar6 / *(float *)pdVar8);
    *(float *)((long)param_2 + 4) =
         (float)(double)(long)(*(float *)((long)pdVar6 + 4) / *(float *)((long)pdVar8 + 4));
    fVar11 = *(float *)(pdVar6 + 1);
    fVar13 = *(float *)(pdVar8 + 1);
LAB_004376f4:
    fVar11 = fVar11 / fVar13;
LAB_004377a8:
    *(float *)(param_2 + 1) = (float)(double)(long)fVar11;
    *(undefined4 *)((long)param_2 + 0xc) = 4;
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
    goto LAB_00437998;
  }
  if (pdVar6 == (double *)0x0) {
    if (pdVar8 != (double *)0x0) {
      if (iVar3 == 3) {
        local_60 = *param_3;
LAB_00437824:
        fVar11 = (float)local_60;
        *(float *)param_2 = (float)(double)(long)(fVar11 / *(float *)pdVar8);
        *(float *)((long)param_2 + 4) = (float)(double)(long)(fVar11 / *(float *)((long)pdVar8 + 4))
        ;
        fVar13 = *(float *)(pdVar8 + 1);
        goto LAB_004376f4;
      }
      if (iVar3 == 5) {
        iVar3 = FUN_00422764((long)*param_3 + 0x18,&local_60);
        unaff_x24 = param_3;
        if (iVar3 != 0) goto LAB_00437824;
      }
    }
  }
  else {
    if (iVar1 == 3) {
      local_60 = *param_4;
LAB_00437764:
      fVar11 = (float)local_60;
      *(float *)param_2 = (float)(double)(long)(*(float *)pdVar6 / fVar11);
      *(float *)((long)param_2 + 4) = (float)(double)(long)(*(float *)((long)pdVar6 + 4) / fVar11);
      fVar11 = *(float *)(pdVar6 + 1) / fVar11;
      goto LAB_004377a8;
    }
    if (iVar1 == 5) {
      iVar3 = FUN_00422764((long)*param_4 + 0x18,&local_60);
      unaff_x24 = param_3;
      if (iVar3 != 0) goto LAB_00437764;
    }
  }
  pdVar6 = param_3;
  if (*(int *)((long)param_3 + 0xc) == 3) {
LAB_004378b8:
    if (*(int *)((long)param_4 + 0xc) == 3) {
      pdVar8 = param_4;
LAB_0043796c:
      *param_2 = (double)(long)(*pdVar6 / *pdVar8);
      *(undefined4 *)((long)param_2 + 0xc) = 3;
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return;
      }
      goto LAB_00437998;
    }
    if (*(int *)((long)param_4 + 0xc) == 5) {
      iVar3 = FUN_00422764((long)*param_4 + 0x18,&local_60);
      pdVar8 = &local_60;
      unaff_x24 = param_2;
      unaff_x25 = param_3;
      if (iVar3 != 0) goto LAB_0043796c;
    }
  }
  else if (*(int *)((long)param_3 + 0xc) == 5) {
    iVar3 = FUN_00422764((long)*param_3 + 0x18,&local_60);
    if (iVar3 != 0) {
      pdVar6 = &local_68;
      local_68 = local_60;
      goto LAB_004378b8;
    }
  }
  lVar4 = FUN_004264c4(param_1,param_3,0xc);
  if ((*(int *)(lVar4 + 0xc) != 0) ||
     (lVar4 = FUN_004264c4(param_1,param_4,0xc), *(int *)(lVar4 + 0xc) != 0)) {
    FUN_004358ec(param_1,param_2,lVar4,param_3,param_4);
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
LAB_00437998:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_00437998;
  pdVar7 = (double *)&DAT_0000000c;
  pdVar6 = param_4;
  auVar15 = FUN_0041b410(param_1,param_3);
  pdVar8 = auVar15._8_8_;
  uVar5 = auVar15._0_8_;
  lStack_c0 = (long)register0x00000008 + -0x50;
  pcStack_b8 = FUN_004379c0;
  pdStack_b0 = unaff_x25;
  pdStack_a0 = unaff_x24;
  lStack_98 = lVar2;
  pdStack_90 = param_2;
  uStack_88 = param_1;
  pdStack_80 = param_3;
  pdStack_78 = param_4;
  lVar2 = tpidr_el0;
  lStack_c8 = *(long *)(lVar2 + 0x28);
  iVar3 = *(int *)((long)pdVar6 + 0xc);
  iVar1 = *(int *)((long)pdVar7 + 0xc);
  if ((pdVar6 == (double *)0x0 || iVar3 != 4) || (pdVar7 == (double *)0x0 || iVar1 != 4)) {
    if (pdVar6 == (double *)0x0 || iVar3 != 4) {
      if (((iVar3 != 3 && (pdVar7 != (double *)0x0 && iVar1 == 4)) && (iVar3 == 5)) &&
         (iVar3 = FUN_00422764((long)*pdVar6 + 0x18,&dStack_d0), iVar3 != 0)) {
        dStack_d8 = dStack_d0;
      }
    }
    else if ((iVar1 != 3) && (iVar1 == 5)) {
      FUN_00422764((long)*pdVar7 + 0x18,&dStack_d0);
    }
  }
  pdVar9 = pdVar6;
  if (*(int *)((long)pdVar6 + 0xc) == 3) {
LAB_00437a5c:
    if (*(int *)((long)pdVar7 + 0xc) == 3) {
      pdVar10 = pdVar7;
LAB_00437b4c:
      dVar12 = *pdVar10;
      dVar14 = *pdVar9;
      *(undefined4 *)((long)pdVar8 + 0xc) = 3;
      *pdVar8 = dVar14 - dVar12 * (double)(long)(dVar14 / dVar12);
      if (*(long *)(lVar2 + 0x28) == lStack_c8) {
        return;
      }
      goto LAB_00437bbc;
    }
    if (*(int *)((long)pdVar7 + 0xc) == 5) {
      iVar3 = FUN_00422764((long)*pdVar7 + 0x18,&dStack_d0);
      pdVar10 = &dStack_d0;
      if (iVar3 != 0) goto LAB_00437b4c;
    }
  }
  else if ((*(int *)((long)pdVar6 + 0xc) == 5) &&
          (iVar3 = FUN_00422764((long)*pdVar6 + 0x18,&dStack_d0), iVar3 != 0)) {
    pdVar9 = &dStack_d8;
    dStack_d8 = dStack_d0;
    goto LAB_00437a5c;
  }
  lVar4 = FUN_004264c4(uVar5,pdVar6,0xd);
  if ((*(int *)(lVar4 + 0xc) == 0) &&
     (lVar4 = FUN_004264c4(uVar5,pdVar7,0xd), *(int *)(lVar4 + 0xc) == 0)) {
    if (*(long *)(lVar2 + 0x28) == lStack_c8) {
      FUN_0041b410(uVar5,pdVar6,pdVar7,0xd);
    }
  }
  else {
    FUN_004358ec(uVar5,pdVar8,lVar4,pdVar6,pdVar7);
    if (*(long *)(lVar2 + 0x28) == lStack_c8) {
      return;
    }
  }
LAB_00437bbc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


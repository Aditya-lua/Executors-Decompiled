// function: FUN_00437fd0
// address: 0x437fd0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00437fd0(long param_1,double *param_2,long *param_3,long *param_4)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  double dVar7;
  undefined1 auVar8 [16];
  long lStack_80;
  long lStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  
  if (*(int *)((long)param_3 + 0xc) == 5) {
    dVar7 = (double)NEON_ucvtf((ulong)*(uint *)(*param_3 + 0x14));
    goto LAB_00438058;
  }
  if (*(int *)((long)param_3 + 0xc) == 6) {
    lVar2 = *param_3;
    lVar6 = *(long *)(lVar2 + 0x10);
    if ((lVar6 != 0) && ((*(byte *)(lVar6 + 6) >> 6 & 1) == 0)) {
      if ((*(byte *)(lVar6 + 4) >> 1 & 1) != 0) {
        pcVar3 = (char *)(*(long *)(lVar6 + 0x20) + -0x70);
        iVar1 = *(int *)(*(long *)(lVar6 + 0x20) + -100);
        goto joined_r0x004380d4;
      }
      pcVar3 = (char *)FUN_00426470(lVar6,6,*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x3c8));
      if ((long *)pcVar3 != (long *)0x0) goto LAB_00438088;
    }
    iVar1 = FUN_00425714(lVar2);
    dVar7 = (double)iVar1;
LAB_00438058:
    *param_2 = dVar7;
    *(undefined4 *)((long)param_2 + 0xc) = 3;
    return;
  }
  pcVar3 = (char *)FUN_004264c4(param_1,param_3,6);
LAB_00438088:
  iVar1 = *(int *)((long)pcVar3 + 0xc);
joined_r0x004380d4:
  if (iVar1 == 0) {
    pcVar3 = "get length of";
    FUN_0041b1fc(param_1,param_3);
  }
  else {
    lVar2 = FUN_004358ec(param_1,param_2,pcVar3,param_3,DAT_008822d0);
    param_4 = param_3;
    if (*(int *)(lVar2 + 0xc) == 3) {
      return;
    }
  }
  auVar8 = FUN_0041b234(param_1,"\'__len\' must return a number");
  plVar5 = auVar8._8_8_;
  uVar4 = auVar8._0_8_;
  pcStack_68 = FUN_004380fc;
  lVar2 = tpidr_el0;
  lStack_78 = *(long *)(lVar2 + 0x28);
  puStack_70 = (undefined1 *)((long)register0x00000008 + -0x30);
  if (*(int *)((long)param_4 + 0xc) == 3) {
LAB_00438168:
    if (*(int *)((long)plVar5 + 0xc) != 3) {
      if ((*(int *)((long)plVar5 + 0xc) != 5) ||
         (iVar1 = FUN_00422764(*plVar5 + 0x18,&lStack_80), iVar1 == 0)) goto LAB_00438224;
      *(undefined4 *)((long)plVar5 + 0xc) = 3;
      *plVar5 = lStack_80;
    }
    if (*(int *)((long)pcVar3 + 0xc) != 3) {
      if ((*(int *)((long)pcVar3 + 0xc) != 5) ||
         (iVar1 = FUN_00422764(*(long *)pcVar3 + 0x18,&lStack_80), iVar1 == 0)) goto LAB_00438248;
      *(undefined4 *)((long)pcVar3 + 0xc) = 3;
      *(long *)pcVar3 = lStack_80;
    }
    if (*(long *)(lVar2 + 0x28) == lStack_78) {
      return;
    }
  }
  else {
    puStack_70 = (undefined1 *)((long)register0x00000008 + -0x30);
    if ((*(int *)((long)param_4 + 0xc) == 5) &&
       (puStack_70 = (undefined1 *)((long)register0x00000008 + -0x30),
       iVar1 = FUN_00422764(*param_4 + 0x18,&lStack_80), iVar1 != 0)) {
      *(undefined4 *)((long)param_4 + 0xc) = 3;
      *param_4 = lStack_80;
      goto LAB_00438168;
    }
    if (*(long *)(lVar2 + 0x28) != lStack_78) goto LAB_0043826c;
    FUN_0041b39c(uVar4,param_4,"initial value");
LAB_00438224:
    if (*(long *)(lVar2 + 0x28) != lStack_78) goto LAB_0043826c;
    FUN_0041b39c(uVar4,plVar5,"limit");
LAB_00438248:
    if (*(long *)(lVar2 + 0x28) == lStack_78) {
      FUN_0041b39c(uVar4,pcVar3,&DAT_0014ce35);
    }
  }
LAB_0043826c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// function: FUN_0041c274
// address: 0x41c274
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0041c040) */
/* WARNING: Removing unreachable block (ram,0x0041c04c) */

void FUN_0041c274(byte *param_1,long *param_2,int param_3)

{
  ushort uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  char *pcVar9;
  long lVar10;
  ulong *puVar11;
  long lVar12;
  long lVar13;
  char *pcStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_68;
  
  lVar4 = tpidr_el0;
  lStack_68 = *(long *)(lVar4 + 0x28);
  bVar5 = false;
  if ((param_3 == 0) && (*(long *)(param_1 + 0x38) - *(long *)(param_1 + 0x70) == 0xea5d0)) {
    if ((param_2 + 4 < *(long **)(param_1 + 0x60)) &&
       ((((*(int *)((long)param_2 + 0xc) == 7 && (lVar13 = *param_2, *(char *)(lVar13 + 3) != '\0'))
         && (*(int *)((long)param_2 + 0x1c) == 8)) &&
        ((*(int *)((long)param_2 + 0x2c) == 5 &&
         (iVar7 = strcmp((char *)(param_2[4] + 0x18),"Size"), iVar7 == 0)))))) {
      lVar13 = *(long *)(lVar13 + 0x18);
      lStack_88 = 0;
      pcStack_90 = (char *)0x0;
      uStack_78 = 0;
      uStack_80 = 0;
      iVar7 = dladdr(lVar13,&pcStack_90);
      bVar5 = false;
      if ((iVar7 != 0) && (pcStack_90 != (char *)0x0)) {
        pcVar9 = strstr(pcStack_90,"libroblox.so");
        bVar5 = false;
        if ((pcVar9 != (char *)0x0) && (lVar13 - lStack_88 == 0x23ba720)) {
          if (*(int *)(param_1 + 0x2c) != 20000) goto LAB_0041bf58;
          FUN_0041bb80(param_1,0x4e21);
          bVar5 = true;
        }
      }
    }
    else {
LAB_0041bf58:
      bVar5 = false;
    }
  }
  uVar1 = *(short *)(param_1 + 0x18) + 1;
  *(ushort *)(param_1 + 0x18) = uVar1;
  if (uVar1 < 200) {
LAB_0041bf84:
    lVar13 = *(long *)(param_1 + 0x38) - *(long *)(param_1 + 0x70);
    if (((lVar13 == 0) ||
        (lVar10 = **(long **)(*(long *)(param_1 + 0x38) + 8), *(char *)(lVar10 + 3) == '\0')) ||
       (*(long *)(lVar10 + 0x20) == 0)) {
      bVar6 = false;
      lVar10 = *(long *)(param_1 + 0x50);
      iVar7 = FUN_00433400(param_1,param_2,param_3);
    }
    else {
      bVar6 = true;
      *(short *)(param_1 + 0x1a) = *(short *)(param_1 + 0x1a) + 1;
      lVar10 = *(long *)(param_1 + 0x50);
      iVar7 = FUN_00433400(param_1,param_2,param_3);
    }
    if (iVar7 == 0) {
      bVar2 = param_1[5];
      *(uint *)(*(long *)(param_1 + 0x38) + 0x2c) = *(uint *)(*(long *)(param_1 + 0x38) + 0x2c) | 1;
      param_1[5] = 1;
      if ((*param_1 >> 2 & 1) != 0) {
        FUN_0041f0b8(param_1,param_1,param_1 + 8);
      }
      lVar12 = *(long *)(param_1 + 0x38);
      lVar8 = *(long *)(param_1 + 0x70);
      FUN_00426af4(param_1);
      FUN_0041d464(param_1,(lVar12 - lVar8) + -0x30);
      if ((bVar2 & 1) == 0) {
        param_1[5] = 0;
      }
    }
    if ((bVar5) && (lVar12 = *(long *)(param_1 + 0x70), *(long *)(param_1 + 0x38) - lVar12 < 960000)
       ) {
      lVar8 = FUN_0042182c(param_1,lVar12,(long)*(int *)(param_1 + 0x2c) * 0x30,960000,param_1[2]);
      param_1[0x2c] = 0x20;
      param_1[0x2d] = 0x4e;
      param_1[0x2e] = 0;
      param_1[0x2f] = 0;
      *(long *)(param_1 + 0x38) = lVar8 + (*(long *)(param_1 + 0x38) - lVar12);
      *(long *)(param_1 + 0x68) = lVar8 + 0xea5d0;
      *(long *)(param_1 + 0x70) = lVar8;
    }
    bVar2 = param_1[3];
    if (((bVar2 == 1) || (bVar2 == 0x7f)) || (bVar2 == 6)) {
      if (bVar6) {
        iVar7 = 0;
        if (param_3 != -1) {
          iVar7 = param_3;
        }
        *(short *)(param_1 + 0x1a) = *(short *)(param_1 + 0x1a) + -1;
        *(long *)(*(long *)(param_1 + 0x70) + lVar13 + 0x10) =
             (long)param_2 + (long)iVar7 * 0x10 + (*(long *)(param_1 + 0x50) - lVar10);
      }
    }
    else {
      if (bVar6) {
        *(short *)(param_1 + 0x1a) = *(short *)(param_1 + 0x1a) + -1;
      }
      if (param_3 != -1) {
        *(long *)(param_1 + 0x60) =
             (long)param_2 + (long)param_3 * 0x10 + (*(long *)(param_1 + 0x50) - lVar10);
      }
    }
    puVar11 = *(ulong **)(param_1 + 0x48);
    cVar3 = *(char *)((long)puVar11 + 0x46);
    *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + -1;
    if ((cVar3 == '\0') && (*puVar11 <= puVar11[1])) {
      FUN_0041ded4(param_1,1);
    }
    if (*(long *)(lVar4 + 0x28) == lStack_68) {
      return;
    }
  }
  else {
    if (uVar1 == 200) {
      if (*(long *)(lVar4 + 0x28) != lStack_68) goto LAB_0041c270;
      FUN_0041b234(param_1,"C stack overflow");
    }
    else if (uVar1 < 0xe1) goto LAB_0041bf84;
    if (*(long *)(lVar4 + 0x28) == lStack_68) {
      FUN_0041b998(param_1,5);
    }
  }
LAB_0041c270:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


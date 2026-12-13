// function: FUN_0082f06c
// address: 0x82f06c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_0082f06c(long *param_1,long *param_2,uint *param_3,long *param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  
  plVar7 = (long *)*param_1;
  if (plVar7 == (long *)0x0) {
LAB_0082f0f0:
    bVar1 = true;
    bVar2 = true;
    if (param_2 != (long *)0x0) goto LAB_0082f0f8;
LAB_0082f0cc:
    if (bVar2) goto LAB_0082f148;
    plVar7 = (long *)0x0;
  }
  else {
    if ((int *)plVar7[3] == (int *)plVar7[4]) {
      iVar4 = (**(code **)(*plVar7 + 0x48))();
    }
    else {
      iVar4 = *(int *)plVar7[3];
    }
    if (iVar4 == -1) {
      *param_1 = 0;
      goto LAB_0082f0f0;
    }
    bVar1 = *param_1 == 0;
    bVar2 = bVar1;
    if (param_2 == (long *)0x0) goto LAB_0082f0cc;
LAB_0082f0f8:
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar4 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar4 = *(int *)param_2[3];
    }
    plVar7 = (long *)0x0;
    if (iVar4 != -1) {
      plVar7 = param_2;
    }
    if (bVar1 == (iVar4 == -1)) {
LAB_0082f148:
      iVar4 = 0;
      uVar3 = 6;
      goto LAB_0082f39c;
    }
  }
  plVar8 = (long *)*param_1;
  if ((undefined4 *)plVar8[3] == (undefined4 *)plVar8[4]) {
    uVar5 = (**(code **)(*plVar8 + 0x48))();
  }
  else {
    uVar5 = *(undefined4 *)plVar8[3];
  }
  uVar9 = (**(code **)(*param_4 + 0x18))(param_4,0x40,uVar5);
  if ((uVar9 & 1) != 0) {
    uVar3 = (**(code **)(*param_4 + 0x68))(param_4,uVar5,0);
    plVar8 = (long *)*param_1;
    uVar3 = uVar3 & 0xff;
    if (plVar8[3] == plVar8[4]) {
      (**(code **)(*plVar8 + 0x50))();
    }
    else {
      plVar8[3] = plVar8[3] + 4;
    }
    do {
      plVar8 = (long *)*param_1;
      if (plVar8 == (long *)0x0) {
LAB_0082f248:
        bVar2 = true;
        if (plVar7 != (long *)0x0) goto LAB_0082f250;
LAB_0082f228:
        bVar1 = true;
        plVar8 = plVar7;
      }
      else {
        if ((int *)plVar8[3] == (int *)plVar8[4]) {
          iVar4 = (**(code **)(*plVar8 + 0x48))();
        }
        else {
          iVar4 = *(int *)plVar8[3];
        }
        if (iVar4 == -1) {
          *param_1 = 0;
          goto LAB_0082f248;
        }
        bVar2 = *param_1 == 0;
        if (plVar7 == (long *)0x0) goto LAB_0082f228;
LAB_0082f250:
        if ((int *)plVar7[3] == (int *)plVar7[4]) {
          iVar4 = (**(code **)(*plVar7 + 0x48))(plVar7);
        }
        else {
          iVar4 = *(int *)plVar7[3];
        }
        bVar1 = iVar4 == -1;
        plVar8 = (long *)0x0;
        if (!bVar1) {
          plVar8 = plVar7;
        }
      }
      plVar7 = (long *)*param_1;
      iVar4 = uVar3 - 0x30;
      if ((bVar2 == bVar1) || (param_5 < 2)) {
        if (plVar7 == (long *)0x0) {
LAB_0082f35c:
          bVar2 = true;
          if (plVar8 != (long *)0x0) goto LAB_0082f364;
LAB_0082f33c:
          if (!bVar2) {
            return iVar4;
          }
        }
        else {
          if ((int *)plVar7[3] == (int *)plVar7[4]) {
            iVar6 = (**(code **)(*plVar7 + 0x48))();
          }
          else {
            iVar6 = *(int *)plVar7[3];
          }
          if (iVar6 == -1) {
            *param_1 = 0;
            goto LAB_0082f35c;
          }
          bVar2 = *param_1 == 0;
          if (plVar8 == (long *)0x0) goto LAB_0082f33c;
LAB_0082f364:
          if ((int *)plVar8[3] == (int *)plVar8[4]) {
            iVar6 = (**(code **)(*plVar8 + 0x48))(plVar8);
          }
          else {
            iVar6 = *(int *)plVar8[3];
          }
          if (bVar2 != (iVar6 == -1)) {
            return iVar4;
          }
        }
        uVar3 = 2;
        goto LAB_0082f39c;
      }
      if ((undefined4 *)plVar7[3] == (undefined4 *)plVar7[4]) {
        uVar5 = (**(code **)(*plVar7 + 0x48))();
      }
      else {
        uVar5 = *(undefined4 *)plVar7[3];
      }
      uVar9 = (**(code **)(*param_4 + 0x18))(param_4,0x40,uVar5);
      if ((uVar9 & 1) == 0) {
        return iVar4;
      }
      uVar3 = (**(code **)(*param_4 + 0x68))(param_4,uVar5,0);
      plVar7 = (long *)*param_1;
      if (plVar7[3] == plVar7[4]) {
        (**(code **)(*plVar7 + 0x50))(plVar7);
      }
      else {
        plVar7[3] = plVar7[3] + 4;
      }
      param_5 = param_5 + -1;
      uVar3 = iVar4 * 10 + (uVar3 & 0xff);
      plVar7 = plVar8;
    } while( true );
  }
  iVar4 = 0;
  uVar3 = 4;
LAB_0082f39c:
  *param_3 = *param_3 | uVar3;
  return iVar4;
}


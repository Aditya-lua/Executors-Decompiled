// function: FUN_003247c4
// address: 0x3247c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003247c4(long *param_1,long *param_2,ulong param_3,long *param_4)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 == 2) {
    plVar2 = param_2 + -2;
    if (*(int *)(*plVar2 + 0x30) < *(int *)(*param_1 + 0x30)) {
      lVar10 = param_2[-1];
      *param_4 = *plVar2;
      param_4[1] = lVar10;
      *plVar2 = 0;
      param_2[-1] = 0;
      lVar6 = param_1[1];
      lVar10 = *param_1;
      plVar2 = param_1;
    }
    else {
      lVar10 = param_1[1];
      *param_4 = *param_1;
      param_4[1] = lVar10;
      *param_1 = 0;
      param_1[1] = 0;
      lVar6 = param_2[-1];
      lVar10 = *plVar2;
    }
    param_4[3] = lVar6;
    param_4[2] = lVar10;
  }
  else {
    if (param_3 != 1) {
      if ((long)param_3 < 9) {
        if (param_1 == param_2) {
          return;
        }
        lVar10 = *param_1;
        param_4[1] = param_1[1];
        *param_4 = lVar10;
        *param_1 = 0;
        param_1[1] = 0;
        if (param_1 + 2 == param_2) {
          return;
        }
        lVar10 = 0;
        plVar2 = param_1 + 2;
        plVar4 = param_4;
        do {
          plVar3 = plVar2;
          lVar6 = *plVar4;
          if (*(int *)(param_1[2] + 0x30) < *(int *)(lVar6 + 0x30)) {
            lVar1 = plVar4[1];
            *plVar4 = 0;
            plVar4[1] = 0;
            plVar4[2] = lVar6;
            plVar4[3] = lVar1;
            plVar2 = param_4;
            if (plVar4 != param_4) {
              lVar6 = lVar10;
              do {
                plVar5 = (long *)((long)param_4 + lVar6 + -0x10);
                lVar1 = *plVar5;
                plVar2 = (long *)((long)param_4 + lVar6);
                if (*(int *)(lVar1 + 0x30) <= *(int *)(*plVar3 + 0x30)) goto LAB_0032493c;
                lVar7 = plVar2[-1];
                plVar8 = (long *)plVar2[1];
                *plVar5 = 0;
                *(undefined8 *)((long)param_4 + lVar6 + -8) = 0;
                *plVar2 = lVar1;
                plVar2[1] = lVar7;
                if ((plVar8 != (long *)0x0) &&
                   (lVar1 = FUN_0085c9a0(0xffffffffffffffff,plVar8 + 1), lVar1 == 0)) {
                  (**(code **)(*plVar8 + 0x10))(plVar8);
                  FUN_0081a3bc(plVar8);
                }
                lVar6 = lVar6 + -0x10;
              } while (lVar6 != 0);
              plVar2 = param_4;
            }
LAB_0032493c:
            lVar1 = plVar3[1];
            lVar6 = *plVar3;
            *plVar3 = 0;
            plVar3[1] = 0;
            plVar5 = (long *)plVar2[1];
            plVar2[1] = lVar1;
            *plVar2 = lVar6;
            if ((plVar5 != (long *)0x0) &&
               (lVar6 = FUN_0085c9a0(0xffffffffffffffff,plVar5 + 1), lVar6 == 0)) {
              (**(code **)(*plVar5 + 0x10))(plVar5);
              FUN_0081a3bc(plVar5);
            }
          }
          else {
            lVar6 = param_1[3];
            plVar4[2] = param_1[2];
            plVar4[3] = lVar6;
            *plVar3 = 0;
            plVar3[1] = 0;
          }
          lVar10 = lVar10 + 0x10;
          plVar2 = plVar3 + 2;
          param_1 = plVar3;
          plVar4 = plVar4 + 2;
          if (plVar3 + 2 == param_2) {
            return;
          }
        } while( true );
      }
      uVar9 = param_3 >> 1;
      plVar2 = param_1 + uVar9 * 2;
      FUN_00324300(param_1,param_1 + uVar9 * 2,uVar9,param_4,uVar9);
      FUN_00324300(param_1 + uVar9 * 2,param_2,param_3 - uVar9,param_4 + uVar9 * 2,param_3 - uVar9);
      if ((uVar9 & 0xfffffffffffffff) == 0) {
        plVar4 = plVar2;
      }
      else {
        plVar3 = plVar2;
        plVar5 = param_4;
        do {
          while( true ) {
            if (plVar3 == param_2) {
              for (; param_1 != plVar2; param_1 = param_1 + 2) {
                lVar10 = *param_1;
                plVar5[1] = param_1[1];
                *plVar5 = lVar10;
                *param_1 = 0;
                param_1[1] = 0;
                plVar5 = plVar5 + 2;
              }
              return;
            }
            if (*(int *)(*param_1 + 0x30) <= *(int *)(*plVar3 + 0x30)) break;
            lVar10 = plVar3[1];
            param_4 = plVar5 + 2;
            *plVar5 = *plVar3;
            plVar5[1] = lVar10;
            plVar4 = plVar3 + 2;
            *plVar3 = 0;
            plVar3[1] = 0;
            plVar3 = plVar4;
            plVar5 = param_4;
            if (param_1 == plVar2) goto LAB_00324a74;
          }
          lVar10 = param_1[1];
          param_4 = plVar5 + 2;
          *plVar5 = *param_1;
          plVar5[1] = lVar10;
          plVar8 = param_1 + 2;
          *param_1 = 0;
          param_1[1] = 0;
          plVar4 = plVar3;
          plVar5 = param_4;
          param_1 = plVar8;
        } while (plVar8 != plVar2);
      }
LAB_00324a74:
      for (; plVar4 != param_2; plVar4 = plVar4 + 2) {
        lVar10 = *plVar4;
        param_4[1] = plVar4[1];
        *param_4 = lVar10;
        *plVar4 = 0;
        plVar4[1] = 0;
        param_4 = param_4 + 2;
      }
      return;
    }
    lVar10 = *param_1;
    param_4[1] = param_1[1];
    *param_4 = lVar10;
    plVar2 = param_1;
  }
  *plVar2 = 0;
  plVar2[1] = 0;
  return;
}


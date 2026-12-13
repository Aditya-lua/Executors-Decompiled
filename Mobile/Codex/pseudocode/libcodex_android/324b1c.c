// function: FUN_00324b1c
// address: 0x324b1c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00324b1c(long *param_1,long *param_2,long *param_3,long param_4,long param_5,long *param_6,
                 long param_7)

{
  undefined8 *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  
  while( true ) {
    if (param_5 == 0) {
      return;
    }
    if ((param_5 <= param_7) || (param_4 <= param_7)) break;
    if (param_4 == 0) {
      return;
    }
    lVar4 = *param_2;
    lVar6 = 0;
    lVar3 = -param_4;
    while (lVar9 = *(long *)((long)param_1 + lVar6),
          *(int *)(lVar9 + 0x30) <= *(int *)(lVar4 + 0x30)) {
      bVar2 = lVar3 == -1;
      lVar3 = lVar3 + 1;
      lVar6 = lVar6 + 0x10;
      if (bVar2) {
        return;
      }
    }
    plVar14 = (long *)((long)param_1 + lVar6);
    if (-lVar3 < param_5) {
      lVar9 = param_5 / 2;
      plVar15 = param_2 + lVar9 * 2;
      if (plVar14 == param_2) {
        plVar12 = param_2;
      }
      else {
        uVar10 = (long)param_2 + (-lVar6 - (long)param_1) >> 4;
        plVar12 = plVar14;
        do {
          uVar11 = uVar10 >> 1;
          if (*(int *)(plVar12[uVar11 * 2] + 0x30) <= *(int *)(*plVar15 + 0x30)) {
            plVar12 = plVar12 + uVar11 * 2 + 2;
            uVar11 = uVar10 + ~uVar11;
          }
          uVar10 = uVar11;
        } while (uVar10 != 0);
      }
      param_4 = (long)plVar12 - ((long)param_1 + lVar6) >> 4;
    }
    else {
      if (lVar3 == -1) {
        param_1 = (long *)((long)param_1 + lVar6);
        lVar3 = param_2[1];
        lVar6 = param_1[1];
        *param_1 = lVar4;
        param_1[1] = lVar3;
        *param_2 = lVar9;
        param_2[1] = lVar6;
        return;
      }
      param_4 = -lVar3 / 2;
      plVar12 = (long *)((long)param_1 + lVar6 + param_4 * 0x10);
      if ((long)param_3 - (long)param_2 == 0) {
        plVar15 = param_3;
      }
      else {
        uVar10 = (long)param_3 - (long)param_2 >> 4;
        plVar15 = param_2;
        do {
          uVar11 = uVar10 >> 1;
          if (*(int *)(plVar15[uVar11 * 2] + 0x30) < *(int *)(*plVar12 + 0x30)) {
            plVar15 = plVar15 + uVar11 * 2 + 2;
            uVar11 = uVar10 + ~uVar11;
          }
          uVar10 = uVar11;
        } while (uVar10 != 0);
      }
      lVar9 = (long)plVar15 - (long)param_2 >> 4;
    }
    param_1 = plVar15;
    if ((plVar12 != param_2) && (param_1 = plVar12, param_2 != plVar15)) {
      lVar6 = param_2[1];
      lVar18 = plVar12[1];
      lVar16 = *plVar12;
      *plVar12 = lVar4;
      plVar12[1] = lVar6;
      param_2[1] = lVar18;
      *param_2 = lVar16;
      plVar13 = plVar12;
      plVar8 = param_2;
      while( true ) {
        plVar7 = plVar8 + 2;
        param_1 = plVar13 + 2;
        if (plVar7 == plVar15) break;
        lVar6 = *plVar7;
        lVar16 = plVar13[3];
        lVar4 = *param_1;
        plVar5 = plVar7;
        if (param_1 != param_2) {
          plVar5 = param_2;
        }
        plVar13[3] = plVar8[3];
        *param_1 = lVar6;
        plVar8[3] = lVar16;
        *plVar7 = lVar4;
        param_2 = plVar5;
        plVar13 = param_1;
        plVar8 = plVar7;
      }
      if (param_1 != param_2) {
        plVar13 = param_1;
        plVar8 = param_2;
        do {
          lVar6 = *plVar8;
          lVar16 = plVar13[1];
          lVar4 = *plVar13;
          plVar5 = plVar13 + 2;
          plVar13[1] = plVar8[1];
          *plVar13 = lVar6;
          plVar7 = plVar8 + 2;
          plVar8[1] = lVar16;
          *plVar8 = lVar4;
          if (plVar7 == plVar15) {
            if (plVar5 == param_2) break;
            plVar7 = param_2 + 2;
            plVar13 = plVar5;
            while( true ) {
              lVar6 = *param_2;
              plVar5 = plVar13 + 2;
              lVar16 = plVar13[1];
              lVar4 = *plVar13;
              plVar8 = plVar13 + 2;
              plVar13[1] = param_2[1];
              *plVar13 = lVar6;
              param_2[1] = lVar16;
              *param_2 = lVar4;
              if (plVar7 != plVar15) break;
              plVar13 = plVar8;
              if (plVar8 == param_2) goto LAB_00324d5c;
            }
          }
          plVar13 = plVar7;
          if (plVar5 != param_2) {
            plVar13 = param_2;
          }
          param_2 = plVar13;
          plVar13 = plVar5;
          plVar8 = plVar7;
        } while( true );
      }
    }
LAB_00324d5c:
    if (param_4 + lVar9 < (param_5 - (param_4 + lVar9)) - lVar3) {
      FUN_00324b1c(plVar14,plVar12,param_1,param_4,lVar9,param_6,param_7);
      param_5 = param_5 - lVar9;
      param_4 = -(param_4 + lVar3);
      param_2 = plVar15;
    }
    else {
      FUN_00324b1c(param_1,plVar15,param_3,-(param_4 + lVar3),param_5 - lVar9,param_6,param_7);
      param_5 = lVar9;
      param_3 = param_1;
      param_2 = plVar12;
      param_1 = plVar14;
    }
  }
  if (param_5 < param_4) {
    if (param_2 == param_3) {
      return;
    }
    lVar6 = 0;
    lVar3 = 0;
    do {
      puVar1 = (undefined8 *)((long)param_2 + lVar6);
      lVar3 = lVar3 + 1;
      uVar17 = *puVar1;
      ((undefined8 *)((long)param_6 + lVar6))[1] = puVar1[1];
      *(undefined8 *)((long)param_6 + lVar6) = uVar17;
      lVar6 = lVar6 + 0x10;
      *puVar1 = 0;
      puVar1[1] = 0;
    } while ((long *)((long)param_2 + lVar6) != param_3);
    param_3 = param_3 + -1;
    plVar14 = (long *)((long)param_6 + lVar6);
    do {
      if (param_2 == param_1) goto LAB_00324f1c;
      plVar15 = param_2 + -2;
      lVar6 = *plVar15;
      plVar12 = plVar14 + -2;
      lVar4 = *plVar12;
      if (*(int *)(lVar4 + 0x30) < *(int *)(lVar6 + 0x30)) {
        lVar4 = param_2[-1];
        *plVar15 = 0;
        param_2[-1] = 0;
        plVar13 = (long *)*param_3;
        param_3[-1] = lVar6;
        *param_3 = lVar4;
        param_2 = plVar15;
        if (plVar13 != (long *)0x0) {
          lVar6 = FUN_0085c9a0(0xffffffffffffffff,plVar13 + 1);
          if (lVar6 == 0) {
            plVar12 = plVar14;
            goto LAB_00324e50;
          }
          goto LAB_00324e6c;
        }
      }
      else {
        lVar6 = plVar14[-1];
        *plVar12 = 0;
        plVar14[-1] = 0;
        plVar13 = (long *)*param_3;
        param_3[-1] = lVar4;
        *param_3 = lVar6;
        plVar14 = plVar12;
        if (plVar13 != (long *)0x0) {
          lVar6 = FUN_0085c9a0(0xffffffffffffffff,plVar13 + 1);
          plVar15 = param_2;
          if (lVar6 == 0) {
LAB_00324e50:
            (**(code **)(*plVar13 + 0x10))(plVar13);
            FUN_0081a3bc(plVar13);
            plVar14 = plVar12;
            plVar15 = param_2;
          }
LAB_00324e6c:
          param_2 = plVar15;
        }
      }
      param_3 = param_3 + -2;
    } while (plVar14 != param_6);
  }
  else {
    if (param_1 == param_2) {
      return;
    }
    lVar3 = 0;
    plVar14 = param_1;
    plVar12 = param_6;
    do {
      plVar13 = plVar12;
      lVar6 = *plVar14;
      lVar3 = lVar3 + 1;
      plVar12 = plVar13 + 2;
      plVar13[1] = plVar14[1];
      *plVar13 = lVar6;
      plVar15 = plVar14 + 2;
      *plVar14 = 0;
      plVar14[1] = 0;
      plVar14 = plVar15;
    } while (plVar15 != param_2);
    param_1 = param_1 + 1;
    plVar14 = param_6;
    do {
      while( true ) {
        if (param_2 == param_3) {
          plVar14 = plVar14 + -2;
          do {
            plVar12 = plVar14 + 2;
            lVar4 = plVar14[3];
            lVar6 = *plVar12;
            *plVar12 = 0;
            plVar14[3] = 0;
            plVar14 = (long *)*param_1;
            *param_1 = lVar4;
            param_1[-1] = lVar6;
            if ((plVar14 != (long *)0x0) &&
               (lVar6 = FUN_0085c9a0(0xffffffffffffffff,plVar14 + 1), lVar6 == 0)) {
              (**(code **)(*plVar14 + 0x10))(plVar14);
              FUN_0081a3bc(plVar14);
            }
            param_1 = param_1 + 2;
            plVar14 = plVar12;
          } while (plVar13 != plVar12);
          goto LAB_003250f4;
        }
        lVar6 = *param_2;
        lVar4 = *plVar14;
        if (*(int *)(lVar4 + 0x30) <= *(int *)(lVar6 + 0x30)) break;
        lVar4 = param_2[1];
        *param_2 = 0;
        param_2[1] = 0;
        plVar15 = (long *)*param_1;
        param_1[-1] = lVar6;
        *param_1 = lVar4;
        if ((plVar15 != (long *)0x0) &&
           (lVar6 = FUN_0085c9a0(0xffffffffffffffff,plVar15 + 1), lVar6 == 0)) {
          (**(code **)(*plVar15 + 0x10))(plVar15);
          FUN_0081a3bc(plVar15);
        }
        param_2 = param_2 + 2;
        param_1 = param_1 + 2;
        if (plVar12 == plVar14) goto LAB_003250f4;
      }
      lVar6 = plVar14[1];
      *plVar14 = 0;
      plVar14[1] = 0;
      plVar15 = (long *)*param_1;
      param_1[-1] = lVar4;
      *param_1 = lVar6;
      if ((plVar15 != (long *)0x0) &&
         (lVar6 = FUN_0085c9a0(0xffffffffffffffff,plVar15 + 1), lVar6 == 0)) {
        (**(code **)(*plVar15 + 0x10))(plVar15);
        FUN_0081a3bc(plVar15);
      }
      plVar14 = plVar14 + 2;
      param_1 = param_1 + 2;
    } while (plVar12 != plVar14);
  }
LAB_003250f4:
  if (param_6 != (long *)0x0) {
    plVar14 = param_6 + 1;
    do {
      plVar12 = (long *)*plVar14;
      if ((plVar12 != (long *)0x0) &&
         (lVar6 = FUN_0085c9a0(0xffffffffffffffff,plVar12 + 1), lVar6 == 0)) {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        FUN_0081a3bc(plVar12);
      }
      lVar3 = lVar3 + -1;
      plVar14 = plVar14 + 2;
    } while (lVar3 != 0);
  }
  return;
LAB_00324f1c:
  do {
    plVar12 = plVar14 + -2;
    lVar4 = plVar14[-1];
    lVar6 = *plVar12;
    *plVar12 = 0;
    plVar14[-1] = 0;
    plVar14 = (long *)*param_3;
    *param_3 = lVar4;
    param_3[-1] = lVar6;
    if ((plVar14 != (long *)0x0) &&
       (lVar6 = FUN_0085c9a0(0xffffffffffffffff,plVar14 + 1), lVar6 == 0)) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      FUN_0081a3bc(plVar14);
    }
    param_3 = param_3 + -2;
    plVar14 = plVar12;
  } while (plVar12 != param_6);
  goto LAB_003250f4;
}


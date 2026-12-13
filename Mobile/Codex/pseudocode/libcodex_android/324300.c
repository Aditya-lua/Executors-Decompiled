// function: FUN_00324300
// address: 0x324300
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00324300(long *param_1,long *param_2,ulong param_3,long *param_4,long param_5)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  if (1 < param_3) {
    if (param_3 == 2) {
      lVar5 = *param_1;
      if (*(int *)(param_2[-2] + 0x30) < *(int *)(lVar5 + 0x30)) {
        lVar6 = param_2[-1];
        lVar8 = param_1[1];
        *param_1 = param_2[-2];
        param_1[1] = lVar6;
        param_2[-2] = lVar5;
        param_2[-1] = lVar8;
      }
    }
    else {
      if (0 < (long)param_3) {
        uVar13 = param_3 >> 1;
        if (param_5 < (long)param_3) {
          FUN_00324300(param_1,param_1 + uVar13 * 2,uVar13,param_4);
          FUN_00324300(param_1 + uVar13 * 2,param_2,param_3 - uVar13,param_4,param_5);
          if (*(long *)(lVar2 + 0x28) == lVar4) {
            FUN_00324b1c(param_1,param_1 + uVar13 * 2,param_2,uVar13,param_3 - uVar13,param_4,
                         param_5);
            return;
          }
          goto LAB_003247c0;
        }
                    /* try { // try from 00324558 to 00324587 has its CatchHandler @ 0032479c */
        FUN_003247c4(param_1,param_1 + uVar13 * 2,uVar13,param_4);
        plVar12 = param_4 + uVar13 * 2;
        FUN_003247c4(param_1 + uVar13 * 2,param_2,param_3 - uVar13,plVar12);
        plVar11 = param_4 + param_3 * 2;
        if (uVar13 != 0) {
          plVar10 = param_4;
          plVar14 = plVar12;
          plVar9 = param_1 + 1;
          do {
            while( true ) {
              param_1 = plVar9;
              if (plVar14 == plVar11) goto joined_r0x003246e0;
              lVar5 = *plVar14;
              lVar6 = *plVar10;
              if (*(int *)(lVar6 + 0x30) <= *(int *)(lVar5 + 0x30)) break;
              lVar6 = plVar14[1];
              *plVar14 = 0;
              plVar14[1] = 0;
              plVar9 = (long *)*param_1;
              param_1[-1] = lVar5;
              *param_1 = lVar6;
              if ((plVar9 != (long *)0x0) &&
                 (lVar5 = FUN_0085c9a0(0xffffffffffffffff,plVar9 + 1), lVar5 == 0)) {
                (**(code **)(*plVar9 + 0x10))(plVar9);
                FUN_0081a3bc(plVar9);
              }
              plVar14 = plVar14 + 2;
              plVar9 = param_1 + 2;
              if (plVar10 == plVar12) goto LAB_00324670;
            }
            lVar5 = plVar10[1];
            *plVar10 = 0;
            plVar10[1] = 0;
            plVar9 = (long *)*param_1;
            param_1[-1] = lVar6;
            *param_1 = lVar5;
            if ((plVar9 != (long *)0x0) &&
               (lVar5 = FUN_0085c9a0(0xffffffffffffffff,plVar9 + 1), lVar5 == 0)) {
              (**(code **)(*plVar9 + 0x10))(plVar9);
              FUN_0081a3bc(plVar9);
            }
            plVar10 = plVar10 + 2;
            plVar9 = param_1 + 2;
          } while (plVar10 != plVar12);
LAB_00324670:
          param_1 = param_1 + 1;
          plVar12 = plVar14;
        }
        if (plVar12 != plVar11) {
          param_1 = param_1 + 1;
          do {
            lVar6 = plVar12[1];
            lVar5 = *plVar12;
            *plVar12 = 0;
            plVar12[1] = 0;
            plVar10 = (long *)*param_1;
            *param_1 = lVar6;
            param_1[-1] = lVar5;
            if ((plVar10 != (long *)0x0) &&
               (lVar5 = FUN_0085c9a0(0xffffffffffffffff,plVar10 + 1), lVar5 == 0)) {
              (**(code **)(*plVar10 + 0x10))(plVar10);
              FUN_0081a3bc(plVar10);
            }
            plVar12 = plVar12 + 2;
            param_1 = param_1 + 2;
          } while (plVar12 != plVar11);
        }
        goto LAB_003246e4;
      }
      if ((param_1 != param_2) && (param_1 + 2 != param_2)) {
        lVar5 = 0;
        plVar12 = param_1 + 2;
        plVar11 = param_1;
        do {
          plVar10 = plVar12;
          lVar8 = plVar11[2];
          lVar6 = *plVar11;
          if (*(int *)(lVar8 + 0x30) < *(int *)(lVar6 + 0x30)) {
            lVar15 = plVar11[3];
            *plVar10 = 0;
            plVar10[1] = 0;
            lVar3 = lVar5;
            do {
              lVar16 = lVar3;
              puVar1 = (undefined8 *)((long)param_1 + lVar16);
              uVar7 = puVar1[1];
              plVar12 = (long *)puVar1[3];
              *puVar1 = 0;
              puVar1[1] = 0;
              puVar1[2] = lVar6;
              puVar1[3] = uVar7;
              if ((plVar12 != (long *)0x0) &&
                 (lVar6 = FUN_0085c9a0(0xffffffffffffffff,plVar12 + 1), lVar6 == 0)) {
                (**(code **)(*plVar12 + 0x10))(plVar12);
                FUN_0081a3bc(plVar12);
              }
              if (lVar16 == 0) {
                plVar12 = (long *)param_1[1];
                *param_1 = lVar8;
                param_1[1] = lVar15;
                goto joined_r0x0032451c;
              }
              lVar6 = *(long *)((long)param_1 + lVar16 + -0x10);
              lVar3 = lVar16 + -0x10;
            } while (*(int *)(lVar8 + 0x30) < *(int *)(lVar6 + 0x30));
            plVar12 = *(long **)((long)param_1 + lVar16 + 8);
            *(long *)((long)param_1 + lVar16) = lVar8;
            *(long *)((long)param_1 + lVar16 + 8) = lVar15;
joined_r0x0032451c:
            if ((plVar12 != (long *)0x0) &&
               (lVar6 = FUN_0085c9a0(0xffffffffffffffff,plVar12 + 1), lVar6 == 0)) {
              (**(code **)(*plVar12 + 0x10))(plVar12);
              FUN_0081a3bc(plVar12);
            }
          }
          lVar5 = lVar5 + 0x10;
          plVar12 = plVar10 + 2;
          plVar11 = plVar10;
        } while (plVar10 + 2 != param_2);
      }
    }
  }
  goto LAB_00324334;
joined_r0x003246e0:
  for (; plVar10 != plVar12; plVar10 = plVar10 + 2) {
    lVar6 = plVar10[1];
    lVar5 = *plVar10;
    *plVar10 = 0;
    plVar10[1] = 0;
    plVar11 = (long *)*param_1;
    *param_1 = lVar6;
    param_1[-1] = lVar5;
    if ((plVar11 != (long *)0x0) &&
       (lVar5 = FUN_0085c9a0(0xffffffffffffffff,plVar11 + 1), lVar5 == 0)) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_0081a3bc(plVar11);
    }
    param_1 = param_1 + 2;
  }
LAB_003246e4:
  if ((param_4 != (long *)0x0) && (param_3 != 0)) {
    uVar13 = 0;
    plVar12 = param_4 + 1;
    do {
      plVar11 = (long *)*plVar12;
      if ((plVar11 != (long *)0x0) &&
         (lVar5 = FUN_0085c9a0(0xffffffffffffffff,plVar11 + 1), lVar5 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_0081a3bc(plVar11);
      }
      uVar13 = uVar13 + 1;
      plVar12 = plVar12 + 2;
    } while (uVar13 < param_3);
  }
LAB_00324334:
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
LAB_003247c0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


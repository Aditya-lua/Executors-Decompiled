// function: FUN_0031ee7c
// address: 0x31ee7c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0031ef7c) */
/* WARNING: Removing unreachable block (ram,0x0031efa8) */
/* WARNING: Removing unreachable block (ram,0x0031efc4) */
/* WARNING: Removing unreachable block (ram,0x0031efd4) */
/* WARNING: Removing unreachable block (ram,0x0031ef94) */
/* WARNING: Removing unreachable block (ram,0x0031eff0) */

undefined8 FUN_0031ee7c(undefined8 param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  
  plVar2 = (long *)FUN_00413788(param_1,1);
  if ((plVar2 != (long *)0x0) && (*plVar2 != 0)) {
    *(undefined1 *)(*plVar2 + 0xd0) = 0;
    FUN_0081de60(&DAT_00881780);
    plVar5 = DAT_00881680;
    plVar7 = DAT_00881678;
    if (DAT_00881678 == DAT_00881680) {
LAB_0031eeec:
      plVar1 = plVar7;
      if (plVar7 != DAT_00881680) {
        while (plVar1 = plVar1 + 2, plVar1 != plVar5) {
          lVar3 = *plVar1;
          if (lVar3 != *plVar2) {
            lVar4 = plVar1[1];
            *plVar1 = 0;
            plVar1[1] = 0;
            plVar6 = (long *)plVar7[1];
            *plVar7 = lVar3;
            plVar7[1] = lVar4;
            if ((plVar6 != (long *)0x0) &&
               (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar3 == 0)) {
              (**(code **)(*plVar6 + 0x10))(plVar6);
              FUN_0081a3bc(plVar6);
            }
            plVar7 = plVar7 + 2;
          }
        }
      }
      plVar2 = DAT_00881680;
      if (plVar7 != DAT_00881680) {
        for (; plVar7 != plVar2; plVar2 = plVar2 + -2) {
          plVar5 = (long *)plVar2[-1];
          if ((plVar5 != (long *)0x0) &&
             (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar5 + 1), lVar3 == 0)) {
            (**(code **)(*plVar5 + 0x10))(plVar5);
            FUN_0081a3bc(plVar5);
          }
        }
        DAT_00881680 = plVar7;
      }
    }
    else {
      do {
        if (*plVar7 == *plVar2) goto LAB_0031eeec;
        plVar7 = plVar7 + 2;
      } while (plVar7 != DAT_00881680);
    }
    FUN_0081de8c(&DAT_00881780);
  }
  return 0;
}


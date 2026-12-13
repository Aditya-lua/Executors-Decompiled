// function: FUN_007760ec
// address: 0x7760ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007760ec(long *param_1,uint *param_2,long param_3)

{
  uint *puVar1;
  long *plVar2;
  long *plVar3;
  uint uVar4;
  long *plVar5;
  bool bVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  
  param_1[2] = 0;
  plVar11 = param_1 + 1;
  *plVar11 = 0;
  *param_1 = (long)plVar11;
  if (param_3 != 0) {
    puVar1 = param_2 + param_3;
    do {
      plVar2 = (long *)*param_1;
      plVar3 = (long *)param_1[1];
      plVar9 = plVar11;
      plVar12 = plVar11;
      plVar13 = plVar11;
      if (plVar11 == plVar2) {
LAB_007761b4:
        if (plVar3 != (long *)0x0) {
          plVar12 = plVar9;
          plVar13 = plVar9 + 1;
        }
        if (*plVar13 == 0) goto LAB_007761cc;
      }
      else {
        plVar8 = plVar11;
        plVar5 = plVar3;
        if (plVar3 == (long *)0x0) {
          do {
            plVar9 = (long *)plVar8[2];
            bVar6 = plVar8 == (long *)*plVar9;
            plVar8 = plVar9;
          } while (bVar6);
          if (*(uint *)((long)plVar9 + 0x1c) < *param_2) goto LAB_007761b4;
        }
        else {
          do {
            plVar9 = plVar5;
            plVar5 = (long *)plVar9[1];
          } while ((long *)plVar9[1] != (long *)0x0);
          uVar4 = *param_2;
          if (*(uint *)((long)plVar9 + 0x1c) < uVar4) goto LAB_007761b4;
          do {
            while (plVar12 = plVar3, uVar4 < *(uint *)((long)plVar12 + 0x1c)) {
              plVar3 = (long *)*plVar12;
              plVar13 = plVar12;
              if ((long *)*plVar12 == (long *)0x0) goto LAB_007761cc;
            }
            if (uVar4 <= *(uint *)((long)plVar12 + 0x1c)) goto LAB_0077613c;
            plVar3 = (long *)plVar12[1];
          } while ((long *)plVar12[1] != (long *)0x0);
          plVar13 = plVar12 + 1;
        }
LAB_007761cc:
                    /* try { // try from 007761cc to 007761d7 has its CatchHandler @ 00776248 */
        puVar7 = (undefined8 *)FUN_00860984(0x20);
        uVar4 = *param_2;
        *puVar7 = 0;
        puVar7[1] = 0;
        *plVar13 = (long)puVar7;
        lVar10 = *plVar2;
        *(uint *)((long)puVar7 + 0x1c) = uVar4;
        puVar7[2] = plVar12;
        if (lVar10 != 0) {
          *param_1 = lVar10;
        }
        FUN_006bea84(param_1[1]);
        param_1[2] = param_1[2] + 1;
      }
LAB_0077613c:
      param_2 = param_2 + 1;
    } while (param_2 != puVar1);
  }
  return;
}


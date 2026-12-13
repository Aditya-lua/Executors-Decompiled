// function: FUN_0082dc88
// address: 0x82dc88
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

long * FUN_0082dc88(long *param_1,long *param_2,long *param_3,undefined8 param_4,uint *param_5,
                   undefined8 param_6,undefined4 *param_7,undefined4 *param_8)

{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  uint uVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long local_80;
  undefined8 *local_78;
  undefined8 ***local_70;
  undefined8 **local_68;
  
  FUN_0081e5e0(&local_80,param_4);
  local_78 = &DAT_008848c8;
  if (DAT_008848c8 != -1) {
    local_68 = &local_78;
    local_70 = &local_68;
                    /* try { // try from 0082dd04 to 0082dd1b has its CatchHandler @ 0082e168 */
    FUN_0081791c(&DAT_008848c8,&local_70,&LAB_0083c9f4);
  }
  if (((ulong)(*(long *)(local_80 + 0x18) - *(long *)(local_80 + 0x10) >> 3) <=
       (long)DAT_008848d0 - 1U) ||
     (plVar15 = *(long **)(*(long *)(local_80 + 0x10) + ((long)DAT_008848d0 - 1U) * 8),
     plVar15 == (long *)0x0)) {
                    /* try { // try from 0082e164 to 0082e167 has its CatchHandler @ 0082e168 */
    uVar11 = FUN_0082012c();
                    /* catch() { ... } // from try @ 0082dd04 with catch @ 0082e168
                       catch() { ... } // from try @ 0082e164 with catch @ 0082e168 */
    FUN_00837554(&local_80);
    FUN_0085cbfc(uVar11);
    return (long *)0x2;
  }
  FUN_00837554(&local_80);
  *param_5 = 0;
  if (param_7 != param_8) {
    while (param_2 != (long *)0x0) {
      if ((int *)param_2[3] == (int *)param_2[4]) {
        iVar9 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      else {
        iVar9 = *(int *)param_2[3];
      }
      bVar2 = iVar9 == -1;
      plVar14 = (long *)0x0;
      if (!bVar2) {
        plVar14 = param_2;
      }
      param_2 = plVar14;
      if (param_3 == (long *)0x0) goto LAB_0082dd70;
LAB_0082dd98:
      if ((int *)param_3[3] == (int *)param_3[4]) {
        iVar9 = (**(code **)(*param_3 + 0x48))(param_3);
      }
      else {
        iVar9 = *(int *)param_3[3];
      }
      plVar14 = (long *)0x0;
      if (iVar9 != -1) {
        plVar14 = param_3;
      }
      param_3 = plVar14;
      if (bVar2 == (iVar9 == -1)) goto LAB_0082e0a0;
LAB_0082ddd0:
      cVar4 = (**(code **)(*plVar15 + 0x68))(plVar15,*param_7,0);
      if (cVar4 == '%') {
        if (param_7 + 1 == param_8) goto LAB_0082e0a0;
        uVar5 = (**(code **)(*plVar15 + 0x68))(plVar15,param_7[1],0);
        if (((uVar5 & 0xff) == 0x45) || ((uVar5 & 0xff) == 0x30)) {
          if (param_7 + 2 == param_8) goto LAB_0082e0a0;
          uVar6 = (**(code **)(*plVar15 + 0x68))(plVar15,param_7[2],0);
          lVar13 = 8;
          uVar12 = uVar5;
        }
        else {
          uVar12 = 0;
          lVar13 = 4;
          uVar6 = uVar5;
        }
        param_7 = (undefined4 *)((long)param_7 + lVar13);
        param_2 = (long *)(**(code **)(*param_1 + 0x48))
                                    (param_1,param_2,param_3,param_4,param_5,param_6,uVar6,uVar12);
LAB_0082df00:
        param_7 = param_7 + 1;
      }
      else {
        uVar10 = (**(code **)(*plVar15 + 0x18))(plVar15,1,*param_7);
        if ((uVar10 & 1) == 0) {
          if ((undefined4 *)param_2[3] == (undefined4 *)param_2[4]) {
            uVar7 = (**(code **)(*param_2 + 0x48))(param_2);
          }
          else {
            uVar7 = *(undefined4 *)param_2[3];
          }
          iVar9 = (**(code **)(*plVar15 + 0x38))(plVar15,uVar7);
          iVar8 = (**(code **)(*plVar15 + 0x38))(plVar15,*param_7);
          if (iVar9 == iVar8) {
            if (param_2[3] == param_2[4]) {
              (**(code **)(*param_2 + 0x50))(param_2);
              goto LAB_0082df00;
            }
            param_2[3] = param_2[3] + 4;
            param_7 = param_7 + 1;
          }
          else {
            *param_5 = 4;
          }
        }
        else {
          do {
            param_7 = param_7 + 1;
            puVar1 = param_8;
            if (param_7 == param_8) break;
            uVar10 = (**(code **)(*plVar15 + 0x18))(plVar15,1,*param_7);
            puVar1 = param_7;
          } while ((uVar10 & 1) != 0);
          plVar14 = param_2;
          param_7 = puVar1;
          if (param_2 != (long *)0x0) goto LAB_0082df30;
LAB_0082dfa0:
          bVar3 = true;
          plVar14 = param_3;
          bVar2 = true;
          if (param_3 != (long *)0x0) goto LAB_0082df64;
          while (!bVar2) {
            while( true ) {
              if ((undefined4 *)param_2[3] == (undefined4 *)param_2[4]) {
                uVar7 = (**(code **)(*param_2 + 0x48))(param_2);
              }
              else {
                uVar7 = *(undefined4 *)param_2[3];
              }
              uVar10 = (**(code **)(*plVar15 + 0x18))(plVar15,1,uVar7);
              if ((uVar10 & 1) == 0) goto joined_r0x0082e068;
              if (param_2[3] == param_2[4]) {
                (**(code **)(*param_2 + 0x50))(param_2);
              }
              else {
                param_2[3] = param_2[3] + 4;
              }
              plVar14 = param_2;
              if (param_2 == (long *)0x0) goto LAB_0082dfa0;
LAB_0082df30:
              if ((int *)plVar14[3] == (int *)plVar14[4]) {
                iVar9 = (**(code **)(*plVar14 + 0x48))(plVar14);
              }
              else {
                iVar9 = *(int *)plVar14[3];
              }
              bVar3 = iVar9 == -1;
              param_2 = (long *)0x0;
              if (!bVar3) {
                param_2 = plVar14;
              }
              plVar14 = param_3;
              bVar2 = bVar3;
              if (param_3 == (long *)0x0) break;
LAB_0082df64:
              if ((int *)plVar14[3] == (int *)plVar14[4]) {
                iVar9 = (**(code **)(*plVar14 + 0x48))(plVar14);
              }
              else {
                iVar9 = *(int *)plVar14[3];
              }
              param_3 = (long *)0x0;
              if (iVar9 != -1) {
                param_3 = plVar14;
              }
              if (bVar3 == (iVar9 == -1)) goto joined_r0x0082e068;
            }
          }
        }
      }
joined_r0x0082e068:
      if ((param_7 == param_8) || (*param_5 != 0)) goto LAB_0082e0a8;
    }
    bVar2 = true;
    if (param_3 != (long *)0x0) goto LAB_0082dd98;
LAB_0082dd70:
    if (!bVar2) goto LAB_0082ddd0;
LAB_0082e0a0:
    *param_5 = 4;
  }
LAB_0082e0a8:
  if (param_2 == (long *)0x0) {
    bVar2 = true;
    plVar15 = (long *)0x0;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar9 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar9 = *(int *)param_2[3];
    }
    bVar2 = iVar9 == -1;
    plVar15 = (long *)0x0;
    if (!bVar2) {
      plVar15 = param_2;
    }
  }
  if (param_3 == (long *)0x0) {
    if (!bVar2) {
      return plVar15;
    }
  }
  else {
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar9 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar9 = *(int *)param_3[3];
    }
    if (bVar2 != (iVar9 == -1)) {
      return plVar15;
    }
  }
  *param_5 = *param_5 | 2;
  return plVar15;
}


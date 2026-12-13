// function: FUN_0082c578
// address: 0x82c578
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

long * FUN_0082c578(long *param_1,long *param_2,long *param_3,undefined8 param_4,uint *param_5,
                   undefined8 param_6,char *param_7,char *param_8)

{
  byte bVar1;
  bool bVar2;
  char *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  char *pcVar15;
  long *plVar16;
  long *plVar17;
  long local_80;
  undefined8 *local_78;
  undefined8 ***local_70;
  undefined8 **local_68;
  
  FUN_0081e5e0(&local_80,param_4);
  local_78 = &DAT_008848d8;
  if (DAT_008848d8 != -1) {
    local_68 = &local_78;
    local_70 = &local_68;
                    /* try { // try from 0082c5f4 to 0082c60b has its CatchHandler @ 0082ca3c */
    FUN_0081791c(&DAT_008848d8,&local_70,&LAB_0083c9f4);
  }
  if (((ulong)(*(long *)(local_80 + 0x18) - *(long *)(local_80 + 0x10) >> 3) <=
       (long)DAT_008848e0 - 1U) ||
     (plVar17 = *(long **)(*(long *)(local_80 + 0x10) + ((long)DAT_008848e0 - 1U) * 8),
     plVar17 == (long *)0x0)) {
                    /* try { // try from 0082ca38 to 0082ca3b has its CatchHandler @ 0082ca3c */
    uVar11 = FUN_0082012c();
                    /* catch() { ... } // from try @ 0082c5f4 with catch @ 0082ca3c
                       catch() { ... } // from try @ 0082ca38 with catch @ 0082ca3c */
    FUN_00837554(&local_80);
    FUN_0085cbfc(uVar11);
    return (long *)0x2;
  }
  FUN_00837554(&local_80);
  *param_5 = 0;
  if (param_7 != param_8) {
    while (param_2 != (long *)0x0) {
      if (param_2[3] == param_2[4]) {
        iVar10 = (**(code **)(*param_2 + 0x48))(param_2);
        bVar4 = iVar10 == -1;
        plVar16 = (long *)0x0;
        if (!bVar4) {
          plVar16 = param_2;
        }
        goto joined_r0x0082c698;
      }
      bVar4 = false;
      if (param_3 != (long *)0x0) goto LAB_0082c658;
LAB_0082c674:
      if (bVar4 != false) goto LAB_0082c97c;
LAB_0082c6c4:
      cVar6 = (**(code **)(*plVar17 + 0x48))(plVar17,*param_7,0);
      if (cVar6 == '%') {
        if (param_7 + 1 == param_8) goto LAB_0082c97c;
        uVar8 = (**(code **)(*plVar17 + 0x48))(plVar17,param_7[1],0);
        if (((uVar8 & 0xff) == 0x45) || ((uVar8 & 0xff) == 0x30)) {
          if (param_7 + 2 == param_8) goto LAB_0082c97c;
          uVar9 = (**(code **)(*plVar17 + 0x48))(plVar17,param_7[2],0);
          lVar13 = 2;
          uVar12 = uVar8;
        }
        else {
          uVar12 = 0;
          lVar13 = 1;
          uVar9 = uVar8;
        }
        param_7 = param_7 + lVar13;
        param_2 = (long *)(**(code **)(*param_1 + 0x48))
                                    (param_1,param_2,param_3,param_4,param_5,param_6,uVar9,uVar12);
LAB_0082c7b8:
        param_7 = param_7 + 1;
      }
      else {
        if ((-1 < (long)*param_7) && ((*(ulong *)(plVar17[2] + (long)*param_7 * 8) & 1) != 0)) {
          pcVar15 = param_7;
          do {
            pcVar15 = pcVar15 + 1;
            pcVar3 = param_8;
            if (pcVar15 == param_8) goto joined_r0x0082c888;
            pcVar3 = pcVar15;
            if ((long)*pcVar15 < 0) goto joined_r0x0082c888;
            param_7 = param_7 + 1;
          } while ((*(ulong *)(plVar17[2] + (long)*pcVar15 * 8) & 1) != 0);
LAB_0082c898:
          if (param_2 == (long *)0x0) goto LAB_0082c970;
LAB_0082c89c:
          if (param_2[3] == param_2[4]) {
            iVar10 = (**(code **)(*param_2 + 0x48))(param_2);
            bVar4 = iVar10 == -1;
            plVar16 = (long *)0x0;
            if (!bVar4) {
              plVar16 = param_2;
            }
          }
          else {
            bVar4 = false;
            plVar16 = param_2;
          }
          param_2 = plVar16;
          plVar16 = param_3;
          bVar2 = bVar4;
          if (param_3 == (long *)0x0) goto LAB_0082c910;
          do {
            param_3 = plVar16;
            if (plVar16[3] == plVar16[4]) {
              iVar10 = (**(code **)(*plVar16 + 0x48))(plVar16);
              param_3 = (long *)0x0;
              if (iVar10 != -1) {
                param_3 = plVar16;
              }
              if (bVar4 == (iVar10 == -1)) goto LAB_0082c850;
            }
            else if (bVar4 == false) goto LAB_0082c850;
            while( true ) {
              if ((byte *)param_2[3] == (byte *)param_2[4]) {
                uVar14 = (**(code **)(*param_2 + 0x48))(param_2);
                uVar14 = uVar14 & 0xff;
                if ((uint)uVar14 >> 7 != 0) goto LAB_0082c850;
              }
              else {
                bVar1 = *(byte *)param_2[3];
                uVar14 = (ulong)bVar1;
                if ((char)bVar1 < '\0') goto LAB_0082c850;
              }
              if ((*(ulong *)(plVar17[2] + uVar14 * 8) & 1) == 0) goto LAB_0082c850;
              if (param_2[3] != param_2[4]) {
                param_2[3] = param_2[3] + 1;
                goto LAB_0082c898;
              }
              (**(code **)(*param_2 + 0x50))(param_2);
              pcVar3 = param_7;
joined_r0x0082c888:
              param_7 = pcVar3;
              if (param_2 != (long *)0x0) goto LAB_0082c89c;
LAB_0082c970:
              bVar4 = true;
              bVar2 = true;
              plVar16 = param_3;
              if (param_3 != (long *)0x0) break;
LAB_0082c910:
              if (bVar2) goto LAB_0082c850;
            }
          } while( true );
        }
        if ((byte *)param_2[3] == (byte *)param_2[4]) {
          uVar8 = (**(code **)(*param_2 + 0x48))(param_2);
        }
        else {
          uVar8 = (uint)*(byte *)param_2[3];
        }
        cVar6 = (**(code **)(*plVar17 + 0x18))(plVar17,uVar8);
        cVar7 = (**(code **)(*plVar17 + 0x18))(plVar17,*param_7);
        if (cVar6 == cVar7) {
          if (param_2[3] == param_2[4]) {
            (**(code **)(*param_2 + 0x50))(param_2);
            goto LAB_0082c7b8;
          }
          param_7 = param_7 + 1;
          param_2[3] = param_2[3] + 1;
        }
        else {
          *param_5 = 4;
        }
      }
LAB_0082c850:
      if ((param_7 == param_8) || (*param_5 != 0)) goto LAB_0082c984;
    }
    bVar4 = true;
    plVar16 = param_2;
joined_r0x0082c698:
    param_2 = plVar16;
    if (param_3 == (long *)0x0) goto LAB_0082c674;
LAB_0082c658:
    if (param_3[3] == param_3[4]) {
      iVar10 = (**(code **)(*param_3 + 0x48))(param_3);
      plVar16 = (long *)0x0;
      if (iVar10 != -1) {
        plVar16 = param_3;
      }
      param_3 = plVar16;
      if (bVar4 == (iVar10 == -1)) goto LAB_0082c97c;
      goto LAB_0082c6c4;
    }
    if (bVar4) goto LAB_0082c6c4;
LAB_0082c97c:
    *param_5 = 4;
  }
LAB_0082c984:
  plVar17 = param_2;
  if (param_2 == (long *)0x0) {
    uVar5 = true;
  }
  else if (param_2[3] == param_2[4]) {
    iVar10 = (**(code **)(*param_2 + 0x48))(param_2);
    uVar5 = iVar10 == -1;
    plVar17 = (long *)0x0;
    if (!(bool)uVar5) {
      plVar17 = param_2;
    }
  }
  else {
    uVar5 = false;
  }
  if (param_3 == (long *)0x0) {
    if ((bool)uVar5 == false) {
      return plVar17;
    }
  }
  else if (param_3[3] == param_3[4]) {
    iVar10 = (**(code **)(*param_3 + 0x48))(param_3);
    if ((bool)uVar5 != (iVar10 == -1)) {
      return plVar17;
    }
  }
  else if ((bool)uVar5) {
    return plVar17;
  }
  *param_5 = *param_5 | 2;
  return plVar17;
}


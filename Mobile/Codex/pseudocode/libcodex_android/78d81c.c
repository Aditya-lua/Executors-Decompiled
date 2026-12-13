// function: FUN_0078d81c
// address: 0x78d81c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0078d81c(long param_1,int *param_2,int *param_3,ulong *param_4)

{
  undefined8 *puVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  void *pvVar14;
  undefined8 *unaff_x20;
  undefined8 *puVar15;
  size_t sVar16;
  ulong uVar17;
  ulong *puVar18;
  undefined8 *puVar19;
  ulong *puVar20;
  int local_6c;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  iVar4 = *param_3;
  if ((0x40 < iVar4) || (uVar11 = *param_4, *param_4 = uVar11 + 1, 0x7ff < uVar11))
  goto LAB_0078dd00;
  iVar5 = *param_2;
  if (9 < iVar5) {
    if (iVar5 - 10U < 2) {
LAB_0078d910:
      if (((iVar5 != 4) || ((*(byte *)(param_2 + 0xf) & 1) == 0)) ||
         ((*(byte *)((long)param_2 + 0x3d) & 1) == 0)) {
        if (*(char *)((long)param_2 + 0xcd) != '\x01') goto LAB_0078dd00;
        puVar19 = *(undefined8 **)(param_2 + 0x34);
        puVar3 = *(undefined8 **)(param_2 + 0x36);
        if (puVar19 != puVar3) {
          do {
            while( true ) {
              puVar15 = *(undefined8 **)(param_1 + 0x10);
              uVar9 = *puVar19;
              unaff_x20 = (undefined8 *)puVar15[1];
              if (unaff_x20 < (undefined8 *)puVar15[2]) break;
              pvVar14 = (void *)*puVar15;
              sVar16 = (long)unaff_x20 - (long)pvVar14;
              uVar11 = ((long)sVar16 >> 3) + 1;
              if (uVar11 >> 0x3d != 0) goto LAB_0078dd4c;
              uVar17 = (long)puVar15[2] - (long)pvVar14;
              uVar12 = (long)uVar17 >> 2;
              if (uVar12 <= uVar11) {
                uVar12 = uVar11;
              }
              if (0x7ffffffffffffff7 < uVar17) {
                uVar12 = 0x1fffffffffffffff;
              }
              if (uVar12 >> 0x3d != 0) goto LAB_0078dd34;
              lVar10 = FUN_00860984(uVar12 * 8);
              puVar1 = (undefined8 *)(lVar10 + sVar16);
              *puVar1 = uVar9;
              memcpy(puVar1 + -((long)sVar16 >> 3),pvVar14,sVar16);
              *puVar15 = puVar1 + -((long)sVar16 >> 3);
              puVar15[1] = puVar1 + 1;
              puVar15[2] = lVar10 + uVar12 * 8;
              if (pvVar14 != (void *)0x0) {
                free(pvVar14);
              }
              puVar19 = puVar19 + 1;
              puVar15[1] = puVar1 + 1;
              if (puVar19 == puVar3) goto LAB_0078dad8;
            }
            *unaff_x20 = uVar9;
            puVar19 = puVar19 + 1;
            puVar15[1] = unaff_x20 + 1;
          } while (puVar19 != puVar3);
        }
      }
    }
    else if (iVar5 == 0xc) {
      plVar7 = *(long **)(param_2 + 0x1e);
      if (plVar7 != (long *)0x0) {
        plVar13 = (long *)*plVar7;
        plVar7 = (long *)plVar7[1];
        if (plVar13 != plVar7) {
          iVar4 = iVar4 + 1;
          do {
            if (*plVar13 != 0) {
              plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x20);
              local_6c = iVar4;
              if (plVar8 == (long *)0x0) goto LAB_0078dd68;
              uVar11 = (**(code **)(*plVar8 + 0x30))(plVar8,*plVar13,&local_6c,param_4);
              if ((uVar11 & 1) == 0) goto LAB_0078dd00;
            }
            if (plVar13[2] != 0) {
              plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x20);
              local_6c = iVar4;
              if (plVar8 == (long *)0x0) goto LAB_0078dd68;
              uVar11 = (**(code **)(*plVar8 + 0x30))(plVar8,plVar13[2],&local_6c);
              if ((uVar11 & 1) == 0) goto LAB_0078dd00;
            }
            plVar13 = plVar13 + 5;
          } while (plVar13 != plVar7);
        }
      }
    }
    else if (iVar5 == 0xf) goto LAB_0078d910;
    goto LAB_0078dad8;
  }
  if (iVar5 < 7) {
    if (iVar5 != 0) {
      if (iVar5 != 4) goto LAB_0078dad8;
      goto LAB_0078d910;
    }
    goto LAB_0078dd00;
  }
  if (iVar5 == 7) {
    lVar10 = *(long *)(param_2 + 0x26);
joined_r0x0078daac:
    if (lVar10 != 0) {
      plVar7 = *(long **)(*(long *)(param_1 + 8) + 0x20);
      local_6c = iVar4 + 1;
      if (plVar7 != (long *)0x0) {
        uVar11 = (**(code **)(*plVar7 + 0x30))(plVar7,lVar10,&local_6c,param_4);
        if ((uVar11 & 1) == 0) goto LAB_0078dd00;
        goto LAB_0078dad8;
      }
LAB_0078dd68:
      if (*(long *)(lVar6 + 0x28) != local_68) goto LAB_0078dd9c;
      FUN_0045d7fc();
LAB_0078dd80:
      if (*(long *)(lVar6 + 0x28) == local_68) {
        FUN_002f8cb8(unaff_x20);
      }
      goto LAB_0078dd9c;
    }
LAB_0078dad8:
    if (param_2[0x32] == -1) {
      uVar9 = 1;
    }
    else {
      unaff_x20 = *(undefined8 **)(param_1 + 0x10);
      puVar20 = (ulong *)unaff_x20[1];
      uVar11 = (ulong)CONCAT41(param_2[0x32],(char)param_2[0x33]);
      if (puVar20 < (ulong *)unaff_x20[2]) {
        puVar18 = puVar20 + 1;
        *puVar20 = uVar11;
      }
      else {
        pvVar14 = (void *)*unaff_x20;
        sVar16 = (long)puVar20 - (long)pvVar14;
        uVar12 = ((long)sVar16 >> 3) + 1;
        if (uVar12 >> 0x3d != 0) goto LAB_0078dd80;
        puVar15 = (undefined8 *)((long)unaff_x20[2] - (long)pvVar14);
        uVar17 = (long)puVar15 >> 2;
        if ((ulong)((long)puVar15 >> 2) <= uVar12) {
          uVar17 = uVar12;
        }
        if ((undefined8 *)0x7ffffffffffffff7 < puVar15) {
          uVar17 = 0x1fffffffffffffff;
        }
        if (uVar17 >> 0x3d != 0) {
LAB_0078dd34:
          if (*(long *)(lVar6 + 0x28) != local_68) goto LAB_0078dd9c;
          FUN_00266a44();
LAB_0078dd4c:
          if (*(long *)(lVar6 + 0x28) != local_68) goto LAB_0078dd9c;
          FUN_002f8cb8(puVar15);
          goto LAB_0078dd68;
        }
        lVar10 = FUN_00860984(uVar17 * 8);
        puVar20 = (ulong *)(lVar10 + sVar16);
        puVar18 = puVar20 + 1;
        *puVar20 = uVar11;
        memcpy(puVar20 + -((long)sVar16 >> 3),pvVar14,sVar16);
        *unaff_x20 = puVar20 + -((long)sVar16 >> 3);
        unaff_x20[1] = puVar18;
        unaff_x20[2] = lVar10 + uVar17 * 8;
        if (pvVar14 != (void *)0x0) {
          free(pvVar14);
        }
      }
      uVar9 = 1;
      unaff_x20[1] = puVar18;
    }
  }
  else {
    if (iVar5 != 8) {
      if (iVar5 != 9) goto LAB_0078dad8;
      if (*(long *)(param_2 + 0x26) != 0) {
        plVar7 = *(long **)(*(long *)(param_1 + 8) + 0x20);
        local_6c = iVar4 + 1;
        if (plVar7 == (long *)0x0) goto LAB_0078dd68;
        uVar11 = (**(code **)(*plVar7 + 0x30))(plVar7,*(long *)(param_2 + 0x26),&local_6c);
        if ((uVar11 & 1) == 0) goto LAB_0078dd00;
      }
      lVar10 = *(long *)(param_2 + 0x2a);
      goto joined_r0x0078daac;
    }
    if ((*(long *)(param_2 + 0x26) != 0) && (*(long *)(param_2 + 0x2a) != 0)) {
      iVar4 = iVar4 + 1;
      plVar7 = *(long **)(*(long *)(param_1 + 8) + 0x20);
      local_6c = iVar4;
      if (plVar7 != (long *)0x0) {
        uVar11 = (**(code **)(*plVar7 + 0x30))(plVar7,*(long *)(param_2 + 0x26),&local_6c);
        if ((uVar11 & 1) != 0) {
          plVar7 = *(long **)(*(long *)(param_1 + 8) + 0x20);
          local_6c = iVar4;
          if (plVar7 == (long *)0x0) goto LAB_0078dd68;
          uVar11 = (**(code **)(*plVar7 + 0x30))
                             (plVar7,*(undefined8 *)(param_2 + 0x2a),&local_6c,param_4);
          if ((uVar11 & 1) != 0) goto LAB_0078dad8;
        }
        goto LAB_0078dd00;
      }
      goto LAB_0078dd68;
    }
    if (*(char *)((long)param_2 + 0xcd) == '\x01') {
      puVar20 = *(ulong **)(param_2 + 0x34);
      puVar18 = *(ulong **)(param_2 + 0x36);
      if (puVar20 != puVar18) {
        do {
          while( true ) {
            puVar15 = *(undefined8 **)(param_1 + 0x10);
            unaff_x20 = (undefined8 *)*puVar20;
            puVar2 = (ulong *)puVar15[1];
            if (puVar2 < (ulong *)puVar15[2]) break;
            pvVar14 = (void *)*puVar15;
            sVar16 = (long)puVar2 - (long)pvVar14;
            uVar11 = ((long)sVar16 >> 3) + 1;
            if (uVar11 >> 0x3d != 0) goto LAB_0078dd4c;
            uVar17 = (long)puVar15[2] - (long)pvVar14;
            uVar12 = (long)uVar17 >> 2;
            if (uVar12 <= uVar11) {
              uVar12 = uVar11;
            }
            if (0x7ffffffffffffff7 < uVar17) {
              uVar12 = 0x1fffffffffffffff;
            }
            if (uVar12 >> 0x3d != 0) goto LAB_0078dd34;
            lVar10 = FUN_00860984(uVar12 * 8);
            puVar2 = (ulong *)(lVar10 + sVar16);
            *puVar2 = (ulong)unaff_x20;
            memcpy(puVar2 + -((long)sVar16 >> 3),pvVar14,sVar16);
            *puVar15 = puVar2 + -((long)sVar16 >> 3);
            puVar15[1] = puVar2 + 1;
            puVar15[2] = lVar10 + uVar12 * 8;
            if (pvVar14 != (void *)0x0) {
              free(pvVar14);
            }
            puVar20 = puVar20 + 1;
            puVar15[1] = puVar2 + 1;
            if (puVar20 == puVar18) goto LAB_0078dad8;
          }
          *puVar2 = (ulong)unaff_x20;
          puVar20 = puVar20 + 1;
          puVar15[1] = puVar2 + 1;
        } while (puVar20 != puVar18);
      }
      goto LAB_0078dad8;
    }
LAB_0078dd00:
    uVar9 = 0;
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return uVar9;
  }
LAB_0078dd9c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


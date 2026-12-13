// function: FUN_00436964
// address: 0x436964
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00436964(long param_1,ulong param_2,int param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong __n;
  int iVar6;
  long *plVar7;
  long *plVar8;
  undefined1 *puVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  long local_280;
  undefined1 auStack_270 [512];
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  do {
    lVar13 = *(long *)(param_1 + 0x58);
    plVar1 = (long *)(lVar13 + (long)param_3 * 0x10);
    if (*(int *)((long)plVar1 + -4) == 5 || *(int *)((long)plVar1 + -4) == 3) {
      if (*(int *)((long)plVar1 + 0xc) != 5) {
        if (*(int *)((long)plVar1 + 0xc) != 3) goto LAB_00436acc;
        lVar5 = FUN_00422010(*plVar1,auStack_270);
        lVar5 = FUN_00423320(param_1,auStack_270,lVar5 - (long)auStack_270);
        *(undefined4 *)((long)plVar1 + 0xc) = 5;
        *plVar1 = lVar5;
      }
      plVar7 = (long *)(ulong)*(uint *)(*plVar1 + 0x14);
      if (*(uint *)(*plVar1 + 0x14) == 0) {
        if (*(int *)((long)plVar1 + -4) != 3) goto LAB_00436b1c;
        lVar13 = FUN_00422010(plVar1[-2],auStack_270);
        lVar13 = FUN_00423320(param_1,auStack_270,lVar13 - (long)auStack_270);
        *(undefined4 *)((long)plVar1 + -4) = 5;
        iVar11 = 2;
        plVar1[-2] = lVar13;
      }
      else {
        if ((int)param_2 < 2) {
          uVar12 = 1;
          if ((long *)0x1ff < plVar7) goto LAB_00436b68;
LAB_00436ac0:
          local_280 = 0;
          puVar9 = auStack_270;
        }
        else {
          uVar12 = 1;
          plVar4 = (long *)(lVar13 + (long)param_3 * 0x10);
          do {
            plVar8 = plVar4 + -2;
            if (*(int *)((long)plVar4 + -4) != 5) {
              if (*(int *)((long)plVar4 + -4) != 3) goto LAB_00436ab8;
              lVar5 = FUN_00422010(*plVar8,auStack_270);
              lVar5 = FUN_00423320(param_1,auStack_270,lVar5 - (long)auStack_270);
              *(undefined4 *)((long)plVar4 + -4) = 5;
              *plVar8 = lVar5;
            }
            if (0x40000000U - (long)plVar7 < (ulong)*(uint *)(*plVar8 + 0x14)) {
              if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_00436c5c;
              FUN_0041b234(param_1,"string length overflow");
              goto LAB_00436c38;
            }
            uVar12 = uVar12 + 1;
            plVar7 = (long *)((long)plVar7 + (ulong)*(uint *)(*plVar8 + 0x14));
            plVar4 = plVar8;
          } while ((param_2 & 0xffffffff) != uVar12);
          uVar12 = param_2 & 0xffffffff;
LAB_00436ab8:
          if (plVar7 < (long *)0x200) goto LAB_00436ac0;
LAB_00436b68:
          local_280 = FUN_004230c8(param_1,plVar7);
          puVar9 = (undefined1 *)(local_280 + 0x18);
        }
        iVar11 = (int)uVar12;
        uVar10 = 0;
        iVar6 = iVar11 + 1;
        plVar7 = (long *)(lVar13 + (uVar12 & 0xffffffff) * -0x10 + (long)param_3 * 0x10);
        do {
          plVar7 = plVar7 + 2;
          __n = (ulong)*(uint *)(*plVar7 + 0x14);
          memcpy(puVar9 + uVar10,(void *)(*plVar7 + 0x18),__n);
          iVar6 = iVar6 + -1;
          uVar10 = uVar10 + __n;
        } while (1 < iVar6);
        if (uVar10 < 0x200) {
          lVar13 = FUN_00423320(param_1,puVar9,uVar10);
        }
        else {
          lVar13 = FUN_00423150(param_1,local_280);
        }
        plVar1[(uVar12 & 0xffffffff) * -2 + 2] = lVar13;
        *(undefined4 *)((long)(plVar1 + (uVar12 & 0xffffffff) * -2 + 2) + 0xc) = 5;
      }
    }
    else {
LAB_00436acc:
      plVar7 = plVar1 + -2;
      lVar13 = FUN_004264c4(param_1,plVar7,0x12);
      if ((*(int *)(lVar13 + 0xc) == 0) &&
         (lVar13 = FUN_004264c4(param_1,plVar1,0x12), *(int *)(lVar13 + 0xc) == 0)) {
LAB_00436c38:
        if (*(long *)(lVar3 + 0x28) == local_70) {
          FUN_0041b3cc(param_1,plVar7,plVar1);
        }
        goto LAB_00436c5c;
      }
      FUN_004358ec(param_1,plVar7,lVar13,plVar7,plVar1);
LAB_00436b1c:
      iVar11 = 2;
    }
    uVar2 = (int)param_2 - (iVar11 + -1);
    param_2 = (ulong)uVar2;
    param_3 = param_3 - (iVar11 + -1);
    if ((int)uVar2 < 2) {
      if (*(long *)(lVar3 + 0x28) == local_70) {
        return;
      }
LAB_00436c5c:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  } while( true );
}


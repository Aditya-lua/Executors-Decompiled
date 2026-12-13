// function: FUN_00805ef8
// address: 0x805ef8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00805ef8(long param_1,undefined8 param_2,long param_3)

{
  bool bVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long local_88;
  long lStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_1 == 0) {
LAB_0080610c:
    lVar4 = *(long *)(lVar4 + 0x28);
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x28);
    if (uVar3 != 0) {
      lVar17 = uVar3 * 8;
      lVar6 = 0;
      lVar18 = -uVar3;
      lVar5 = *(long *)(param_1 + 0x20) + lVar17;
      uVar14 = uVar3;
LAB_00805f78:
      lVar15 = *(long *)(*(long *)(param_1 + 0x20) + uVar14 * 8 + -8);
      if ((((lVar15 != 0) && (*(int *)(lVar15 + 8) == DAT_00880e48)) &&
          (*(long *)(lVar15 + 0x30) == 0)) &&
         ((lVar7 = *(long *)(lVar15 + 0x28), lVar7 != 0 &&
          (uVar9 = *(ulong *)(lVar7 + 0x28), uVar9 != 0)))) {
        plVar8 = *(long **)(lVar7 + 0x20);
        lVar7 = uVar9 - 2;
        do {
          uVar16 = uVar9 - 1;
          lVar10 = plVar8[uVar16];
          if (lVar10 != 0) {
            if (((*(int *)(lVar10 + 8) == DAT_00880e98) && (*(long *)(lVar10 + 0x28) == 0)) &&
               (1 < uVar9)) {
              bVar1 = false;
              plVar11 = plVar8;
              goto LAB_0080601c;
            }
            break;
          }
          lVar7 = lVar7 + -1;
          uVar9 = uVar16;
        } while (uVar16 != 0);
      }
      goto LAB_00805f64;
    }
    lVar4 = *(long *)(lVar4 + 0x28);
  }
  uVar2 = 0;
  if (lVar4 == local_68) {
    return;
  }
LAB_00806150:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
LAB_0080601c:
  if (bVar1) {
    if (lVar7 == 0) goto LAB_00806034;
    bVar1 = true;
  }
  else {
    bVar1 = *plVar11 != 0;
    if (lVar7 == 0) goto LAB_00806030;
  }
  plVar11 = plVar11 + 1;
  lVar7 = lVar7 + -1;
  goto LAB_0080601c;
LAB_00806030:
  if (*plVar11 != 0) {
LAB_00806034:
    if (uVar14 < uVar3) {
      lVar19 = 0;
      lVar10 = 0;
      lVar7 = lVar6;
      lVar13 = 0;
      do {
        lVar12 = *(long *)(lVar5 + lVar7 * 8);
        if (lVar12 != 0) {
          lVar10 = lVar10 + 1;
          lVar19 = lVar12;
        }
        if (lVar12 == 0 || lVar13 != 0) {
          lVar12 = lVar13;
        }
        bVar1 = lVar7 != -1;
        lVar7 = lVar7 + 1;
        lVar13 = lVar12;
      } while (bVar1);
      if (lVar10 != 0) {
        if ((lVar10 == 1) && (*(int *)(lVar12 + 8) == DAT_00880e48)) {
          lVar7 = 0x40;
          lVar10 = lVar12;
LAB_00806098:
          if (*(int *)(lVar10 + 8) != DAT_00880e48) goto LAB_008060b4;
          lVar7 = lVar7 + -1;
          if (lVar7 != 0) goto code_r0x008060ac;
          goto LAB_00805f64;
        }
        local_88 = FUN_0043849c(param_2,lVar10 << 3);
        if (uVar14 < *(ulong *)(param_1 + 0x28)) {
          lVar18 = *(ulong *)(param_1 + 0x28) + lVar18;
          lVar5 = 0;
          plVar8 = (long *)(*(long *)(param_1 + 0x20) + lVar17);
          do {
            lVar6 = lVar5;
            if (*plVar8 != 0) {
              lVar6 = lVar5 + 1;
              *(long *)(local_88 + lVar5 * 8) = *plVar8;
            }
            lVar18 = lVar18 + -1;
            lVar5 = lVar6;
            plVar8 = plVar8 + 1;
          } while (lVar18 != 0);
        }
        local_78 = *(undefined8 *)(lVar12 + 0xc);
        uStack_70 = *(undefined8 *)(lVar19 + 0x14);
        lStack_80 = lVar10;
        uVar2 = FUN_0043849c(param_2,0x38);
        FUN_00439488(uVar2,&local_78,&local_88,1);
        uVar3 = *(ulong *)(param_1 + 0x28);
        lVar18 = uVar3 - uVar14;
        *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x28) + 0x20) + uVar16 * 8) = 0;
        *(undefined8 *)(lVar15 + 0x30) = uVar2;
        if (uVar14 <= uVar3 && lVar18 != 0) {
LAB_008060c4:
          memset((void *)(*(long *)(param_1 + 0x20) + uVar14 * 8),0,lVar18 << 3);
        }
LAB_008060e4:
        uVar2 = 1;
        *(long *)(param_3 + 0x10) = *(long *)(param_3 + 0x10) + 1;
        if (*(long *)(lVar4 + 0x28) == local_68) {
          return;
        }
        goto LAB_00806150;
      }
    }
  }
LAB_00805f64:
  uVar14 = uVar14 - 1;
  lVar18 = lVar18 + 1;
  lVar17 = lVar17 + -8;
  lVar6 = lVar6 + -1;
  if (uVar14 == 0) goto LAB_0080610c;
  goto LAB_00805f78;
code_r0x008060ac:
  lVar10 = *(long *)(lVar10 + 0x30);
  if (lVar10 == 0) {
LAB_008060b4:
    lVar18 = uVar3 - uVar14;
    plVar8[uVar16] = 0;
    *(long *)(lVar15 + 0x30) = lVar12;
    if (!(uVar14 <= uVar3 && lVar18 != 0)) goto LAB_008060e4;
    goto LAB_008060c4;
  }
  goto LAB_00806098;
}


// function: FUN_005a073c
// address: 0x5a073c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a073c(long param_1,long param_2,undefined8 param_3,byte param_4)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  long local_88;
  undefined8 uStack_80;
  byte *local_78;
  undefined4 local_70;
  byte local_6c [4];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar5 = 0;
  local_6c[0] = param_4;
  if (param_1 == 0) {
LAB_005a0e9c:
    if (*(long *)(lVar3 + 0x28) == local_68) {
      return;
    }
    goto LAB_005a0f28;
  }
  uVar9 = *(ulong *)(param_1 + 0x28);
  if (uVar9 != 0) {
    uVar12 = 0;
LAB_005a07b0:
    lVar14 = *(long *)(*(long *)(param_1 + 0x20) + uVar12 * 8);
    if ((((lVar14 != 0) && (*(int *)(lVar14 + 8) == DAT_00880eb8)) &&
        (*(long *)(lVar14 + 0x28) == 1)) &&
       (((*(long *)(lVar14 + 0x38) == 1 && ((*(byte *)(lVar14 + 0x40) & 1) == 0)) &&
        (((*(byte *)(lVar14 + 0x41) & 1) == 0 &&
         ((lVar13 = **(long **)(lVar14 + 0x20), lVar13 != 0 && (*(long *)(lVar13 + 0x38) == 0)))))))
       ) {
      uVar4 = FUN_00596d18(lVar13,param_3);
      uVar9 = *(ulong *)(param_1 + 0x28);
      if ((uVar4 & 1) == 0) {
        uVar4 = uVar12;
        do {
          uVar1 = uVar4 + 1;
          if (uVar9 <= uVar1) goto LAB_005a07a4;
          lVar16 = *(long *)(*(long *)(param_1 + 0x20) + 8 + uVar4 * 8);
          uVar4 = uVar1;
        } while (lVar16 == 0);
        if (((((*(int *)(lVar16 + 8) == DAT_00880ee8) && (*(long *)(lVar16 + 0x28) == 1)) &&
             (*(long *)(lVar16 + 0x38) == 1)) &&
            ((lVar7 = **(long **)(lVar16 + 0x20), lVar7 != 0 &&
             (*(int *)(lVar7 + 8) == DAT_00880d58)))) && (*(long *)(lVar7 + 0x20) == lVar13)) {
          for (lVar11 = **(long **)(lVar16 + 0x30); lVar11 != 0; lVar11 = *(long *)(lVar11 + 0x20))
          {
            if (*(int *)(lVar11 + 8) != DAT_00880d08) {
              if ((*(int *)(lVar11 + 8) == DAT_00880de8) && (*(int *)(lVar11 + 0x1c) == 0xf)) {
                lVar10 = lVar11;
                goto LAB_005a0908;
              }
              break;
            }
          }
        }
      }
    }
    goto LAB_005a07a4;
  }
  goto LAB_005a0e80;
  while (*(int *)(lVar10 + 8) == DAT_00880d08) {
LAB_005a0908:
    lVar10 = *(long *)(lVar10 + 0x20);
    if (lVar10 == 0) goto LAB_005a07a4;
  }
  if ((*(int *)(lVar10 + 8) == *(int *)(lVar7 + 8)) && (*(long *)(lVar10 + 0x20) == lVar13)) {
    lVar7 = **(long **)(lVar14 + 0x30);
    local_88 = lVar7;
    if (lVar7 != 0) {
      lVar10 = lVar7;
      do {
        if (*(int *)(lVar10 + 8) != DAT_00880d08) {
          uVar9 = FUN_00598318(lVar7,lVar13);
          if ((uVar9 & 1) != 0) break;
          puVar8 = (undefined8 *)(lVar11 + 0x28);
          uVar9 = FUN_00598318(*puVar8,lVar13);
          if ((uVar9 & 1) != 0) break;
          if (*(int *)(lVar10 + 8) == DAT_00880d18) {
            uVar9 = FUN_005a20ac(*puVar8,0x60,0);
            if (0x5f < uVar9) break;
            **(undefined8 **)(lVar14 + 0x30) = *puVar8;
          }
          else {
            uVar9 = FUN_005a20ac(lVar7,0x60,0);
            uVar4 = FUN_005a20ac(*puVar8,0x60,0);
            if ((0x5f < uVar9) || (0x5f < uVar4)) break;
            local_70 = 0xf;
            uVar5 = FUN_005a23c0(param_2,lVar16 + 0xc,&local_70,&local_88,puVar8);
            **(undefined8 **)(lVar14 + 0x30) = uVar5;
          }
          uVar5 = 1;
          *(undefined8 *)(*(long *)(param_1 + 0x20) + uVar1 * 8) = 0;
          if (*(long *)(lVar3 + 0x28) == local_68) {
            return;
          }
          goto LAB_005a0f28;
        }
        lVar10 = *(long *)(lVar10 + 0x20);
      } while (lVar10 != 0);
    }
    uVar9 = *(ulong *)(param_1 + 0x28);
  }
LAB_005a07a4:
  uVar12 = uVar12 + 1;
  if (uVar9 <= uVar12) goto LAB_005a0a2c;
  goto LAB_005a07b0;
LAB_005a0a2c:
  if (uVar9 != 0) {
    plVar15 = *(long **)(param_1 + 0x20);
    plVar2 = plVar15 + uVar9;
    do {
      lVar14 = *plVar15;
      if (lVar14 == 0) goto LAB_005a0a5c;
      iVar6 = *(int *)(lVar14 + 8);
      if (iVar6 == DAT_00880e38) {
        uVar9 = FUN_005a073c(lVar14,param_2,param_3,local_6c[0]);
        if ((uVar9 & 1) == 0) {
          iVar6 = *(int *)(lVar14 + 8);
          goto LAB_005a0a9c;
        }
LAB_005a0e98:
        uVar5 = 1;
        goto LAB_005a0e9c;
      }
LAB_005a0a9c:
      if (iVar6 == DAT_00880e48) {
        uVar9 = FUN_005a073c(*(undefined8 *)(lVar14 + 0x28),param_2,param_3,local_6c[0]);
        if ((uVar9 & 1) != 0) goto LAB_005a0e98;
        lVar13 = lVar14;
        while (lVar13 = *(long *)(lVar13 + 0x30), lVar13 != 0) {
          if (*(int *)(lVar13 + 8) != DAT_00880e48) {
            if ((*(int *)(lVar13 + 8) == DAT_00880e38) &&
               (uVar9 = FUN_005a073c(lVar13,param_2,param_3,local_6c[0]), (uVar9 & 1) != 0))
            goto LAB_005a0e98;
            break;
          }
          uVar9 = FUN_005a073c(*(undefined8 *)(lVar13 + 0x28),param_2,param_3,local_6c[0]);
          if ((uVar9 & 1) != 0) goto LAB_005a0e98;
        }
      }
      iVar6 = *(int *)(lVar14 + 8);
      if (iVar6 == DAT_00880e58) {
        uVar9 = FUN_005a073c(*(undefined8 *)(lVar14 + 0x28),param_2,param_3);
        if ((uVar9 & 1) != 0) goto LAB_005a0e98;
        iVar6 = *(int *)(lVar14 + 8);
      }
      if (iVar6 == DAT_00880e68) {
        uVar9 = FUN_005a073c(*(undefined8 *)(lVar14 + 0x28),param_2,param_3,local_6c[0] & 1);
        if ((uVar9 & 1) != 0) goto LAB_005a0e98;
        iVar6 = *(int *)(lVar14 + 8);
      }
      if (iVar6 == DAT_00880ec8) {
        uVar9 = FUN_005a073c(*(undefined8 *)(lVar14 + 0x40),param_2,param_3,local_6c[0] & 1);
        if ((uVar9 & 1) != 0) goto LAB_005a0e98;
        iVar6 = *(int *)(lVar14 + 8);
      }
      if ((iVar6 == DAT_00880ed8) &&
         (uVar9 = FUN_005a073c(*(undefined8 *)(lVar14 + 0x40),param_2,param_3,local_6c[0] & 1),
         (uVar9 & 1) != 0)) goto LAB_005a0e98;
      if ((local_6c[0] & 1) != 0) {
        iVar6 = *(int *)(lVar14 + 8);
        if ((iVar6 == DAT_00880f08) && (*(long *)(lVar14 + 0x28) != 0)) {
          uVar9 = FUN_005a073c(*(undefined8 *)(*(long *)(lVar14 + 0x28) + 0x90),param_2,param_3,1);
          if ((uVar9 & 1) != 0) goto LAB_005a0e98;
          iVar6 = *(int *)(lVar14 + 8);
        }
        if ((iVar6 == DAT_00880f18) && (*(long *)(lVar14 + 0x28) != 0)) {
          uVar9 = FUN_005a073c(*(undefined8 *)(*(long *)(lVar14 + 0x28) + 0x90),param_2,param_3,
                               local_6c[0]);
          if ((uVar9 & 1) != 0) goto LAB_005a0e98;
          iVar6 = *(int *)(lVar14 + 8);
        }
        local_78 = local_6c;
        local_88 = param_2;
        uStack_80 = param_3;
        if (((iVar6 == DAT_00880e48) || (iVar6 == DAT_00880e58)) || (iVar6 == DAT_00880e68)) {
LAB_005a0a4c:
          uVar9 = FUN_005a2468(*(undefined8 *)(lVar14 + 0x20),&local_88);
          if ((uVar9 & 1) != 0) goto LAB_005a0e98;
        }
        else if (iVar6 == DAT_00880e98) {
          if (*(long *)(lVar14 + 0x28) != 0) {
            lVar13 = *(long *)(lVar14 + 0x28) << 3;
            puVar8 = *(undefined8 **)(lVar14 + 0x20);
            do {
              uVar9 = FUN_005a2468(*puVar8,&local_88);
              if ((uVar9 & 1) != 0) goto LAB_005a0e98;
              lVar13 = lVar13 + -8;
              puVar8 = puVar8 + 1;
            } while (lVar13 != 0);
          }
        }
        else {
          if (iVar6 == DAT_00880ea8) goto LAB_005a0a4c;
          if (iVar6 == DAT_00880eb8) {
            if (*(long *)(lVar14 + 0x38) != 0) {
              lVar13 = *(long *)(lVar14 + 0x38) << 3;
              puVar8 = *(undefined8 **)(lVar14 + 0x30);
              do {
                uVar9 = FUN_005a2468(*puVar8,&local_88);
                if ((uVar9 & 1) != 0) goto LAB_005a0e98;
                lVar13 = lVar13 + -8;
                puVar8 = puVar8 + 1;
              } while (lVar13 != 0);
            }
          }
          else {
            if (iVar6 == DAT_00880ec8) {
              uVar9 = FUN_005a2468(*(undefined8 *)(lVar14 + 0x28),&local_88);
              if (((uVar9 & 1) == 0) &&
                 (uVar9 = FUN_005a2468(*(undefined8 *)(lVar14 + 0x30),&local_88), (uVar9 & 1) == 0))
              {
                uVar9 = FUN_005a2468(*(undefined8 *)(lVar14 + 0x38),&local_88);
joined_r0x005a0d78:
                if ((uVar9 & 1) == 0) goto LAB_005a0a5c;
              }
              goto LAB_005a0e98;
            }
            if (iVar6 == DAT_00880ed8) {
              if (*(long *)(lVar14 + 0x38) != 0) {
                lVar13 = *(long *)(lVar14 + 0x38) << 3;
                puVar8 = *(undefined8 **)(lVar14 + 0x30);
                do {
                  uVar9 = FUN_005a2468(*puVar8,&local_88);
                  if ((uVar9 & 1) != 0) goto LAB_005a0e98;
                  lVar13 = lVar13 + -8;
                  puVar8 = puVar8 + 1;
                } while (lVar13 != 0);
              }
            }
            else if (iVar6 == DAT_00880ee8) {
              if (*(long *)(lVar14 + 0x28) != 0) {
                lVar13 = *(long *)(lVar14 + 0x28) << 3;
                puVar8 = *(undefined8 **)(lVar14 + 0x20);
                do {
                  uVar9 = FUN_005a2468(*puVar8,&local_88);
                  if ((uVar9 & 1) != 0) goto LAB_005a0e98;
                  lVar13 = lVar13 + -8;
                  puVar8 = puVar8 + 1;
                } while (lVar13 != 0);
              }
              if (*(long *)(lVar14 + 0x38) != 0) {
                lVar13 = *(long *)(lVar14 + 0x38) << 3;
                puVar8 = *(undefined8 **)(lVar14 + 0x30);
                do {
                  uVar9 = FUN_005a2468(*puVar8,&local_88);
                  if ((uVar9 & 1) != 0) goto LAB_005a0e98;
                  lVar13 = lVar13 + -8;
                  puVar8 = puVar8 + 1;
                } while (lVar13 != 0);
              }
            }
            else {
              if (iVar6 == DAT_00880ef8) {
                uVar9 = FUN_005a2468(*(undefined8 *)(lVar14 + 0x28),&local_88);
                if ((uVar9 & 1) == 0) {
                  uVar9 = FUN_005a2468(*(undefined8 *)(lVar14 + 0x30),&local_88);
                  goto joined_r0x005a0d78;
                }
                goto LAB_005a0e98;
              }
              if (iVar6 == DAT_00880f08) goto LAB_005a0a4c;
            }
          }
        }
      }
LAB_005a0a5c:
      plVar15 = plVar15 + 1;
    } while (plVar15 != plVar2);
  }
LAB_005a0e80:
  uVar5 = 0;
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_005a0f28:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


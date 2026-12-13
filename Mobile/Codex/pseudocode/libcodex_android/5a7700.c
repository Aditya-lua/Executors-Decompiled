// function: FUN_005a7700
// address: 0x5a7700
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_005a7700(ulong param_1,undefined8 param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  
  if (param_1 != 0) {
    uVar6 = param_1;
LAB_005a775c:
    iVar2 = DAT_00880f18;
    uVar3 = (uint)param_1;
    if (0x180 < param_3) goto LAB_005a7b0c;
    iVar1 = *(int *)(uVar6 + 8);
    if (iVar1 == DAT_00880e38) {
      if (*(long *)(uVar6 + 0x28) != 0) {
        lVar8 = *(long *)(uVar6 + 0x28) * 8;
        puVar7 = *(undefined8 **)(uVar6 + 0x20);
        goto LAB_005a79a4;
      }
      goto LAB_005a7ae8;
    }
    if (iVar1 == DAT_00880e48) {
      lVar8 = param_3 + 1;
      uVar4 = FUN_005a434c(*(undefined8 *)(uVar6 + 0x20),param_2,lVar8);
      if (((uVar4 & 1) == 0) ||
         (param_1 = FUN_005a7700(*(undefined8 *)(uVar6 + 0x28),param_2,lVar8), (param_1 & 1) == 0))
      goto LAB_005a7b0c;
      while( true ) {
        uVar6 = *(ulong *)(uVar6 + 0x30);
        uVar3 = (uint)(uVar6 == 0);
        if (uVar6 == 0) goto LAB_005a7b10;
        if (*(int *)(uVar6 + 8) != DAT_00880e48) break;
        uVar4 = FUN_005a434c(*(undefined8 *)(uVar6 + 0x20),param_2,lVar8);
        if (((uVar4 & 1) == 0) ||
           (param_1 = FUN_005a7700(*(undefined8 *)(uVar6 + 0x28),param_2,lVar8), (param_1 & 1) == 0)
           ) goto LAB_005a7b10;
      }
    }
    else {
      if (iVar1 != DAT_00880e58) {
        if (iVar1 == DAT_00880e68) {
          uVar4 = FUN_005a7700(*(undefined8 *)(uVar6 + 0x28),param_2,param_3 + 1);
          if ((uVar4 & 1) == 0) goto LAB_005a7b0c;
        }
        else {
          if (iVar1 == DAT_00880e98) {
            if (*(long *)(uVar6 + 0x28) != 0) {
              lVar8 = *(long *)(uVar6 + 0x28) * 8;
              puVar7 = *(undefined8 **)(uVar6 + 0x20);
              goto LAB_005a7a1c;
            }
            goto LAB_005a7ae8;
          }
          if (iVar1 != DAT_00880ea8) {
            if (iVar1 == DAT_00880eb8) {
              if (*(long *)(uVar6 + 0x38) != 0) {
                lVar8 = *(long *)(uVar6 + 0x38) * 8;
                puVar7 = *(undefined8 **)(uVar6 + 0x30);
                goto LAB_005a7a58;
              }
              goto LAB_005a7ae8;
            }
            if (iVar1 == DAT_00880ec8) {
              lVar8 = param_3 + 1;
              uVar4 = FUN_005a434c(*(undefined8 *)(uVar6 + 0x28),param_2,lVar8);
              if ((((uVar4 & 1) == 0) ||
                  (uVar4 = FUN_005a434c(*(undefined8 *)(uVar6 + 0x30),param_2,lVar8),
                  (uVar4 & 1) == 0)) ||
                 (param_1 = FUN_005a434c(*(undefined8 *)(uVar6 + 0x38),param_2,lVar8),
                 (param_1 & 1) == 0)) goto LAB_005a7b0c;
              uVar6 = *(ulong *)(uVar6 + 0x40);
            }
            else {
              if (iVar1 != DAT_00880ed8) {
                if (iVar1 == DAT_00880ee8) {
                  if (*(long *)(uVar6 + 0x28) == 0) goto LAB_005a7aac;
                  lVar8 = *(long *)(uVar6 + 0x28) << 3;
                  puVar7 = *(undefined8 **)(uVar6 + 0x20);
                  goto LAB_005a7a90;
                }
                if (iVar1 == DAT_00880ef8) {
                  uVar4 = FUN_005a434c(*(undefined8 *)(uVar6 + 0x28),param_2,param_3 + 1);
                  if ((uVar4 & 1) != 0) {
                    uVar5 = *(undefined8 *)(uVar6 + 0x30);
                    goto LAB_005a79e4;
                  }
                  goto LAB_005a7b0c;
                }
                if (iVar1 != DAT_00880f08) {
                  if (iVar1 == DAT_00880f18) {
                    if (*(long *)(uVar6 + 0x28) == 0) {
                      uVar3 = 1;
                    }
                    else {
                      uVar3 = FUN_005a7700(*(undefined8 *)(*(long *)(uVar6 + 0x28) + 0x90),param_2,
                                           param_3 + 1);
                    }
                  }
                  uVar3 = iVar1 != iVar2 | uVar3;
                  goto LAB_005a7b10;
                }
                param_1 = FUN_005a434c(*(undefined8 *)(uVar6 + 0x20),param_2,param_3 + 1);
                if ((param_1 & 1) == 0) goto LAB_005a7b0c;
                if (*(long *)(uVar6 + 0x28) != 0) {
                  uVar6 = *(ulong *)(*(long *)(uVar6 + 0x28) + 0x90);
                  goto joined_r0x005a7820;
                }
                goto LAB_005a7ae8;
              }
              if (*(long *)(uVar6 + 0x38) != 0) {
                lVar8 = *(long *)(uVar6 + 0x38) << 3;
                puVar7 = *(undefined8 **)(uVar6 + 0x30);
                do {
                  param_1 = FUN_005a434c(*puVar7,param_2,param_3 + 1);
                  if ((param_1 & 1) == 0) goto LAB_005a7b0c;
                  lVar8 = lVar8 + -8;
                  puVar7 = puVar7 + 1;
                } while (lVar8 != 0);
              }
              uVar6 = *(ulong *)(uVar6 + 0x40);
            }
            goto joined_r0x005a7820;
          }
        }
        uVar5 = *(undefined8 *)(uVar6 + 0x20);
LAB_005a79e4:
        uVar6 = FUN_005a434c(uVar5,param_2,param_3 + 1);
        return uVar6;
      }
      param_1 = FUN_005a434c(*(undefined8 *)(uVar6 + 0x20),param_2,param_3 + 1);
      if ((param_1 & 1) == 0) goto LAB_005a7b0c;
      uVar6 = *(ulong *)(uVar6 + 0x28);
    }
joined_r0x005a7820:
    param_3 = param_3 + 1;
    if (uVar6 == 0) goto LAB_005a7ae8;
    goto LAB_005a775c;
  }
  goto LAB_005a7ae8;
  while (puVar7 = puVar7 + 1, lVar8 != 0) {
LAB_005a79a4:
    lVar8 = lVar8 + -8;
    uVar3 = FUN_005a7700(*puVar7,param_2,param_3 + 1);
    if ((uVar3 & 1) == 0) break;
  }
  goto LAB_005a7b10;
  while (puVar7 = puVar7 + 1, lVar8 != 0) {
LAB_005a7a1c:
    lVar8 = lVar8 + -8;
    uVar3 = FUN_005a434c(*puVar7,param_2,param_3 + 1);
    if ((uVar3 & 1) == 0) break;
  }
  goto LAB_005a7b10;
  while (puVar7 = puVar7 + 1, lVar8 != 0) {
LAB_005a7a58:
    lVar8 = lVar8 + -8;
    uVar3 = FUN_005a434c(*puVar7,param_2,param_3 + 1);
    if ((uVar3 & 1) == 0) break;
  }
  goto LAB_005a7b10;
LAB_005a7b0c:
  uVar3 = 0;
  goto LAB_005a7b10;
  while (lVar8 = lVar8 + -8, puVar7 = puVar7 + 1, lVar8 != 0) {
LAB_005a7a90:
    uVar4 = FUN_005a434c(*puVar7,param_2,param_3 + 1);
    if ((uVar4 & 1) == 0) goto LAB_005a7b0c;
  }
LAB_005a7aac:
  if (*(long *)(uVar6 + 0x38) != 0) {
    lVar8 = *(long *)(uVar6 + 0x38) * 8;
    puVar7 = *(undefined8 **)(uVar6 + 0x30);
    do {
      lVar8 = lVar8 + -8;
      uVar3 = FUN_005a434c(*puVar7,param_2,param_3 + 1);
      if ((uVar3 & 1) == 0) break;
      puVar7 = puVar7 + 1;
    } while (lVar8 != 0);
    goto LAB_005a7b10;
  }
LAB_005a7ae8:
  uVar3 = 1;
LAB_005a7b10:
  return (ulong)(uVar3 & 1);
}


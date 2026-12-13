// function: FUN_0080585c
// address: 0x80585c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_0080585c(long param_1,undefined8 param_2,ulong param_3)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  uint uVar19;
  
  uVar19 = 0;
  if ((param_1 != 0) && (param_3 < 0x181)) {
    if (*(long *)(param_1 + 0x28) != 0) {
      plVar18 = *(long **)(param_1 + 0x20);
      uVar19 = 0;
      plVar1 = plVar18 + *(long *)(param_1 + 0x28);
LAB_008058d8:
      lVar15 = *plVar18;
      if (lVar15 != 0) {
        iVar3 = *(int *)(lVar15 + 8);
        if (iVar3 == DAT_00880e38) {
LAB_008058c0:
          uVar6 = FUN_0080585c(lVar15,param_2,param_3 + 1);
          uVar19 = uVar6 | uVar19;
          goto LAB_008058cc;
        }
        if (iVar3 != DAT_00880e48) {
          if ((iVar3 == DAT_00880e58) || (iVar3 == DAT_00880e68)) {
            lVar15 = *(long *)(lVar15 + 0x28);
          }
          else {
            if ((iVar3 != DAT_00880ec8) && (iVar3 != DAT_00880ed8)) goto LAB_008058cc;
            lVar15 = *(long *)(lVar15 + 0x40);
          }
          goto LAB_008058c0;
        }
        if (0x17f < param_3) goto LAB_008058cc;
        uVar6 = 0;
LAB_00805910:
        uVar7 = FUN_0080585c(*(undefined8 *)(lVar15 + 0x28),param_2,param_3 + 2);
        lVar16 = *(long *)(lVar15 + 0x30);
        uVar6 = uVar7 | uVar6;
        if (lVar16 == 0) goto LAB_00805b48;
        if (*(int *)(lVar16 + 8) != DAT_00880e38) goto LAB_00805b14;
        uVar7 = FUN_0080585c(lVar16,param_2,param_3 + 2);
        plVar2 = *(long **)(lVar16 + 0x20);
        lVar17 = *(long *)(lVar16 + 0x28);
        if (lVar17 != 0) {
          lVar13 = 0;
          lVar10 = lVar17 * 8;
          plVar14 = plVar2;
          do {
            if ((*plVar14 != 0) && (bVar5 = lVar13 != 0, lVar13 = *plVar14, bVar5))
            goto LAB_008059a8;
            lVar10 = lVar10 + -8;
            plVar14 = plVar14 + 1;
          } while (lVar10 != 0);
          if ((lVar13 != 0) && (*(int *)(lVar13 + 8) == DAT_00880e48)) {
            *(long *)(lVar15 + 0x30) = lVar13;
            uVar19 = 1;
            goto LAB_008058cc;
          }
        }
LAB_008059a8:
        lVar10 = *(long *)(lVar15 + 0x28);
        uVar6 = uVar7 | uVar6;
        if ((lVar10 != 0) && (lVar13 = *(long *)(lVar10 + 0x28), lVar13 != 0)) {
          plVar14 = *(long **)(lVar10 + 0x20);
          uVar12 = lVar13 * 8 - 8;
          uVar7 = (uint)uVar12;
          if ((~uVar7 & 0x18) == 0) {
            plVar11 = plVar14;
          }
          else {
            lVar10 = -((ulong)((uVar7 >> 3) + 1) & 3);
            plVar9 = plVar14;
            do {
              plVar11 = plVar9 + 1;
              if (*plVar9 != 0) goto LAB_00805b14;
              bVar5 = lVar10 != -1;
              lVar10 = lVar10 + 1;
              plVar9 = plVar11;
            } while (bVar5);
          }
          if (0x17 < uVar12) {
            do {
              if ((((*plVar11 != 0) || (plVar11[1] != 0)) || (plVar11[2] != 0)) || (plVar11[3] != 0)
                 ) goto LAB_00805b14;
              plVar11 = plVar11 + 4;
            } while (plVar11 != plVar14 + lVar13);
          }
        }
        if (lVar17 != 0) {
          uVar12 = lVar17 * 8 - 8;
          uVar7 = (uint)uVar12;
          if ((~uVar7 & 0x18) == 0) {
            plVar9 = plVar2;
          }
          else {
            lVar10 = -((ulong)((uVar7 >> 3) + 1) & 3);
            plVar14 = plVar2;
            do {
              plVar9 = plVar14 + 1;
              if (*plVar14 != 0) goto LAB_00805ab8;
              bVar5 = lVar10 != -1;
              lVar10 = lVar10 + 1;
              plVar14 = plVar9;
            } while (bVar5);
          }
          if (0x17 < uVar12) {
            do {
              if (((*plVar9 != 0) || (plVar9[1] != 0)) || ((plVar9[2] != 0 || (plVar9[3] != 0))))
              goto LAB_00805ab8;
              plVar9 = plVar9 + 4;
            } while (plVar9 != plVar2 + lVar17);
          }
        }
        goto LAB_00805b14;
      }
      goto LAB_008058cc;
    }
    uVar19 = 0;
  }
LAB_00805c9c:
  return uVar19 & 1;
LAB_00805ab8:
  lVar17 = *(long *)(lVar15 + 0x20);
  if (lVar17 == 0) {
    lVar15 = *(long *)(lVar15 + 0x30);
joined_r0x00805b44:
    if ((lVar15 == 0) || (*(int *)(lVar15 + 8) != DAT_00880e48)) goto LAB_00805b48;
    goto LAB_00805910;
  }
  iVar3 = *(int *)(lVar17 + 8);
  if (iVar3 == DAT_00880d08) {
    if (*(long *)(lVar17 + 0x20) != 0) {
      lVar17 = *(long *)(lVar17 + 0x20);
    }
    iVar3 = *(int *)(lVar17 + 8);
  }
  if ((iVar3 == DAT_00880dd8) && (*(int *)(lVar17 + 0x1c) == 0)) {
    lVar10 = *(long *)(lVar17 + 0x20);
    if (lVar10 == 0) {
LAB_00805b14:
      lVar15 = *(long *)(lVar15 + 0x30);
      goto joined_r0x00805b44;
    }
  }
  else if (iVar3 == DAT_00880d28) {
    bVar4 = *(byte *)(lVar17 + 0x1c);
    lVar10 = FUN_0043849c(param_2,0x20);
    FUN_0043879c(lVar10,lVar17 + 0xc,(bVar4 ^ 0xff) & 1);
  }
  else if ((iVar3 == DAT_00880de8) && ((*(uint *)(lVar17 + 0x1c) & 0xfffffffe) == 8)) {
    uVar8 = 8;
    if (*(uint *)(lVar17 + 0x1c) != 9) {
      uVar8 = 9;
    }
    lVar10 = FUN_0043849c(8,param_2,0x30);
    FUN_00438f5c(lVar10,lVar17 + 0xc,uVar8,*(undefined8 *)(lVar17 + 0x20),
                 *(undefined8 *)(lVar17 + 0x28));
  }
  else {
    lVar10 = FUN_0043849c(param_2,0x28);
    FUN_00438ec4(lVar10,lVar17 + 0xc,0,lVar17);
  }
  *(long *)(lVar15 + 0x20) = lVar10;
  *(long *)(lVar15 + 0x28) = lVar16;
  uVar19 = 1;
  *(undefined8 *)(lVar15 + 0x30) = 0;
  goto LAB_008058cc;
LAB_00805b48:
  uVar19 = uVar6 | uVar19;
LAB_008058cc:
  plVar18 = plVar18 + 1;
  if (plVar18 == plVar1) goto LAB_00805c9c;
  goto LAB_008058d8;
}


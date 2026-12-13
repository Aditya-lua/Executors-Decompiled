// function: FUN_005b0934
// address: 0x5b0934
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_005b0934(long param_1,long param_2)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  undefined8 uVar13;
  byte bVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  
  if (*(long *)(param_2 + 0x28) == 0) {
    return;
  }
  bVar14 = 0;
  bVar12 = false;
  uVar16 = 0;
  uVar17 = 0;
  bVar5 = false;
  bVar6 = false;
LAB_005b0998:
  do {
    if ((*(byte *)(param_1 + 0x41) & 1) != 0) {
      return;
    }
    if ((*(byte *)(param_1 + 0x43) & 1) != 0) {
      return;
    }
    if (*(char **)(param_1 + 0x10) != (char *)0x0) {
      if (*(uint *)(param_1 + 0x18) < 2) {
        *(undefined4 *)(param_1 + 0x18) = 0x100;
        if (**(char **)(param_1 + 0x10) == '\x01') {
          uVar13 = FUN_0085b1e0(1);
          lVar15 = FUN_0085b3c8(uVar13,&PTR_PTR_0086f068,0);
          if ((*(byte *)(lVar15 + 0x41) & 1) != 0) {
            return;
          }
          if ((*(byte *)(lVar15 + 0x43) & 1) != 0) {
            return;
          }
          if (*(char *)(lVar15 + 0x44) == '\x01') {
            *(undefined1 *)(lVar15 + 0x43) = 1;
            return;
          }
          if (*(char *)(lVar15 + 0x45) == '\x01') {
            if (*(uint *)(lVar15 + 4) != 0) {
              uVar16 = (ulong)(*(byte *)(lVar15 + 0x20) >> 1);
              if ((*(byte *)(lVar15 + 0x20) & 1) != 0) {
                uVar16 = *(ulong *)(lVar15 + 0x28);
              }
              if ((*(ulong *)(lVar15 + 0x48) <= uVar16) &&
                 ((ulong)*(uint *)(lVar15 + 4) < uVar16 - *(ulong *)(lVar15 + 0x48))) {
                *(undefined1 *)(lVar15 + 0x43) = 1;
                return;
              }
            }
            *(undefined1 *)(lVar15 + 0x45) = 0;
          }
          if (*(long *)(lVar15 + 8) != 0) {
            bVar14 = *(byte *)(lVar15 + 0x20);
            uVar16 = (ulong)(bVar14 >> 1);
            if ((bVar14 & 1) != 0) {
              uVar16 = *(ulong *)(lVar15 + 0x28);
            }
            if (uVar16 <= *(long *)(lVar15 + 8) - 1U) {
              FUN_0081c344((byte *)(lVar15 + 0x20),10);
              goto LAB_005b0ef8;
            }
          }
          *(undefined1 *)(lVar15 + 0x41) = 1;
LAB_005b0ef8:
          *(undefined1 *)(lVar15 + 0x40) = 1;
          return;
        }
      }
      else {
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) - 1;
      }
    }
    iVar7 = DAT_00880eb8;
    lVar15 = *(long *)(*(long *)(param_2 + 0x20) + uVar16 * 8);
    if (lVar15 != 0) {
      iVar3 = *(int *)(lVar15 + 8);
      bVar11 = true;
      bVar8 = iVar3 == DAT_00880ee8;
      bVar9 = iVar3 == DAT_00880ef8;
      bVar10 = iVar3 == DAT_00880ea8;
      if (((((iVar3 != DAT_00880e38) && (iVar3 != DAT_00880e48)) && (iVar3 != DAT_00880e58)) &&
          ((iVar3 != DAT_00880e68 && (iVar3 != DAT_00880ec8)))) && (iVar3 != DAT_00880ed8)) {
        bVar11 = iVar3 == DAT_00880f08;
      }
      if (bVar12 || ((bVar14 ^ 0xff) & 1) != 0) {
        bVar4 = *(byte *)(param_1 + 0x40);
        bVar1 = bVar14;
      }
      else if (((iVar3 == DAT_00880eb8) && ((bool)(bVar6 | bVar5))) ||
              ((uVar17 != 0 && (iVar3 == DAT_00880ea8)))) {
        bVar4 = *(byte *)(param_1 + 0x40);
        bVar1 = 1;
      }
      else {
        bVar1 = uVar17 != 0 & bVar11;
        if (1 < uVar17 && iVar3 == DAT_00880e98) {
          bVar1 = 1;
        }
        bVar4 = *(byte *)(param_1 + 0x40);
      }
      if ((bVar4 & 1) == 0) {
        if (*(char *)(param_1 + 0x44) == '\x01') {
          *(undefined1 *)(param_1 + 0x43) = 1;
        }
        else {
          if (*(char *)(param_1 + 0x45) == '\x01') {
            if (*(uint *)(param_1 + 4) != 0) {
              uVar2 = (ulong)(*(byte *)(param_1 + 0x20) >> 1);
              if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
                uVar2 = *(ulong *)(param_1 + 0x28);
              }
              if ((*(ulong *)(param_1 + 0x48) <= uVar2) &&
                 ((ulong)*(uint *)(param_1 + 4) < uVar2 - *(ulong *)(param_1 + 0x48))) {
                *(undefined1 *)(param_1 + 0x43) = 1;
                goto joined_r0x005b0b3c;
              }
            }
            *(undefined1 *)(param_1 + 0x45) = 0;
          }
          if (*(long *)(param_1 + 8) != 0) {
            uVar2 = (ulong)(*(byte *)(param_1 + 0x20) >> 1);
            if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
              uVar2 = *(ulong *)(param_1 + 0x28);
            }
            if (uVar2 <= *(long *)(param_1 + 8) - 1U) {
              FUN_0081c344(param_1 + 0x20,10);
              *(undefined1 *)(param_1 + 0x40) = 1;
              goto joined_r0x005b0b3c;
            }
          }
          *(undefined1 *)(param_1 + 0x41) = 1;
          *(undefined1 *)(param_1 + 0x40) = 1;
        }
      }
joined_r0x005b0b3c:
      if (((bVar1 != 0) && ((*(byte *)(param_1 + 0x41) & 1) == 0)) &&
         ((*(byte *)(param_1 + 0x43) & 1) == 0)) {
        if (*(char *)(param_1 + 0x44) == '\x01') {
          *(undefined1 *)(param_1 + 0x43) = 1;
        }
        else {
          if (*(char *)(param_1 + 0x45) == '\x01') {
            if (*(uint *)(param_1 + 4) != 0) {
              uVar2 = (ulong)(*(byte *)(param_1 + 0x20) >> 1);
              if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
                uVar2 = *(ulong *)(param_1 + 0x28);
              }
              if ((*(ulong *)(param_1 + 0x48) <= uVar2) &&
                 ((ulong)*(uint *)(param_1 + 4) < uVar2 - *(ulong *)(param_1 + 0x48))) {
                *(undefined1 *)(param_1 + 0x43) = 1;
                goto LAB_005b0cb4;
              }
            }
            *(undefined1 *)(param_1 + 0x45) = 0;
          }
          if (*(long *)(param_1 + 8) == 0) {
LAB_005b0c94:
            *(undefined1 *)(param_1 + 0x41) = 1;
          }
          else {
            uVar2 = (ulong)(*(byte *)(param_1 + 0x20) >> 1);
            if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
              uVar2 = *(ulong *)(param_1 + 0x28);
            }
            if (*(long *)(param_1 + 8) - 1U < uVar2) goto LAB_005b0c94;
            FUN_0081c344(param_1 + 0x20,10);
          }
          *(undefined1 *)(param_1 + 0x40) = 1;
        }
      }
LAB_005b0cb4:
      FUN_005b0f04(param_1,lVar15,bVar14);
      if ((((*(byte *)(param_1 + 0x40) & 1) == 0) && ((*(byte *)(param_1 + 0x41) & 1) == 0)) &&
         ((*(byte *)(param_1 + 0x43) & 1) == 0)) {
        if (*(char *)(param_1 + 0x44) == '\x01') {
          *(undefined1 *)(param_1 + 0x43) = 1;
        }
        else {
          if (*(char *)(param_1 + 0x45) == '\x01') {
            if (*(uint *)(param_1 + 4) != 0) {
              uVar2 = (ulong)(*(byte *)(param_1 + 0x20) >> 1);
              if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
                uVar2 = *(ulong *)(param_1 + 0x28);
              }
              if ((*(ulong *)(param_1 + 0x48) <= uVar2) &&
                 ((ulong)*(uint *)(param_1 + 4) < uVar2 - *(ulong *)(param_1 + 0x48))) {
                *(undefined1 *)(param_1 + 0x43) = 1;
                goto LAB_005b0cd0;
              }
            }
            *(undefined1 *)(param_1 + 0x45) = 0;
          }
          if (*(long *)(param_1 + 8) == 0) {
LAB_005b0dc8:
            *(undefined1 *)(param_1 + 0x41) = 1;
          }
          else {
            uVar2 = (ulong)(*(byte *)(param_1 + 0x20) >> 1);
            if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
              uVar2 = *(ulong *)(param_1 + 0x28);
            }
            if (*(long *)(param_1 + 8) - 1U < uVar2) goto LAB_005b0dc8;
            FUN_0081c344(param_1 + 0x20,10);
          }
          *(undefined1 *)(param_1 + 0x40) = 1;
        }
      }
LAB_005b0cd0:
      bVar12 = true;
      uVar2 = 1;
      if (bVar1 == 0) {
        uVar2 = uVar17 + 1;
      }
      if (iVar3 != iVar7 && (!bVar8 && !bVar9)) {
        uVar2 = 0;
      }
      if (bVar11 == false) {
        bVar12 = *(int *)(lVar15 + 8) == DAT_00880f18;
      }
      bVar14 = 1;
      uVar16 = uVar16 + 1;
      uVar17 = uVar2;
      bVar5 = bVar8 || bVar9;
      bVar6 = bVar10;
      if (*(ulong *)(param_2 + 0x28) <= uVar16) {
        return;
      }
      goto LAB_005b0998;
    }
    uVar16 = uVar16 + 1;
    if (*(ulong *)(param_2 + 0x28) <= uVar16) {
      return;
    }
  } while( true );
}


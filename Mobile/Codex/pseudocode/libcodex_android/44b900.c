// function: FUN_0044b900
// address: 0x44b900
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0044b900(long param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  uVar5 = DAT_00882d60;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  iVar2 = *(int *)(param_1 + 0x124);
  uVar1 = iVar2 + 1;
  *(uint *)(param_1 + 0x124) = uVar1;
  lVar6 = lVar4;
  if (uVar1 <= uVar5) {
    puVar12 = (undefined8 *)(param_1 + 0x94);
    uVar13 = *puVar12;
    iVar3 = *(int *)(param_1 + 0x90);
    if (iVar3 < 0x2d) {
      if (iVar3 == 0x21) {
        uStack_78 = *(undefined8 *)(param_1 + 0x9c);
        local_80 = *puVar12;
        FUN_0044c204(param_1,&local_80,"Unexpected \'!\'; did you mean \'not\'?");
        uVar10 = *(undefined8 *)(param_1 + 0x94);
        uVar14 = 0;
        goto LAB_0044b9e0;
      }
      if (iVar3 == 0x23) {
        uVar14 = 2;
        goto LAB_0044b9dc;
      }
LAB_0044b9a0:
      uVar7 = FUN_00457e6c(param_1);
    }
    else {
      if (iVar3 == 0x130) {
        uVar14 = 0;
      }
      else {
        if (iVar3 != 0x2d) goto LAB_0044b9a0;
        uVar14 = 1;
      }
LAB_0044b9dc:
      uVar10 = uVar13;
LAB_0044b9e0:
      FUN_00443ca4(param_1);
      lVar6 = FUN_0044b900(param_1,8);
      uStack_78 = *(undefined8 *)(lVar6 + 0x14);
      local_80 = uVar13;
      uVar7 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x28);
      FUN_00438ec4(uVar7,&local_80,uVar14,lVar6);
      if (*(char *)(param_1 + 0x68) != '\0') {
        uVar14 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0xc);
        FUN_0043bf08(uVar14,uVar10);
        local_80 = uVar7;
        puVar8 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_80);
        *puVar8 = uVar14;
      }
    }
    iVar3 = *(int *)(param_1 + 0x90);
    if (iVar3 < 0x101) {
      if (iVar3 < 0x2f) {
        if (iVar3 < 0x2b) {
          if (iVar3 == 0x25) {
            uVar15 = 5;
            uVar11 = 1;
          }
          else if (iVar3 == 0x2a) {
            uVar15 = 2;
            uVar11 = 1;
          }
          else {
LAB_0044bbd4:
            uVar15 = FUN_00457c5c(param_1,&DAT_0017119d,param_2);
            uVar11 = uVar15 >> 0x20 & 0xff;
            uVar15 = uVar15 & 0xffffffff;
          }
        }
        else if (iVar3 == 0x2b) {
          uVar15 = 0;
          uVar11 = 1;
        }
        else {
          if (iVar3 != 0x2d) goto LAB_0044bbd4;
          uVar11 = 1;
          uVar15 = 1;
        }
      }
      else if (iVar3 < 0x3e) {
        if (iVar3 == 0x2f) {
          uVar15 = 3;
          uVar11 = 1;
        }
        else {
          if (iVar3 != 0x3c) goto LAB_0044bbd4;
          uVar15 = 10;
          uVar11 = 1;
        }
      }
      else if (iVar3 == 0x3e) {
        uVar15 = 0xc;
        uVar11 = 1;
      }
      else {
        if (iVar3 != 0x5e) goto LAB_0044bbd4;
        uVar15 = 6;
        uVar11 = 1;
      }
    }
    else if (iVar3 < 0x105) {
      if (iVar3 < 0x103) {
        if (iVar3 == 0x101) {
          uVar15 = 9;
          uVar11 = 1;
        }
        else {
          if (iVar3 != 0x102) goto LAB_0044bbd4;
          uVar15 = 0xb;
          uVar11 = 1;
        }
      }
      else if (iVar3 == 0x103) {
        uVar15 = 0xd;
        uVar11 = 1;
      }
      else {
        if (iVar3 != 0x104) goto LAB_0044bbd4;
        uVar15 = 8;
        uVar11 = 1;
      }
    }
    else if (iVar3 < 0x123) {
      if (iVar3 == 0x105) {
        uVar15 = 7;
        uVar11 = 1;
      }
      else {
        if (iVar3 != 0x109) goto LAB_0044bbd4;
        uVar15 = 4;
        uVar11 = 1;
      }
    }
    else if (iVar3 == 0x123) {
      uVar15 = 0xe;
      uVar11 = 1;
    }
    else {
      if (iVar3 != 0x131) goto LAB_0044bbd4;
      uVar15 = 0xf;
      uVar11 = 1;
    }
    do {
      if (((int)uVar11 == 0) || ((byte)(&DAT_0017119d)[(uVar15 & 0xffffffff) * 2] <= param_2)) {
        *(int *)(param_1 + 0x124) = iVar2;
        if (*(long *)(lVar4 + 0x28) == local_68) {
          return uVar7;
        }
        goto LAB_0044bea4;
      }
      lVar6 = *(long *)(param_1 + 0x94);
      FUN_00443ca4(param_1);
      lVar9 = FUN_0044b900(param_1,(&UNK_0017119e)[(uVar15 & 0xffffffff) * 2]);
      uStack_78 = *(undefined8 *)(lVar9 + 0x14);
      local_80 = uVar13;
      uVar14 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x30);
      FUN_00438f5c(uVar14,&local_80,uVar15 & 0xffffffff,uVar7,lVar9);
      if (*(char *)(param_1 + 0x68) != '\0') {
        uVar10 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0xc);
        FUN_0043bf08(uVar10,lVar6);
        local_80 = uVar14;
        puVar8 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_80);
        *puVar8 = uVar10;
      }
      iVar3 = *(int *)(param_1 + 0x90);
      if (iVar3 < 0x101) {
        if (0x2e < iVar3) {
          if (iVar3 < 0x3e) {
            if (iVar3 == 0x2f) {
              uVar15 = 3;
            }
            else {
              if (iVar3 != 0x3c) goto LAB_0044bdf4;
              uVar15 = 10;
            }
          }
          else if (iVar3 == 0x3e) {
            uVar15 = 0xc;
          }
          else {
            if (iVar3 != 0x5e) goto LAB_0044bdf4;
            uVar15 = 6;
          }
          goto LAB_0044bc00;
        }
        if (iVar3 < 0x2b) {
          if (iVar3 == 0x25) {
            uVar15 = 5;
          }
          else {
            if (iVar3 != 0x2a) goto LAB_0044bdf4;
            uVar15 = 2;
          }
          goto LAB_0044bc00;
        }
        if (iVar3 == 0x2b) {
          uVar15 = 0;
          goto LAB_0044bc00;
        }
        if (iVar3 == 0x2d) {
          uVar11 = 1;
          uVar15 = 1;
        }
        else {
LAB_0044bdf4:
          uVar15 = FUN_00457c5c(param_1,&DAT_0017119d,param_2);
          uVar11 = uVar15 >> 0x20 & 0xff;
        }
      }
      else {
        if (iVar3 < 0x105) {
          if (iVar3 < 0x103) {
            if (iVar3 == 0x101) {
              uVar15 = 9;
            }
            else {
              if (iVar3 != 0x102) goto LAB_0044bdf4;
              uVar15 = 0xb;
            }
          }
          else if (iVar3 == 0x103) {
            uVar15 = 0xd;
          }
          else {
            if (iVar3 != 0x104) goto LAB_0044bdf4;
            uVar15 = 8;
          }
        }
        else if (iVar3 < 0x123) {
          if (iVar3 == 0x105) {
            uVar15 = 7;
          }
          else {
            if (iVar3 != 0x109) goto LAB_0044bdf4;
            uVar15 = 4;
          }
        }
        else if (iVar3 == 0x123) {
          uVar15 = 0xe;
        }
        else {
          if (iVar3 != 0x131) goto LAB_0044bdf4;
          uVar15 = 0xf;
        }
LAB_0044bc00:
        uVar11 = 1;
      }
      uVar5 = DAT_00882d60;
      uVar1 = *(int *)(param_1 + 0x124) + 1;
      *(uint *)(param_1 + 0x124) = uVar1;
      uVar7 = uVar14;
    } while (uVar1 <= uVar5);
    if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_0044bea4;
    FUN_00442904(puVar12,
                 "Exceeded allowed recursion depth; simplify your %s to make the code compile",
                 "expression");
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    FUN_00442904(param_1 + 0x94,
                 "Exceeded allowed recursion depth; simplify your %s to make the code compile",
                 "expression");
  }
LAB_0044bea4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


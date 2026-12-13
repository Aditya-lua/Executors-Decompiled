// function: FUN_005c03a4
// address: 0x5c03a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005c03a4(long param_1,long param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  void *pvVar8;
  undefined *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  byte *pbVar16;
  uint uVar17;
  byte bVar18;
  ulong uVar19;
  undefined4 unaff_w28;
  undefined1 local_70;
  undefined1 uStack_6c;
  undefined8 local_68;
  
  uVar10 = *(ulong *)(param_2 + 0x28);
  if (uVar10 == 0) {
    puVar9 = &DAT_0014c7e4;
    uVar7 = 2;
LAB_005c0ad4:
    FUN_005b61c0(param_1,puVar9,uVar7);
    return;
  }
  if (8 < uVar10) goto LAB_005c0894;
  lVar14 = *(long *)(param_2 + 0x20);
  lVar15 = *(long *)(lVar14 + 0x10);
  if (lVar15 != 0) {
    if (*(int *)(lVar15 + 8) == DAT_00880db8) goto LAB_005c0894;
    if ((*(int *)(lVar15 + 8) == DAT_00880dc8) && (8 < *(ulong *)(lVar15 + 0x28)))
    goto LAB_005c0894;
  }
  if (uVar10 != 1) {
    lVar15 = *(long *)(lVar14 + 0x28);
    if (lVar15 != 0) {
      if (*(int *)(lVar15 + 8) == DAT_00880db8) goto LAB_005c0894;
      if ((*(int *)(lVar15 + 8) == DAT_00880dc8) && (8 < *(ulong *)(lVar15 + 0x28)))
      goto LAB_005c0894;
    }
    if (uVar10 != 2) {
      lVar15 = *(long *)(lVar14 + 0x40);
      if (lVar15 != 0) {
        if (*(int *)(lVar15 + 8) == DAT_00880db8) goto LAB_005c0894;
        if ((*(int *)(lVar15 + 8) == DAT_00880dc8) && (8 < *(ulong *)(lVar15 + 0x28)))
        goto LAB_005c0894;
      }
      if (uVar10 != 3) {
        lVar15 = *(long *)(lVar14 + 0x58);
        if (lVar15 != 0) {
          if (*(int *)(lVar15 + 8) == DAT_00880db8) goto LAB_005c0894;
          if ((*(int *)(lVar15 + 8) == DAT_00880dc8) && (8 < *(ulong *)(lVar15 + 0x28)))
          goto LAB_005c0894;
        }
        if (uVar10 != 4) {
          lVar15 = *(long *)(lVar14 + 0x70);
          if (lVar15 != 0) {
            if (*(int *)(lVar15 + 8) == DAT_00880db8) goto LAB_005c0894;
            if ((*(int *)(lVar15 + 8) == DAT_00880dc8) && (8 < *(ulong *)(lVar15 + 0x28)))
            goto LAB_005c0894;
          }
          if (uVar10 != 5) {
            lVar15 = *(long *)(lVar14 + 0x88);
            if (lVar15 != 0) {
              if (*(int *)(lVar15 + 8) == DAT_00880db8) goto LAB_005c0894;
              if ((*(int *)(lVar15 + 8) == DAT_00880dc8) && (8 < *(ulong *)(lVar15 + 0x28)))
              goto LAB_005c0894;
            }
            if (uVar10 != 6) {
              lVar15 = *(long *)(lVar14 + 0xa0);
              if (lVar15 != 0) {
                if (*(int *)(lVar15 + 8) == DAT_00880db8) goto LAB_005c0894;
                if ((*(int *)(lVar15 + 8) == DAT_00880dc8) && (8 < *(ulong *)(lVar15 + 0x28)))
                goto LAB_005c0894;
              }
              if ((uVar10 != 7) && (lVar14 = *(long *)(lVar14 + 0xb8), lVar14 != 0)) {
                if (*(int *)(lVar14 + 8) == DAT_00880db8) goto LAB_005c0894;
                if ((*(int *)(lVar14 + 8) == DAT_00880dc8) && (8 < *(ulong *)(lVar14 + 0x28)))
                goto LAB_005c0894;
              }
            }
          }
        }
      }
    }
  }
  pbVar16 = (byte *)(param_1 + 0x20);
  uVar10 = (ulong)(*pbVar16 >> 1);
  lVar14 = *(long *)(param_1 + 0x30);
  if ((*pbVar16 & 1) == 0) {
    lVar14 = param_1 + 0x21;
  }
  else {
    uVar10 = *(ulong *)(param_1 + 0x28);
  }
  if (uVar10 == 0) {
LAB_005c05c4:
    uVar12 = 0;
  }
  else {
    uVar19 = uVar10;
    do {
      uVar12 = uVar19;
      if (uVar12 == 0) goto LAB_005c05c4;
      uVar19 = uVar12 - 1;
    } while (*(char *)(lVar14 + -1 + uVar12) != '\n');
  }
  uStack_6c = *(undefined1 *)(param_1 + 0x44);
  local_70 = *(undefined1 *)(param_1 + 0x45);
  bVar18 = *(byte *)(param_1 + 0x42);
  bVar3 = *(byte *)(param_1 + 0x43);
  uVar17 = (uint)bVar3;
  local_68 = *(undefined8 *)(param_1 + 0x48);
  if ((bVar18 & 1) == 0) {
    *(ulong *)(param_1 + 0x48) = uVar12;
    *(undefined4 *)(param_1 + 0x42) = 0x10001;
  }
  unaff_w28 = *(undefined4 *)(param_1 + 0x38);
  FUN_005b61c0(param_1,&DAT_00154605,2);
  lVar14 = *(long *)(param_2 + 0x28);
  if (((lVar14 != 0) && ((*(byte *)(param_1 + 0x41) & 1) == 0)) &&
     ((*(byte *)(param_1 + 0x43) & 1) == 0)) {
    uVar5 = (uint)bVar3;
    if (*(byte **)(param_1 + 0x10) != (byte *)0x0) {
      iVar13 = *(uint *)(param_1 + 0x18) - 0x40;
      if (*(uint *)(param_1 + 0x18) < 0x40 || iVar13 == 0) {
        *(undefined4 *)(param_1 + 0x18) = 0x100;
        if ((**(byte **)(param_1 + 0x10) & 1) != 0) goto LAB_005c0708;
      }
      else {
        *(int *)(param_1 + 0x18) = iVar13;
      }
    }
    FUN_005c2048(param_1,*(undefined8 *)(param_2 + 0x20),lVar14 == 1);
    if (1 < *(ulong *)(param_2 + 0x28)) {
      uVar19 = 1;
      lVar14 = 0x18;
      do {
        if (((*(byte *)(param_1 + 0x41) & 1) != 0) || ((*(byte *)(param_1 + 0x43) & 1) != 0)) break;
        if (((uVar19 & 0x3f) == 0) && (*(char **)(param_1 + 0x10) != (char *)0x0)) {
          if (*(uint *)(param_1 + 0x18) < 0x41) {
            *(undefined4 *)(param_1 + 0x18) = 0x100;
            if (**(char **)(param_1 + 0x10) == '\x01') goto LAB_005c0708;
          }
          else {
            *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) - 0x40;
          }
        }
        FUN_005b61c0(param_1,&DAT_0014cf5b,2);
        uVar19 = uVar19 + 1;
        FUN_005c2048(param_1,*(long *)(param_2 + 0x20) + lVar14,uVar19 == *(ulong *)(param_2 + 0x28)
                    );
        lVar14 = lVar14 + 0x18;
      } while (uVar19 < *(ulong *)(param_2 + 0x28));
    }
  }
LAB_005c0720:
  FUN_005b61c0(param_1,&DAT_00158c33,2);
  if ((bVar18 & 1) != 0) {
    return;
  }
  pbVar1 = pbVar16 + 1;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined4 *)(param_1 + 0x38) = unaff_w28;
  *(undefined1 *)(param_1 + 0x44) = uStack_6c;
  cVar4 = *(char *)(param_1 + 0x41);
  *(undefined1 *)(param_1 + 0x45) = local_70;
  bVar18 = *(byte *)(param_1 + 0x43);
  *(char *)(param_1 + 0x43) = (char)uVar17;
  *(undefined8 *)(param_1 + 0x48) = local_68;
  if ((cVar4 == '\0' && uVar17 == 0) && ((bVar18 & 1) == 0)) {
    pbVar2 = pbVar1;
    uVar19 = (ulong)(*(byte *)(param_1 + 0x20) >> 1);
    if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
      pbVar2 = *(byte **)(param_1 + 0x30);
      uVar19 = *(ulong *)(param_1 + 0x28);
    }
    if (uVar19 < uVar10 || uVar19 - uVar10 == 0) {
      if (uVar19 != 0) goto LAB_005c07d4;
      uVar12 = 0;
LAB_005c0800:
      if (*(uint *)(param_1 + 4) == 0) {
        return;
      }
      if (uVar12 + uVar19 <= (ulong)*(uint *)(param_1 + 4)) {
        return;
      }
      goto LAB_005c0814;
    }
    pvVar8 = memchr(pbVar2 + uVar10,10,uVar19 - uVar10);
    if ((pvVar8 == (void *)0x0) || ((long)pvVar8 - (long)pbVar2 == -1)) {
LAB_005c07d4:
      uVar11 = uVar19;
      if (uVar10 < uVar19) {
        uVar11 = uVar10 + 1;
      }
      do {
        uVar12 = 0;
        if (uVar11 == 0) goto LAB_005c0800;
        lVar14 = uVar11 - 1;
        uVar11 = uVar11 - 1;
      } while (pbVar2[lVar14] != 10);
      uVar12 = ~uVar11;
      goto LAB_005c0800;
    }
LAB_005c0818:
    bVar18 = *(byte *)(param_1 + 0x20);
    uVar19 = (ulong)(bVar18 >> 1);
    if ((bVar18 & 1) != 0) {
      uVar19 = *(ulong *)(param_1 + 0x28);
    }
    if (uVar10 < uVar19 || uVar10 - uVar19 == 0) {
      if ((bVar18 & 1) == 0) {
        *pbVar16 = (byte)((int)uVar10 << 1);
        pbVar16 = pbVar1;
      }
      else {
        pbVar16 = *(byte **)(param_1 + 0x30);
        *(ulong *)(param_1 + 0x28) = uVar10;
      }
      pbVar16[uVar10] = 0;
      if (uVar10 != 0) goto LAB_005c0868;
      bVar6 = true;
    }
    else {
      FUN_0081c478(pbVar16,uVar10 - uVar19,0);
LAB_005c0868:
      uVar10 = (ulong)(*(byte *)(param_1 + 0x20) >> 1);
      if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
        uVar10 = *(ulong *)(param_1 + 0x28);
        pbVar1 = *(byte **)(param_1 + 0x30);
      }
      bVar6 = pbVar1[uVar10 - 1] == 10;
    }
    *(bool *)(param_1 + 0x40) = bVar6;
  }
  else {
LAB_005c0814:
    if (cVar4 == '\0' && uVar17 == 0) goto LAB_005c0818;
  }
LAB_005c0894:
  FUN_005b61c0(param_1,&DAT_00158fe4,1);
  if (((*(byte *)(param_1 + 0x41) & 1) == 0) && ((*(byte *)(param_1 + 0x43) & 1) == 0)) {
    if (*(char *)(param_1 + 0x44) == '\x01') {
      *(undefined1 *)(param_1 + 0x43) = 1;
    }
    else {
      if (*(char *)(param_1 + 0x45) == '\x01') {
        if (*(uint *)(param_1 + 4) != 0) {
          uVar10 = (ulong)(*(byte *)(param_1 + 0x20) >> 1);
          if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
            uVar10 = *(ulong *)(param_1 + 0x28);
          }
          if ((*(ulong *)(param_1 + 0x48) <= uVar10) &&
             ((ulong)*(uint *)(param_1 + 4) < uVar10 - *(ulong *)(param_1 + 0x48))) {
            *(undefined1 *)(param_1 + 0x43) = 1;
            goto LAB_005c0960;
          }
        }
        *(undefined1 *)(param_1 + 0x45) = 0;
      }
      if (*(long *)(param_1 + 8) == 0) {
LAB_005c0944:
        *(undefined1 *)(param_1 + 0x41) = 1;
      }
      else {
        bVar18 = *(byte *)(param_1 + 0x20);
        uVar10 = (ulong)(bVar18 >> 1);
        if ((bVar18 & 1) != 0) {
          uVar10 = *(ulong *)(param_1 + 0x28);
        }
        if (*(long *)(param_1 + 8) - 1U < uVar10) goto LAB_005c0944;
        FUN_0081c344((byte *)(param_1 + 0x20),10);
      }
      *(undefined1 *)(param_1 + 0x40) = 1;
    }
  }
LAB_005c0960:
  iVar13 = *(int *)(param_1 + 0x38);
  uVar19 = *(ulong *)(param_2 + 0x28);
  *(int *)(param_1 + 0x38) = iVar13 + 1;
  if (uVar19 != 0) {
    lVar14 = 0;
    uVar10 = 0;
    pbVar16 = &DAT_0014f874;
    bVar18 = 1;
    do {
      if (((*(byte *)(param_1 + 0x41) & 1) != 0) || ((*(byte *)(param_1 + 0x43) & 1) != 0))
      goto LAB_005c0abc;
      if (((uVar10 & 0x3f) == 0) && (*(char **)(param_1 + 0x10) != (char *)0x0)) {
        if (*(uint *)(param_1 + 0x18) < 0x41) {
          *(undefined4 *)(param_1 + 0x18) = 0x100;
          uVar5 = 0x100;
          if (**(char **)(param_1 + 0x10) == '\x01') goto LAB_005c0708;
        }
        else {
          *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) - 0x40;
        }
      }
      uVar10 = uVar10 + 1;
      FUN_005c2048(param_1,*(long *)(param_2 + 0x20) + lVar14,uVar10 == uVar19);
      FUN_005b61c0(param_1,&DAT_0014f874,1);
      if (((*(byte *)(param_1 + 0x41) & 1) == 0) && ((*(byte *)(param_1 + 0x43) & 1) == 0)) {
        if (*(char *)(param_1 + 0x44) == '\x01') {
LAB_005c0990:
          *(undefined1 *)(param_1 + 0x43) = 1;
        }
        else {
          if (*(char *)(param_1 + 0x45) == '\x01') {
            if (*(uint *)(param_1 + 4) != 0) {
              uVar19 = (ulong)(*(byte *)(param_1 + 0x20) >> 1);
              if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
                uVar19 = *(ulong *)(param_1 + 0x28);
              }
              if ((*(ulong *)(param_1 + 0x48) <= uVar19) &&
                 ((ulong)*(uint *)(param_1 + 4) < uVar19 - *(ulong *)(param_1 + 0x48)))
              goto LAB_005c0990;
            }
            *(undefined1 *)(param_1 + 0x45) = 0;
          }
          if (*(long *)(param_1 + 8) == 0) {
LAB_005c0a6c:
            *(undefined1 *)(param_1 + 0x41) = 1;
          }
          else {
            uVar19 = (ulong)(*(byte *)(param_1 + 0x20) >> 1);
            if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
              uVar19 = *(ulong *)(param_1 + 0x28);
            }
            if (*(long *)(param_1 + 8) - 1U < uVar19) goto LAB_005c0a6c;
            FUN_0081c344(param_1 + 0x20,10);
          }
          *(undefined1 *)(param_1 + 0x40) = 1;
        }
      }
      uVar19 = *(ulong *)(param_2 + 0x28);
      lVar14 = lVar14 + 0x18;
      if (uVar19 <= uVar10) {
LAB_005c0abc:
        iVar13 = *(int *)(param_1 + 0x38) + -1;
        break;
      }
    } while( true );
  }
  puVar9 = &DAT_0014b180;
  uVar7 = 1;
  *(int *)(param_1 + 0x38) = iVar13;
  goto LAB_005c0ad4;
LAB_005c0708:
  uVar17 = uVar5;
  uVar7 = FUN_0085b1e0(1);
  FUN_0085b3c8(uVar7,&PTR_PTR_0086f068,0);
  goto LAB_005c0720;
}


// function: FUN_0085e104
// address: 0x85e104
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_0085e104(undefined8 param_1,long *param_2,long *param_3,long param_4,int param_5,
            undefined4 *param_6)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  long lVar6;
  char *__ptr;
  size_t __size;
  uint uVar7;
  byte *pbVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  byte *pbVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 auStack_6f0 [8];
  undefined8 *local_6e8;
  undefined8 *puStack_6e0;
  undefined8 local_6d8;
  int local_6cc;
  undefined8 *local_6c8;
  undefined1 *local_6c0;
  undefined1 auStack_6a0 [544];
  undefined8 auStack_480 [124];
  byte *local_a0;
  ulong local_98 [7];
  
  puVar4 = (undefined8 *)auStack_6f0;
  lVar18 = 0;
  local_98[0] = param_3[2];
  local_98[1] = param_3[1] + *param_3;
  local_98[2] = 0xffffffffffffffff;
  local_98[3] = param_2[2];
  local_6cc = param_5;
  local_6d8 = param_1;
  local_98[4] = param_2[1] + *param_2;
  local_98[5] = param_4 - param_2[3];
  local_6c8 = (undefined8 *)0x0;
  local_6c0 = auStack_6a0;
  local_6e8 = auStack_480;
  puStack_6e0 = (undefined8 *)(param_6 + 0x8e);
  while( true ) {
    pbVar12 = *(byte **)((long)local_98 + lVar18);
    pbVar2 = *(byte **)((long)local_98 + lVar18 + 8);
    uVar19 = *(ulong *)((long)local_98 + lVar18 + 0x10);
    local_a0 = pbVar12;
    if (pbVar12 < pbVar2 && uVar19 != 0) break;
LAB_0085e194:
    lVar18 = lVar18 + 0x18;
    if (lVar18 == 0x30) {
      return 1;
    }
  }
  uVar16 = 0;
LAB_0085e1c4:
  puVar10 = local_6c8;
  pbVar8 = pbVar12 + 1;
  bVar3 = *pbVar12;
  local_a0 = pbVar8;
  switch((ulong)bVar3) {
  case 0:
    goto code_r0x0085e9bc;
  case 1:
    uVar16 = FUN_0085efc0(local_6d8,&local_a0,pbVar2,(char)param_3[3],0);
    pbVar12 = local_a0;
    break;
  case 2:
    uVar7 = (uint)pbVar12[1];
    iVar13 = (int)param_3[5];
    local_a0 = pbVar12 + 2;
    goto code_r0x0085e5f4;
  case 3:
    uVar7 = (uint)*(ushort *)(pbVar12 + 1);
    iVar13 = (int)param_3[5];
    local_a0 = pbVar12 + 3;
    goto code_r0x0085e5f4;
  case 4:
    uVar7 = *(uint *)(pbVar12 + 1);
    iVar13 = (int)param_3[5];
    local_a0 = pbVar12 + 5;
code_r0x0085e5f4:
    uVar16 = uVar16 + iVar13 * uVar7;
    pbVar12 = local_a0;
    break;
  case 5:
    uVar17 = FUN_0085f34c(&local_a0,pbVar2);
    lVar6 = FUN_0085f34c(&local_a0,pbVar2);
    if (0x5f < uVar17) {
      __ptr = "libunwind: malformed DW_CFA_offset_extended DWARF unwind, reg too big\n";
      __size = 0x46;
      goto code_r0x0085eb6c;
    }
    puVar10 = (undefined8 *)(param_6 + uVar17 * 4 + 6);
    lVar11 = (long)*(int *)((long)param_3 + 0x2c);
    if ((*(byte *)((long)puVar10 + 4) & 1) == 0) {
      uVar20 = *puVar10;
      *(undefined1 *)((long)puVar10 + 4) = 1;
      *(undefined8 *)((long)(local_6c0 + uVar17 * 0x10) + 8) = puVar10[1];
      *(undefined8 *)(local_6c0 + uVar17 * 0x10) = uVar20;
    }
LAB_0085e7a4:
    lVar6 = lVar6 * lVar11;
code_r0x0085e7a8:
    *(undefined4 *)puVar10 = 2;
    puVar10[1] = lVar6;
    pbVar12 = local_a0;
    break;
  case 6:
    uVar17 = FUN_0085f34c(&local_a0,pbVar2);
    if (0x5f < uVar17) {
      __ptr = "libunwind: malformed DW_CFA_restore_extended DWARF unwind, reg too big\n";
code_r0x0085ea5c:
      __size = 0x47;
      goto code_r0x0085eb6c;
    }
    puVar10 = (undefined8 *)(param_6 + uVar17 * 4 + 6);
    if (*(char *)((long)puVar10 + 4) != '\0') {
      uVar21 = *(undefined8 *)((long)(local_6c0 + uVar17 * 0x10) + 8);
      uVar20 = *(undefined8 *)(local_6c0 + uVar17 * 0x10);
code_r0x0085e9b4:
      puVar10[1] = uVar21;
      *puVar10 = uVar20;
    }
    goto code_r0x0085e9bc;
  case 7:
    uVar17 = FUN_0085f34c(&local_a0,pbVar2);
    if (0x5f < uVar17) {
      __ptr = "libunwind: malformed DW_CFA_undefined DWARF unwind, reg too big\n";
code_r0x0085eb60:
      __size = 0x40;
      goto code_r0x0085eb6c;
    }
    puVar10 = (undefined8 *)(param_6 + uVar17 * 4 + 6);
    if ((*(byte *)((long)puVar10 + 4) & 1) == 0) {
      uVar20 = *puVar10;
      *(undefined1 *)((long)puVar10 + 4) = 1;
      *(undefined8 *)((long)(local_6c0 + uVar17 * 0x10) + 8) = puVar10[1];
      *(undefined8 *)(local_6c0 + uVar17 * 0x10) = uVar20;
    }
    *(undefined4 *)puVar10 = 1;
    pbVar12 = local_a0;
    break;
  case 8:
    uVar17 = FUN_0085f34c(&local_a0,pbVar2);
    if (0x5f < uVar17) {
      __ptr = "libunwind: malformed DW_CFA_same_value DWARF unwind, reg too big\n";
code_r0x0085eb44:
      __size = 0x41;
      goto code_r0x0085eb6c;
    }
    puVar10 = (undefined8 *)(param_6 + uVar17 * 4 + 6);
    if ((*(byte *)((long)puVar10 + 4) & 1) == 0) {
      uVar20 = *puVar10;
      *(undefined1 *)((long)puVar10 + 4) = 1;
      *(undefined8 *)((long)(local_6c0 + uVar17 * 0x10) + 8) = puVar10[1];
      *(undefined8 *)(local_6c0 + uVar17 * 0x10) = uVar20;
    }
    *(undefined4 *)puVar10 = 0;
    pbVar12 = local_a0;
    break;
  case 9:
    uVar17 = FUN_0085f34c(&local_a0,pbVar2);
    uVar14 = FUN_0085f34c(&local_a0,pbVar2);
    if (0x5f < uVar17) {
      __ptr = "libunwind: malformed DW_CFA_register DWARF unwind, reg too big\n";
      __size = 0x3f;
      goto code_r0x0085eb6c;
    }
    if (0x5f < uVar14) {
      __ptr = "libunwind: malformed DW_CFA_register DWARF unwind, reg2 too big\n";
      goto code_r0x0085eb60;
    }
    puVar10 = (undefined8 *)(param_6 + uVar17 * 4 + 6);
    if ((*(byte *)((long)puVar10 + 4) & 1) == 0) {
      uVar20 = *puVar10;
      *(undefined1 *)((long)puVar10 + 4) = 1;
      *(undefined8 *)((long)(local_6c0 + uVar17 * 0x10) + 8) = puVar10[1];
      *(undefined8 *)(local_6c0 + uVar17 * 0x10) = uVar20;
    }
    puVar10[1] = uVar14;
    *(undefined4 *)puVar10 = 5;
    pbVar12 = local_a0;
    break;
  case 10:
    puVar10 = puVar4 + 0xffffffffffffff3c;
    *puVar10 = local_6c8;
    memcpy(puVar4 + 0xffffffffffffff3d,param_6,0x618);
    local_6c8 = puVar10;
    puVar4 = puVar10;
    pbVar12 = local_a0;
    break;
  case 0xb:
    if (local_6c8 == (undefined8 *)0x0) {
      return 0;
    }
    memcpy(param_6,local_6c8 + 1,0x618);
    local_6c8 = (undefined8 *)*puVar10;
    pbVar12 = local_a0;
    break;
  case 0xc:
    uVar17 = FUN_0085f34c(&local_a0,pbVar2);
    uVar5 = FUN_0085f34c(&local_a0,pbVar2);
    if (0x5f < uVar17) {
      __ptr = "libunwind: malformed DW_CFA_def_cfa DWARF unwind, reg too big\n";
      __size = 0x3e;
      goto code_r0x0085eb6c;
    }
    *param_6 = (int)uVar17;
    param_6[1] = uVar5;
    pbVar12 = local_a0;
    break;
  case 0xd:
    uVar17 = FUN_0085f34c(&local_a0,pbVar2);
    if (0x5f < uVar17) {
      __ptr = "libunwind: malformed DW_CFA_def_cfa_register DWARF unwind, reg too big\n";
      goto code_r0x0085ea5c;
    }
    *param_6 = (int)uVar17;
    pbVar12 = local_a0;
    break;
  case 0xe:
    uVar5 = FUN_0085f34c(&local_a0,pbVar2);
    param_6[1] = uVar5;
    pbVar12 = local_a0;
    break;
  case 0xf:
    *param_6 = 0;
    *(byte **)(param_6 + 2) = pbVar8;
    goto code_r0x0085e90c;
  case 0x10:
    uVar17 = FUN_0085f34c(&local_a0,pbVar2);
    if (0x5f < uVar17) {
      __ptr = "libunwind: malformed DW_CFA_expression DWARF unwind, reg too big\n";
      goto code_r0x0085eb44;
    }
    puVar10 = (undefined8 *)(param_6 + uVar17 * 4 + 6);
    if ((*(byte *)((long)puVar10 + 4) & 1) == 0) {
      uVar20 = *puVar10;
      *(undefined1 *)((long)puVar10 + 4) = 1;
      *(undefined8 *)((long)(local_6c0 + uVar17 * 0x10) + 8) = puVar10[1];
      *(undefined8 *)(local_6c0 + uVar17 * 0x10) = uVar20;
    }
    uVar5 = 6;
code_r0x0085e904:
    *(undefined4 *)puVar10 = uVar5;
    puVar10[1] = local_a0;
code_r0x0085e90c:
    lVar6 = FUN_0085f34c(&local_a0,pbVar2);
    local_a0 = local_a0 + lVar6;
    pbVar12 = local_a0;
    break;
  case 0x11:
    uVar17 = FUN_0085f34c(&local_a0,pbVar2);
    if (0x5f < uVar17) {
      __ptr = "libunwind: malformed DW_CFA_offset_extended_sf DWARF unwind, reg too big\n";
      __size = 0x49;
      goto code_r0x0085eb6c;
    }
    uVar14 = 0;
    uVar9 = 0;
    pbVar12 = local_a0;
    pbVar8 = local_a0;
    do {
      if (pbVar8 == pbVar2) {
        fprintf((FILE *)0x886610,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression")
        ;
        fflush((FILE *)0x886610);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      bVar3 = *pbVar8;
      pbVar12 = pbVar12 + 1;
      uVar15 = uVar14 & 0x3f;
      uVar14 = uVar14 + 7;
      uVar9 = ((ulong)bVar3 & 0x7f) << uVar15 | uVar9;
      pbVar8 = pbVar8 + 1;
    } while ((char)bVar3 < '\0');
    puVar10 = (undefined8 *)(param_6 + uVar17 * 4 + 6);
    local_a0 = pbVar12;
    uVar15 = -1L << (uVar14 & 0x3f);
    iVar13 = *(int *)((long)param_3 + 0x2c);
    if (0x38 < (int)uVar14 - 7U || bVar3 < 0x40) {
      uVar15 = 0;
    }
    if ((*(byte *)((long)puVar10 + 4) & 1) == 0) {
      uVar20 = *puVar10;
      *(undefined1 *)((long)puVar10 + 4) = 1;
      *(undefined8 *)((long)(local_6c0 + uVar17 * 0x10) + 8) = puVar10[1];
      *(undefined8 *)(local_6c0 + uVar17 * 0x10) = uVar20;
    }
    uVar9 = uVar9 | uVar15;
    uVar5 = 2;
code_r0x0085e8a8:
    *(undefined4 *)puVar10 = uVar5;
    puVar10[1] = uVar9 * (long)iVar13;
    pbVar12 = local_a0;
    break;
  case 0x12:
    uVar14 = FUN_0085f34c(&local_a0,pbVar2);
    uVar17 = 0;
    uVar9 = 0;
    pbVar12 = local_a0;
    pbVar8 = local_a0;
    do {
      if (pbVar8 == pbVar2) {
        fprintf((FILE *)0x886610,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression")
        ;
        fflush((FILE *)0x886610);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      bVar3 = *pbVar8;
      pbVar12 = pbVar12 + 1;
      uVar15 = uVar17 & 0x3f;
      uVar17 = uVar17 + 7;
      uVar9 = ((ulong)bVar3 & 0x7f) << uVar15 | uVar9;
      pbVar8 = pbVar8 + 1;
    } while ((char)bVar3 < '\0');
    local_a0 = pbVar12;
    if (0x5f < uVar14) {
      __ptr = "libunwind: malformed DW_CFA_def_cfa_sf DWARF unwind, reg too big\n";
      goto code_r0x0085eb44;
    }
    iVar13 = *(int *)((long)param_3 + 0x2c);
    uVar7 = (uint)(-1L << (uVar17 & 0x3f));
    if (0x38 < (int)uVar17 - 7U || bVar3 < 0x40) {
      uVar7 = 0;
    }
    *param_6 = (int)uVar14;
    param_6[1] = iVar13 * ((uint)uVar9 | uVar7);
    break;
  case 0x13:
    uVar17 = 0;
    uVar14 = 0;
    pbVar12 = pbVar8;
    do {
      if (pbVar12 == pbVar2) {
        fprintf((FILE *)0x886610,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression")
        ;
        fflush((FILE *)0x886610);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      bVar3 = *pbVar12;
      pbVar8 = pbVar8 + 1;
      uVar9 = uVar17 & 0x3f;
      uVar17 = uVar17 + 7;
      uVar14 = ((ulong)bVar3 & 0x7f) << uVar9 | uVar14;
      pbVar12 = pbVar12 + 1;
    } while ((char)bVar3 < '\0');
    local_a0 = pbVar8;
    uVar7 = (uint)(-1L << (uVar17 & 0x3f));
    if (0x38 < (int)uVar17 - 7U || bVar3 < 0x40) {
      uVar7 = 0;
    }
    param_6[1] = *(int *)((long)param_3 + 0x2c) * ((uint)uVar14 | uVar7);
    pbVar12 = pbVar8;
    break;
  case 0x14:
    uVar17 = FUN_0085f34c(&local_a0,pbVar2);
    if (0x5f < uVar17) {
      fprintf((FILE *)0x886610,
              "libunwind: malformed DW_CFA_val_offset DWARF unwind, reg (%lu) out of range\n\n",
              uVar17);
      goto code_r0x0085eb74;
    }
    lVar6 = FUN_0085f34c(&local_a0,pbVar2);
    puVar10 = (undefined8 *)(param_6 + uVar17 * 4 + 6);
    iVar13 = *(int *)((long)param_3 + 0x2c);
    if ((*(byte *)((long)puVar10 + 4) & 1) == 0) {
      uVar20 = *puVar10;
      *(undefined1 *)((long)puVar10 + 4) = 1;
      *(undefined8 *)((long)(local_6c0 + uVar17 * 0x10) + 8) = puVar10[1];
      *(undefined8 *)(local_6c0 + uVar17 * 0x10) = uVar20;
    }
    *(undefined4 *)puVar10 = 4;
    puVar10[1] = lVar6 * iVar13;
    pbVar12 = local_a0;
    break;
  case 0x15:
    uVar17 = FUN_0085f34c(&local_a0,pbVar2);
    if (uVar17 < 0x60) {
      uVar14 = 0;
      uVar9 = 0;
      pbVar12 = local_a0;
      pbVar8 = local_a0;
      do {
        if (pbVar8 == pbVar2) {
          fprintf((FILE *)0x886610,"libunwind: %s - %s\n","getSLEB128",
                  "truncated sleb128 expression");
          fflush((FILE *)0x886610);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        bVar3 = *pbVar8;
        pbVar12 = pbVar12 + 1;
        uVar15 = uVar14 & 0x3f;
        uVar14 = uVar14 + 7;
        uVar9 = ((ulong)bVar3 & 0x7f) << uVar15 | uVar9;
        pbVar8 = pbVar8 + 1;
      } while ((char)bVar3 < '\0');
      puVar10 = (undefined8 *)(param_6 + uVar17 * 4 + 6);
      local_a0 = pbVar12;
      uVar15 = -1L << (uVar14 & 0x3f);
      iVar13 = *(int *)((long)param_3 + 0x2c);
      if (0x38 < (int)uVar14 - 7U || bVar3 < 0x40) {
        uVar15 = 0;
      }
      if ((*(byte *)((long)puVar10 + 4) & 1) == 0) {
        uVar20 = *puVar10;
        *(undefined1 *)((long)puVar10 + 4) = 1;
        *(undefined8 *)((long)(local_6c0 + uVar17 * 0x10) + 8) = puVar10[1];
        *(undefined8 *)(local_6c0 + uVar17 * 0x10) = uVar20;
      }
      uVar9 = uVar9 | uVar15;
      uVar5 = 4;
      goto code_r0x0085e8a8;
    }
    __ptr = "libunwind: malformed DW_CFA_val_offset_sf DWARF unwind, reg too big\n";
    __size = 0x44;
    goto code_r0x0085eb6c;
  case 0x16:
    uVar17 = FUN_0085f34c(&local_a0,pbVar2);
    if (uVar17 < 0x60) {
      puVar10 = (undefined8 *)(param_6 + uVar17 * 4 + 6);
      if ((*(byte *)((long)puVar10 + 4) & 1) == 0) {
        uVar20 = *puVar10;
        *(undefined1 *)((long)puVar10 + 4) = 1;
        *(undefined8 *)((long)(local_6c0 + uVar17 * 0x10) + 8) = puVar10[1];
        *(undefined8 *)(local_6c0 + uVar17 * 0x10) = uVar20;
      }
      uVar5 = 7;
      goto code_r0x0085e904;
    }
    __ptr = "libunwind: malformed DW_CFA_val_expression DWARF unwind, reg too big\n";
    __size = 0x45;
    goto code_r0x0085eb6c;
  default:
    bVar1 = bVar3 & 0xc0;
    uVar17 = (ulong)bVar3 & 0x3f;
    if (bVar1 != 0x40) {
      if (bVar1 != 0xc0) {
        if (bVar1 != 0x80) {
          return 0;
        }
        lVar6 = FUN_0085f34c(&local_a0,pbVar2);
        puVar10 = (undefined8 *)(param_6 + uVar17 * 4 + 6);
        lVar11 = (long)*(int *)((long)param_3 + 0x2c);
        if ((*(byte *)((long)puVar10 + 4) & 1) == 0) {
          uVar20 = *puVar10;
          *(undefined1 *)((long)puVar10 + 4) = 1;
          *(undefined8 *)((long)(local_6c0 + uVar17 * 0x10) + 8) = puVar10[1];
          *(undefined8 *)(local_6c0 + uVar17 * 0x10) = uVar20;
        }
        goto LAB_0085e7a4;
      }
      puVar10 = (undefined8 *)(param_6 + uVar17 * 4 + 6);
      if (*(char *)((long)puVar10 + 4) != '\0') {
        uVar21 = *(undefined8 *)((long)(local_6c0 + uVar17 * 0x10) + 8);
        uVar20 = *(undefined8 *)(local_6c0 + uVar17 * 0x10);
        goto code_r0x0085e9b4;
      }
      goto code_r0x0085e9bc;
    }
    uVar16 = uVar16 + (uint)((int)param_3[5] * (int)uVar17);
    pbVar12 = pbVar8;
    break;
  case 0x2d:
    if (local_6cc != 4) goto code_r0x0085e9bc;
    if ((*(byte *)(param_6 + 0x8f) & 1) == 0) {
      uVar21 = puStack_6e0[1];
      uVar20 = *puStack_6e0;
      *(undefined1 *)(param_6 + 0x8f) = 1;
      local_6e8[1] = uVar21;
      *local_6e8 = uVar20;
    }
    *(ulong *)(param_6 + 0x90) = *(ulong *)(param_6 + 0x90) ^ 1;
    pbVar12 = local_a0;
    break;
  case 0x2e:
    uVar5 = FUN_0085f34c(&local_a0,pbVar2);
    param_6[4] = uVar5;
    pbVar12 = local_a0;
    break;
  case 0x2f:
    uVar17 = FUN_0085f34c(&local_a0,pbVar2);
    if (uVar17 < 0x60) {
      lVar6 = FUN_0085f34c(&local_a0,pbVar2);
      puVar10 = (undefined8 *)(param_6 + uVar17 * 4 + 6);
      iVar13 = *(int *)((long)param_3 + 0x2c);
      if ((*(byte *)((long)puVar10 + 4) & 1) == 0) {
        uVar20 = *puVar10;
        *(undefined1 *)((long)puVar10 + 4) = 1;
        *(undefined8 *)((long)(local_6c0 + uVar17 * 0x10) + 8) = puVar10[1];
        *(undefined8 *)(local_6c0 + uVar17 * 0x10) = uVar20;
      }
      lVar6 = -(lVar6 * iVar13);
      goto code_r0x0085e7a8;
    }
    __ptr = "libunwind: malformed DW_CFA_GNU_negative_offset_extended DWARF unwind, reg too big\n";
    __size = 0x53;
code_r0x0085eb6c:
    fwrite(__ptr,__size,1,(FILE *)0x886610);
code_r0x0085eb74:
    fflush((FILE *)0x886610);
    return 0;
  }
joined_r0x0085e748:
  if ((pbVar2 <= pbVar12) || (uVar19 <= uVar16)) goto LAB_0085e194;
  goto LAB_0085e1c4;
code_r0x0085e9bc:
  pbVar12 = local_a0;
  goto joined_r0x0085e748;
}


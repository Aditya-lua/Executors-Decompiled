// function: FUN_00776834
// address: 0x776834
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00776834(undefined8 *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  char cVar2;
  long lVar3;
  ulong *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  uint *puVar10;
  uint *puVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined4 *puVar15;
  ulong *puVar16;
  ulong *__dest;
  ulong uVar17;
  uint uVar18;
  int *piVar19;
  size_t sVar20;
  ulong *puVar21;
  int *local_c0;
  uint *puStack_b8;
  ulong **local_b0;
  char *local_a8;
  char local_9c [4];
  long local_98;
  long *local_90;
  ulong *local_88;
  ulong *local_80;
  ulong *local_78;
  uint local_6c;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  puVar13 = (undefined8 *)*param_1;
  local_6c = param_3;
  local_88 = (ulong *)FUN_00860984(8);
  local_80 = local_88 + 1;
  *local_88 = (ulong)param_3 | 0xff00000000;
                    /* try { // try from 00776890 to 0077689b has its CatchHandler @ 00776f78 */
  local_78 = local_80;
  FUN_005e3020(&local_98,puVar13);
  if (local_88 != local_80) {
    do {
      local_80 = local_80 + -1;
      uVar17 = *local_80;
      if ((local_6c <= (uint)uVar17) && ((uint)uVar17 < *(uint *)param_1[1])) {
        cVar2 = (char)(uVar17 >> 0x20);
        if (((uVar17 & 0xffffffff) < (ulong)((long)(puVar13[0x16] - puVar13[0x15]) >> 2)) &&
           (uVar18 = *(uint *)(puVar13[0x15] + (uVar17 & 0xffffffff) * 4), uVar14 = (ulong)uVar18,
           uVar18 != 0xffffffff)) {
                    /* try { // try from 00776938 to 00776963 has its CatchHandler @ 00776f8c */
          uVar8 = FUN_005ecc74(local_90,uVar14,1 << (ulong)((int)cVar2 + 1U & 0x1f));
          if ((uVar8 & 1) == 0) goto LAB_007768d4;
          uVar18 = 1;
        }
        else {
          uVar18 = 0;
          uVar14 = 0xffffffff;
        }
        uVar5 = FUN_00521fd4(*puVar13,1,*(undefined4 *)(puVar13 + 4));
        if (((uVar18 & uVar5) != 1) || (puVar13[0x12] == 0)) {
LAB_00776eb8:
          uVar12 = 1;
          goto joined_r0x00776e44;
        }
        puVar15 = (undefined4 *)(puVar13[0x12] + uVar14 * 0x18);
                    /* try { // try from 00776988 to 00776993 has its CatchHandler @ 00776f88 */
        uVar14 = FUN_00777098(*(undefined8 *)param_1[2],puVar15,param_2);
        if ((uVar17 >> 0x27 & 1) == 0) {
          iVar7 = puVar15[2];
          if (0x36 < iVar7) {
            if (iVar7 == 0x37) {
              uVar18 = puVar15[3];
LAB_007769fc:
              if (uVar18 >> 0x18 == 0) {
                if (((param_2 & 0xff) != (uVar18 >> 8 & 0xff)) &&
                   (((uVar17 & 0xff00000000) == 0 || ((param_2 & 0xff) < (uVar18 >> 0x10 & 0xff)))))
                goto LAB_00776aac;
                goto LAB_00776eb8;
              }
            }
            else if (iVar7 == 0x57) goto LAB_007769cc;
            goto LAB_00776a30;
          }
          if (iVar7 == 0x15) {
LAB_007769cc:
            uVar18 = puVar15[3];
            if ((uVar18 & 0xff0000) != 0) {
              if (iVar7 == 0x37) goto LAB_007769fc;
              if (iVar7 == 0x16) goto LAB_007769e8;
              goto LAB_00776a30;
            }
            if (((uVar17 >> 0x20 & 0xff) != 0) && ((uVar18 >> 8 & 0xff) <= (param_2 & 0xff)))
            goto LAB_00776eb8;
            goto LAB_00776a38;
          }
          if (iVar7 != 0x16) goto LAB_00776a30;
          uVar18 = puVar15[3];
LAB_007769e8:
          if ((uVar18 & 0xff0000) == 0) {
            if ((uVar17 & 0xff00000000) == 0) goto LAB_00776aac;
            goto LAB_00776a9c;
          }
          if ((uVar14 & 1) != 0) goto LAB_00776eb8;
        }
        else {
LAB_00776a30:
          if ((uVar14 & 1) != 0) goto LAB_00776eb8;
          iVar7 = puVar15[2];
LAB_00776a38:
          if ((iVar7 == 0x15) || (iVar7 == 0x57)) {
            uVar18 = puVar15[3];
            if (uVar18 >> 0x18 == 0) {
LAB_00776a9c:
              if ((uVar18 >> 8 & 0xff) <= (param_2 & 0xff)) goto LAB_00776eb8;
            }
            else if (iVar7 == 0x3f) goto LAB_00776a6c;
          }
          else if (iVar7 == 0x3f) {
            uVar18 = puVar15[3];
LAB_00776a6c:
            if ((uVar18 & 0xff0000) == 0) goto LAB_00776a9c;
          }
        }
LAB_00776aac:
                    /* try { // try from 00776aac to 00776abb has its CatchHandler @ 00776f84 */
        uVar17 = FUN_005fbab8(puVar13,puVar15,param_2);
        if (((uVar17 & 1) == 0) && (iVar7 = puVar15[2], iVar7 != 0x16)) {
          local_9c[0] = cVar2;
          if (0x3e < iVar7) {
            if (iVar7 != 0x57) {
              if (iVar7 != 0x3f) goto LAB_00776b98;
              if (*(char *)((long)puVar15 + 0xe) != '\0') goto LAB_00776b10;
            }
LAB_00776b94:
            local_9c[0] = '\x01';
LAB_00776b98:
            piVar19 = (int *)param_1[1];
            puStack_b8 = &local_6c;
            local_b0 = &local_88;
            local_a8 = local_9c;
            local_c0 = piVar19;
            switch(iVar7) {
            case 0x17:
            case 0x18:
            case 0x3b:
            case 0x3d:
            case 0x43:
            case 0x4c:
              goto code_r0x00776c88;
            default:
              goto LAB_00776b2c;
            case 0x3c:
            case 0x44:
            case 0x49:
            case 0x4a:
            case 0x4b:
            case 0x59:
            case 0x5c:
              iVar7 = FUN_005780d4(puVar15[3],*puVar15);
              if (iVar7 < 0) goto LAB_00776e38;
              lVar9 = FUN_005cb1d8(puVar13,iVar7);
              if ((lVar9 == 0) ||
                 (((*(int *)(lVar9 + 8) != 0x57 && (*(int *)(lVar9 + 8) != 0x15)) ||
                  (*(int *)(lVar9 + 4) != iVar7)))) {
LAB_00776c50:
                puVar4 = local_88;
                if ((*piVar19 <= iVar7) || (iVar7 < (int)local_6c)) goto LAB_00776e38;
                if (local_80 < local_78) {
                  *(int *)local_80 = iVar7;
                  puVar21 = local_80 + 1;
                  *(char *)((long)local_80 + 4) = local_9c[0];
                }
                else {
                  sVar20 = (long)local_80 - (long)local_88;
                  uVar17 = ((long)sVar20 >> 3) + 1;
                  if (uVar17 >> 0x3d != 0) goto LAB_00776f44;
                  uVar14 = (long)local_78 - (long)local_88 >> 2;
                  if (uVar14 <= uVar17) {
                    uVar14 = uVar17;
                  }
                  if (0x7ffffffffffffff7 < (ulong)((long)local_78 - (long)local_88)) {
                    uVar14 = 0x1fffffffffffffff;
                  }
                  if (uVar14 >> 0x3d != 0) goto LAB_00776f2c;
                  lVar9 = FUN_00860984(uVar14 << 3);
                  piVar19 = (int *)(lVar9 + sVar20);
                  puVar16 = (ulong *)(lVar9 + uVar14 * 8);
                  *piVar19 = iVar7;
                  __dest = (ulong *)(piVar19 + ((long)sVar20 >> 3) * -2);
                  *(char *)(piVar19 + 1) = local_9c[0];
                  puVar21 = (ulong *)(piVar19 + 2);
                  memcpy(__dest,puVar4,sVar20);
                  local_88 = __dest;
                  local_78 = puVar16;
                  if (puVar4 != (ulong *)0x0) {
                    local_80 = puVar21;
                    free(puVar4);
                  }
                }
                local_80 = puVar21;
              }
              else {
                uVar17 = FUN_005fbab8(puVar13,lVar9,param_2);
                if (((uVar17 & 1) == 0) &&
                   ((*(uint *)(lVar9 + 0xc) >> 0x18 != 0 ||
                    ((param_2 & 0xff) < (*(uint *)(lVar9 + 0xc) >> 8 & 0xff))))) goto LAB_00776c50;
              }
              if ((uint)puVar15[1] < *(uint *)param_1[1]) {
                FUN_0077c6e0(&local_88,puVar15 + 1,local_9c);
              }
              goto LAB_007768d4;
            }
          }
          if (iVar7 == 0x15) goto LAB_00776b94;
          if (iVar7 != 0x37) goto LAB_00776b98;
          if (*(char *)((long)puVar15 + 0xf) == '\0') goto LAB_00776b94;
LAB_00776b10:
          local_c0 = (int *)param_1[1];
LAB_00776b2c:
          local_a8 = local_9c;
          local_b0 = &local_88;
          puStack_b8 = &local_6c;
                    /* try { // try from 00776b2c to 00776b8f has its CatchHandler @ 00776f74 */
          uVar17 = FUN_007e21dc();
          if ((((uVar17 & 1) == 0) && (uVar17 = FUN_007e21fc(puVar15[2]), (uVar17 & 1) == 0)) &&
             (2 < puVar15[2] - 0x38)) {
            if ((puVar15[2] == 3) && ((uint)puVar15[3] >> 0x18 != 0)) {
                    /* try { // try from 00776e24 to 00776e33 has its CatchHandler @ 00776f74 */
              uVar6 = FUN_005780d4(puVar15[3],*puVar15);
              uVar17 = FUN_0077c7e8(&local_c0,uVar6);
              if ((uVar17 & 1) != 0) goto LAB_007768d4;
              goto LAB_00776e38;
            }
          }
          else {
            uVar6 = FUN_005780d4(puVar15[3],*puVar15);
            uVar17 = FUN_0077c7e8(&local_c0,uVar6);
            if ((uVar17 & 1) == 0) goto LAB_00776e38;
          }
          if ((uint)puVar15[1] < *(uint *)param_1[1]) {
            FUN_0077c6e0(&local_88,puVar15 + 1,local_9c);
          }
        }
      }
LAB_007768d4:
    } while (local_88 != local_80);
  }
  uVar12 = 0;
joined_r0x00776e44:
  if (local_90 != (long *)0x0) {
    puVar11 = (uint *)local_90[3];
    puVar1 = (uint *)local_90[4];
    if (puVar11 != puVar1) {
      do {
        puVar10 = puVar11 + 1;
        *(undefined1 *)(*local_90 + (ulong)*puVar11) = 0;
        puVar11 = puVar10;
      } while (puVar10 != puVar1);
      puVar11 = (uint *)local_90[3];
    }
    local_90[4] = (long)puVar11;
  }
  if (local_98 != 0) {
    *(long *)(local_98 + 0x610) = *(long *)(local_98 + 0x610) + -1;
  }
  if (local_88 != (ulong *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return uVar12;
  }
LAB_00776fd0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x00776c88:
  iVar7 = FUN_005780d4(puVar15[3],*puVar15);
  puVar4 = local_88;
  if (((iVar7 < 0) || (*piVar19 <= iVar7)) || (iVar7 < (int)local_6c)) {
LAB_00776e38:
    uVar12 = 1;
    goto joined_r0x00776e44;
  }
  if (local_80 < local_78) {
    *(int *)local_80 = iVar7;
    *(char *)((long)local_80 + 4) = local_9c[0];
    local_80 = local_80 + 1;
    goto LAB_007768d4;
  }
  sVar20 = (long)local_80 - (long)local_88;
  uVar17 = ((long)sVar20 >> 3) + 1;
  if (uVar17 >> 0x3d == 0) {
    uVar14 = (long)local_78 - (long)local_88 >> 2;
    if (uVar14 <= uVar17) {
      uVar14 = uVar17;
    }
    if (0x7ffffffffffffff7 < (ulong)((long)local_78 - (long)local_88)) {
      uVar14 = 0x1fffffffffffffff;
    }
    if (uVar14 >> 0x3d == 0) {
      lVar9 = FUN_00860984(uVar14 << 3);
      piVar19 = (int *)(lVar9 + sVar20);
      puVar21 = (ulong *)(lVar9 + uVar14 * 8);
      *piVar19 = iVar7;
      puVar16 = (ulong *)(piVar19 + ((long)sVar20 >> 3) * -2);
      *(char *)(piVar19 + 1) = local_9c[0];
      memcpy(puVar16,puVar4,sVar20);
      local_88 = puVar16;
      local_78 = puVar21;
      if (puVar4 != (ulong *)0x0) {
        local_80 = (ulong *)(piVar19 + 2);
        free(puVar4);
      }
      local_80 = (ulong *)(piVar19 + 2);
      goto LAB_007768d4;
    }
    if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_00776fd0;
    FUN_00266a44();
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    FUN_0067e464(&local_88);
LAB_00776f2c:
    if (*(long *)(lVar3 + 0x28) == local_68) {
      FUN_00266a44();
LAB_00776f44:
      if (*(long *)(lVar3 + 0x28) == local_68) {
        uVar12 = FUN_0067e464(&local_88);
        FUN_005e3950(&local_98);
        if (local_88 != (ulong *)0x0) {
          local_80 = local_88;
          free(local_88);
        }
        if (*(long *)(lVar3 + 0x28) == local_68) {
          FUN_0085cbfc(uVar12);
        }
      }
    }
  }
  goto LAB_00776fd0;
}


// function: FUN_006a6cb4
// address: 0x6a6cb4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_006a6cb4(long *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  ulong *puVar2;
  uint *puVar3;
  char cVar4;
  long lVar5;
  ulong *__src;
  bool bVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  uint *puVar13;
  uint *puVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  bool bVar18;
  ulong uVar19;
  size_t __n;
  ulong *__dest;
  undefined4 **local_d8;
  int *piStack_d0;
  ulong **local_c8;
  char *pcStack_c0;
  uint *local_b8;
  int *piStack_b0;
  ulong **local_a8;
  char *pcStack_a0;
  char local_94 [4];
  undefined4 *local_90;
  ulong *local_88;
  ulong *local_80;
  ulong *local_78;
  uint local_6c;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  puVar16 = (undefined8 *)param_1[2];
  local_6c = param_3;
  local_88 = (ulong *)FUN_00860984(8);
  lVar12 = *param_1;
  local_80 = local_88 + 1;
  *local_88 = (ulong)param_3 | 0xff00000000;
  plVar11 = *(long **)(lVar12 + 8);
  puVar14 = (uint *)plVar11[3];
  puVar3 = (uint *)plVar11[4];
  if (puVar14 != puVar3) {
    do {
      puVar13 = puVar14 + 1;
      *(undefined1 *)(*plVar11 + (ulong)*puVar14) = 0;
      puVar14 = puVar13;
    } while (puVar13 != puVar3);
    puVar14 = (uint *)plVar11[3];
  }
  plVar11[4] = (long)puVar14;
  local_78 = local_80;
  if (local_88 != local_80) {
    do {
      local_80 = local_80 + -1;
      uVar19 = *local_80;
      if ((local_6c <= (uint)uVar19) && ((uint)uVar19 < *(uint *)param_1[1])) {
        cVar4 = (char)(uVar19 >> 0x20);
        if (((uVar19 & 0xffffffff) < (ulong)((long)(puVar16[0x16] - puVar16[0x15]) >> 2)) &&
           (uVar7 = *(uint *)(puVar16[0x15] + (uVar19 & 0xffffffff) * 4), uVar17 = (ulong)uVar7,
           uVar7 != 0xffffffff)) {
                    /* try { // try from 006a6ddc to 006a6e07 has its CatchHandler @ 006a7250 */
          uVar10 = FUN_005ecc74(*(undefined8 *)(*param_1 + 8),uVar17,
                                1 << (ulong)((int)cVar4 + 1U & 0x1f));
          if ((uVar10 & 1) == 0) goto LAB_006a6d74;
          bVar6 = false;
        }
        else {
          bVar6 = true;
          uVar17 = 0xffffffff;
        }
        uVar10 = FUN_00521fd4(*puVar16,1,*(undefined4 *)(puVar16 + 4));
        if ((((uVar10 & 1) == 0) || (bVar6)) ||
           (local_90 = (undefined4 *)(puVar16[0x12] + uVar17 * 0x18), puVar16[0x12] == 0))
        goto LAB_006a7204;
                    /* try { // try from 006a6e24 to 006a6e2f has its CatchHandler @ 006a724c */
        uVar17 = FUN_005fb648(puVar16,local_90,param_2);
        if ((uVar19 >> 0x27 & 1) != 0) goto LAB_006a6ed4;
        iVar8 = local_90[2];
        if (iVar8 < 0x37) {
          if (iVar8 == 0x15) {
LAB_006a6e6c:
            uVar7 = local_90[3];
            if ((uVar7 & 0xff0000) != 0) {
              if (iVar8 == 0x37) goto LAB_006a6e9c;
              if (iVar8 == 0x16) goto LAB_006a6e88;
              goto LAB_006a6ed4;
            }
            if (((uVar19 >> 0x20 & 0xff) != 0) && ((uVar7 >> 8 & 0xff) <= (param_2 & 0xff)))
            goto LAB_006a7204;
            goto LAB_006a6ee0;
          }
          if (iVar8 != 0x16) goto LAB_006a6ed4;
          uVar7 = local_90[3];
LAB_006a6e88:
          if ((uVar7 & 0xff0000) == 0) {
            bVar6 = false;
            if (((uVar19 & 0xff00000000) == 0) || ((param_2 & 0xff) < (uVar7 >> 8 & 0xff)))
            goto LAB_006a6f34;
            goto LAB_006a7204;
          }
          if ((uVar17 & 1) != 0) goto LAB_006a7204;
LAB_006a6f1c:
          bVar6 = false;
        }
        else {
          if (iVar8 != 0x37) {
            if (iVar8 == 0x57) goto LAB_006a6e6c;
LAB_006a6ed4:
            if ((uVar17 & 1) == 0) {
              iVar8 = local_90[2];
LAB_006a6ee0:
              if ((iVar8 == 0x15) || (iVar8 == 0x57)) {
                uVar7 = local_90[3];
                if (uVar7 >> 0x18 == 0) {
LAB_006a6f24:
                  bVar6 = (uVar7 >> 8 & 0xff) <= (param_2 & 0xff);
                  goto LAB_006a6f34;
                }
                if (iVar8 == 0x3f) goto LAB_006a6f14;
              }
              else if (iVar8 == 0x3f) {
                uVar7 = local_90[3];
LAB_006a6f14:
                if ((uVar7 & 0xff0000) == 0) goto LAB_006a6f24;
              }
              goto LAB_006a6f1c;
            }
LAB_006a7204:
            uVar15 = 1;
            goto joined_r0x006a720c;
          }
          uVar7 = local_90[3];
LAB_006a6e9c:
          if (uVar7 >> 0x18 != 0) goto LAB_006a6ed4;
          if (((param_2 & 0xff) == (uVar7 >> 8 & 0xff)) ||
             ((bVar6 = false, (uVar19 & 0xff00000000) != 0 &&
              ((uVar7 >> 0x10 & 0xff) <= (param_2 & 0xff))))) goto LAB_006a7204;
        }
LAB_006a6f34:
                    /* try { // try from 006a6f34 to 006a6f3f has its CatchHandler @ 006a7248 */
        uVar7 = FUN_005fbab8(puVar16,local_90,param_2);
        if ((!bVar6 && (uVar7 & 1) == 0) && (iVar8 = local_90[2], iVar8 != 0x16)) {
          local_94[0] = cVar4;
          if (iVar8 < 0x3f) {
            if (iVar8 == 0x15) {
LAB_006a6fc8:
              local_94[0] = '\x01';
            }
            else if (iVar8 == 0x37) {
              cVar4 = *(char *)((long)local_90 + 0xf);
              goto joined_r0x006a71b0;
            }
LAB_006a6fcc:
            piStack_b0 = (int *)param_1[1];
            if ((0x20 < iVar8 - 0x3cU) ||
               ((1L << ((ulong)(iVar8 - 0x3cU) & 0x3f) & 0x12000e101U) == 0)) goto LAB_006a6fa4;
            bVar18 = true;
            bVar6 = true;
            if (iVar8 - 0x17U < 0x36) goto LAB_006a7024;
LAB_006a7148:
            local_b8 = &local_6c;
            pcStack_c0 = local_94;
            local_c8 = &local_88;
            local_d8 = &local_90;
            if ((iVar8 != 3) || (*(char *)((long)local_90 + 0xf) == '\0')) {
              piStack_d0 = piStack_b0;
              local_a8 = local_c8;
              pcStack_a0 = pcStack_c0;
                    /* try { // try from 006a7158 to 006a71a7 has its CatchHandler @ 006a7244 */
              uVar19 = FUN_007e21dc();
              if (((uVar19 & 1) != 0) ||
                 ((uVar7 = FUN_007e21fc(local_90[2]), bVar18 || (uVar7 & 1) != 0 ||
                  (local_90[2] - 0x38 < 3)))) {
                uVar9 = FUN_005780d4(local_90[3],*local_90);
                FUN_006a79b0(&local_b8,uVar9);
              }
              FUN_006a7ac8(&local_d8);
              goto LAB_006a6d74;
            }
          }
          else {
            if (iVar8 != 0x3f) {
              if (iVar8 != 0x57) goto LAB_006a6fcc;
              goto LAB_006a6fc8;
            }
            cVar4 = *(char *)((long)local_90 + 0xe);
joined_r0x006a71b0:
            if (cVar4 == '\0') {
              local_94[0] = '\x01';
            }
            piStack_b0 = (int *)param_1[1];
LAB_006a6fa4:
            bVar18 = false;
            bVar6 = false;
            if (0x35 < iVar8 - 0x17U) goto LAB_006a7148;
LAB_006a7024:
            bVar18 = bVar6;
            if ((1L << ((ulong)(iVar8 - 0x17) & 0x3f) & 0x20105000000003U) == 0) goto LAB_006a7148;
          }
          piVar1 = piStack_b0;
          local_b8 = &local_6c;
          pcStack_c0 = local_94;
          local_c8 = &local_88;
          local_d8 = &local_90;
          piStack_d0 = piStack_b0;
          local_a8 = local_c8;
          pcStack_a0 = pcStack_c0;
                    /* try { // try from 006a7044 to 006a70b7 has its CatchHandler @ 006a7244 */
          iVar8 = FUN_005780d4(local_90[3],*local_90);
          __src = local_88;
          if (((int)local_6c <= iVar8) && (iVar8 < *piVar1)) {
            if (local_78 <= local_80) {
              __n = (long)local_80 - (long)local_88;
              uVar19 = ((long)__n >> 3) + 1;
              if (uVar19 >> 0x3d == 0) {
                uVar17 = (long)local_78 - (long)local_88 >> 2;
                if (uVar17 <= uVar19) {
                  uVar17 = uVar19;
                }
                if (0x7ffffffffffffff7 < (ulong)((long)local_78 - (long)local_88)) {
                  uVar17 = 0x1fffffffffffffff;
                }
                if (uVar17 >> 0x3d == 0) {
                  lVar12 = FUN_00860984(uVar17 << 3);
                  piVar1 = (int *)(lVar12 + __n);
                  puVar2 = (ulong *)(lVar12 + uVar17 * 8);
                  __dest = (ulong *)(piVar1 + ((long)__n >> 3) * -2);
                  *piVar1 = iVar8;
                  *(char *)(piVar1 + 1) = local_94[0];
                  memcpy(__dest,__src,__n);
                  local_88 = __dest;
                  local_78 = puVar2;
                  if (__src != (ulong *)0x0) {
                    local_80 = (ulong *)(piVar1 + 2);
                    free(__src);
                  }
                  local_80 = (ulong *)(piVar1 + 2);
                  goto LAB_006a6d74;
                }
                if (*(long *)(lVar5 + 0x28) != local_68) goto LAB_006a7284;
                    /* try { // try from 006a7224 to 006a723f has its CatchHandler @ 006a7240 */
                FUN_00266a44();
              }
              if (*(long *)(lVar5 + 0x28) == local_68) {
                uVar15 = FUN_0067e464(&local_88);
                    /* catch() { ... } // from try @ 006a7224 with catch @ 006a7240 */
                    /* catch() { ... } // from try @ 006a6ddc with catch @ 006a7250 */
                if (local_88 != (ulong *)0x0) {
                  local_80 = local_88;
                  free(local_88);
                }
                if (*(long *)(lVar5 + 0x28) == local_68) {
                  FUN_0085cbfc(uVar15);
                }
              }
              goto LAB_006a7284;
            }
            *(int *)local_80 = iVar8;
            *(char *)((long)local_80 + 4) = local_94[0];
            local_80 = local_80 + 1;
          }
        }
      }
LAB_006a6d74:
    } while (local_88 != local_80);
  }
  uVar15 = 0;
joined_r0x006a720c:
  if (local_88 != (ulong *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return uVar15;
  }
LAB_006a7284:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


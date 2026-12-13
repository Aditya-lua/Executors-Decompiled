// function: FUN_006c7c58
// address: 0x6c7c58
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_006c7c58(undefined8 *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  uint *puVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint *puVar13;
  size_t sVar14;
  uint *puVar15;
  uint *puVar16;
  uint *local_a8;
  uint *puStack_a0;
  uint **local_98;
  long local_90;
  long *local_88;
  uint *local_80;
  uint *local_78;
  uint *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  puVar1 = (undefined8 *)param_1[1];
  uVar4 = *(uint *)*param_1;
  local_80 = (uint *)FUN_00860984(4);
  local_78 = local_80 + 1;
  *local_80 = uVar4;
                    /* try { // try from 006c7ca4 to 006c7caf has its CatchHandler @ 006c80c0 */
  local_70 = local_78;
  FUN_005e3020(&local_90,puVar1);
  if (local_80 == local_78) {
LAB_006c7ff4:
    uVar10 = 1;
    if (local_88 != (long *)0x0) {
LAB_006c8000:
      puVar12 = (uint *)local_88[3];
      puVar13 = (uint *)local_88[4];
      if (puVar12 != puVar13) {
        do {
          puVar9 = puVar12 + 1;
          *(undefined1 *)(*local_88 + (ulong)*puVar12) = 0;
          puVar12 = puVar9;
        } while (puVar9 != puVar13);
        puVar12 = (uint *)local_88[3];
      }
      local_88[4] = (long)puVar12;
    }
LAB_006c8028:
    if (local_90 != 0) {
      *(long *)(local_90 + 0x610) = *(long *)(local_90 + 0x610) + -1;
    }
    if (local_80 != (uint *)0x0) {
      local_78 = local_80;
      free(local_80);
    }
    if (*(long *)(lVar3 + 0x28) == local_68) {
      return uVar10;
    }
LAB_006c8110:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_006c7ce4:
  local_78 = local_78 + -1;
  uVar4 = *local_78;
  if ((((*(uint *)*param_1 <= uVar4) && (uVar4 < *(uint *)param_1[2])) &&
      ((ulong)uVar4 < (ulong)((long)(puVar1[0x16] - puVar1[0x15]) >> 2))) &&
     (uVar4 = *(uint *)(puVar1[0x15] + (ulong)uVar4 * 4), uVar4 != 0xffffffff)) {
                    /* try { // try from 006c7d2c to 006c7d47 has its CatchHandler @ 006c80d0 */
    uVar6 = FUN_0064df64(local_88,uVar4);
    if ((uVar6 & 1) == 0) {
LAB_006c7cd8:
      if (local_80 == local_78) goto LAB_006c7ff4;
      goto LAB_006c7ce4;
    }
    uVar6 = FUN_00521fd4(*puVar1,1,*(undefined4 *)(puVar1 + 4));
    if ((uVar6 & 1) != 0) {
      puVar11 = (undefined4 *)(puVar1[0x12] + (ulong)uVar4 * 0x18);
      iVar2 = puVar11[2];
      if (iVar2 == 0x16) goto LAB_006c7cd8;
      puVar13 = (uint *)*param_1;
      puVar12 = (uint *)param_1[2];
      local_98 = &local_80;
      local_a8 = puVar13;
      puStack_a0 = puVar12;
      if (((0x35 < iVar2 - 0x17U) ||
          ((1L << ((ulong)(iVar2 - 0x17U) & 0x3f) & 0x20105000000003U) == 0)) &&
         ((iVar2 != 3 || (*(char *)((long)puVar11 + 0xf) == '\0')))) {
                    /* try { // try from 006c7e6c to 006c7f17 has its CatchHandler @ 006c80cc */
        uVar6 = FUN_007e21dc();
        if ((((uVar6 & 1) == 0) && (uVar6 = FUN_007e21fc(puVar11[2]), (uVar6 & 1) == 0)) &&
           (2 < puVar11[2] - 0x38)) {
          uVar4 = puVar11[2] - 0x3c;
          if ((uVar4 < 0x21) && ((1L << ((ulong)uVar4 & 0x3f) & 0x12000e101U) != 0)) {
            uVar5 = FUN_005780d4(puVar11[3],*puVar11);
            uVar6 = FUN_006e0aa0(&local_a8,uVar5);
            if ((uVar6 & 1) == 0) goto LAB_006c7fe4;
          }
          uVar4 = puVar11[1];
          if (*(uint *)*param_1 <= uVar4) {
LAB_006c7f68:
            if (uVar4 < *(uint *)param_1[2]) {
                    /* try { // try from 006c7f78 to 006c7fc7 has its CatchHandler @ 006c80cc */
              FUN_0054e194(&local_80,puVar11 + 1);
              goto LAB_006c7cd8;
            }
          }
        }
        else {
          uVar4 = FUN_005780d4(puVar11[3],*puVar11);
          puVar9 = local_80;
          if (((-1 < (int)uVar4) && (*puVar13 <= uVar4)) && (uVar4 < *puVar12)) {
            if (local_78 < local_70) {
              puVar16 = local_78 + 1;
              *local_78 = uVar4;
            }
            else {
              sVar14 = (long)local_78 - (long)local_80;
              uVar6 = ((long)sVar14 >> 2) + 1;
              if (uVar6 >> 0x3e != 0) goto LAB_006c80a0;
              uVar8 = (long)local_70 - (long)local_80 >> 1;
              if (uVar8 <= uVar6) {
                uVar8 = uVar6;
              }
              if (0x7ffffffffffffffb < (ulong)((long)local_70 - (long)local_80)) {
                uVar8 = 0x3fffffffffffffff;
              }
              if (uVar8 >> 0x3e != 0) goto LAB_006c8088;
              lVar7 = FUN_00860984(uVar8 << 2);
              puVar12 = (uint *)(lVar7 + sVar14);
              puVar13 = (uint *)(lVar7 + uVar8 * 4);
              puVar15 = puVar12 + -((long)sVar14 >> 2);
              puVar16 = puVar12 + 1;
              *puVar12 = uVar4;
              memcpy(puVar15,puVar9,sVar14);
              local_80 = puVar15;
              local_70 = puVar13;
              if (puVar9 != (uint *)0x0) {
                local_78 = puVar16;
                free(puVar9);
              }
            }
            uVar4 = puVar11[1];
            local_78 = puVar16;
            if (*(uint *)*param_1 <= uVar4) goto LAB_006c7f68;
          }
        }
        goto LAB_006c7fe4;
      }
                    /* try { // try from 006c7da8 to 006c7e1f has its CatchHandler @ 006c80cc */
      uVar4 = FUN_005780d4(puVar11[3],*puVar11);
      puVar9 = local_80;
      if (((-1 < (int)uVar4) && (*puVar13 <= uVar4)) && (uVar4 < *puVar12)) {
        if (local_78 < local_70) {
          *local_78 = uVar4;
          local_78 = local_78 + 1;
          goto LAB_006c7cd8;
        }
        sVar14 = (long)local_78 - (long)local_80;
        uVar6 = ((long)sVar14 >> 2) + 1;
        if (uVar6 >> 0x3e == 0) {
          uVar8 = (long)local_70 - (long)local_80 >> 1;
          if (uVar8 <= uVar6) {
            uVar8 = uVar6;
          }
          if (0x7ffffffffffffffb < (ulong)((long)local_70 - (long)local_80)) {
            uVar8 = 0x3fffffffffffffff;
          }
          if (uVar8 >> 0x3e == 0) {
            lVar7 = FUN_00860984(uVar8 << 2);
            puVar12 = (uint *)(lVar7 + sVar14);
            puVar13 = (uint *)(lVar7 + uVar8 * 4);
            puVar15 = puVar12 + -((long)sVar14 >> 2);
            puVar16 = puVar12 + 1;
            *puVar12 = uVar4;
            memcpy(puVar15,puVar9,sVar14);
            local_80 = puVar15;
            local_78 = puVar16;
            local_70 = puVar13;
            if (puVar9 != (uint *)0x0) {
              free(puVar9);
              local_78 = puVar16;
            }
            goto LAB_006c7cd8;
          }
LAB_006c8088:
          if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_006c8110;
                    /* try { // try from 006c809c to 006c80bb has its CatchHandler @ 006c80bc */
          FUN_00266a44();
        }
LAB_006c80a0:
        if (*(long *)(lVar3 + 0x28) == local_68) {
          uVar10 = FUN_00306218(&local_80);
                    /* catch() { ... } // from try @ 006c809c with catch @ 006c80bc */
                    /* catch() { ... } // from try @ 006c7d2c with catch @ 006c80d0 */
          FUN_005e3950(&local_90);
          if (local_80 != (uint *)0x0) {
            local_78 = local_80;
            free(local_80);
          }
          if (*(long *)(lVar3 + 0x28) == local_68) {
            FUN_0085cbfc(uVar10);
          }
        }
        goto LAB_006c8110;
      }
    }
  }
LAB_006c7fe4:
  uVar10 = 0;
  if (local_88 != (long *)0x0) goto LAB_006c8000;
  goto LAB_006c8028;
}


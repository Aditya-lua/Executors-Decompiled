// function: FUN_00773c9c
// address: 0x773c9c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00773c9c(undefined8 *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint *puVar2;
  char cVar3;
  long lVar4;
  ulong *puVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  uint *puVar11;
  uint *puVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  bool bVar16;
  ulong uVar17;
  size_t sVar18;
  bool bVar19;
  ulong *__dest;
  ulong *puVar20;
  ulong *puVar21;
  undefined4 **local_c0;
  int *piStack_b8;
  ulong **local_b0;
  char *local_a8;
  char local_9c [4];
  undefined4 *local_98;
  long local_90;
  long *local_88;
  ulong *local_80;
  ulong *local_78;
  ulong *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  puVar14 = (undefined8 *)*param_1;
  local_80 = (ulong *)FUN_00860984(8);
  local_78 = local_80 + 1;
  *local_80 = (ulong)param_3 | 0xff00000000;
                    /* try { // try from 00773cf4 to 00773cff has its CatchHandler @ 007743f4 */
  local_70 = local_78;
  FUN_005e3020(&local_90,puVar14);
  if (local_80 != local_78) {
    do {
      local_78 = local_78 + -1;
      uVar17 = *local_78;
      if (((uint)uVar17 < param_3) || (*(uint *)param_1[1] <= (uint)uVar17)) goto LAB_00773d38;
      cVar3 = (char)(uVar17 >> 0x20);
      if (((uVar17 & 0xffffffff) < (ulong)((long)(puVar14[0x16] - puVar14[0x15]) >> 2)) &&
         (uVar7 = *(uint *)(puVar14[0x15] + (uVar17 & 0xffffffff) * 4), uVar15 = (ulong)uVar7,
         uVar7 != 0xffffffff)) {
                    /* try { // try from 00773d98 to 00773dc3 has its CatchHandler @ 00774408 */
        uVar9 = FUN_005ecc74(local_88,uVar15,1 << (ulong)((int)cVar3 + 1U & 0x1f));
        if ((uVar9 & 1) == 0) goto LAB_00773d38;
        bVar19 = false;
      }
      else {
        bVar19 = true;
        uVar15 = 0xffffffff;
      }
      uVar9 = FUN_00521fd4(*puVar14,1,*(undefined4 *)(puVar14 + 4));
      if ((((uVar9 & 1) == 0) || (bVar19)) ||
         (local_98 = (undefined4 *)(puVar14[0x12] + uVar15 * 0x18), puVar14[0x12] == 0)) {
LAB_00774370:
        uVar13 = 1;
        goto joined_r0x00774378;
      }
                    /* try { // try from 00773de4 to 00773def has its CatchHandler @ 00774404 */
      bVar6 = FUN_005fb648(puVar14,local_98,param_2);
      iVar8 = local_98[2];
      if (iVar8 < 0x49) {
        if (iVar8 == 0x3c) {
          if (((bVar6 & 1) != 0) || ((uint)*(byte *)((long)local_98 + 0xe) == (param_2 & 0xff)))
          goto LAB_00773eb8;
          if ((param_2 & 0xff) == (local_98[4] & 0xff)) {
            bVar6 = 1;
          }
          else {
            bVar6 = (param_2 & 0xff) == ((uint)local_98[4] >> 8 & 0xff);
          }
        }
        else {
                    /* try { // try from 00773e4c to 00773e53 has its CatchHandler @ 007743ec */
          if ((iVar8 == 0x44) && (iVar8 = FUN_005780d4(local_98[3],*local_98), -1 < iVar8)) {
                    /* try { // try from 00773e58 to 00773e77 has its CatchHandler @ 007743e8 */
            lVar10 = FUN_005cb1d8(puVar14);
            if ((bVar6 & 1) != 0) goto LAB_00773eb8;
            if (lVar10 != 0) {
              bVar6 = FUN_005fb648(puVar14,lVar10,param_2);
              goto joined_r0x00773ea0;
            }
            bVar6 = 0;
          }
        }
joined_r0x00773fac:
        if ((uVar17 >> 0x27 & 1) == 0) goto LAB_00773edc;
LAB_00773fb0:
        if ((bVar6 & 1) == 0) {
          iVar8 = local_98[2];
LAB_00773fbc:
          if ((iVar8 == 0x15) || (iVar8 == 0x57)) {
            uVar7 = local_98[3];
            if (uVar7 >> 0x18 == 0) {
LAB_00773ff8:
              uVar7 = uVar7 >> 8;
              goto LAB_00773ffc;
            }
            if (iVar8 == 0x3f) goto LAB_00773ff0;
          }
          else if (iVar8 == 0x3f) {
            uVar7 = local_98[3];
LAB_00773ff0:
            if ((uVar7 & 0xff0000) == 0) goto LAB_00773ff8;
          }
          goto LAB_00774008;
        }
        goto LAB_00774370;
      }
      if (iVar8 == 0x49) {
LAB_00773e1c:
        if ((bVar6 & 1) != 0) {
LAB_00773eb8:
          bVar6 = 1;
          goto joined_r0x00773fac;
        }
        bVar6 = (uint)*(byte *)((long)local_98 + 0xe) == (param_2 & 0xff);
      }
      else {
        if (iVar8 != 0x4a) {
          if (iVar8 != 0x4b) goto joined_r0x00773fac;
          goto LAB_00773e1c;
        }
        if (((bVar6 & 1) != 0) || ((uint)*(byte *)((long)local_98 + 0xe) == (param_2 & 0xff)))
        goto LAB_00773eb8;
        bVar6 = (uint)*(byte *)(local_98 + 4) == (param_2 & 0xff);
      }
joined_r0x00773ea0:
      if ((uVar17 >> 0x27 & 1) != 0) goto LAB_00773fb0;
LAB_00773edc:
      iVar8 = local_98[2];
      if (iVar8 < 0x37) {
        if (iVar8 == 0x15) {
LAB_00773f14:
          uVar7 = local_98[3];
          if ((uVar7 & 0xff0000) != 0) {
            if (iVar8 == 0x37) goto LAB_00773f44;
            if (iVar8 == 0x16) goto LAB_00773f30;
            goto LAB_00773fb0;
          }
          if (((uVar17 >> 0x20 & 0xff) != 0) && ((uVar7 >> 8 & 0xff) <= (param_2 & 0xff)))
          goto LAB_00774370;
          goto LAB_00773fbc;
        }
        if (iVar8 != 0x16) goto LAB_00773fb0;
        uVar7 = local_98[3];
LAB_00773f30:
        if ((uVar7 & 0xff0000) == 0) {
          if ((uVar17 & 0xff00000000) == 0) goto LAB_00774008;
          goto LAB_00773ff8;
        }
        if ((bVar6 & 1) != 0) goto LAB_00774370;
        goto LAB_00774008;
      }
      if (iVar8 != 0x37) {
        if (iVar8 == 0x57) goto LAB_00773f14;
        goto LAB_00773fb0;
      }
      uVar7 = local_98[3];
LAB_00773f44:
      if (uVar7 >> 0x18 != 0) goto LAB_00773fb0;
      if ((param_2 & 0xff) == (uVar7 >> 8 & 0xff)) goto LAB_00774370;
      if ((uVar17 & 0xff00000000) == 0) goto LAB_00774008;
      uVar7 = uVar7 >> 0x10;
LAB_00773ffc:
      if ((uVar7 & 0xff) <= (param_2 & 0xff)) goto LAB_00774370;
LAB_00774008:
                    /* try { // try from 00774008 to 00774013 has its CatchHandler @ 00774400 */
      uVar17 = FUN_005fbab8(puVar14,local_98,param_2);
      if (((uVar17 & 1) != 0) || (iVar8 = local_98[2], iVar8 == 0x16)) goto LAB_00773d38;
      local_9c[0] = cVar3;
      if (0x3e < iVar8) {
        if (iVar8 == 0x3f) {
          cVar3 = *(char *)((long)local_98 + 0xe);
          goto joined_r0x00774258;
        }
        if (iVar8 == 0x57) goto LAB_00774094;
LAB_00774098:
        piStack_b8 = (int *)param_1[1];
        if ((0x20 < iVar8 - 0x3cU) || ((1L << ((ulong)(iVar8 - 0x3cU) & 0x3f) & 0x12000e101U) == 0))
        goto LAB_00774070;
        bVar16 = true;
        bVar19 = true;
        if (iVar8 - 0x17U < 0x36) goto LAB_007740e8;
LAB_00774148:
        piVar1 = piStack_b8;
        local_a8 = local_9c;
        local_b0 = &local_80;
        local_c0 = &local_98;
        if ((iVar8 == 3) && (*(char *)((long)local_98 + 0xf) != '\0')) goto LAB_00774100;
        uVar17 = FUN_007e21dc();
        if (((uVar17 & 1) == 0) &&
           ((uVar7 = FUN_007e21fc(local_98[2]), !(bVar16 || (uVar7 & 1) != 0) &&
            (2 < local_98[2] - 0x38)))) {
LAB_00773d28:
                    /* try { // try from 00773d28 to 00773d2f has its CatchHandler @ 007743f0 */
          FUN_0077c5d4(&local_c0);
          goto LAB_00773d38;
        }
        iVar8 = FUN_005780d4(local_98[3],*local_98);
        puVar5 = local_80;
        if ((iVar8 < 0) || (*piVar1 <= iVar8)) goto LAB_00773d28;
        if (iVar8 < (int)param_3) goto LAB_00774370;
        if (local_78 < local_70) {
          *(int *)local_78 = iVar8;
          puVar21 = local_78 + 1;
          *(char *)((long)local_78 + 4) = local_9c[0];
LAB_00773d24:
          local_78 = puVar21;
          goto LAB_00773d28;
        }
        sVar18 = (long)local_78 - (long)local_80;
        uVar17 = ((long)sVar18 >> 3) + 1;
        if (uVar17 >> 0x3d == 0) {
          uVar15 = (long)local_70 - (long)local_80 >> 2;
          if (uVar15 <= uVar17) {
            uVar15 = uVar17;
          }
          if (0x7ffffffffffffff7 < (ulong)((long)local_70 - (long)local_80)) {
            uVar15 = 0x1fffffffffffffff;
          }
          if (uVar15 >> 0x3d == 0) {
            lVar10 = FUN_00860984(uVar15 << 3);
            piVar1 = (int *)(lVar10 + sVar18);
            puVar20 = (ulong *)(lVar10 + uVar15 * 8);
            __dest = (ulong *)(piVar1 + ((long)sVar18 >> 3) * -2);
            puVar21 = (ulong *)(piVar1 + 2);
            *piVar1 = iVar8;
            *(char *)(piVar1 + 1) = local_9c[0];
            memcpy(__dest,puVar5,sVar18);
            local_80 = __dest;
            local_70 = puVar20;
            if (puVar5 != (ulong *)0x0) {
              local_78 = puVar21;
              free(puVar5);
            }
            goto LAB_00773d24;
          }
          goto LAB_007743b0;
        }
        goto LAB_007743c8;
      }
      if (iVar8 == 0x15) {
LAB_00774094:
        local_9c[0] = '\x01';
        goto LAB_00774098;
      }
      if (iVar8 != 0x37) goto LAB_00774098;
      cVar3 = *(char *)((long)local_98 + 0xf);
joined_r0x00774258:
      if (cVar3 == '\0') {
        local_9c[0] = '\x01';
      }
      piStack_b8 = (int *)param_1[1];
LAB_00774070:
      bVar16 = false;
      bVar19 = false;
      if (0x35 < iVar8 - 0x17U) goto LAB_00774148;
LAB_007740e8:
      bVar16 = bVar19;
      if ((1L << ((ulong)(iVar8 - 0x17) & 0x3f) & 0x20105000000003U) == 0) goto LAB_00774148;
LAB_00774100:
      piVar1 = piStack_b8;
      local_a8 = local_9c;
      local_b0 = &local_80;
      local_c0 = &local_98;
                    /* try { // try from 00774108 to 00774203 has its CatchHandler @ 007743f0 */
      iVar8 = FUN_005780d4(local_98[3],*local_98);
      puVar5 = local_80;
      if ((-1 < iVar8) && (iVar8 < *piVar1)) {
        if (iVar8 < (int)param_3) goto LAB_00774370;
        if (local_70 <= local_78) {
          sVar18 = (long)local_78 - (long)local_80;
          uVar17 = ((long)sVar18 >> 3) + 1;
          if (uVar17 >> 0x3d == 0) {
            uVar15 = (long)local_70 - (long)local_80 >> 2;
            if (uVar15 <= uVar17) {
              uVar15 = uVar17;
            }
            if (0x7ffffffffffffff7 < (ulong)((long)local_70 - (long)local_80)) {
              uVar15 = 0x1fffffffffffffff;
            }
            if (uVar15 >> 0x3d == 0) {
                    /* try { // try from 007742a8 to 007742ab has its CatchHandler @ 007743f0 */
              lVar10 = FUN_00860984(uVar15 << 3);
              piVar1 = (int *)(lVar10 + sVar18);
              puVar21 = (ulong *)(lVar10 + uVar15 * 8);
              puVar20 = (ulong *)(piVar1 + ((long)sVar18 >> 3) * -2);
              *piVar1 = iVar8;
              *(char *)(piVar1 + 1) = local_9c[0];
              memcpy(puVar20,puVar5,sVar18);
              local_80 = puVar20;
              local_70 = puVar21;
              if (puVar5 != (ulong *)0x0) {
                local_78 = (ulong *)(piVar1 + 2);
                free(puVar5);
              }
              local_78 = (ulong *)(piVar1 + 2);
              goto LAB_00773d38;
            }
LAB_007743b0:
            if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_0077444c;
                    /* try { // try from 007743c4 to 007743e3 has its CatchHandler @ 007743e4 */
            FUN_00266a44();
          }
LAB_007743c8:
          if (*(long *)(lVar4 + 0x28) == local_68) {
            uVar13 = FUN_0067e464(&local_80);
                    /* catch() { ... } // from try @ 007743c4 with catch @ 007743e4 */
            FUN_005e3950(&local_90);
            if (local_80 != (ulong *)0x0) {
              local_78 = local_80;
              free(local_80);
            }
            if (*(long *)(lVar4 + 0x28) == local_68) {
              FUN_0085cbfc(uVar13);
            }
          }
          goto LAB_0077444c;
        }
        *(int *)local_78 = iVar8;
        *(char *)((long)local_78 + 4) = local_9c[0];
        local_78 = local_78 + 1;
      }
LAB_00773d38:
    } while (local_80 != local_78);
  }
  uVar13 = 0;
joined_r0x00774378:
  if (local_88 != (long *)0x0) {
    puVar12 = (uint *)local_88[3];
    puVar2 = (uint *)local_88[4];
    if (puVar12 != puVar2) {
      do {
        puVar11 = puVar12 + 1;
        *(undefined1 *)(*local_88 + (ulong)*puVar12) = 0;
        puVar12 = puVar11;
      } while (puVar11 != puVar2);
      puVar12 = (uint *)local_88[3];
    }
    local_88[4] = (long)puVar12;
  }
  if (local_90 != 0) {
    *(long *)(local_90 + 0x610) = *(long *)(local_90 + 0x610) + -1;
  }
  if (local_80 != (ulong *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return uVar13;
  }
LAB_0077444c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


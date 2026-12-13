// function: FUN_0077ae1c
// address: 0x77ae1c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0077ae1c(undefined8 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  uint *puVar11;
  ulong uVar12;
  undefined4 *puVar13;
  uint *puVar14;
  undefined8 uVar15;
  int *piVar16;
  size_t sVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  long local_90;
  long *local_88;
  uint *local_80;
  uint *local_78;
  uint *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  puVar2 = (undefined8 *)param_1[1];
  uVar8 = *(uint *)*param_1;
  local_80 = (uint *)FUN_00860984(4);
  local_78 = local_80 + 1;
  *local_80 = uVar8;
                    /* try { // try from 0077ae6c to 0077ae77 has its CatchHandler @ 0077b3f0 */
  local_70 = local_78;
  FUN_005e3020(&local_90,puVar2);
  if (local_80 == local_78) {
LAB_0077b30c:
    uVar15 = 0;
joined_r0x0077b314:
    if (local_88 != (long *)0x0) {
      puVar11 = (uint *)local_88[3];
      puVar18 = (uint *)local_88[4];
      if (puVar11 != puVar18) {
        do {
          puVar20 = puVar11 + 1;
          *(undefined1 *)(*local_88 + (ulong)*puVar11) = 0;
          puVar11 = puVar20;
        } while (puVar20 != puVar18);
        puVar11 = (uint *)local_88[3];
      }
      local_88[4] = (long)puVar11;
    }
    if (local_90 != 0) {
      *(long *)(local_90 + 0x610) = *(long *)(local_90 + 0x610) + -1;
    }
    if (local_80 != (uint *)0x0) {
      local_78 = local_80;
      free(local_80);
    }
    if (*(long *)(lVar3 + 0x28) == local_68) {
      return uVar15;
    }
LAB_0077b444:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_0077aea4:
  local_78 = local_78 + -1;
  uVar8 = *local_78;
  if (*(uint *)param_1[2] <= uVar8) goto LAB_0077ae98;
  if (((ulong)uVar8 < (ulong)((long)(puVar2[0x16] - puVar2[0x15]) >> 2)) &&
     (uVar8 = *(uint *)(puVar2[0x15] + (ulong)uVar8 * 4), uVar12 = (ulong)uVar8, uVar8 != 0xffffffff
     )) {
                    /* try { // try from 0077aedc to 0077af07 has its CatchHandler @ 0077b400 */
    uVar9 = FUN_0064df64(local_88,uVar12);
    if ((uVar9 & 1) == 0) goto LAB_0077ae98;
    uVar8 = 1;
  }
  else {
    uVar8 = 0;
    uVar12 = 0xffffffff;
  }
  uVar6 = FUN_00521fd4(*puVar2,1,*(undefined4 *)(puVar2 + 4));
  if (((uVar8 & uVar6) == 1) && (puVar2[0x12] != 0)) {
    puVar13 = (undefined4 *)(puVar2[0x12] + uVar12 * 0x18);
    uVar15 = *(undefined8 *)param_1[3];
                    /* try { // try from 0077af2c to 0077b01b has its CatchHandler @ 0077b404 */
    uVar12 = FUN_005fb648(uVar15,puVar13,param_2);
    if ((uVar12 & 1) != 0) goto LAB_0077b378;
    iVar7 = puVar13[2];
    if (0x48 < iVar7) {
      if (iVar7 == 0x49) {
LAB_0077af64:
        if ((uint)*(byte *)((long)puVar13 + 0xe) == (param_2 & 0xff)) goto LAB_0077b378;
      }
      else if (iVar7 == 0x4a) {
        uVar15 = 1;
        if (((uint)*(byte *)((long)puVar13 + 0xe) == (param_2 & 0xff)) ||
           ((param_2 & 0xff) == (puVar13[4] & 0xff))) goto joined_r0x0077b314;
      }
      else if (iVar7 == 0x4b) goto LAB_0077af64;
LAB_0077b00c:
      uVar12 = FUN_005fbab8(puVar2,puVar13,param_2);
      if ((uVar12 & 1) == 0) {
        iVar7 = puVar13[2];
        if (iVar7 != 0x16) {
          if ((iVar7 - 0x17U < 0x36) &&
             ((1L << ((ulong)(iVar7 - 0x17U) & 0x3f) & 0x20105000000003U) != 0)) {
            bVar5 = true;
          }
          else if (iVar7 == 3) {
            bVar5 = *(char *)((long)puVar13 + 0xf) != '\0';
          }
          else {
            bVar5 = false;
          }
          piVar16 = (int *)param_1[2];
                    /* try { // try from 0077b05c to 0077b18b has its CatchHandler @ 0077b3fc */
          uVar12 = FUN_007e21dc();
          if (((uVar12 & 1) == 0) && (uVar12 = FUN_007e21fc(puVar13[2]), (uVar12 & 1) == 0)) {
            uVar8 = puVar13[2] - 0x3c;
            if ((uVar8 < 0x21) && ((0x12000e101U >> ((ulong)uVar8 & 0x3f) & 1) != 0))
            goto LAB_0077b094;
            bVar4 = puVar13[2] - 0x38 < 3;
            if (bVar5) goto LAB_0077b09c;
LAB_0077b104:
            if (bVar4) {
              uVar8 = FUN_005780d4(puVar13[3],*puVar13);
              puVar11 = local_80;
              if (((int)uVar8 < 0) || (*piVar16 <= (int)uVar8)) goto LAB_0077b258;
              if (local_78 < local_70) {
                puVar18 = local_78 + 1;
                *local_78 = uVar8;
LAB_0077b254:
                local_78 = puVar18;
                goto LAB_0077b258;
              }
              sVar17 = (long)local_78 - (long)local_80;
              uVar12 = ((long)sVar17 >> 2) + 1;
              if (uVar12 >> 0x3e == 0) {
                uVar9 = (long)local_70 - (long)local_80 >> 1;
                if (uVar9 <= uVar12) {
                  uVar9 = uVar12;
                }
                if (0x7ffffffffffffffb < (ulong)((long)local_70 - (long)local_80)) {
                  uVar9 = 0x3fffffffffffffff;
                }
                if (uVar9 >> 0x3e == 0) {
                    /* try { // try from 0077b210 to 0077b213 has its CatchHandler @ 0077b3fc */
                  lVar10 = FUN_00860984(uVar9 << 2);
                  puVar20 = (uint *)(lVar10 + sVar17);
                  puVar14 = (uint *)(lVar10 + uVar9 * 4);
                  puVar19 = puVar20 + -((long)sVar17 >> 2);
                  puVar18 = puVar20 + 1;
                  *puVar20 = uVar8;
                  memcpy(puVar19,puVar11,sVar17);
                  local_80 = puVar19;
                  local_70 = puVar14;
                  if (puVar11 != (uint *)0x0) {
                    local_78 = puVar18;
                    free(puVar11);
                  }
                  goto LAB_0077b254;
                }
LAB_0077b3b8:
                if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_0077b444;
                    /* try { // try from 0077b3cc to 0077b3eb has its CatchHandler @ 0077b3ec */
                FUN_00266a44();
              }
LAB_0077b3d0:
              if (*(long *)(lVar3 + 0x28) == local_68) {
                uVar15 = FUN_00306218(&local_80);
                    /* catch() { ... } // from try @ 0077b3cc with catch @ 0077b3ec */
                    /* catch() { ... } // from try @ 0077af2c with catch @ 0077b404 */
                FUN_005e3950(&local_90);
                if (local_80 != (uint *)0x0) {
                  local_78 = local_80;
                  free(local_80);
                }
                if (*(long *)(lVar3 + 0x28) == local_68) {
                  FUN_0085cbfc(uVar15);
                }
              }
              goto LAB_0077b444;
            }
LAB_0077b258:
            puVar11 = local_80;
            if (*(uint *)param_1[2] <= (uint)puVar13[1]) goto LAB_0077ae98;
            if (local_78 < local_70) {
              puVar20 = local_78 + 1;
              *local_78 = puVar13[1];
            }
            else {
              sVar17 = (long)local_78 - (long)local_80;
              uVar12 = ((long)sVar17 >> 2) + 1;
              if (uVar12 >> 0x3e != 0) goto LAB_0077b3d0;
              uVar9 = (long)local_70 - (long)local_80 >> 1;
              if (uVar9 <= uVar12) {
                uVar9 = uVar12;
              }
              if (0x7ffffffffffffffb < (ulong)((long)local_70 - (long)local_80)) {
                uVar9 = 0x3fffffffffffffff;
              }
              if (uVar9 >> 0x3e != 0) goto LAB_0077b3b8;
                    /* try { // try from 0077b2c0 to 0077b2c3 has its CatchHandler @ 0077b3fc */
              lVar10 = FUN_00860984(uVar9 << 2);
              puVar1 = (undefined4 *)(lVar10 + sVar17);
              puVar18 = (uint *)(lVar10 + uVar9 * 4);
              puVar14 = puVar1 + -((long)sVar17 >> 2);
              puVar20 = puVar1 + 1;
              *puVar1 = puVar13[1];
              memcpy(puVar14,puVar11,sVar17);
              local_80 = puVar14;
              local_70 = puVar18;
              if (puVar11 != (uint *)0x0) {
                local_78 = puVar20;
                goto LAB_0077b2fc;
              }
            }
          }
          else {
LAB_0077b094:
            bVar4 = true;
            if (!bVar5) goto LAB_0077b104;
LAB_0077b09c:
            uVar8 = FUN_005780d4(puVar13[3],*puVar13);
            puVar11 = local_80;
            if (((int)uVar8 < 0) || (*piVar16 <= (int)uVar8)) goto LAB_0077ae98;
            if (local_78 < local_70) {
              puVar20 = local_78 + 1;
              *local_78 = uVar8;
            }
            else {
              sVar17 = (long)local_78 - (long)local_80;
              uVar12 = ((long)sVar17 >> 2) + 1;
              if (uVar12 >> 0x3e != 0) goto LAB_0077b3d0;
              uVar9 = (long)local_70 - (long)local_80 >> 1;
              if (uVar9 <= uVar12) {
                uVar9 = uVar12;
              }
              if (0x7ffffffffffffffb < (ulong)((long)local_70 - (long)local_80)) {
                uVar9 = 0x3fffffffffffffff;
              }
              if (uVar9 >> 0x3e != 0) goto LAB_0077b3b8;
              lVar10 = FUN_00860984(uVar9 << 2);
              puVar18 = (uint *)(lVar10 + sVar17);
              puVar14 = (uint *)(lVar10 + uVar9 * 4);
              puVar19 = puVar18 + -((long)sVar17 >> 2);
              puVar20 = puVar18 + 1;
              *puVar18 = uVar8;
              memcpy(puVar19,puVar11,sVar17);
              local_80 = puVar19;
              local_70 = puVar14;
              if (puVar11 == (uint *)0x0) goto LAB_0077ae94;
              local_78 = puVar20;
LAB_0077b2fc:
              puVar20 = local_78;
              free(puVar11);
            }
          }
LAB_0077ae94:
          local_78 = puVar20;
        }
      }
LAB_0077ae98:
      if (local_80 == local_78) goto LAB_0077b30c;
      goto LAB_0077aea4;
    }
    if (iVar7 != 0x3c) {
      if ((iVar7 != 0x44) ||
         (((iVar7 = FUN_005780d4(puVar13[3],*puVar13), iVar7 < 0 ||
           (lVar10 = FUN_005cb1d8(uVar15), lVar10 == 0)) ||
          (uVar12 = FUN_005fb648(uVar15,lVar10,param_2), (uVar12 & 1) == 0)))) goto LAB_0077b00c;
      goto LAB_0077b378;
    }
    if ((uint)*(byte *)((long)puVar13 + 0xe) != (param_2 & 0xff)) {
      uVar15 = 1;
      if (((param_2 & 0xff) != (puVar13[4] & 0xff)) &&
         ((param_2 & 0xff) != ((uint)puVar13[4] >> 8 & 0xff))) goto LAB_0077b00c;
      goto joined_r0x0077b314;
    }
  }
LAB_0077b378:
  uVar15 = 1;
  goto joined_r0x0077b314;
}


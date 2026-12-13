// function: FUN_005fc14c
// address: 0x5fc14c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_005fc14c(undefined8 *param_1,long param_2,byte param_3)

{
  int iVar1;
  uint *puVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar8;
  ulong uVar7;
  uint *puVar9;
  uint *puVar10;
  undefined8 uVar11;
  long lVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 **local_d8;
  undefined8 *puStack_d0;
  byte *local_c8;
  undefined1 *puStack_c0;
  undefined4 *local_b8;
  undefined8 *puStack_b0;
  uint **local_a8;
  undefined1 uStack_99;
  long local_98;
  long *local_90;
  uint *local_88;
  uint *local_80;
  undefined8 local_78;
  undefined4 local_70;
  byte local_6c [4];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_6c[0] = param_3;
  if (param_1[0x12] == param_1[0x13]) {
    uVar11 = 0;
    goto LAB_005fc50c;
  }
  local_70 = *(undefined4 *)(param_1[0x13] + -0x14);
  local_88 = (uint *)0x0;
  local_80 = (uint *)0x0;
  local_78 = 0;
                    /* try { // try from 005fc1a0 to 005fc1ab has its CatchHandler @ 005fc554 */
  FUN_005e3020(&local_98,param_1);
  local_b8 = &local_70;
  puStack_c0 = &uStack_99;
  local_d8 = &local_b8;
  local_a8 = &local_88;
  local_c8 = local_6c;
  iVar1 = *(int *)(param_2 + 8);
  uVar5 = *(uint *)(param_2 + 0xc);
  if (iVar1 < 0x3f) {
    if (iVar1 == 0x15) {
LAB_005fc210:
      uVar13 = uVar5 >> 0x18;
      if (uVar13 == 1) goto LAB_005fc250;
      if (uVar13 != 0) goto LAB_005fc240;
LAB_005fc220:
      uVar5 = uVar5 >> 8 & 0xff;
    }
    else if ((iVar1 == 0x37) && (uVar5 >> 0x18 == 0)) {
LAB_005fc250:
      uVar5 = 0xffffffff;
    }
    else {
LAB_005fc228:
      uVar5 = 0xfffffffe;
    }
  }
  else {
    if (iVar1 != 0x3f) {
      if (iVar1 != 0x57) goto LAB_005fc228;
      goto LAB_005fc210;
    }
    uVar13 = uVar5 >> 0x10 & 0xff;
    if (uVar13 == 1) goto LAB_005fc250;
    if (uVar13 == 0) goto LAB_005fc220;
LAB_005fc240:
    uVar5 = (uVar13 + (uVar5 >> 8 & 0xff)) - 2;
  }
                    /* try { // try from 005fc254 to 005fc25f has its CatchHandler @ 005fc550 */
  puStack_d0 = param_1;
  puStack_b0 = param_1;
  FUN_005fc5a0(&local_d8,param_2,uVar5);
  if (local_88 != local_80) {
    do {
      puVar10 = local_80 + -2;
      uVar5 = local_80[-1];
      local_80 = puVar10;
      if (((ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2) <= (ulong)*puVar10) ||
         (uVar13 = *(uint *)(param_1[0x15] + (ulong)*puVar10 * 4), uVar13 == 0xffffffff))
      goto LAB_005fc294;
      uVar14 = 2;
      if ((int)(uint)local_6c[0] <= (int)uVar5) {
        uVar14 = 4;
      }
      if (uVar5 == 0xfffffffe) {
        uVar14 = 1;
      }
                    /* try { // try from 005fc2dc to 005fc2f7 has its CatchHandler @ 005fc560 */
      uVar4 = FUN_005ecc74(local_90,uVar13,uVar14);
      if ((uVar4 & 1) == 0) goto LAB_005fc294;
      uVar4 = FUN_00521fd4(*param_1,1,*(undefined4 *)(param_1 + 4));
      if ((uVar4 & 1) == 0) break;
      lVar12 = param_1[0x12] + (ulong)uVar13 * 0x18;
      if (uVar5 == 0xfffffffe) goto LAB_005fc310;
      iVar1 = *(int *)(lVar12 + 8);
      if (0x36 < iVar1) {
        if (iVar1 == 0x37) {
          uVar7 = (ulong)*(uint *)(lVar12 + 0xc);
LAB_005fc410:
          if ((uVar7 & 0xff000000) != 0) goto LAB_005fc310;
          uVar13 = (uint)local_6c[0];
          if ((uint)local_6c[0] != ((uint)(uVar7 >> 8) & 0xff)) {
            if (((uint)(uVar7 >> 0x10) & 0xff) <= (uint)local_6c[0]) goto LAB_005fc434;
            goto LAB_005fc328;
          }
        }
        else {
          if (iVar1 == 0x57) goto LAB_005fc3d4;
LAB_005fc310:
                    /* try { // try from 005fc314 to 005fc31f has its CatchHandler @ 005fc55c */
          uVar4 = FUN_005fb648(param_1,lVar12,local_6c[0]);
          if ((uVar4 & 1) == 0) {
            uVar13 = (uint)local_6c[0];
            goto LAB_005fc328;
          }
        }
LAB_005fc540:
        uVar11 = 1;
        if (local_90 == (long *)0x0) goto LAB_005fc4e0;
        goto LAB_005fc4b8;
      }
      if (iVar1 != 0x15) {
        if (iVar1 == 0x16) {
          uVar7 = (ulong)*(uint *)(lVar12 + 0xc);
LAB_005fc3f0:
          uVar8 = (uint)(uVar7 >> 8);
          if ((uVar7 & 0xff0000) == 0) goto LAB_005fc3f8;
        }
        goto LAB_005fc310;
      }
LAB_005fc3d4:
      uVar13 = *(uint *)(lVar12 + 0xc);
      uVar7 = (ulong)uVar13;
      uVar8 = uVar13 >> 8;
      if ((uVar13 & 0xff0000) != 0) {
        if (iVar1 == 0x37) goto LAB_005fc410;
        if (iVar1 == 0x16) goto LAB_005fc3f0;
        goto LAB_005fc310;
      }
LAB_005fc3f8:
      uVar13 = (uint)local_6c[0];
      if ((uVar8 & 0xff) <= (uint)local_6c[0]) {
LAB_005fc434:
        uVar13 = (uint)local_6c[0];
        if ((int)uVar13 <= (int)uVar5) goto LAB_005fc540;
      }
LAB_005fc328:
      uVar4 = FUN_005fbab8(uVar4,lVar12,uVar13);
      if ((uVar4 & 1) != 0) goto LAB_005fc294;
      iVar1 = *(int *)(lVar12 + 8);
      if (0x42 < iVar1 - 0x15U) goto LAB_005fc284;
      uVar8 = *(uint *)(lVar12 + 0xc);
      uVar6 = uVar8 >> 8 & 0xff;
      switch(iVar1) {
      case 0x15:
      case 0x57:
        uVar8 = uVar8 >> 0x18;
        if (uVar8 == 1) {
code_r0x005fc464:
          uVar6 = 0xffffffff;
        }
        else if (uVar8 != 0) {
          uVar6 = (uVar8 + uVar6) - 2;
        }
        goto LAB_005fc288;
      case 0x37:
        if (uVar8 >> 0x18 == 0) goto code_r0x005fc464;
        break;
      case 0x38:
      case 0x3b:
      case 0x3d:
      case 0x4c:
        if (((uVar8 >> 8 & 0xff) <= uVar13) && (uVar13 <= uVar6 + 2)) goto LAB_005fc294;
        if (iVar1 == 0x3f) goto code_r0x005fc380;
        break;
      case 0x39:
        if (uVar6 + 2 == uVar13) goto LAB_005fc294;
        break;
      case 0x3a:
        if ((uVar6 + 2 == uVar13) ||
           (((*(byte *)(lVar12 + 0x10) != 0 && (uVar6 + 3 <= uVar13)) &&
            (uVar13 < (uint)*(byte *)(lVar12 + 0x10) + uVar6 + 3)))) goto LAB_005fc294;
        break;
      case 0x3f:
code_r0x005fc380:
        uVar5 = uVar8 >> 0x10 & 0xff;
        if (uVar5 == 1) goto code_r0x005fc464;
        if (uVar5 != 0) {
          uVar6 = (uVar6 + (uVar8 >> 0x10 & 0xff)) - 2;
        }
        goto LAB_005fc288;
      }
LAB_005fc284:
      uVar6 = uVar5;
LAB_005fc288:
                    /* try { // try from 005fc288 to 005fc293 has its CatchHandler @ 005fc55c */
      FUN_005fc5a0(&local_d8,lVar12,uVar6);
LAB_005fc294:
    } while (local_88 != local_80);
  }
  uVar11 = 0;
  if (local_90 != (long *)0x0) {
LAB_005fc4b8:
    puVar10 = (uint *)local_90[3];
    puVar2 = (uint *)local_90[4];
    if (puVar10 != puVar2) {
      do {
        puVar9 = puVar10 + 1;
        *(undefined1 *)(*local_90 + (ulong)*puVar10) = 0;
        puVar10 = puVar9;
      } while (puVar9 != puVar2);
      puVar10 = (uint *)local_90[3];
    }
    local_90[4] = (long)puVar10;
  }
LAB_005fc4e0:
  if (local_98 != 0) {
    *(long *)(local_98 + 0x610) = *(long *)(local_98 + 0x610) + -1;
  }
  if (local_88 != (uint *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
LAB_005fc50c:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar11;
}


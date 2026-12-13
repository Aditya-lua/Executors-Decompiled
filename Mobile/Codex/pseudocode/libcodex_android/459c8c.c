// function: FUN_00459c8c
// address: 0x459c8c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00459c8c(long param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  char *local_f0;
  size_t local_e8;
  int local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  long lStack_d0;
  undefined8 *local_c8;
  long local_c0;
  long local_b8;
  int local_b0;
  undefined8 local_ac;
  int local_a4;
  undefined8 *local_a0;
  long *local_98;
  long lStack_90;
  long local_88;
  long *local_80;
  long local_78;
  long local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  plVar6 = (long *)(param_1 + 0x94);
  puVar5 = (undefined8 *)*plVar6;
  local_98 = (long *)(param_1 + 0x3d8);
  local_78 = (*(long *)(param_1 + 0x3c8) - *(long *)(param_1 + 0x3c0) >> 3) * -0x5555555555555555;
  local_80 = (long *)(param_1 + 0x3c0);
  local_88 = 0;
  lStack_90 = (*(long *)(param_1 + 0x3e0) - *local_98 >> 2) * -0x71c71c71c71c71c7;
  local_70 = 0;
  local_a4 = *(int *)(param_1 + 0x90);
  local_a0 = puVar5;
  if (local_a4 == 0x7b) {
                    /* try { // try from 00459d34 to 00459d53 has its CatchHandler @ 0045a280 */
    FUN_00443ca4(param_1);
  }
  else {
    FUN_0045b1a8(param_1,0x7b,"table literal");
  }
LAB_00459d70:
  do {
    iVar12 = *(int *)(param_1 + 0x90);
    if (iVar12 == 0x5b) {
      puVar9 = *(undefined8 **)(param_1 + 0x94);
      uStack_dc = SUB84(puVar9,0);
      local_d8 = (undefined4)((ulong)puVar9 >> 0x20);
      local_e0 = iVar12;
                    /* try { // try from 00459e00 to 00459e07 has its CatchHandler @ 0045a2c4 */
      FUN_00443ca4(param_1);
                    /* try { // try from 00459e08 to 00459e13 has its CatchHandler @ 0045a2c8 */
      uVar10 = FUN_0044b900(param_1,0);
      if (*(int *)(param_1 + 0x90) == 0x5d) {
                    /* try { // try from 00459e24 to 00459e2b has its CatchHandler @ 0045a2d0 */
        FUN_00443ca4(param_1);
LAB_00459ec0:
        uVar7 = *(undefined8 *)(param_1 + 0xb0);
        if (*(int *)(param_1 + 0x90) != 0x3d) goto LAB_00459ef0;
LAB_00459ed0:
                    /* try { // try from 00459ed0 to 00459f03 has its CatchHandler @ 0045a2cc */
        FUN_00443ca4(param_1);
        lVar8 = *(long *)(param_1 + 0xb0);
      }
      else {
                    /* try { // try from 00459e98 to 00459ebb has its CatchHandler @ 0045a2d0 */
        FUN_00458104(param_1,0x5d,&local_e0,0);
        uVar3 = FUN_0045b228(param_1,0x5d);
        if ((uVar3 & 1) != 0) goto LAB_00459ec0;
        uVar7 = 0xffffffffffffffff;
        if (*(int *)(param_1 + 0x90) == 0x3d) goto LAB_00459ed0;
LAB_00459ef0:
        FUN_0045b1a8(param_1,0x3d,"table field");
        lVar8 = -1;
      }
                    /* try { // try from 00459f08 to 00459f13 has its CatchHandler @ 0045a2bc */
      local_b8 = FUN_0044b900(param_1,0);
      local_c8 = (undefined8 *)CONCAT44(local_c8._4_4_,2);
                    /* try { // try from 00459f1c to 00459f27 has its CatchHandler @ 0045a2c0 */
      local_c0 = uVar10;
      FUN_0045a710(&local_80,&local_c8);
      if (*(char *)(param_1 + 0x68) != '\0') {
        iVar12 = 1;
        if (*(int *)(param_1 + 0x90) != 0x3b) {
          iVar12 = 2;
        }
        local_b0 = 0;
        if (*(int *)(param_1 + 0x90) != 0x2c) {
          local_b0 = iVar12;
        }
        local_ac = *(undefined8 *)(param_1 + 0x94);
        if (local_b0 == 2) {
          local_ac = 0xffffffffffffffff;
        }
                    /* try { // try from 00459f60 to 00459f6b has its CatchHandler @ 0045a2b0 */
        local_c8 = puVar9;
        local_c0 = uVar7;
        local_b8 = lVar8;
        FUN_0045a84c(&local_98,&local_c8);
      }
    }
    else {
      if (iVar12 == 0x7d) {
        lVar8 = *(long *)(param_1 + 0x9c);
                    /* try { // try from 0045a0b8 to 0045a0bf has its CatchHandler @ 0045a284 */
        FUN_00443ca4(param_1);
        goto LAB_0045a0c0;
      }
      if (iVar12 == 0x119) {
                    /* try { // try from 00459d8c to 00459d97 has its CatchHandler @ 0045a2ac */
        FUN_0043e5e8(&local_c8,param_1 + 0x70);
        if ((int)local_c8 != 0x3d) goto LAB_00459e30;
        if (*(int *)(param_1 + 0x90) == 0x119) {
          lStack_d0 = *(long *)(param_1 + 0x9c);
          uVar10 = *(undefined8 *)(param_1 + 0xa8);
          local_d8 = (undefined4)*plVar6;
          uStack_d4 = (undefined4)((ulong)*plVar6 >> 0x20);
                    /* try { // try from 00459dc0 to 00459dc7 has its CatchHandler @ 0045a2a0 */
          FUN_00443ca4(param_1);
          lVar8 = *plVar6;
          local_e0 = (int)uVar10;
          uStack_dc = (undefined4)((ulong)uVar10 >> 0x20);
          if (*(int *)(param_1 + 0x90) == 0x3d) goto LAB_00459fe8;
LAB_00459ddc:
                    /* try { // try from 00459ddc to 00459def has its CatchHandler @ 0045a29c */
          FUN_0045b1a8(param_1,0x3d,"table field");
        }
        else {
                    /* try { // try from 00459fbc to 00459fcb has its CatchHandler @ 0045a2a0 */
          FUN_0045ad0c(param_1,"table field");
          lVar8 = *(long *)(param_1 + 0x94);
          local_d8 = (undefined4)lVar8;
          uStack_d4 = (undefined4)((ulong)lVar8 >> 0x20);
          local_e0 = (int)*(undefined8 *)(param_1 + 0x138);
          uStack_dc = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x138) >> 0x20);
          lStack_d0 = lVar8;
          if (*(int *)(param_1 + 0x90) != 0x3d) goto LAB_00459ddc;
LAB_00459fe8:
                    /* try { // try from 00459fe8 to 00459fef has its CatchHandler @ 0045a29c */
          FUN_00443ca4(param_1);
        }
        local_f0 = (char *)CONCAT44(uStack_dc,local_e0);
        local_e8 = 0;
        local_e8 = strlen(local_f0);
                    /* try { // try from 0045a004 to 0045a027 has its CatchHandler @ 0045a2a8 */
        uVar10 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x38);
        FUN_00438850(uVar10,&local_d8,&local_f0,3);
                    /* try { // try from 0045a028 to 0045a033 has its CatchHandler @ 0045a298 */
        local_b8 = FUN_0044b900(param_1,0);
        if ((local_b8 != 0) && (*(int *)(local_b8 + 8) == DAT_00880db8)) {
          *(ulong *)(local_b8 + 0xa0) = CONCAT44(uStack_dc,local_e0);
        }
        local_c8 = (undefined8 *)CONCAT44(local_c8._4_4_,1);
                    /* try { // try from 0045a060 to 0045a06b has its CatchHandler @ 0045a294 */
        local_c0 = uVar10;
        FUN_0045a710(&local_80,&local_c8);
        if (*(char *)(param_1 + 0x68) != '\0') {
          local_c8 = (undefined8 *)0xffffffffffffffff;
          local_c0 = 0xffffffffffffffff;
          iVar12 = 1;
          if (*(int *)(param_1 + 0x90) != 0x3b) {
            iVar12 = 2;
          }
          local_b0 = 0;
          if (*(int *)(param_1 + 0x90) != 0x2c) {
            local_b0 = iVar12;
          }
          local_ac = *(undefined8 *)(param_1 + 0x94);
          if (local_b0 == 2) {
            local_ac = 0xffffffffffffffff;
          }
                    /* try { // try from 0045a0a4 to 0045a0af has its CatchHandler @ 0045a290 */
          local_b8 = lVar8;
          FUN_0045a84c(&local_98,&local_c8);
        }
      }
      else {
LAB_00459e30:
                    /* try { // try from 00459e30 to 00459e3b has its CatchHandler @ 0045a2b4 */
        local_b8 = FUN_0044b900(param_1,0);
        local_c8 = (undefined8 *)((ulong)local_c8 & 0xffffffff00000000);
        local_c0 = 0;
                    /* try { // try from 00459e44 to 00459e4f has its CatchHandler @ 0045a2b8 */
        FUN_0045a710(&local_80,&local_c8);
        if (*(char *)(param_1 + 0x68) != '\0') {
          local_c0 = 0xffffffffffffffff;
          local_b8 = -1;
          local_c8 = (undefined8 *)0xffffffffffffffff;
          iVar12 = 1;
          if (*(int *)(param_1 + 0x90) != 0x3b) {
            iVar12 = 2;
          }
          local_b0 = 0;
          if (*(int *)(param_1 + 0x90) != 0x2c) {
            local_b0 = iVar12;
          }
          local_ac = *(undefined8 *)(param_1 + 0x94);
          if (local_b0 == 2) {
            local_ac = 0xffffffffffffffff;
          }
                    /* try { // try from 00459e88 to 00459e93 has its CatchHandler @ 0045a2a4 */
          FUN_0045a84c(&local_98,&local_c8);
        }
      }
    }
    iVar12 = *(int *)(param_1 + 0x90);
    if (0x5a < iVar12) {
      if (iVar12 != 0x5b) break;
      goto LAB_00459f90;
    }
    if ((iVar12 != 0x2c) && (iVar12 != 0x3b)) {
LAB_0045a19c:
      lVar8 = *(long *)(param_1 + 0x9c);
                    /* try { // try from 0045a1a0 to 0045a1c3 has its CatchHandler @ 0045a284 */
      FUN_00458104(param_1,0x7d,&local_a4,0);
      uVar3 = FUN_0045b228(param_1,0x7d);
      if ((uVar3 & 1) == 0) {
        lVar8 = *(long *)(param_1 + 0xb8);
      }
LAB_0045a0c0:
      lVar11 = local_70;
      lVar2 = local_78;
      uVar10 = *(undefined8 *)(param_1 + 0xe8);
      local_c8 = puVar5;
      local_c0 = lVar8;
      if (local_70 == 0) {
        puVar5 = (undefined8 *)0x0;
      }
      else {
        lVar8 = *local_80;
                    /* try { // try from 0045a0e4 to 0045a13b has its CatchHandler @ 0045a28c */
        puVar5 = (undefined8 *)FUN_0043849c(uVar10,local_70 * 0x18);
        puVar9 = (undefined8 *)(lVar8 + lVar2 * 0x18);
        puVar4 = puVar5;
        lVar8 = lVar11;
        do {
          uVar13 = puVar9[1];
          uVar7 = *puVar9;
          lVar8 = lVar8 + -1;
          puVar4[2] = puVar9[2];
          puVar4[1] = uVar13;
          *puVar4 = uVar7;
          puVar9 = puVar9 + 3;
          puVar4 = puVar4 + 3;
        } while (lVar8 != 0);
      }
      local_e0 = (int)puVar5;
      uStack_dc = (undefined4)((ulong)puVar5 >> 0x20);
      local_d8 = (undefined4)lVar11;
      uStack_d4 = (undefined4)((ulong)lVar11 >> 0x20);
      uVar10 = FUN_0043849c(uVar10,0x30);
      FUN_00438dec(uVar10,&local_c8,&local_e0);
      lVar2 = local_88;
      lVar8 = lStack_90;
      if (*(char *)(param_1 + 0x68) != '\0') {
        uVar7 = *(undefined8 *)(param_1 + 0xe8);
        if (local_88 == 0) {
          local_c8 = (undefined8 *)0x0;
        }
        else {
          lVar11 = *local_98;
                    /* try { // try from 0045a160 to 0045a167 has its CatchHandler @ 0045a288 */
          local_c8 = (undefined8 *)FUN_0043849c(uVar7,local_88 * 0x24);
          puVar5 = (undefined8 *)(lVar11 + lVar8 * 0x24);
          puVar9 = local_c8;
          lVar8 = lVar2;
          do {
            uVar16 = puVar5[1];
            uVar15 = *puVar5;
            uVar14 = puVar5[3];
            uVar13 = puVar5[2];
            lVar8 = lVar8 + -1;
            puVar4 = puVar5 + 4;
            puVar5 = (undefined8 *)((long)puVar5 + 0x24);
            *(undefined4 *)(puVar9 + 4) = *(undefined4 *)puVar4;
            puVar9[1] = uVar16;
            *puVar9 = uVar15;
            puVar9[3] = uVar14;
            puVar9[2] = uVar13;
            puVar9 = (undefined8 *)((long)puVar9 + 0x24);
          } while (lVar8 != 0);
        }
        local_c0 = lVar2;
                    /* try { // try from 0045a1d8 to 0045a1ef has its CatchHandler @ 0045a288 */
        uVar7 = FUN_0043849c(uVar7,0x18);
        FUN_0043beec(uVar7,&local_c8);
        local_e0 = (int)uVar10;
        uStack_dc = (undefined4)((ulong)uVar10 >> 0x20);
                    /* try { // try from 0045a1f4 to 0045a1ff has its CatchHandler @ 0045a27c */
        puVar5 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_e0);
        *puVar5 = uVar7;
      }
      lVar8 = *local_98 + lStack_90 * 0x24;
      if (lVar8 != local_98[1]) {
        local_98[1] = lVar8;
      }
      lVar8 = *local_80 + local_78 * 0x18;
      if (lVar8 != local_80[1]) {
        local_80[1] = lVar8;
      }
      if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return uVar10;
    }
                    /* try { // try from 00459d68 to 00459d6f has its CatchHandler @ 0045a2d4 */
    FUN_00443ca4(param_1);
  } while( true );
  if (iVar12 != 0x7d) {
    if (iVar12 != 0x119) goto LAB_0045a19c;
LAB_00459f90:
                    /* try { // try from 00459f90 to 00459fa3 has its CatchHandler @ 0045a2d4 */
    FUN_0044c204(param_1,plVar6,"Expected \',\' after table constructor element");
  }
  goto LAB_00459d70;
}


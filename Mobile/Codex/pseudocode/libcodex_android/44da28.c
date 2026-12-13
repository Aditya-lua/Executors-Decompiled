// function: FUN_0044da28
// address: 0x44da28
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0044da28(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  undefined8 uVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [8];
  undefined8 local_e0;
  undefined8 local_c8;
  long *local_c0;
  long local_b8;
  ulong local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  long *local_98;
  long lStack_90;
  ulong local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0x90);
  puVar13 = (undefined8 *)(param_1 + 0x94);
  uVar23 = *puVar13;
  FUN_00443ca4();
  uVar6 = uStack_f4;
  uVar12 = local_f8;
  local_98 = (long *)(param_1 + 0x450);
  local_80 = 0;
  uStack_78 = 0;
  local_88 = 0;
  lStack_90 = *(long *)(param_1 + 0x458) - *(long *)(param_1 + 0x450) >> 3;
  local_f8 = (undefined4)uVar23;
  uVar5 = local_f8;
  uStack_f4 = (undefined4)((ulong)uVar23 >> 0x20);
  uVar7 = uStack_f4;
  if (*(int *)(param_1 + 0x90) != 0x5d) {
    local_f8 = uVar12;
    uStack_f4 = uVar6;
    if (*(int *)(param_1 + 0x90) == 0x119) goto LAB_0044dbc8;
LAB_0044db90:
                    /* try { // try from 0044db90 to 0044dbdb has its CatchHandler @ 0044e190 */
    FUN_0045ad0c(param_1,"attribute name");
    uVar9 = *(undefined8 *)(param_1 + 0x94);
    uVar21 = *(undefined8 *)(param_1 + 0x138);
    iVar2 = *(int *)(param_1 + 0x90);
    local_a8 = uVar9;
    uStack_a0 = uVar9;
    if (1 < iVar2 - 0x116U) goto LAB_0044dbf8;
LAB_0044dc08:
    uVar9 = 0xffffffffffffffff;
    do {
      local_b8 = *(long *)(param_1 + 0x470) - *(long *)(param_1 + 0x468) >> 3;
      local_b0 = 0;
      local_c8 = 0xffffffffffffffff;
      local_c0 = (long *)(param_1 + 0x468);
      if (*(char *)(param_1 + 0x68) == '\0') {
        FUN_0044e23c(&local_f8,param_1,0,0);
      }
      else {
                    /* try { // try from 0044dc34 to 0044dc5f has its CatchHandler @ 0044e18c */
        FUN_0044e23c(&local_f8,param_1,&local_c0,&local_c8);
      }
      if (CONCAT44(uStack_ec,local_f0) != 0) {
        puVar10 = (undefined8 *)CONCAT44(uStack_f4,local_f8);
        lVar22 = CONCAT44(uStack_ec,local_f0) << 3;
        do {
          uVar19 = *puVar10;
                    /* try { // try from 0044dc84 to 0044dcab has its CatchHandler @ 0044e1c8 */
          uVar11 = FUN_0043b1f4(uVar19);
          if (((uVar11 & 1) == 0) && (uVar11 = FUN_0043b24c(uVar19), (uVar11 & 1) == 0)) {
            FUN_0044c204(param_1,auStack_e8,
                         "Only literals can be passed as arguments for attributes");
          }
          lVar22 = lVar22 + -8;
          puVar10 = puVar10 + 1;
        } while (lVar22 != 0);
      }
                    /* try { // try from 0044dcb4 to 0044dcc7 has its CatchHandler @ 0044e184 */
      uVar11 = FUN_0044d68c(param_1,local_a8,uStack_a0,uVar21,param_2,&local_f8);
      local_110 = local_a8;
      uStack_108 = local_e0;
                    /* try { // try from 0044dcdc to 0044dd03 has its CatchHandler @ 0044e1c4 */
      uVar19 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x38);
      uVar12 = 4;
      if ((uVar11 & 0xff00000000) != 0) {
        uVar12 = (undefined4)uVar11;
      }
      FUN_00438524(uVar19,&local_110,uVar12,CONCAT44(uStack_f4,local_f8),
                   CONCAT44(uStack_ec,local_f0),uVar21);
      uVar11 = local_b0;
      lVar22 = local_b8;
      local_100 = uVar19;
      if (*(char *)(param_1 + 0x68) != '\0') {
        uVar21 = *(undefined8 *)(param_1 + 0xe8);
        if (local_b0 == 0) {
          lVar18 = 0;
        }
        else {
          lVar20 = *local_c0;
                    /* try { // try from 0044dd28 to 0044dd2f has its CatchHandler @ 0044e1a8 */
          lVar18 = FUN_0043849c(uVar21,local_b0 << 3);
          if ((uVar11 < 4) || (lVar15 = lVar22 * 8, (ulong)(lVar18 - (lVar15 + lVar20)) < 0x20)) {
            uVar14 = 0;
          }
          else {
            uVar14 = uVar11 & 0xfffffffffffffffc;
            puVar10 = (undefined8 *)(lVar18 + 0x10);
            puVar16 = (undefined8 *)(lVar20 + lVar15 + 0x10);
            uVar17 = uVar14;
            do {
              puVar4 = puVar16 + -1;
              uVar19 = puVar16[-2];
              uVar25 = puVar16[1];
              uVar24 = *puVar16;
              uVar17 = uVar17 - 4;
              puVar16 = puVar16 + 4;
              puVar10[-1] = *puVar4;
              puVar10[-2] = uVar19;
              puVar10[1] = uVar25;
              *puVar10 = uVar24;
              puVar10 = puVar10 + 4;
            } while (uVar17 != 0);
            if (uVar11 == uVar14) goto LAB_0044de18;
          }
          lVar15 = uVar11 - uVar14;
          puVar10 = (undefined8 *)(lVar20 + uVar14 * 8 + lVar22 * 8);
          puVar16 = (undefined8 *)(lVar18 + uVar14 * 8);
          do {
            lVar15 = lVar15 + -1;
            *puVar16 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar16 = puVar16 + 1;
          } while (lVar15 != 0);
        }
LAB_0044de18:
                    /* try { // try from 0044de18 to 0044de3b has its CatchHandler @ 0044e1a8 */
        uVar21 = FUN_0043849c(uVar21,0x28);
        FUN_0043bdfc(uVar21,uVar9,local_c8,lVar18,uVar11);
        local_110 = local_100;
                    /* try { // try from 0044de44 to 0044de4f has its CatchHandler @ 0044e180 */
        puVar10 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_110);
        *puVar10 = uVar21;
      }
                    /* try { // try from 0044de54 to 0044de5f has its CatchHandler @ 0044e188 */
      FUN_0044e4f0(param_2,&local_100);
      lVar22 = *local_c0 + local_b8 * 8;
      if (lVar22 != local_c0[1]) {
        local_c0[1] = lVar22;
      }
      while( true ) {
        iVar2 = *(int *)(param_1 + 0x90);
        if (iVar2 != 0x2c) goto joined_r0x0044defc;
        if (*(char *)(param_1 + 0x68) != '\0') {
                    /* try { // try from 0044de8c to 0044de9f has its CatchHandler @ 0044e1ac */
          FUN_0044e5f0(&local_98,puVar13);
        }
        FUN_00443ca4(param_1);
        if (*(int *)(param_1 + 0x90) != 0x119) goto LAB_0044db90;
LAB_0044dbc8:
        uVar21 = *(undefined8 *)(param_1 + 0xa8);
        uVar19 = *(undefined8 *)(param_1 + 0x94);
        uVar24 = *(undefined8 *)(param_1 + 0x9c);
        FUN_00443ca4(param_1);
        uVar9 = *puVar13;
        iVar2 = *(int *)(param_1 + 0x90);
        local_a8 = uVar19;
        uStack_a0 = uVar24;
        if (iVar2 - 0x116U < 2) goto LAB_0044dc08;
LAB_0044dbf8:
        if (iVar2 == 0x28) break;
        if (iVar2 == 0x7b) goto LAB_0044dc08;
                    /* try { // try from 0044dd7c to 0044dd97 has its CatchHandler @ 0044e138 */
        uVar11 = FUN_0044d68c(param_1,local_a8,uStack_a0,uVar21,param_2,&local_80);
                    /* try { // try from 0044dda0 to 0044ddc7 has its CatchHandler @ 0044e168 */
        uVar9 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x38);
        uVar12 = 4;
        if ((uVar11 & 0xff00000000) != 0) {
          uVar12 = (undefined4)uVar11;
        }
        FUN_00438524(uVar9,&local_a8,uVar12,local_80,uStack_78,uVar21);
        local_f8 = (undefined4)uVar9;
        uStack_f4 = (undefined4)((ulong)uVar9 >> 0x20);
        if (*(char *)(param_1 + 0x68) != '\0') {
                    /* try { // try from 0044ddd8 to 0044ddeb has its CatchHandler @ 0044e150 */
          uVar9 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),8);
          FUN_0043bde4(uVar9,0);
          local_c0 = (long *)CONCAT44(uStack_f4,local_f8);
                    /* try { // try from 0044ddf4 to 0044ddff has its CatchHandler @ 0044e0f0 */
          puVar10 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_c0);
          *puVar10 = uVar9;
        }
                    /* try { // try from 0044de04 to 0044de0f has its CatchHandler @ 0044e120 */
        FUN_0044e4f0(param_2,&local_f8);
      }
    } while( true );
  }
  local_f0 = (undefined4)*(undefined8 *)(param_1 + 0x9c);
  uStack_ec = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 0x20);
                    /* try { // try from 0044daac to 0044dabf has its CatchHandler @ 0044e090 */
  FUN_0044c204(param_1,&local_f8,"Attribute list cannot be empty");
  local_f0 = (undefined4)*(undefined8 *)(param_1 + 0x9c);
  uStack_ec = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 0x20);
  local_f8 = uVar5;
  uStack_f4 = uVar7;
                    /* try { // try from 0044dacc to 0044daeb has its CatchHandler @ 0044e0c0 */
  plVar8 = (long *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x38);
  FUN_00438524(plVar8,&local_f8,4,local_80,uStack_78,*(undefined8 *)(param_1 + 0x138));
  local_c0 = plVar8;
  if (*(char *)(param_1 + 0x68) != '\0') {
                    /* try { // try from 0044dafc to 0044db0f has its CatchHandler @ 0044e0a8 */
    uVar9 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),8);
    FUN_0043bde4(uVar9,0);
    local_f8 = SUB84(plVar8,0);
    uStack_f4 = (undefined4)((ulong)plVar8 >> 0x20);
                    /* try { // try from 0044db14 to 0044db1f has its CatchHandler @ 0044e060 */
    puVar13 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_f8);
    *puVar13 = uVar9;
  }
                    /* try { // try from 0044db24 to 0044db2f has its CatchHandler @ 0044e078 */
  FUN_0044e4f0(param_2,&local_c0);
  iVar2 = *(int *)(param_1 + 0x90);
joined_r0x0044defc:
  local_f8 = uVar1;
  uStack_f4 = uVar5;
  local_f0 = uVar7;
  if (iVar2 == 0x5d) {
                    /* try { // try from 0044db44 to 0044db4b has its CatchHandler @ 0044e0d8 */
    FUN_00443ca4(param_1);
    if (*(char *)(param_1 + 0x68) == '\0') goto LAB_0044dfd0;
    uVar9 = *(undefined8 *)(param_1 + 0xe8);
    uVar21 = *(undefined8 *)(param_1 + 0xb0);
joined_r0x0044db60:
    if (local_88 == 0) goto LAB_0044db64;
LAB_0044df40:
    uVar11 = local_88;
    lVar22 = lStack_90;
    lVar20 = *local_98;
                    /* try { // try from 0044df4c to 0044dfcf has its CatchHandler @ 0044e108 */
    lVar18 = FUN_0043849c(uVar9,local_88 << 3);
    if ((uVar11 < 8) || (lVar15 = lVar22 * 8 + lVar20, (ulong)(lVar18 - lVar15) < 0x20)) {
      uVar14 = 0;
LAB_0044df78:
      lVar15 = uVar11 - uVar14;
      puVar13 = (undefined8 *)(lVar20 + uVar14 * 8 + lVar22 * 8);
      puVar10 = (undefined8 *)(lVar18 + uVar14 * 8);
      do {
        lVar15 = lVar15 + -1;
        *puVar10 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar10 = puVar10 + 1;
      } while (lVar15 != 0);
    }
    else {
      uVar14 = uVar11 & 0xfffffffffffffffc;
      puVar13 = (undefined8 *)(lVar18 + 0x10);
      puVar10 = (undefined8 *)(lVar15 + 0x10);
      uVar17 = uVar14;
      do {
        puVar16 = puVar10 + -1;
        uVar19 = puVar10[-2];
        uVar25 = puVar10[1];
        uVar24 = *puVar10;
        uVar17 = uVar17 - 4;
        puVar10 = puVar10 + 4;
        puVar13[-1] = *puVar16;
        puVar13[-2] = uVar19;
        puVar13[1] = uVar25;
        *puVar13 = uVar24;
        puVar13 = puVar13 + 4;
      } while (uVar17 != 0);
      if (uVar11 != uVar14) goto LAB_0044df78;
    }
  }
  else {
                    /* try { // try from 0044df00 to 0044df23 has its CatchHandler @ 0044e0d8 */
    FUN_00458104(param_1,0x5d,&local_f8,0);
    uVar11 = FUN_0045b228(param_1,0x5d);
    if (*(char *)(param_1 + 0x68) == '\0') goto LAB_0044dfd0;
    uVar9 = *(undefined8 *)(param_1 + 0xe8);
    if ((uVar11 & 1) == 0) {
      uVar21 = 0xffffffffffffffff;
      goto joined_r0x0044db60;
    }
    uVar21 = *(undefined8 *)(param_1 + 0xb0);
    if (local_88 != 0) goto LAB_0044df40;
LAB_0044db64:
    lVar18 = 0;
    uVar11 = local_88;
  }
  uVar9 = FUN_0043849c(uVar9,0x20);
  FUN_0043be1c(uVar9,uVar23,uVar21,lVar18,uVar11);
  local_f8 = (undefined4)uVar9;
  uStack_f4 = (undefined4)((ulong)uVar9 >> 0x20);
  FUN_0044e75c(param_3,&local_f8);
LAB_0044dfd0:
  lVar22 = *local_98 + lStack_90 * 8;
  if (lVar22 != local_98[1]) {
    local_98[1] = lVar22;
  }
  if (*(long *)(lVar3 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


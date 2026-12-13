// function: FUN_004506c0
// address: 0x4506c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004506c0(undefined8 *param_1,long param_2,undefined8 param_3)

{
  undefined4 uVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  char *__s1;
  undefined8 uVar6;
  void *__dest;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long *extraout_x8;
  long *plVar11;
  undefined8 *puVar12;
  long extraout_x9;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 uVar17;
  void *__src;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 *local_140;
  long lStack_138;
  ulong local_130;
  ulong uStack_128;
  long *local_118;
  long lStack_110;
  long local_108;
  long *local_100;
  long local_f8;
  ulong local_f0;
  long *local_e8;
  long lStack_e0;
  ulong local_d8;
  int local_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  ulong local_90;
  ulong local_88;
  ulong uStack_80;
  undefined1 local_78;
  undefined7 uStack_77;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  uStack_98 = *(undefined8 *)(param_2 + 0x9c);
  local_a0 = *(ulong *)(param_2 + 0x94);
  FUN_00443ca4();
  if (*(int *)(param_2 + 0x90) == 0x119) {
    uVar17 = *(undefined8 *)(param_2 + 0xa8);
    uVar20 = *(undefined8 *)(param_2 + 0x94);
    uVar19 = *(undefined8 *)(param_2 + 0x9c);
    FUN_00443ca4(param_2);
    local_c8 = *(undefined8 *)(param_2 + 0x94);
  }
  else {
    FUN_0045ad0c(param_2,"function name");
    local_c8 = *(undefined8 *)(param_2 + 0x94);
    uVar17 = *(undefined8 *)(param_2 + 0x138);
    uVar19 = local_c8;
    uVar20 = local_c8;
  }
  local_cc = *(int *)(param_2 + 0x90);
  local_b0 = 0;
  uStack_a8 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  if (local_cc == 0x28) {
    FUN_00443ca4(param_2);
  }
  else {
    FUN_0045b1a8(param_2,0x28,"function parameter list start");
  }
  local_d8 = 0;
  lStack_e0 = (*(long *)(param_2 + 0x308) - *(long *)(param_2 + 0x300) >> 4) * -0x5555555555555555;
  local_e8 = (long *)(param_2 + 0x300);
  if (*(int *)(param_2 + 0x90) == 0x29) {
    uVar21 = 0;
    cVar3 = '\0';
LAB_00450804:
                    /* try { // try from 00450804 to 00450833 has its CatchHandler @ 00450e38 */
    FUN_00443ca4(param_2);
  }
  else {
                    /* try { // try from 004507c8 to 004507eb has its CatchHandler @ 00450d8c */
    FUN_0044cad4(&local_90,param_2,&local_e8,1,0,0,0,0);
    cVar3 = (char)local_90;
    uVar21 = CONCAT71(uStack_77,local_78);
    if (*(int *)(param_2 + 0x90) == 0x29) goto LAB_00450804;
    FUN_00458104(param_2,0x29,&local_cc,0);
    FUN_0045b228(param_2,0x29);
  }
  if (*(int *)(param_2 + 0x90) == 0x3a) {
LAB_0045085c:
    FUN_00443ca4(param_2);
    uVar1 = *(undefined4 *)(param_2 + 0x124);
    lVar5 = FUN_004526f4(param_2);
    if (*(int *)(param_2 + 0x90) == 0x2c) {
      FUN_0044c204(param_2,param_2 + 0x94,
                   "Expected a statement, got \',\'; did you forget to wrap the list of return types in parentheses?"
                  );
      FUN_00443ca4(param_2);
    }
    *(undefined4 *)(param_2 + 0x124) = uVar1;
    if (lVar5 == 0) goto LAB_004508a4;
  }
  else {
    if (*(int *)(param_2 + 0x90) == 0x107) {
                    /* try { // try from 00450848 to 0045089b has its CatchHandler @ 00450e3c */
      FUN_0044c204(param_2,param_2 + 0x94,
                   "Function return type annotations are written after \':\' instead of \'->\'");
      goto LAB_0045085c;
    }
LAB_004508a4:
                    /* try { // try from 004508a8 to 004508c7 has its CatchHandler @ 00450e34 */
    lVar5 = FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),0x38);
    local_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    FUN_0043b02c(lVar5,param_2 + 0x94,&local_90);
  }
  uVar22 = local_d8;
  local_100 = (long *)(param_2 + 0x360);
  local_f8 = *(long *)(param_2 + 0x368) - *(long *)(param_2 + 0x360) >> 3;
  local_108 = 0;
  lStack_110 = *(long *)(param_2 + 0x440) - *(long *)(param_2 + 0x438) >> 5;
  local_118 = (long *)(param_2 + 0x438);
  local_f0 = 0;
  uVar7 = *(ulong *)(param_2 + 0xb8);
  if (local_d8 != 0) {
    puVar14 = (undefined8 *)(*local_e8 + lStack_e0 * 0x30);
    __s1 = (char *)*puVar14;
    if (((__s1 != (char *)0x0) && (iVar4 = strcmp(__s1,"self"), iVar4 == 0)) && (puVar14[3] == 0)) {
      if (uVar22 != 1) {
        lVar16 = 0;
        uVar22 = 1;
        do {
          while( true ) {
            lVar18 = *local_e8 + lStack_e0 * 0x30 + lVar16;
            uStack_128 = *(ulong *)(lVar18 + 0x40);
            local_130 = *(ulong *)(lVar18 + 0x38);
            local_90 = *(ulong *)(lVar18 + 0x30);
            local_78 = 1;
                    /* try { // try from 00450a88 to 00450a93 has its CatchHandler @ 00450d94 */
            local_88 = local_130;
            uStack_80 = uStack_128;
            FUN_00450f70(&local_118,&local_90);
            if (*(long *)(*local_e8 + lStack_e0 * 0x30 + lVar16 + 0x48) != 0) break;
            local_130 = 0;
            uStack_128 = 0;
            local_90 = local_a0;
                    /* try { // try from 00450ac0 to 00450b43 has its CatchHandler @ 00450d88 */
            local_88 = uVar7;
            uVar6 = FUN_00450e78(param_2,&local_90,&local_130,
                                 "All declaration parameters aside from \'self\' must be annotated")
            ;
            plVar11 = local_100;
            puVar14 = (undefined8 *)local_100[1];
            if (puVar14 < (undefined8 *)local_100[2]) {
              puVar15 = puVar14 + 1;
              *puVar14 = uVar6;
            }
            else {
              __src = (void *)*local_100;
              lVar18 = (long)puVar14 - (long)__src >> 3;
              uVar9 = lVar18 + 1;
              if (uVar9 >> 0x3d != 0) {
                if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* try { // try from 00450d58 to 00450d77 has its CatchHandler @ 00450d84 */
                  FUN_0045de88(local_100);
LAB_00450d60:
                  if (*(long *)(lVar2 + 0x28) == local_70) {
                    FUN_00266a44();
                    /* catch() { ... } // from try @ 00450bc0 with catch @ 00450d78 */
                    lVar5 = *local_118 + lStack_110 * 0x20;
                    plVar11 = local_118;
                    if (lVar5 != local_118[1]) goto LAB_00450df8;
                    lVar5 = *local_100 + local_f8 * 8;
                    if (lVar5 != local_100[1]) goto LAB_00450e10;
LAB_00450dc4:
                    lVar5 = *local_e8 + lStack_e0 * 0x30;
                    if (lVar5 != local_e8[1]) goto LAB_00450e5c;
                    while (*(long *)(lVar2 + 0x28) == local_70) {
                      while( true ) {
                        FUN_0085cbfc();
                        plVar11 = extraout_x8;
                        lVar5 = extraout_x9;
LAB_00450df8:
                        plVar11[1] = lVar5;
                        lVar5 = *local_100 + local_f8 * 8;
                        if (lVar5 == local_100[1]) goto LAB_00450dc4;
LAB_00450e10:
                        local_100[1] = lVar5;
                        lVar5 = *local_e8 + lStack_e0 * 0x30;
                        if (lVar5 == local_e8[1]) break;
LAB_00450e5c:
                        local_e8[1] = lVar5;
                        if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_00450e74;
                      }
                    }
                  }
                }
                goto LAB_00450e74;
              }
              uVar8 = local_100[2] - (long)__src;
              uVar13 = (long)uVar8 >> 2;
              if (uVar13 <= uVar9) {
                uVar13 = uVar9;
              }
              if (0x7ffffffffffffff7 < uVar8) {
                uVar13 = 0x1fffffffffffffff;
              }
              if (uVar13 == 0) {
                __dest = (void *)0x0;
              }
              else {
                if (uVar13 >> 0x3d != 0) goto LAB_00450d60;
                __dest = (void *)FUN_00860984(uVar13 << 3);
              }
              puVar12 = (undefined8 *)((long)__dest + lVar18 * 8);
              puVar15 = puVar12 + 1;
              *puVar12 = uVar6;
              memcpy(__dest,__src,(long)puVar14 - (long)__src);
              *plVar11 = (long)__dest;
              plVar11[1] = (long)puVar15;
              plVar11[2] = (long)((long)__dest + uVar13 * 8);
              if (__src != (void *)0x0) {
                free(__src);
              }
            }
            plVar11[1] = (long)puVar15;
            local_f0 = local_f0 + 1;
            uVar22 = uVar22 + 1;
            lVar16 = lVar16 + 0x30;
            if (local_d8 <= uVar22) goto LAB_00450bb0;
          }
                    /* try { // try from 00450a40 to 00450a47 has its CatchHandler @ 00450d90 */
          FUN_00451078(&local_100);
          uVar22 = uVar22 + 1;
          lVar16 = lVar16 + 0x30;
        } while (uVar22 < local_d8);
      }
LAB_00450bb0:
      if ((cVar3 != '\0') && (uVar21 == 0)) {
                    /* try { // try from 00450bc0 to 00450bd3 has its CatchHandler @ 00450d78 */
        FUN_0044c204(param_2,&local_a0,
                     "All declaration parameters aside from \'self\' must be annotated");
      }
      uVar22 = local_f0;
      lVar16 = local_f8;
      uVar6 = *(undefined8 *)(param_2 + 0xe8);
      local_130 = local_a0;
      uStack_128 = uVar7;
      if (local_f0 == 0) {
        local_90 = 0;
      }
      else {
        lVar18 = *local_100;
                    /* try { // try from 00450bfc to 00450c03 has its CatchHandler @ 00450d7c */
        local_90 = FUN_0043849c(uVar6,local_f0 << 3);
        if ((uVar22 < 8) || (lVar10 = lVar16 * 8 + lVar18, local_90 - lVar10 < 0x20)) {
          uVar9 = 0;
        }
        else {
          uVar9 = uVar22 & 0xfffffffffffffffc;
          puVar14 = (undefined8 *)(local_90 + 0x10);
          puVar12 = (undefined8 *)(lVar10 + 0x10);
          uVar13 = uVar9;
          do {
            puVar15 = puVar12 + -1;
            uVar23 = puVar12[-2];
            uVar25 = puVar12[1];
            uVar24 = *puVar12;
            uVar13 = uVar13 - 4;
            puVar12 = puVar12 + 4;
            puVar14[-1] = *puVar15;
            puVar14[-2] = uVar23;
            puVar14[1] = uVar25;
            *puVar14 = uVar24;
            puVar14 = puVar14 + 4;
          } while (uVar13 != 0);
          if (uVar22 == uVar9) goto LAB_00450c58;
        }
        lVar10 = uVar22 - uVar9;
        puVar14 = (undefined8 *)(lVar18 + uVar9 * 8 + lVar16 * 8);
        puVar12 = (undefined8 *)(local_90 + uVar9 * 8);
        do {
          lVar10 = lVar10 + -1;
          *puVar12 = *puVar14;
          puVar14 = puVar14 + 1;
          puVar12 = puVar12 + 1;
        } while (lVar10 != 0);
      }
LAB_00450c58:
      lVar18 = local_108;
      lVar16 = lStack_110;
      local_88 = uVar22;
      uStack_80 = uVar21;
      if (local_108 == 0) {
        local_140 = (undefined8 *)0x0;
      }
      else {
        lVar10 = *local_118;
                    /* try { // try from 00450c7c to 00450ce7 has its CatchHandler @ 00450d80 */
        local_140 = (undefined8 *)FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),local_108 << 5);
        puVar14 = (undefined8 *)(lVar10 + lVar16 * 0x20);
        puVar12 = local_140;
        lVar16 = lVar18;
        do {
          uVar25 = *puVar14;
          uVar24 = puVar14[3];
          uVar23 = puVar14[2];
          lVar16 = lVar16 + -1;
          puVar12[1] = puVar14[1];
          *puVar12 = uVar25;
          puVar12[3] = uVar24;
          puVar12[2] = uVar23;
          puVar14 = puVar14 + 4;
          puVar12 = puVar12 + 4;
        } while (lVar16 != 0);
      }
      lStack_138 = lVar18;
      uVar6 = FUN_0043849c(uVar6,0x80);
      FUN_0043aad0(uVar6,&local_130,param_3,&local_b0,&local_c0,&local_90,&local_140,lVar5);
      param_1[2] = uVar19;
      param_1[3] = uVar6;
      *param_1 = uVar17;
      param_1[1] = uVar20;
      *(undefined1 *)(param_1 + 4) = 1;
      *(ulong *)((long)param_1 + 0x24) = local_a0;
      *(ulong *)((long)param_1 + 0x2c) = uVar7;
      goto LAB_00450988;
    }
  }
  *param_1 = uVar17;
  param_1[1] = uVar20;
  param_1[2] = uVar19;
  local_90 = local_a0;
  local_130 = 0;
  uStack_128 = 0;
                    /* try { // try from 0045095c to 00450973 has its CatchHandler @ 00450d98 */
  local_88 = uVar7;
  uVar19 = FUN_00450e78(param_2,&local_90,&local_130,
                        "\'self\' must be present as the unannotated first parameter");
  param_1[3] = uVar19;
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined8 *)((long)param_1 + 0x2c) = 0;
  *(undefined8 *)((long)param_1 + 0x24) = 0;
LAB_00450988:
  *(undefined4 *)((long)param_1 + 0x34) = 3;
  lVar5 = *local_118 + lStack_110 * 0x20;
  if (lVar5 != local_118[1]) {
    local_118[1] = lVar5;
  }
  lVar5 = *local_100 + local_f8 * 8;
  if (lVar5 != local_100[1]) {
    local_100[1] = lVar5;
  }
  lVar5 = *local_e8 + lStack_e0 * 0x30;
  if (lVar5 != local_e8[1]) {
    local_e8[1] = lVar5;
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
LAB_00450e74:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


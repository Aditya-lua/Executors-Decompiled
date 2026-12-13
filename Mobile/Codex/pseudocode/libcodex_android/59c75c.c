// function: FUN_0059c75c
// address: 0x59c75c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_0059c75c(long param_1,long *param_2,undefined8 *param_3,long *param_4,long *param_5,byte param_6
            )

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  ulong *__src;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  ulong uVar16;
  ulong *puVar17;
  void *pvVar18;
  void *pvVar19;
  ulong uVar20;
  ulong *puVar21;
  ulong *puVar22;
  long lVar23;
  undefined8 *puVar24;
  size_t __n;
  long *plVar25;
  long *local_1d8;
  long local_1d0;
  undefined8 *local_1a8;
  undefined8 uStack_1a0;
  byte local_194 [4];
  undefined1 *local_190;
  void **ppvStack_188;
  long *local_180;
  byte *pbStack_178;
  byte *local_170;
  void **ppvStack_168;
  byte local_160 [4];
  undefined1 local_15c [4];
  ulong *local_158;
  ulong *local_150;
  ulong *local_148;
  byte local_13c [4];
  long local_138;
  long *local_130;
  undefined8 *puStack_128;
  long *local_120;
  long *local_118;
  byte *local_110;
  byte local_108;
  char local_107;
  long local_100;
  undefined8 uStack_f8;
  long *local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  void *local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  void *local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  local_13c[0] = param_6;
  local_138 = param_1;
  if (param_1 != 0) {
    uVar16 = *(ulong *)(param_1 + 0x28);
    local_158 = (ulong *)0x0;
    local_150 = (ulong *)0x0;
    local_148 = (ulong *)0x0;
    if (uVar16 == 0) {
      uVar16 = 0;
      __src = (ulong *)0x0;
      bVar4 = true;
      puVar17 = (ulong *)0x0;
LAB_0059c8b0:
      local_80 = 0x3f800000;
      local_b0 = 0x3f800000;
      local_190 = local_15c;
      uStack_c8 = 0;
      local_d0 = (void *)0x0;
      uStack_b8 = 0;
      local_c0 = (void *)0x0;
      uStack_98 = 0;
      local_a0 = (void *)0x0;
      uStack_88 = 0;
      local_90 = (undefined8 *)0x0;
      ppvStack_188 = &local_a0;
      local_180 = &local_138;
      pbStack_178 = local_13c;
      local_170 = local_160;
      ppvStack_168 = &local_d0;
      local_15c[0] = 0;
      local_160[0] = 0;
      local_158 = __src;
      local_148 = puVar17;
      if (!bVar4) {
        uVar16 = 0;
        uVar20 = 1;
LAB_0059c934:
        uVar9 = local_158[uVar16];
        lVar6 = *(long *)(*(long *)(local_138 + 0x20) + uVar9 * 8);
        if ((((lVar6 != 0 && *(int *)(lVar6 + 8) == DAT_00880eb8) && (*(long *)(lVar6 + 0x28) == 1))
            && (*(long *)(lVar6 + 0x38) == 1)) &&
           (((*(byte *)(lVar6 + 0x40) & 1) == 0 && ((*(byte *)(lVar6 + 0x41) & 1) == 0)))) {
          lVar23 = **(long **)(lVar6 + 0x30);
          if (lVar23 != 0) {
            local_1d0 = lVar23;
            do {
              if (*(int *)(local_1d0 + 8) != DAT_00880d08) {
                if (*(int *)(local_1d0 + 8) != DAT_00880d88) {
                  local_1d0 = 0;
                }
                puVar13 = (undefined8 *)**(ulong **)(lVar6 + 0x20);
                goto joined_r0x0059c9ec;
              }
              local_1d0 = *(long *)(local_1d0 + 0x20);
            } while (local_1d0 != 0);
          }
          local_1d0 = 0;
          puVar13 = (undefined8 *)**(ulong **)(lVar6 + 0x20);
joined_r0x0059c9ec:
                    /* try { // try from 0059ca00 to 0059ca0b has its CatchHandler @ 0059d514 */
          if (((puVar13 != (undefined8 *)0x0) && (local_1d0 != 0)) &&
             ((puVar13[7] == 0 &&
              ((uVar7 = FUN_00596d18(puVar13,param_5), (uVar7 & 1) == 0 &&
               (uVar7 = param_2[1], uVar7 != 0)))))) {
            uVar8 = ((ulong)(uint)((int)puVar13 << 3) + 8 ^ (ulong)puVar13 >> 0x20) *
                    -0x622015f714c7d297;
            uVar8 = ((ulong)puVar13 >> 0x20 ^ uVar8 >> 0x2f ^ uVar8) * -0x622015f714c7d297;
            uVar8 = (uVar8 ^ uVar8 >> 0x2f) * -0x622015f714c7d297;
            uVar12 = uVar7 - 1;
            if ((uVar7 & uVar12) == 0) {
              uVar10 = uVar12 & uVar8;
            }
            else {
              uVar10 = uVar8;
              if (uVar7 <= uVar8) {
                uVar10 = 0;
                if (uVar7 != 0) {
                  uVar10 = uVar8 / uVar7;
                }
                uVar10 = uVar8 - uVar10 * uVar7;
              }
            }
            plVar25 = *(long **)(*param_2 + uVar10 * 8);
            if ((plVar25 != (long *)0x0) && (plVar25 = (long *)*plVar25, plVar25 != (long *)0x0)) {
              if ((uVar7 & uVar12) == 0) {
                do {
                  if (uVar8 == plVar25[1]) {
                    if ((undefined8 *)plVar25[2] == puVar13) goto LAB_0059cb04;
                  }
                  else if ((plVar25[1] & uVar12) != uVar10) break;
                  plVar25 = (long *)*plVar25;
                } while (plVar25 != (long *)0x0);
              }
              else {
                do {
                  uVar12 = plVar25[1];
                  if (uVar8 == uVar12) {
                    if ((undefined8 *)plVar25[2] == puVar13) goto LAB_0059cb04;
                  }
                  else {
                    if (uVar7 <= uVar12) {
                      uVar2 = 0;
                      if (uVar7 != 0) {
                        uVar2 = uVar12 / uVar7;
                      }
                      uVar12 = uVar12 - uVar2 * uVar7;
                    }
                    if (uVar12 != uVar10) break;
                  }
                  plVar25 = (long *)*plVar25;
                } while (plVar25 != (long *)0x0);
              }
            }
          }
        }
        goto LAB_0059c91c;
      }
      goto LAB_0059cf64;
    }
    if (uVar16 >> 0x3d == 0) {
                    /* try { // try from 0059c7c8 to 0059c7cb has its CatchHandler @ 0059d540 */
      __src = (ulong *)FUN_00860984(uVar16 << 3);
      puVar17 = __src + uVar16;
      uVar20 = 0;
      puVar22 = __src;
      do {
        puVar21 = puVar22;
        if (*(long *)(*(long *)(param_1 + 0x20) + uVar20 * 8) != 0) {
          if (puVar17 <= puVar22) {
            __n = (long)puVar22 - (long)__src;
            uVar16 = ((long)__n >> 3) + 1;
            if (uVar16 >> 0x3d == 0) {
              uVar9 = (long)puVar17 - (long)__src >> 2;
              if (uVar9 <= uVar16) {
                uVar9 = uVar16;
              }
              if (0x7ffffffffffffff7 < (ulong)((long)puVar17 - (long)__src)) {
                uVar9 = 0x1fffffffffffffff;
              }
              if (uVar9 >> 0x3d == 0) {
                    /* try { // try from 0059c848 to 0059c84b has its CatchHandler @ 0059d548 */
                lVar6 = FUN_00860984(uVar9 << 3);
                puVar22 = (ulong *)(lVar6 + __n);
                puVar21 = puVar22 + 1;
                *puVar22 = uVar20;
                memcpy(puVar22 + -((long)__n >> 3),__src,__n);
                puVar17 = (ulong *)(lVar6 + uVar9 * 8);
                free(__src);
                __src = puVar22 + -((long)__n >> 3);
                goto LAB_0059c7e4;
              }
              local_158 = __src;
              local_150 = puVar22;
              local_148 = puVar17;
              if (*(long *)(lVar3 + 0x28) != local_78) goto LAB_0059d5ac;
                    /* try { // try from 0059d44c to 0059d473 has its CatchHandler @ 0059d570 */
              FUN_00266a44();
            }
            local_158 = __src;
            local_150 = puVar22;
            local_148 = puVar17;
            if (*(long *)(lVar3 + 0x28) != local_78) goto LAB_0059d5ac;
            FUN_002f8cb8(&local_158);
            goto LAB_0059d474;
          }
          puVar21 = puVar22 + 1;
          *puVar22 = uVar20;
        }
LAB_0059c7e4:
        uVar16 = *(ulong *)(param_1 + 0x28);
        uVar20 = uVar20 + 1;
        puVar22 = puVar21;
      } while (uVar20 < uVar16);
      bVar4 = puVar21 == __src;
      local_150 = puVar21;
      goto LAB_0059c8b0;
    }
LAB_0059d474:
    if (*(long *)(lVar3 + 0x28) != local_78) goto LAB_0059d5ac;
                    /* try { // try from 0059d488 to 0059d48f has its CatchHandler @ 0059d540 */
    FUN_002f8cb8(&local_158);
LAB_0059d490:
    FUN_005836e8(&local_100);
    goto LAB_0059d498;
  }
  uVar15 = 0;
  goto LAB_0059cf28;
LAB_0059cb04:
  if (((plVar25[3] == 0) || (plVar25[4] != 0)) || ((*(byte *)(plVar25 + 5) & 1) != 0))
  goto LAB_0059c91c;
  local_194[0] = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  local_f0 = (long *)0x0;
  local_e0 = 0x3f800000;
  local_130 = &local_100;
                    /* try { // try from 0059cb3c to 0059cb53 has its CatchHandler @ 0059d4d4 */
  FUN_00586318(lVar23,&local_130,1,0,local_194);
  if (((local_194[0] & 1) == 0) && (local_f0 != (long *)0x0)) {
    local_1d8 = (long *)0x0;
    plVar11 = local_f0;
    do {
      puVar17 = (ulong *)(plVar11 + 2);
      puVar24 = (undefined8 *)*puVar17;
      if ((((((puVar24 != puVar13) && (plVar11[3] == 1)) &&
            ((puVar24 != (undefined8 *)0x0 &&
             (((plVar11[4] == 0 && ((*(byte *)(puVar24 + 6) & 1) == 0)) &&
              ((char *)*puVar24 != (char *)0x0)))))) &&
           (((char *)*puVar13 != (char *)0x0 &&
            (iVar5 = strcmp((char *)*puVar24,(char *)*puVar13), iVar5 != 0)))) &&
          (puVar24[4] == puVar13[4])) &&
         (((puVar24[5] == puVar13[5] &&
           (lVar23 = FUN_0059597c(*param_2,param_2[1],puVar24), lVar23 != 0)) &&
          ((*(long *)(lVar23 + 0x20) != 0 &&
           (((*(byte *)(lVar23 + 0x28) & 1) == 0 && (*(long *)(local_1d0 + 0x40) != 0)))))))) {
        uVar7 = 0;
        puVar1 = *(undefined8 **)(local_1d0 + 0x38) + *(long *)(local_1d0 + 0x40);
        puVar24 = *(undefined8 **)(local_1d0 + 0x38);
        do {
          while ((uVar7 & 1) == 0) {
            puVar14 = puVar24 + 1;
                    /* try { // try from 0059cc54 to 0059cc57 has its CatchHandler @ 0059d4cc */
            uVar7 = FUN_00598318(*puVar24,*puVar17);
            puVar24 = puVar14;
            if (puVar14 == puVar1) {
              if ((uVar7 & 1) == 0) goto LAB_0059cb74;
              goto LAB_0059cc64;
            }
          }
          puVar24 = puVar24 + 1;
          uVar7 = 1;
        } while (puVar24 != puVar1);
LAB_0059cc64:
                    /* try { // try from 0059cc74 to 0059cc83 has its CatchHandler @ 0059d4c4 */
        uVar7 = FUN_00598318(*(undefined8 *)(local_1d0 + 0x20),*puVar17);
        if ((uVar7 & 1) == 0) {
          FUN_0059d5b0(&local_190);
          if ((local_160[0] & 1) != 0) goto LAB_0059d490;
                    /* try { // try from 0059cc8c to 0059cc97 has its CatchHandler @ 0059d4bc */
          lVar23 = FUN_0059f178(&local_d0,puVar17);
                    /* try { // try from 0059cca8 to 0059ccb3 has its CatchHandler @ 0059d4b4 */
          if (((lVar23 != 0) && (*(ulong *)(lVar23 + 0x18) < uVar9)) &&
             ((lVar23 = FUN_0059f178(&local_a0,puVar17), lVar23 == 0 ||
              (*(ulong *)(lVar23 + 0x18) <= uVar9)))) {
            if (local_1d8 != (long *)0x0) goto LAB_0059c914;
            local_1d8 = (long *)*puVar17;
          }
        }
      }
LAB_0059cb74:
      plVar11 = (long *)*plVar11;
    } while (plVar11 != (long *)0x0);
    if (((local_1d8 != (long *)0x0) &&
        (lVar23 = FUN_0059597c(*param_2,param_2[1],local_1d8), lVar23 != 0)) &&
       ((*(byte *)(lVar23 + 0x28) & 1) == 0)) {
      local_120 = (long *)0x0;
      local_118 = (long *)0x0;
      local_108 = 0;
      local_110 = (byte *)0x0;
      local_107 = '\x01';
      local_130 = local_1d8;
      puStack_128 = puVar13;
      for (uVar7 = uVar20; uVar7 < (ulong)((long)local_150 - (long)local_158 >> 3);
          uVar7 = uVar7 + 1) {
                    /* try { // try from 0059cd60 to 0059cd67 has its CatchHandler @ 0059d4dc */
        FUN_0059d7ec(*(undefined8 *)(*(long *)(local_138 + 0x20) + local_158[uVar7] * 8),&local_130)
        ;
      }
      bVar4 = true;
      if (((local_107 == '\x01') && ((local_108 & 1) == 0)) &&
         (plVar25[3] == (long)local_118 - (long)local_120 >> 3)) {
        if (local_120 != local_118) {
          uVar7 = ((long)local_118 - (long)local_120) - 8U >> 3;
          plVar25 = local_120;
          if (uVar7 != 0) {
            uVar7 = uVar7 + 1;
            plVar25 = local_120 + 1;
            uVar8 = uVar7 & 0x3ffffffffffffffe;
            do {
              plVar11 = plVar25 + -1;
              lVar23 = *plVar25;
              uVar8 = uVar8 - 2;
              plVar25 = plVar25 + 2;
              *(long **)(*plVar11 + 0x20) = local_1d8;
              *(long **)(lVar23 + 0x20) = local_1d8;
            } while (uVar8 != 0);
            plVar25 = local_120 + (uVar7 & 0x3ffffffffffffffe);
            if (uVar7 == (uVar7 & 0x3ffffffffffffffe)) goto LAB_0059cdfc;
          }
          do {
            plVar11 = plVar25 + 1;
            *(long **)(*plVar25 + 0x20) = local_1d8;
            plVar25 = plVar11;
          } while (plVar11 != local_118);
        }
LAB_0059cdfc:
                    /* try { // try from 0059cdfc to 0059ce07 has its CatchHandler @ 0059d4b0 */
        puVar24 = (undefined8 *)FUN_0043849c(param_3,8);
                    /* try { // try from 0059ce08 to 0059ce2b has its CatchHandler @ 0059d4ac */
        uVar15 = FUN_0043849c(param_3,0x30);
        FUN_004388b0(uVar15,puVar13 + 1,local_1d8,0);
        *puVar24 = uVar15;
        uStack_1a0 = 1;
        local_1a8 = puVar24;
                    /* try { // try from 0059ce38 to 0059ce57 has its CatchHandler @ 0059d4a8 */
        uVar15 = FUN_0043849c(param_3,0x40);
        FUN_00439e9c(uVar15,lVar6 + 0xc,&local_1a8,lVar6 + 0x30);
        bVar4 = false;
        *(undefined8 *)(*(long *)(local_138 + 0x20) + uVar9 * 8) = uVar15;
        *param_4 = *param_4 + 1;
      }
      if (local_120 != (long *)0x0) {
        local_118 = local_120;
        free(local_120);
      }
      FUN_005836e8(&local_100);
      if (!bVar4) goto LAB_0059cea0;
      goto LAB_0059c91c;
    }
  }
LAB_0059c914:
  FUN_005836e8(&local_100);
LAB_0059c91c:
  uVar16 = uVar16 + 1;
  uVar20 = uVar20 + 1;
  if ((ulong)((long)local_150 - (long)local_158 >> 3) <= uVar16) goto LAB_0059cf5c;
  goto LAB_0059c934;
LAB_0059cf5c:
  uVar16 = *(ulong *)(local_138 + 0x28);
  param_1 = local_138;
LAB_0059cf64:
  if (uVar16 != 0) {
    plVar25 = *(long **)(param_1 + 0x20);
    plVar11 = plVar25 + uVar16;
    do {
      lVar6 = *plVar25;
      if (lVar6 != 0) {
        iVar5 = *(int *)(lVar6 + 8);
        if (iVar5 == DAT_00880e38) {
                    /* try { // try from 0059cfb8 to 0059cfcf has its CatchHandler @ 0059d53c */
          uVar16 = FUN_0059c75c(lVar6,param_2,param_3,param_4,param_5,local_13c[0]);
          if ((uVar16 & 1) != 0) goto LAB_0059cea0;
          iVar5 = *(int *)(lVar6 + 8);
        }
        if (iVar5 == DAT_00880e48) {
                    /* try { // try from 0059cfec to 0059cfff has its CatchHandler @ 0059d538 */
          uVar16 = FUN_0059c75c(*(undefined8 *)(lVar6 + 0x28),param_2,param_3,param_4,param_5,
                                local_13c[0]);
          lVar23 = lVar6;
          while( true ) {
            if ((uVar16 & 1) != 0) goto LAB_0059cea0;
            lVar23 = *(long *)(lVar23 + 0x30);
            if (lVar23 == 0) goto LAB_0059d070;
            if (*(int *)(lVar23 + 8) != DAT_00880e48) break;
                    /* try { // try from 0059d028 to 0059d03b has its CatchHandler @ 0059d558 */
            uVar16 = FUN_0059c75c(*(undefined8 *)(lVar23 + 0x28),param_2,param_3,param_4,param_5,
                                  local_13c[0]);
          }
                    /* try { // try from 0059d054 to 0059d06b has its CatchHandler @ 0059d510 */
          if ((*(int *)(lVar23 + 8) == DAT_00880e38) &&
             (uVar16 = FUN_0059c75c(lVar23,param_2,param_3,param_4,param_5,local_13c[0]),
             (uVar16 & 1) != 0)) goto LAB_0059cea0;
        }
LAB_0059d070:
        iVar5 = *(int *)(lVar6 + 8);
        if (iVar5 == DAT_00880e58) {
                    /* try { // try from 0059d090 to 0059d0a3 has its CatchHandler @ 0059d534 */
          uVar16 = FUN_0059c75c(*(undefined8 *)(lVar6 + 0x28),param_2,param_3,param_4,param_5);
          if ((uVar16 & 1) != 0) goto LAB_0059cea0;
          iVar5 = *(int *)(lVar6 + 8);
        }
        if (iVar5 == DAT_00880e68) {
                    /* try { // try from 0059d0c8 to 0059d0df has its CatchHandler @ 0059d530 */
          uVar16 = FUN_0059c75c(*(undefined8 *)(lVar6 + 0x28),param_2,param_3,param_4,param_5,
                                local_13c[0] & 1);
          if ((uVar16 & 1) != 0) goto LAB_0059cea0;
          iVar5 = *(int *)(lVar6 + 8);
        }
        if (iVar5 == DAT_00880ec8) {
                    /* try { // try from 0059d104 to 0059d11b has its CatchHandler @ 0059d52c */
          uVar16 = FUN_0059c75c(*(undefined8 *)(lVar6 + 0x40),param_2,param_3,param_4,param_5,
                                local_13c[0] & 1);
          if ((uVar16 & 1) != 0) goto LAB_0059cea0;
          iVar5 = *(int *)(lVar6 + 8);
        }
        if (iVar5 == DAT_00880ed8) {
                    /* try { // try from 0059d140 to 0059d157 has its CatchHandler @ 0059d528 */
          uVar16 = FUN_0059c75c(*(undefined8 *)(lVar6 + 0x40),param_2,param_3,param_4,param_5,
                                local_13c[0] & 1);
          if ((uVar16 & 1) != 0) goto LAB_0059cea0;
          if (local_13c[0] == 1) {
            iVar5 = *(int *)(lVar6 + 8);
            goto LAB_0059d174;
          }
        }
        else if ((local_13c[0] & 1) != 0) {
LAB_0059d174:
          if ((iVar5 == DAT_00880f08) && (*(long *)(lVar6 + 0x28) != 0)) {
                    /* try { // try from 0059d194 to 0059d1ab has its CatchHandler @ 0059d51c */
            uVar16 = FUN_0059c75c(*(undefined8 *)(*(long *)(lVar6 + 0x28) + 0x90),param_2,param_3,
                                  param_4,param_5,1);
            if ((uVar16 & 1) != 0) goto LAB_0059cea0;
            iVar5 = *(int *)(lVar6 + 8);
          }
          if ((iVar5 == DAT_00880f18) && (*(long *)(lVar6 + 0x28) != 0)) {
                    /* try { // try from 0059d1d8 to 0059d1eb has its CatchHandler @ 0059d518 */
            uVar16 = FUN_0059c75c(*(undefined8 *)(*(long *)(lVar6 + 0x28) + 0x90),param_2,param_3,
                                  param_4,param_5,local_13c[0]);
            if ((uVar16 & 1) != 0) goto LAB_0059cea0;
            iVar5 = *(int *)(lVar6 + 8);
          }
          local_110 = local_13c;
          local_130 = param_2;
          puStack_128 = param_3;
          local_120 = param_4;
          local_118 = param_5;
          if ((iVar5 == DAT_00880e48) || (iVar5 == DAT_00880e58)) {
LAB_0059d294:
            lVar23 = 0x20;
            goto LAB_0059d298;
          }
          lVar23 = 0x20;
          if (iVar5 == DAT_00880e68) goto LAB_0059d298;
          if (iVar5 == DAT_00880e98) {
            if (*(long *)(lVar6 + 0x28) != 0) {
              puVar13 = *(undefined8 **)(lVar6 + 0x20);
              lVar6 = *(long *)(lVar6 + 0x28) << 3;
              do {
                    /* try { // try from 0059d264 to 0059d26b has its CatchHandler @ 0059d544 */
                uVar16 = FUN_005a04b0(*puVar13,&local_130);
                if ((uVar16 & 1) != 0) goto LAB_0059cea0;
                lVar6 = lVar6 + -8;
                puVar13 = puVar13 + 1;
              } while (lVar6 != 0);
            }
          }
          else {
            if (iVar5 == DAT_00880ea8) goto LAB_0059d294;
            if (iVar5 == DAT_00880eb8) {
              if (*(long *)(lVar6 + 0x38) != 0) {
                puVar13 = *(undefined8 **)(lVar6 + 0x30);
                lVar6 = *(long *)(lVar6 + 0x38) << 3;
                do {
                    /* try { // try from 0059d2d4 to 0059d2db has its CatchHandler @ 0059d520 */
                  uVar16 = FUN_005a04b0(*puVar13,&local_130);
                  if ((uVar16 & 1) != 0) goto LAB_0059cea0;
                  lVar6 = lVar6 + -8;
                  puVar13 = puVar13 + 1;
                } while (lVar6 != 0);
              }
            }
            else {
              if (iVar5 == DAT_00880ec8) {
                    /* try { // try from 0059d308 to 0059d31f has its CatchHandler @ 0059d524 */
                uVar16 = FUN_005a04b0(*(undefined8 *)(lVar6 + 0x28),&local_130);
                if (((uVar16 & 1) == 0) &&
                   (uVar16 = FUN_005a04b0(*(undefined8 *)(lVar6 + 0x30),&local_130),
                   (uVar16 & 1) == 0)) {
                  lVar23 = 0x38;
                  goto LAB_0059d298;
                }
                goto LAB_0059cea0;
              }
              if (iVar5 == DAT_00880ed8) {
                if (*(long *)(lVar6 + 0x38) != 0) {
                  puVar13 = *(undefined8 **)(lVar6 + 0x30);
                  lVar6 = *(long *)(lVar6 + 0x38) << 3;
                  do {
                    /* try { // try from 0059d35c to 0059d363 has its CatchHandler @ 0059d50c */
                    uVar16 = FUN_005a04b0(*puVar13,&local_130);
                    if ((uVar16 & 1) != 0) goto LAB_0059cea0;
                    lVar6 = lVar6 + -8;
                    puVar13 = puVar13 + 1;
                  } while (lVar6 != 0);
                }
              }
              else if (iVar5 == DAT_00880ee8) {
                if (*(long *)(lVar6 + 0x28) != 0) {
                  puVar13 = *(undefined8 **)(lVar6 + 0x20);
                  lVar23 = *(long *)(lVar6 + 0x28) << 3;
                  do {
                    /* try { // try from 0059d3a0 to 0059d3a7 has its CatchHandler @ 0059d508 */
                    uVar16 = FUN_005a04b0(*puVar13,&local_130);
                    if ((uVar16 & 1) != 0) goto LAB_0059cea0;
                    lVar23 = lVar23 + -8;
                    puVar13 = puVar13 + 1;
                  } while (lVar23 != 0);
                }
                if (*(long *)(lVar6 + 0x38) != 0) {
                  puVar13 = *(undefined8 **)(lVar6 + 0x30);
                  lVar6 = *(long *)(lVar6 + 0x38) << 3;
                  do {
                    /* try { // try from 0059d3cc to 0059d3d3 has its CatchHandler @ 0059d504 */
                    uVar16 = FUN_005a04b0(*puVar13,&local_130);
                    if ((uVar16 & 1) != 0) goto LAB_0059cea0;
                    lVar6 = lVar6 + -8;
                    puVar13 = puVar13 + 1;
                  } while (lVar6 != 0);
                }
              }
              else {
                if (iVar5 == DAT_00880ef8) {
                    /* try { // try from 0059d400 to 0059d407 has its CatchHandler @ 0059d524 */
                  uVar16 = FUN_005a04b0(*(undefined8 *)(lVar6 + 0x28),&local_130);
                  if ((uVar16 & 1) != 0) goto LAB_0059cea0;
                  lVar23 = 0x30;
                }
                else {
                  if (iVar5 != DAT_00880f08) goto LAB_0059cf90;
                  lVar23 = 0x20;
                }
LAB_0059d298:
                    /* try { // try from 0059d29c to 0059d2a3 has its CatchHandler @ 0059d524 */
                uVar16 = FUN_005a04b0(*(undefined8 *)(lVar6 + lVar23),&local_130);
                if ((uVar16 & 1) != 0) goto LAB_0059cea0;
              }
            }
          }
        }
      }
LAB_0059cf90:
      plVar25 = plVar25 + 1;
    } while (plVar25 != plVar11);
  }
LAB_0059d498:
  uVar15 = 0;
  pvVar19 = local_d0;
  puVar13 = local_c0;
  goto joined_r0x0059d4a0;
LAB_0059cea0:
  uVar15 = 1;
  pvVar19 = local_d0;
  puVar13 = local_c0;
joined_r0x0059d4a0:
  while (puVar13 != (void *)0x0) {
    pvVar18 = (void *)*puVar13;
    local_d0 = pvVar19;
    free(puVar13);
    pvVar19 = local_d0;
    puVar13 = pvVar18;
  }
  local_d0 = (void *)0x0;
  pvVar18 = local_a0;
  puVar13 = local_90;
  if (pvVar19 != (void *)0x0) {
    free(pvVar19);
    pvVar18 = local_a0;
    puVar13 = local_90;
  }
  while (puVar13 != (void *)0x0) {
    pvVar19 = (void *)*puVar13;
    local_a0 = pvVar18;
    free(puVar13);
    pvVar18 = local_a0;
    puVar13 = pvVar19;
  }
  local_a0 = (void *)0x0;
  if (pvVar18 != (void *)0x0) {
    free(pvVar18);
  }
  if (local_158 != (ulong *)0x0) {
    local_150 = local_158;
    free(local_158);
  }
LAB_0059cf28:
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return uVar15;
  }
LAB_0059d5ac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


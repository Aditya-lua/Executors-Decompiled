// function: FUN_00455e8c
// address: 0x455e8c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00455e8c(long param_1,uint param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  char *pcVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  undefined8 *puVar16;
  ulong uVar17;
  int *piVar18;
  undefined8 uVar19;
  uint unaff_w22;
  char *pcVar20;
  undefined8 uVar21;
  long lVar22;
  char cVar23;
  undefined8 uVar24;
  undefined1 uVar25;
  char *pcVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  ulong local_140;
  ulong local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined4 uStack_108;
  int iStack_104;
  ulong local_100;
  undefined8 local_f8;
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_b8;
  char cStack_b0;
  undefined7 uStack_af;
  char cStack_a8;
  undefined7 uStack_a7;
  char local_a0;
  undefined7 uStack_9f;
  char cStack_98;
  undefined7 uStack_97;
  undefined1 local_90;
  undefined7 local_88;
  char cStack_81;
  undefined7 uStack_80;
  long local_78;
  
  uVar5 = DAT_00882d60;
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  uVar1 = *(int *)(param_1 + 0x124) + 1;
  *(uint *)(param_1 + 0x124) = uVar1;
  if (uVar5 < uVar1) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
      uVar9 = FUN_00442904(param_1 + 0x94,
                           "Exceeded allowed recursion depth; simplify your %s to make the code compile"
                           ,"type annotation");
                    /* catch() { ... } // from try @ 0045655c with catch @ 0045670c */
                    /* catch() { ... } // from try @ 00456584 with catch @ 00456734 */
      lVar13 = *local_110 + CONCAT44(iStack_104,uStack_108) * 8;
      if (lVar13 != local_110[1]) {
        local_110[1] = lVar13;
      }
      if (*(long *)(lVar2 + 0x28) == local_78) {
        FUN_0085cbfc(uVar9);
      }
    }
    goto LAB_00456768;
  }
  uStack_c8 = *(undefined8 *)(param_1 + 0x9c);
  local_d0 = *(undefined8 *)(param_1 + 0x94);
  piVar18 = (int *)(param_1 + 0x90);
  iVar6 = *piVar18;
  local_e0._0_8_ = 0;
  local_e0._8_8_ = 0;
  auVar28 = ZEXT816(0);
  if (iVar6 < 0x119) {
    if (0x109 < iVar6) {
      if (1 < iVar6 - 0x116U) {
        if ((iVar6 == 0x10a) || (iVar6 == 0x10d)) {
          FUN_0045676c(param_1);
          pcVar11 = "Interpolated string literals cannot be used as types";
          goto LAB_00456270;
        }
LAB_00456074:
        uVar9 = *(undefined8 *)(param_1 + 0xb8);
        local_110._0_4_ = (int)uVar9;
        local_110._4_4_ = (undefined4)((ulong)uVar9 >> 0x20);
        uStack_108 = (undefined4)local_d0;
        iStack_104 = (int)((ulong)local_d0 >> 0x20);
        local_a0 = (char)uVar9;
        uStack_9f = (undefined7)((ulong)uVar9 >> 8);
        cStack_98 = (char)uStack_c8;
        uStack_97 = (undefined7)((ulong)uStack_c8 >> 8);
        FUN_0043c368(&local_b8,piVar18);
        lVar13 = CONCAT71(uStack_a7,cStack_a8);
        if (((ulong)local_b8 & 1) == 0) {
          lVar13 = (long)&local_b8 + 1;
        }
                    /* try { // try from 004560a4 to 004560bb has its CatchHandler @ 00456718 */
        uVar9 = FUN_00457b64(param_1,&local_a0,&local_110,"Expected type, got %s",lVar13);
        if (((ulong)local_b8 & 1) != 0) {
          free((void *)CONCAT71(uStack_a7,cStack_a8));
        }
        goto LAB_00456288;
      }
      if (*(char *)(param_1 + 0x68) == '\0') {
        uVar8 = 0;
        local_110._0_4_ = 0;
        local_110._4_4_ = 0;
        uStack_108 = 0;
        iStack_104 = 0;
        FUN_0045141c(&local_b8,param_1,0);
      }
      else {
        if (iVar6 == 0x116) {
          uVar8 = FUN_0043da14(piVar18);
          unaff_w22 = 2;
        }
        else if (iVar6 == 0x117) {
          iVar6 = FUN_0043da40(piVar18);
          uVar8 = 0;
          unaff_w22 = (uint)(iVar6 == 1);
        }
        else {
          uVar8 = 0;
          unaff_w22 = 3;
        }
        puVar10 = (undefined8 *)0x0;
        if (*(char *)(param_1 + 0x68) != '\0') {
          puVar10 = &local_110;
        }
        local_110._0_4_ = 0;
        local_110._4_4_ = 0;
        uStack_108 = 0;
        iStack_104 = 0;
        FUN_0045141c(&local_b8,param_1,puVar10);
      }
      if (cStack_a8 != '\0') {
        local_a0 = (char)local_b8;
        uStack_9f = (undefined7)((ulong)local_b8 >> 8);
        cStack_98 = cStack_b0;
        uStack_97 = uStack_af;
        uVar9 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x30);
        FUN_0043ae84(uVar9,&local_d0,&local_a0);
        if (*(char *)(param_1 + 0x68) != '\0') {
          uVar21 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x20);
          FUN_0043c26c(uVar21,CONCAT44(local_110._4_4_,(int)local_110),
                       CONCAT44(iStack_104,uStack_108),unaff_w22,uVar8);
          puVar10 = (undefined8 *)local_f0;
          local_f0._0_8_ = uVar9;
LAB_004563f0:
          puVar10 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,puVar10);
          *puVar10 = uVar21;
        }
        goto LAB_00456288;
      }
      pcVar11 = "String literal contains malformed escape sequence";
      pcVar26 = &local_a0;
      local_a0 = '\0';
      uStack_9f = 0;
      cStack_98 = '\0';
      uStack_97 = 0;
      goto LAB_0045627c;
    }
    if ((iVar6 == 0x28) || (iVar6 == 0x3c)) {
      puVar10 = &local_b8;
      local_b8 = (char *)0x0;
      cStack_b0 = '\0';
      uStack_af = 0;
LAB_00456034:
      local_e0 = auVar28;
      uVar9 = FUN_0045541c(param_1,param_2 & 1,puVar10);
      goto LAB_00456288;
    }
    if (iVar6 != 0x7b) goto LAB_00456074;
    uVar9 = FUN_00454570(param_1,param_3 & 1);
LAB_00456280:
  }
  else {
    if (iVar6 < 0x129) {
      if (iVar6 - 0x11cU < 2) {
        if ((param_3 & 1) != 0) {
          auVar28 = FUN_0044e95c(param_1,0);
          puVar10 = (undefined8 *)local_e0;
          goto LAB_00456034;
        }
        pcVar11 = "attributes are not allowed in declaration context";
      }
      else {
        if (iVar6 == 0x119) {
          pcVar11 = *(char **)(param_1 + 0xa8);
          cStack_a8 = (char)*(undefined8 *)(param_1 + 0x9c);
          uStack_a7 = (undefined7)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 8);
          cStack_b0 = (char)*(undefined8 *)(param_1 + 0x94);
          uStack_af = (undefined7)((ulong)*(undefined8 *)(param_1 + 0x94) >> 8);
          FUN_00443ca4(param_1);
          iVar6 = *(int *)(param_1 + 0x90);
          local_b8 = pcVar11;
          if (iVar6 == 0x106) {
            FUN_0044c204(param_1,param_1 + 0x94,
                         "Unexpected \'...\' after type name; type pack is not allowed in this context"
                        );
            FUN_00443ca4(param_1);
LAB_00456330:
            uVar21 = 0;
            pcVar20 = (char *)0x0;
            local_138 = 0xffffffff00000000;
            local_130 = 0;
            uVar25 = 0;
            cVar23 = '\0';
            local_140 = 0xffffffff;
            pcVar26 = pcVar11;
          }
          else {
            if (iVar6 != 0x2e) {
              if ((pcVar11 != (char *)0x0) && (iVar7 = strcmp(pcVar11,"typeof"), iVar7 == 0)) {
                uVar19 = *(undefined8 *)(param_1 + 0x94);
                uVar12 = FUN_0044c298(param_1,0x28,"typeof type");
                uVar21 = FUN_0044b900(param_1,0);
                uVar24 = *(undefined8 *)(param_1 + 0x94);
                uVar9 = *(undefined8 *)(param_1 + 0x9c);
                local_110._4_4_ = (undefined4)uVar19;
                uStack_108 = (undefined4)((ulong)uVar19 >> 0x20);
                local_110._0_4_ = iVar6;
                uVar14 = FUN_0044e6f0(param_1,0x29,&local_110,0);
                local_110._0_4_ = (int)local_d0;
                local_110._4_4_ = (undefined4)((ulong)local_d0 >> 0x20);
                uStack_108 = (undefined4)uVar9;
                iStack_104 = (int)((ulong)uVar9 >> 0x20);
                uVar9 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x28);
                FUN_0043abe4(uVar9,&local_110,uVar21);
                if (*(char *)(param_1 + 0x68) != '\0') {
                  if ((uVar12 & 1) == 0) {
                    uVar19 = 0xffffffffffffffff;
                  }
                  if ((uVar14 & 1) == 0) {
                    uVar24 = 0xffffffffffffffff;
                  }
                  uVar21 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x14);
                  FUN_0043c218(uVar21,uVar19,uVar24);
                  local_110._0_4_ = (int)uVar9;
                  local_110._4_4_ = (undefined4)((ulong)uVar9 >> 0x20);
                  puVar10 = &local_110;
                  goto LAB_004563f0;
                }
                goto LAB_00456288;
              }
              goto LAB_00456330;
            }
            local_140 = *(ulong *)(param_1 + 0x94);
            FUN_00443ca4(param_1);
            cVar23 = cStack_b0;
            local_88 = uStack_af;
            cStack_81 = cStack_a8;
            uStack_80 = uStack_a7;
            if (*(long *)(param_1 + 0x1a8) != 0) {
              uVar12 = ((ulong)pcVar11 >> 4 ^ (ulong)pcVar11 >> 9) * -0x61c8864680b583eb >>
                       ((ulong)*(byte *)(param_1 + 0x1b0) & 0x3f);
              if ((*(ulong *)(*(long *)(param_1 + 0x198) + (uVar12 >> 3 & 0x1ffffffffffffff8)) >>
                   (uVar12 & 0x3f) & 1) != 0) {
                do {
                  if (*(char **)(*(long *)(param_1 + 0x180) + uVar12 * 0x10) == pcVar11) {
                    local_130 = *(undefined8 *)(*(long *)(param_1 + 0x180) + uVar12 * 0x10 + 8);
                    iVar6 = *piVar18;
                    goto joined_r0x004564d0;
                  }
                  uVar12 = uVar12 + 1 & *(long *)(param_1 + 0x1a0) - 1U;
                } while ((*(ulong *)(*(long *)(param_1 + 0x198) + (uVar12 >> 3 & 0x1ffffffffffffff8)
                                    ) >> (uVar12 & 0x3f) & 1) != 0);
              }
            }
            iVar6 = *piVar18;
            local_130 = 0;
joined_r0x004564d0:
            if ((iVar6 == 0x119) ||
               ((FUN_0045ad0c(param_1,"field name"), *(int *)(param_1 + 0x90) - 0x123U < 0x15 &&
                (*(int *)(param_1 + 0x94) == (int)local_140)))) {
              pcVar26 = *(char **)(param_1 + 0xa8);
              uVar9 = *(undefined8 *)(param_1 + 0x94);
              uVar19 = *(undefined8 *)(param_1 + 0x9c);
              FUN_00443ca4(param_1);
            }
            else {
              uVar19 = *(undefined8 *)(param_1 + 0x94);
              pcVar26 = *(char **)(param_1 + 0x138);
              uVar9 = uVar19;
            }
            local_138 = local_140 & 0xffffffff00000000;
            cStack_b0 = (char)uVar9;
            uStack_af = (undefined7)((ulong)uVar9 >> 8);
            local_140 = local_140 & 0xffffffff;
            uVar21 = 1;
            uVar25 = 1;
            cStack_a8 = (char)uVar19;
            uStack_a7 = (undefined7)((ulong)uVar19 >> 8);
            pcVar20 = pcVar11;
            local_b8 = pcVar26;
          }
          iVar6 = *(int *)(param_1 + 0x90);
          local_110 = (long *)(param_1 + 0x450);
          local_f0._0_8_ = 0;
          local_f0._8_8_ = 0;
          auVar28 = ZEXT816(0);
          lVar13 = *(long *)(param_1 + 0x458) - *(long *)(param_1 + 0x450);
          local_100 = 0;
          local_f8 = 0xffffffffffffffff;
          local_118 = 0xffffffffffffffff;
          uStack_108 = (undefined4)(lVar13 >> 3);
          iStack_104 = (int)(lVar13 >> 0x23);
          if (iVar6 == 0x3c) {
            if (*(char *)(param_1 + 0x68) == '\0') {
                    /* try { // try from 0045655c to 0045656f has its CatchHandler @ 0045670c */
              auVar28 = FUN_00457688(param_1,0,0,0);
            }
            else {
                    /* try { // try from 00456544 to 00456557 has its CatchHandler @ 00456710 */
              auVar28 = FUN_00457688(param_1,&local_f8,&local_110,&local_118);
            }
          }
          uStack_120 = *(undefined8 *)(param_1 + 0xb8);
          local_128 = local_d0;
          local_f0 = auVar28;
                    /* try { // try from 00456584 to 004565db has its CatchHandler @ 00456734 */
          uVar9 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x78);
          uStack_9f = local_88;
          cStack_98 = cStack_81;
          uStack_97 = uStack_80;
          local_a0 = cVar23;
          local_90 = uVar25;
          FUN_0043a8e0(uVar9,&local_128,pcVar20,uVar21,pcVar26,&local_a0,&cStack_b0,iVar6 == 0x3c,
                       local_f0,local_130);
          uVar12 = local_100;
          if (*(char *)(param_1 + 0x68) != '\0') {
            uVar21 = *(undefined8 *)(param_1 + 0xe8);
            if (local_100 == 0) {
              lVar13 = 0;
            }
            else {
              lVar4 = CONCAT44(iStack_104,uStack_108);
              lVar22 = *local_110;
                    /* try { // try from 004565fc to 0045667f has its CatchHandler @ 00456730 */
              lVar13 = FUN_0043849c(uVar21,local_100 << 3);
              if ((uVar12 < 8) || (lVar15 = lVar4 * 8 + lVar22, (ulong)(lVar13 - lVar15) < 0x20)) {
                uVar14 = 0;
              }
              else {
                uVar14 = uVar12 & 0xfffffffffffffffc;
                puVar10 = (undefined8 *)(lVar13 + 0x10);
                puVar16 = (undefined8 *)(lVar15 + 0x10);
                uVar17 = uVar14;
                do {
                  puVar3 = puVar16 + -1;
                  uVar19 = puVar16[-2];
                  uVar27 = puVar16[1];
                  uVar24 = *puVar16;
                  uVar17 = uVar17 - 4;
                  puVar16 = puVar16 + 4;
                  puVar10[-1] = *puVar3;
                  puVar10[-2] = uVar19;
                  puVar10[1] = uVar27;
                  *puVar10 = uVar24;
                  puVar10 = puVar10 + 4;
                } while (uVar17 != 0);
                if (uVar12 == uVar14) goto LAB_00456654;
              }
              lVar15 = uVar12 - uVar14;
              puVar10 = (undefined8 *)(lVar22 + uVar14 * 8 + lVar4 * 8);
              puVar16 = (undefined8 *)(lVar13 + uVar14 * 8);
              do {
                lVar15 = lVar15 + -1;
                *puVar16 = *puVar10;
                puVar10 = puVar10 + 1;
                puVar16 = puVar16 + 1;
              } while (lVar15 != 0);
            }
LAB_00456654:
            uVar21 = FUN_0043849c(uVar21,0x30);
            FUN_0043c19c(uVar21,local_140 | local_138,local_f8,lVar13,uVar12,local_118);
            local_a0 = (char)uVar9;
            uStack_9f = (undefined7)((ulong)uVar9 >> 8);
                    /* try { // try from 00456684 to 0045668f has its CatchHandler @ 00456714 */
            puVar10 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_a0);
            *puVar10 = uVar21;
          }
          auVar28._8_8_ = local_e0._8_8_;
          auVar28._0_8_ = local_e0._0_8_;
          lVar13 = *local_110 + CONCAT44(iStack_104,uStack_108) * 8;
          if (lVar13 != local_110[1]) {
            local_110[1] = lVar13;
            local_e0 = auVar28;
          }
          goto LAB_00456288;
        }
        if (iVar6 != 0x11e) goto LAB_00456074;
        FUN_00443ca4(param_1);
        pcVar11 = "Malformed string; did you forget to finish it?";
      }
LAB_00456270:
      uStack_af = 0;
      cStack_b0 = '\0';
      local_b8 = (char *)0x0;
      pcVar26 = (char *)&local_b8;
LAB_0045627c:
      uVar9 = FUN_00450e78(param_1,&local_d0,pcVar26,pcVar11);
      goto LAB_00456280;
    }
    if (iVar6 < 0x12f) {
      if (iVar6 != 0x129) {
        if (iVar6 == 299) {
          FUN_00443ca4(param_1);
          pcVar11 = 
          "Using \'function\' as a type annotation is not supported, consider replacing with a function type annotation e.g. \'(...any) -> ...any\'"
          ;
          goto LAB_00456270;
        }
        goto LAB_00456074;
      }
      FUN_00443ca4(param_1);
      uVar9 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x20);
      FUN_0043ae2c(uVar9,&local_d0,0);
    }
    else if (iVar6 == 0x12f) {
      FUN_00443ca4(param_1);
      uVar9 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x78);
      local_b8 = (char *)((ulong)local_b8 & 0xffffffffffffff00);
      cStack_a8 = '\0';
      local_110._0_4_ = 0;
      local_110._4_4_ = 0;
      uStack_108 = 0;
      iStack_104 = 0;
      FUN_0043a8e0(uVar9,&local_d0,0,0,*(undefined8 *)(param_1 + 0x140),&local_b8,&local_d0,0,
                   &local_110,0);
    }
    else {
      if (iVar6 != 0x135) goto LAB_00456074;
      FUN_00443ca4(param_1);
      uVar9 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x20);
      FUN_0043ae2c(uVar9,&local_d0,1);
    }
  }
LAB_00456288:
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return uVar9;
  }
LAB_00456768:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


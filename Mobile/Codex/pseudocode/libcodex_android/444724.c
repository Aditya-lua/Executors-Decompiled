// function: FUN_00444724
// address: 0x444724
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00444724(char *param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  char cVar12;
  bool bVar13;
  bool bVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  char *pcVar18;
  ulong uVar19;
  long *plVar20;
  long lVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  int *piVar25;
  undefined8 uVar26;
  char *pcVar27;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 local_a4 [4];
  int local_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 local_78 [16];
  long local_68;
  long local_60;
  long local_58;
  
  auVar11._8_8_ = local_78._8_8_;
  auVar11._0_8_ = local_78._0_8_;
  auVar10._8_8_ = local_78._8_8_;
  auVar10._0_8_ = local_78._0_8_;
  auVar9._8_8_ = local_78._8_8_;
  auVar9._0_8_ = local_78._0_8_;
  auVar8._8_8_ = local_78._8_8_;
  auVar8._0_8_ = local_78._0_8_;
  auVar7._8_8_ = local_78._8_8_;
  auVar7._0_8_ = local_78._0_8_;
  auVar6._8_8_ = local_78._8_8_;
  auVar6._0_8_ = local_78._0_8_;
  auVar5._8_8_ = local_78._8_8_;
  auVar5._0_8_ = local_78._0_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  piVar25 = (int *)(param_1 + 0x90);
  iVar15 = *piVar25;
  if (iVar15 < 300) {
    if (iVar15 < 0x125) {
      if (iVar15 - 0x11cU < 2) {
        local_78 = auVar5;
        if (*(long *)(lVar1 + 0x28) == local_58) {
          FUN_0044737c();
          return;
        }
        goto LAB_00445014;
      }
      if (iVar15 == 0x124) {
        local_78 = auVar6;
        if (*(long *)(lVar1 + 0x28) == local_58) {
          FUN_00447298();
          return;
        }
        goto LAB_00445014;
      }
LAB_00444a40:
      iStack_98 = (int)*(undefined8 *)(param_1 + 0x9c);
      iStack_94 = (int)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 0x20);
      local_a0 = (int)*(undefined8 *)(param_1 + 0x94);
      iStack_9c = (int)((ulong)*(undefined8 *)(param_1 + 0x94) >> 0x20);
      lVar17 = FUN_00447b0c(param_1,1);
      if (*(int *)(lVar17 + 8) == DAT_00880d88) {
        pcVar18 = (char *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x28);
        FUN_00439aa0(pcVar18,lVar17 + 0xc,lVar17);
      }
      else if ((*piVar25 == 0x3d) || (*piVar25 == 0x2c)) {
        pcVar18 = (char *)FUN_00447df4(param_1,lVar17);
      }
      else {
        uVar19 = FUN_0044884c(piVar25);
        if ((uVar19 & 0xff00000000) == 0) {
          pcVar18 = (char *)FUN_0043b350(lVar17);
          if (pcVar18 == (char *)0x0) {
LAB_00444cb8:
            if (((iStack_9c == *(int *)(param_1 + 0x98)) &&
                ((local_a0 == *(int *)(param_1 + 0x94) && (iStack_94 == *(int *)(param_1 + 0xa0)))))
               && (iStack_98 == *(int *)(param_1 + 0x9c))) {
              FUN_00443ca4(param_1);
            }
            local_60 = lVar17;
            local_78 = FUN_00449dc8(param_1,&local_60,1);
            pcVar18 = "Incomplete statement: expected assignment or a function call";
          }
          else {
            iVar15 = strcmp(pcVar18,"type");
            cVar12 = DAT_00882e40;
            if (iVar15 == 0) {
              pcVar18 = (char *)FUN_00448a44(param_1,(undefined8 *)(lVar17 + 0xc),0,
                                             *(undefined8 *)(lVar17 + 0xc));
              goto LAB_00444bdc;
            }
            if (DAT_00882e40 == '\0') {
LAB_00444c60:
              iVar15 = strcmp(pcVar18,"export");
              if (iVar15 == 0) {
                if (DAT_00882e00 != '\0') {
                  iVar15 = *(int *)(param_1 + 0x90);
                  uVar23 = *(undefined8 *)(param_1 + 0x94);
                  pcVar27 = *(char **)(param_1 + 0xa8);
                  bVar13 = true;
                  if ((iVar15 != 0x12e) && (iVar15 != 299)) {
                    if ((iVar15 == 0x119) && (pcVar27 != (char *)0x0)) {
                      iVar16 = strcmp(pcVar27,"const");
                      bVar13 = iVar16 == 0;
                    }
                    else {
                      bVar13 = false;
                    }
                  }
                  if (cVar12 == '\0') {
joined_r0x00444f38:
                    if (!bVar13) {
                      if (((iVar15 == 0x119) && (pcVar27 != (char *)0x0)) &&
                         (iVar15 = strcmp(pcVar27,"type"), iVar15 == 0)) {
                        FUN_00443ca4(param_1);
                        pcVar18 = (char *)FUN_00448a44(param_1,lVar17 + 0xc,1,uVar23);
                        goto LAB_00444bdc;
                      }
                      goto LAB_00444c74;
                    }
                  }
                  else {
                    bVar14 = false;
                    if ((iVar15 != 0x119) || (pcVar27 == (char *)0x0)) {
LAB_00444f10:
                      bVar13 = (bool)(bVar13 | bVar14);
                      goto joined_r0x00444f38;
                    }
                    iVar16 = strcmp(pcVar27,"class");
                    if (iVar16 != 0) {
                      iVar16 = strcmp(pcVar27,"open");
                      bVar14 = iVar16 == 0;
                      goto LAB_00444f10;
                    }
                  }
                  local_78._0_8_ = 0;
                  local_78._8_8_ = 0;
                  pcVar18 = (char *)FUN_00449e78(param_1,(undefined8 *)(lVar17 + 0xc),
                                                 *(undefined8 *)(lVar17 + 0xc),local_78,0);
                  goto LAB_00444bdc;
                }
                if ((cVar12 != '\0') &&
                   (pcVar27 = *(char **)(param_1 + 0xa8), pcVar27 != (char *)0x0)) {
                  iVar15 = strcmp(pcVar27,"class");
                  if (iVar15 == 0) {
                    FUN_00443ca4(param_1);
                    uVar23 = 3;
                    goto LAB_00444d6c;
                  }
                  iVar15 = strcmp(pcVar27,"open");
                  if (iVar15 == 0) {
                    FUN_00443ca4(param_1);
                    if (((*(int *)(param_1 + 0x90) == 0x119) &&
                        (*(char **)(param_1 + 0xa8) != (char *)0x0)) &&
                       (iVar15 = strcmp(*(char **)(param_1 + 0xa8),"class"), iVar15 == 0)) {
                      FUN_00443ca4(param_1);
                      uVar23 = 3;
                      goto LAB_00444fa8;
                    }
                    goto LAB_00444e08;
                  }
                }
                if (((*piVar25 == 0x119) && (*(char **)(param_1 + 0xa8) != (char *)0x0)) &&
                   (iVar15 = strcmp(*(char **)(param_1 + 0xa8),"type"), iVar15 == 0)) {
                  uVar23 = *(undefined8 *)(param_1 + 0x94);
                  FUN_00443ca4(param_1);
                  pcVar18 = (char *)FUN_00448a44(param_1,lVar17 + 0xc,1,uVar23);
                  goto LAB_00444bdc;
                }
              }
LAB_00444c74:
              iVar15 = strcmp(pcVar18,"continue");
              if (iVar15 == 0) {
                pcVar18 = (char *)FUN_0044a494(param_1,lVar17 + 0xc);
              }
              else {
                iVar15 = strcmp(pcVar18,"const");
                if (iVar15 == 0) {
                  uVar23 = *(undefined8 *)(lVar17 + 0xc);
                  uVar24 = *(undefined8 *)(lVar17 + 0x14);
                  piVar25 = (int *)local_78;
                  local_78._0_8_ = 0;
                  local_78._8_8_ = 0;
                  uVar26 = 1;
                  goto LAB_00444920;
                }
                if ((*param_1 == '\0') || (iVar15 = strcmp(pcVar18,"declare"), iVar15 != 0))
                goto LAB_00444cb8;
                local_78._0_8_ = 0;
                local_78._8_8_ = 0;
                pcVar18 = (char *)FUN_0044a574(param_1,lVar17 + 0xc,local_78);
              }
              goto LAB_00444bdc;
            }
            iVar15 = strcmp(pcVar18,"class");
            if (iVar15 == 0) {
              uVar23 = 0;
LAB_00444d6c:
              pcVar18 = (char *)FUN_00448ca8(param_1,&local_a0,uVar23,0);
              goto LAB_00444bdc;
            }
            iVar15 = strcmp(pcVar18,"open");
            if (iVar15 != 0) goto LAB_00444c60;
            if (((*piVar25 == 0x119) && (*(char **)(param_1 + 0xa8) != (char *)0x0)) &&
               (iVar15 = strcmp(*(char **)(param_1 + 0xa8),"class"), iVar15 == 0)) {
              FUN_00443ca4(param_1);
              uVar23 = 0;
LAB_00444fa8:
              pcVar18 = (char *)FUN_00448ca8(param_1,&local_a0,uVar23,1);
              goto LAB_00444bdc;
            }
LAB_00444e08:
            local_60 = lVar17;
            local_78 = FUN_00449dc8(param_1,&local_60,1);
            pcVar18 = "Incomplete statement: expected a class definition after \'open\'";
          }
          uStack_b0 = 0;
          local_b8 = 0;
          pcVar18 = (char *)FUN_00449cc8(param_1,lVar17 + 0xc,local_78,&local_b8,pcVar18);
        }
        else {
          pcVar18 = (char *)FUN_00448868(param_1,lVar17,uVar19);
        }
      }
    }
    else {
      if (iVar15 == 0x125) {
        local_78 = auVar8;
        if (*(long *)(lVar1 + 0x28) == local_58) {
          FUN_00445458();
          return;
        }
        goto LAB_00445014;
      }
      if (iVar15 == 0x12a) {
        local_78 = auVar7;
        if (*(long *)(lVar1 + 0x28) == local_58) {
          FUN_004455cc();
          return;
        }
        goto LAB_00445014;
      }
      if (iVar15 != 299) goto LAB_00444a40;
      uStack_88 = *(undefined8 *)(param_1 + 0xa8);
      uStack_90 = *(undefined8 *)(param_1 + 0xa0);
      pcVar18 = *(char **)(param_1 + 0x94);
      local_b8 = 0;
      uStack_b0 = 0;
      iStack_98 = (int)*(undefined8 *)(param_1 + 0x98);
      iStack_94 = (int)((ulong)*(undefined8 *)(param_1 + 0x98) >> 0x20);
      local_a0 = (int)*(undefined8 *)piVar25;
      iStack_9c = (int)((ulong)*(undefined8 *)piVar25 >> 0x20);
      FUN_00443ca4();
      local_a4[0] = 0;
      local_60 = 0;
      lVar17 = FUN_0044d1ac(param_1,local_a4,&local_60);
      auVar4._8_8_ = local_78._8_8_;
      auVar4._0_8_ = local_78._0_8_;
      auVar3._8_8_ = local_78._8_8_;
      auVar3._0_8_ = local_78._0_8_;
      auVar2._8_8_ = local_78._8_8_;
      auVar2._0_8_ = local_78._0_8_;
      iVar15 = *(int *)(lVar17 + 8);
      if ((((iVar15 != DAT_00880d58) || (*(char *)(*(long *)(lVar17 + 0x20) + 0x30) != '\0')) &&
          (local_78 = auVar2, iVar15 != DAT_00880d68)) &&
         ((local_78 = auVar3, iVar15 != DAT_00880da8 && (local_78 = auVar4, iVar15 != DAT_00880d98))
         )) {
        if (DAT_00882e00 == '\0') {
          local_68 = lVar17;
          local_78 = FUN_00449dc8(param_1,&local_68,1);
        }
        else {
          if ((iVar15 == DAT_00880d58) && (*(char *)(*(long *)(lVar17 + 0x20) + 0x30) != '\0')) {
            local_78._0_8_ = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),8);
            *(long *)local_78._0_8_ = lVar17;
            local_78._8_8_ = 1;
            lVar17 = FUN_004518e8(param_1,lVar17 + 0xc,local_78,
                                  "Variable \'%s\' is constant and may not be reassigned",
                                  **(undefined8 **)(lVar17 + 0x20));
            goto LAB_00444b30;
          }
          plVar20 = (long *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),8);
          *plVar20 = lVar17;
          local_78._8_8_ = 1;
          local_78._0_8_ = plVar20;
        }
        lVar17 = FUN_004518e8(param_1,lVar17 + 0xc,local_78,
                              "Assigned expression must be a variable or a field");
      }
LAB_00444b30:
      *(int *)(*(long *)(param_1 + 0x1e8) + 0x4a0) =
           *(int *)(*(long *)(param_1 + 0x1e8) + 0x4a0) + 1;
      lVar21 = FUN_0044ebf4(param_1,local_a4[0],&local_a0,&local_60,0,&local_b8,0,0);
      *(int *)(*(long *)(param_1 + 0x1e8) + 0x4a0) =
           *(int *)(*(long *)(param_1 + 0x1e8) + 0x4a0) + -1;
      local_78._8_8_ = *(undefined8 *)(lVar21 + 0x14);
      local_78._0_8_ = pcVar18;
      pcVar18 = (char *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x30);
      FUN_0043a034(pcVar18,local_78,lVar17,lVar21);
      if (param_1[0x68] != '\0') {
        uVar23 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x20);
        FUN_0043c0b8(uVar23,CONCAT44(iStack_98,iStack_9c));
        local_78._0_8_ = pcVar18;
        puVar22 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,local_78);
        *puVar22 = uVar23;
      }
    }
  }
  else {
    if (0x131 < iVar15) {
      if (iVar15 == 0x132) {
        local_78 = auVar11;
        if (*(long *)(lVar1 + 0x28) == local_58) {
          FUN_00446248();
          return;
        }
        goto LAB_00445014;
      }
      if (iVar15 == 0x133) {
        local_78 = auVar10;
        if (*(long *)(lVar1 + 0x28) == local_58) {
          FUN_00446ee8();
          return;
        }
        goto LAB_00445014;
      }
      if (iVar15 == 0x137) {
        local_78 = auVar9;
        if (*(long *)(lVar1 + 0x28) == local_58) {
          FUN_00445234();
          return;
        }
        goto LAB_00445014;
      }
      goto LAB_00444a40;
    }
    if (iVar15 == 300) {
      if (*(long *)(lVar1 + 0x28) == local_58) {
        FUN_00445018();
        return;
      }
      goto LAB_00445014;
    }
    if (iVar15 != 0x12e) goto LAB_00444a40;
    uVar23 = *(undefined8 *)(param_1 + 0x94);
    uVar24 = *(undefined8 *)(param_1 + 0x9c);
    piVar25 = &local_a0;
    uVar26 = 0;
    local_a0 = 0;
    iStack_9c = 0;
    iStack_98 = 0;
    iStack_94 = 0;
LAB_00444920:
    pcVar18 = (char *)FUN_004463fc(param_1,uVar23,uVar24,uVar23,piVar25,uVar26,0);
  }
LAB_00444bdc:
  param_1 = pcVar18;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_00445014:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}


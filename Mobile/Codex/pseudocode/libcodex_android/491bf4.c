// function: FUN_00491bf4
// address: 0x491bf4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_00491bf4(long param_1,ulong param_2)

{
  int iVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  int *piVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  undefined8 uVar29;
  long *plVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong *puVar34;
  ulong uVar35;
  undefined8 *puVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 local_d0 [16];
  ulong local_c0;
  undefined1 local_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 local_70;
  long local_68;
  undefined8 uStack_60;
  long local_58;
  
  auVar24._8_8_ = local_b8._8_8_;
  auVar24._0_8_ = local_b8._0_8_;
  auVar23._8_8_ = local_b8._8_8_;
  auVar23._0_8_ = local_b8._0_8_;
  auVar22._8_8_ = local_b8._8_8_;
  auVar22._0_8_ = local_b8._0_8_;
  auVar21._8_8_ = local_b8._8_8_;
  auVar21._0_8_ = local_b8._0_8_;
  auVar20._8_8_ = local_b8._8_8_;
  auVar20._0_8_ = local_b8._0_8_;
  auVar19._8_8_ = local_b8._8_8_;
  auVar19._0_8_ = local_b8._0_8_;
  auVar17._8_8_ = local_b8._8_8_;
  auVar17._0_8_ = local_b8._0_8_;
  auVar16._8_8_ = local_b8._8_8_;
  auVar16._0_8_ = local_b8._0_8_;
  auVar15._8_8_ = local_b8._8_8_;
  auVar15._0_8_ = local_b8._0_8_;
  auVar14._8_8_ = local_b8._8_8_;
  auVar14._0_8_ = local_b8._0_8_;
  auVar13._8_8_ = local_d0._8_8_;
  auVar13._0_8_ = local_d0._0_8_;
  auVar12._8_8_ = local_d0._8_8_;
  auVar12._0_8_ = local_d0._0_8_;
  auVar11._8_8_ = local_d0._8_8_;
  auVar11._0_8_ = local_d0._0_8_;
  auVar10._8_8_ = local_d0._8_8_;
  auVar10._0_8_ = local_d0._0_8_;
  auVar9._8_8_ = local_d0._8_8_;
  auVar9._0_8_ = local_d0._0_8_;
  auVar8._8_8_ = local_d0._8_8_;
  auVar8._0_8_ = local_d0._0_8_;
  auVar6._8_8_ = local_d0._8_8_;
  auVar6._0_8_ = local_d0._0_8_;
  auVar5._8_8_ = local_d0._8_8_;
  auVar5._0_8_ = local_d0._0_8_;
  auVar4._8_8_ = local_d0._8_8_;
  auVar4._0_8_ = local_d0._0_8_;
  auVar38._8_8_ = local_d0._8_8_;
  auVar38._0_8_ = local_d0._0_8_;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plVar30 = *(long **)(param_1 + 0x10);
  if (DAT_00883340 == '\0') {
    if (plVar30[5] != 0) {
      uVar31 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ param_2 >> 0x20) * -0x622015f714c7d297;
      uVar31 = (param_2 >> 0x20 ^ uVar31 >> 0x2f ^ uVar31) * -0x622015f714c7d297;
      uVar31 = (uVar31 ^ uVar31 >> 0x2f) * -0x6b622cb0470b6a63 >>
               ((ulong)*(byte *)(plVar30 + 6) & 0x3f);
      if ((*(ulong *)(plVar30[3] + (uVar31 >> 3 & 0x1ffffffffffffff8)) >> (uVar31 & 0x3f) & 1) != 0)
      {
        do {
          if (*(ulong *)(*plVar30 + uVar31 * 0x30) == param_2) goto LAB_00491d94;
          uVar31 = uVar31 + 1 & plVar30[4] - 1U;
        } while ((*(ulong *)(plVar30[3] + (uVar31 >> 3 & 0x1ffffffffffffff8)) >> (uVar31 & 0x3f) & 1
                 ) != 0);
      }
    }
  }
  else if (plVar30[5] != 0) {
    uVar31 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ param_2 >> 0x20) * -0x622015f714c7d297;
    uVar31 = (param_2 >> 0x20 ^ uVar31 >> 0x2f ^ uVar31) * -0x622015f714c7d297;
    uVar31 = (uVar31 ^ uVar31 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(plVar30 + 6) & 0x3f);
    if ((*(ulong *)(plVar30[3] + (uVar31 >> 3 & 0x1ffffffffffffff8)) >> (uVar31 & 0x3f) & 1) != 0) {
      do {
        puVar34 = (ulong *)(*plVar30 + uVar31 * 0x30);
        if (*puVar34 == param_2) {
          if ((int)puVar34[1] != 0) goto LAB_00491d94;
          break;
        }
        uVar31 = uVar31 + 1 & plVar30[4] - 1U;
      } while ((*(ulong *)(plVar30[3] + (uVar31 >> 3 & 0x1ffffffffffffff8)) >> (uVar31 & 0x3f) & 1)
               != 0);
    }
  }
  iVar1 = *(int *)(param_2 + 8);
  if ((param_2 != 0) && (iVar1 == DAT_00880d08)) {
LAB_00491dbc:
    uVar29 = *(undefined8 *)(param_2 + 0x20);
LAB_00491dc0:
    auVar37 = FUN_00491bf4(param_1,uVar29);
    goto LAB_00491dcc;
  }
  auVar37 = ZEXT816(0xffffffffffffffff) << 0x40;
  local_d0 = auVar38;
  local_b8 = auVar14;
  if (iVar1 == DAT_00880d18) goto LAB_00491dcc;
  auVar37 = ZEXT816(0xffffffffffffffff) << 0x40;
  local_d0 = auVar4;
  local_b8 = auVar15;
  if (iVar1 == DAT_00880d28) goto LAB_00491dcc;
  auVar37 = ZEXT816(0xffffffffffffffff) << 0x40;
  local_d0 = auVar5;
  local_b8 = auVar16;
  if (iVar1 == DAT_00880d38) goto LAB_00491dcc;
  auVar37 = ZEXT816(0xffffffffffffffff) << 0x40;
  local_d0 = auVar6;
  local_b8 = auVar17;
  if (iVar1 == DAT_00880d48) goto LAB_00491dcc;
  if ((param_2 != 0) && (iVar1 == DAT_00880d58)) {
    puVar34 = (ulong *)FUN_0049244c(param_1 + 0x18,param_2 + 0x20);
    auVar18._8_8_ = local_b8._8_8_;
    auVar18._0_8_ = local_b8._0_8_;
    auVar7._8_8_ = local_d0._8_8_;
    auVar7._0_8_ = local_d0._0_8_;
    if (puVar34 == (ulong *)0x0) {
      auVar37 = ZEXT816(0);
    }
    else {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = *puVar34;
      auVar37 = auVar3 << 0x40;
      local_d0 = auVar7;
      local_b8 = auVar18;
    }
    goto LAB_00491dcc;
  }
  if (iVar1 == DAT_00880d68) {
    auVar37 = ZEXT816(1);
    local_d0 = auVar8;
    local_b8 = auVar19;
    goto LAB_00491dcc;
  }
  if (iVar1 == DAT_00880d78) {
    auVar37 = ZEXT816(3);
    local_d0 = auVar9;
    local_b8 = auVar20;
    goto LAB_00491dcc;
  }
  local_c0 = param_2;
  if (iVar1 != DAT_00880d88) {
    local_c0 = 0;
  }
  if (local_c0 == 0) {
    if ((param_2 == 0) || (iVar1 != DAT_00880d98)) {
      if ((param_2 == 0) || (iVar1 != DAT_00880da8)) {
        if (iVar1 != DAT_00880db8) {
          if ((iVar1 != DAT_00880dc8) || (param_2 == 0)) {
            if ((param_2 == 0) || (iVar1 != DAT_00880dd8)) {
              if ((param_2 == 0) || (iVar1 != DAT_00880de8)) {
                if ((param_2 != 0) && (iVar1 == DAT_00880df8)) goto LAB_00491dbc;
                if ((param_2 != 0) && (iVar1 == DAT_00880e08)) {
                  auVar38 = FUN_00491bf4(param_1,*(undefined8 *)(param_2 + 0x20));
                  if ((*(long *)(param_2 + 0x48) != 0) && (auVar38._8_8_ != 0)) {
                    plVar30 = (long *)FUN_00490a4c(param_1 + 0x18,(long *)(param_2 + 0x48));
                    *plVar30 = auVar38._8_8_;
                  }
                  lVar26 = FUN_00491bf4(param_1,*(undefined8 *)(param_2 + 0x30));
                  uVar31 = lVar26 + auVar38._0_8_;
                  uVar35 = uVar31 & 0x8080808080808080;
                  lVar26 = FUN_00491bf4(param_1,*(undefined8 *)(param_2 + 0x40));
                  uVar31 = (uVar35 - (uVar35 >> 7) | uVar31 & 0x7f7f7f7f7f7f7f7f) + lVar26;
                  uVar35 = uVar31 & 0x8080808080808080;
                  uVar31 = (uVar35 - (uVar35 >> 7) | uVar31 & 0x7f7f7f7f7f7f7f7f) + 2;
                  uVar35 = uVar31 & 0x8080808080808080;
                  auVar37._8_8_ = 0;
                  auVar37._0_8_ = uVar35 - (uVar35 >> 7) | uVar31 & 0x7f7f7f7f7f7f7f7f;
                  goto LAB_00491dcc;
                }
                if ((param_2 != 0) && (iVar1 == DAT_00880e18)) {
                  if (*(long *)(param_2 + 0x38) == 0) {
                    auVar37 = ZEXT816(3);
                    local_d0 = auVar11;
                    local_b8 = auVar22;
                  }
                  else {
                    lVar26 = *(long *)(param_2 + 0x38) << 3;
                    uVar31 = 3;
                    puVar36 = *(undefined8 **)(param_2 + 0x30);
                    do {
                      lVar27 = FUN_00491bf4(param_1,*puVar36);
                      lVar26 = lVar26 + -8;
                      uVar35 = lVar27 + uVar31 & 0x8080808080808080;
                      uVar31 = uVar35 - (uVar35 >> 7) | lVar27 + uVar31 & 0x7f7f7f7f7f7f7f7f;
                      auVar37._8_8_ = 0;
                      auVar37._0_8_ = uVar31;
                      puVar36 = puVar36 + 1;
                    } while (lVar26 != 0);
                  }
                  goto LAB_00491dcc;
                }
                if (param_2 == 0) {
                  auVar37 = ZEXT816(0);
                  local_d0 = auVar13;
                  local_b8 = auVar24;
                  goto LAB_00491dcc;
                }
                auVar37 = ZEXT816(0);
                local_d0 = auVar12;
                local_b8 = auVar23;
                if (iVar1 != DAT_00880e28) goto LAB_00491dcc;
                uVar29 = *(undefined8 *)(param_2 + 0x20);
                goto LAB_00491dc0;
              }
              local_b8 = FUN_00491bf4(param_1,*(undefined8 *)(param_2 + 0x20));
              local_d0 = FUN_00491bf4(param_1,*(undefined8 *)(param_2 + 0x28));
            }
            else {
              local_b8 = FUN_00491bf4(param_1,*(undefined8 *)(param_2 + 0x20));
              local_d0 = ZEXT816(0xffffffffffffffff) << 0x40;
            }
            auVar37 = FUN_00492598(local_b8,local_d0);
            goto LAB_00491dcc;
          }
          if (*(long *)(param_2 + 0x28) != 0) {
            lVar26 = 0;
            uVar31 = 0;
            uVar35 = 10;
            do {
              lVar27 = *(long *)(param_2 + 0x20) + lVar26;
              if (*(long *)(lVar27 + 8) != 0) {
                lVar28 = FUN_00491bf4(param_1);
                uVar32 = lVar28 + uVar35 & 0x8080808080808080;
                uVar35 = uVar32 - (uVar32 >> 7) | lVar28 + uVar35 & 0x7f7f7f7f7f7f7f7f;
              }
              lVar27 = FUN_00491bf4(param_1,*(undefined8 *)(lVar27 + 0x10));
              uVar31 = uVar31 + 1;
              uVar32 = lVar27 + uVar35 & 0x8080808080808080;
              lVar26 = lVar26 + 0x18;
              uVar35 = (uVar32 - (uVar32 >> 7) | lVar27 + uVar35 & 0x7f7f7f7f7f7f7f7f) + 1;
              uVar32 = uVar35 & 0x8080808080808080;
              uVar35 = uVar32 - (uVar32 >> 7) | uVar35 & 0x7f7f7f7f7f7f7f7f;
              auVar37._8_8_ = 0;
              auVar37._0_8_ = uVar35;
            } while (uVar31 < *(ulong *)(param_2 + 0x28));
            goto LAB_00491dcc;
          }
        }
        auVar37 = ZEXT816(10);
        local_d0 = auVar10;
        local_b8 = auVar21;
        goto LAB_00491dcc;
      }
      lVar26 = FUN_00491bf4(param_1,*(undefined8 *)(param_2 + 0x20));
      lVar27 = FUN_00491bf4(param_1,*(undefined8 *)(param_2 + 0x28));
      uVar31 = lVar27 + lVar26 & 0x8080808080808080;
      uVar31 = uVar31 - (uVar31 >> 7) | lVar27 + lVar26 & 0x7f7f7f7f7f7f7f7fU;
    }
    else {
      uVar31 = FUN_00491bf4(param_1,*(undefined8 *)(param_2 + 0x20));
    }
    uVar35 = uVar31 + 1 & 0x8080808080808080;
    auVar37._8_8_ = 0;
    auVar37._0_8_ = uVar35 - (uVar35 >> 7) | uVar31 + 1 & 0x7f7f7f7f7f7f7f7f;
    goto LAB_00491dcc;
  }
  piVar25 = (int *)FUN_0048d4dc(*(undefined8 *)(param_1 + 8),&local_c0);
  if ((piVar25 == (int *)0x0) || (*piVar25 == 0)) {
    lVar26 = FUN_00491bf4(param_1,*(undefined8 *)(local_c0 + 0x20));
    uVar31 = lVar26 + 3U & 0x8080808080808080;
    uVar31 = uVar31 - (uVar31 >> 7) | lVar26 + 3U & 0x7f7f7f7f7f7f7f7f;
    if (*(long *)(local_c0 + 0x40) != 0) {
LAB_00492064:
      uVar35 = 0;
      do {
        uVar32 = FUN_00491bf4(param_1,*(undefined8 *)(*(long *)(local_c0 + 0x38) + uVar35 * 8));
        uVar35 = uVar35 + 1;
        if (uVar32 < 2) {
          uVar32 = 1;
        }
        uVar33 = uVar32 + uVar31 & 0x8080808080808080;
        uVar31 = uVar33 - (uVar33 >> 7) | uVar32 + uVar31 & 0x7f7f7f7f7f7f7f7f;
      } while (uVar35 < *(ulong *)(local_c0 + 0x40));
    }
  }
  else if (*(ulong *)(local_c0 + 0x40) == 0) {
    uVar31 = 2;
  }
  else {
    if (3 < *(ulong *)(local_c0 + 0x40)) {
      uVar31 = 2;
      goto LAB_00492064;
    }
    uVar35 = 0;
    uVar31 = 2;
    do {
      lVar26 = FUN_00491bf4(param_1,*(undefined8 *)(*(long *)(local_c0 + 0x38) + uVar35 * 8));
      uVar35 = uVar35 + 1;
      uVar32 = lVar26 + uVar31 & 0x8080808080808080;
      uVar31 = uVar32 - (uVar32 >> 7) | lVar26 + uVar31 & 0x7f7f7f7f7f7f7f7f;
    } while (uVar35 < *(ulong *)(local_c0 + 0x40));
  }
  if ((char)DAT_00883380 != '\0') {
    lVar26 = FUN_00492534(*(undefined8 *)(local_c0 + 0x20));
    if (lVar26 == 0) {
      auVar37._8_8_ = 0;
      auVar37._0_8_ = uVar31;
      goto LAB_00491dcc;
    }
    uStack_a8 = *(undefined8 *)(param_1 + 0x10);
    local_b8._8_8_ = *(undefined8 *)(param_1 + 8);
    local_68 = 0;
    uStack_60 = 0;
    local_b8._0_8_ = &PTR_FUN_0086c528;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    local_70 = 0x40;
                    /* try { // try from 00492104 to 0049210b has its CatchHandler @ 00492424 */
    (**(code **)**(undefined8 **)(lVar26 + 0x90))(*(undefined8 **)(lVar26 + 0x90),local_b8);
    uVar35 = local_68 + uVar31 & 0x8080808080808080;
    uVar31 = uVar35 - (uVar35 >> 7) | local_68 + uVar31 & 0x7f7f7f7f7f7f7f7f;
    FUN_00490be8(local_b8);
  }
  auVar37._8_8_ = 0;
  auVar37._0_8_ = uVar31;
LAB_00491dcc:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return auVar37;
LAB_00491d94:
  auVar37 = ZEXT816(0xffffffffffffffff) << 0x40;
  goto LAB_00491dcc;
}


// function: FUN_0048ca24
// address: 0x48ca24
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0048ca24(int *param_1,long param_2,long param_3)

{
  undefined1 uVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  int *piVar5;
  undefined8 uVar6;
  ulong uVar7;
  bool bVar8;
  bool bVar9;
  char *pcVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  double dVar19;
  ushort uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 local_118;
  long local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_e0;
  undefined8 uStack_d8;
  double local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  ulong local_b8;
  undefined1 local_b0;
  int local_a0;
  undefined4 uStack_9c;
  ulong uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  iVar3 = *(int *)(param_3 + 8);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if ((param_3 != 0) && (iVar3 == DAT_00880d08)) {
    uVar6 = *(undefined8 *)(param_3 + 0x20);
LAB_0048ca84:
    FUN_0048ca24(param_1,param_2,uVar6);
    goto LAB_0048cb30;
  }
  if (iVar3 == DAT_00880d18) {
    *param_1 = 1;
    goto LAB_0048cb30;
  }
  if ((param_3 != 0) && (iVar3 == DAT_00880d28)) {
    uVar1 = *(undefined1 *)(param_3 + 0x1c);
    *param_1 = 2;
    *(undefined1 *)(param_1 + 2) = uVar1;
    goto LAB_0048cb30;
  }
  if ((param_3 != 0) && (iVar3 == DAT_00880d38)) {
    uVar15 = (undefined4)*(undefined8 *)(param_3 + 0x20);
    uVar17 = (undefined4)((ulong)*(undefined8 *)(param_3 + 0x20) >> 0x20);
LAB_0048caf8:
    dVar19 = (double)CONCAT44(uVar17,uVar15);
LAB_0048cafc:
    *param_1 = 3;
    *(double *)(param_1 + 2) = dVar19;
    goto LAB_0048cb30;
  }
  if ((param_3 != 0) && (iVar3 == DAT_00880d48)) {
    uVar6 = *(undefined8 *)(param_3 + 0x28);
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_3 + 0x20);
    *param_1 = 6;
    param_1[1] = (int)uVar6;
    goto LAB_0048cb30;
  }
  if ((param_3 != 0) && (iVar3 == DAT_00880d58)) {
    puVar4 = (undefined8 *)FUN_0048b884(*(undefined8 *)(param_2 + 0x18),param_3 + 0x20);
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)FUN_0048b884(param_2 + 0x80,param_3 + 0x20);
joined_r0x0048cce4:
      if (puVar4 != (undefined8 *)0x0) {
        uVar22 = puVar4[1];
        uVar21 = *puVar4;
        uVar18 = puVar4[3];
        uVar6 = puVar4[2];
        *(undefined8 *)(param_1 + 8) = puVar4[4];
        *(undefined8 *)(param_1 + 2) = uVar22;
        *(undefined8 *)param_1 = uVar21;
        *(undefined8 *)(param_1 + 6) = uVar18;
        *(undefined8 *)(param_1 + 4) = uVar6;
      }
      goto LAB_0048cb30;
    }
LAB_0048cb9c:
    uVar22 = puVar4[1];
    uVar21 = *puVar4;
    uVar18 = puVar4[3];
    uVar6 = puVar4[2];
    *(undefined8 *)(param_1 + 8) = puVar4[4];
    *(undefined8 *)(param_1 + 2) = uVar22;
    *(undefined8 *)param_1 = uVar21;
    *(undefined8 *)(param_1 + 6) = uVar18;
    *(undefined8 *)(param_1 + 4) = uVar6;
    goto LAB_0048cb30;
  }
  if ((iVar3 == DAT_00880d68) || (iVar3 == DAT_00880d78)) goto LAB_0048cb30;
  local_110 = param_3;
  if (iVar3 != DAT_00880d88) {
    local_110 = 0;
  }
  if (local_110 == 0) {
    if ((param_3 != 0) && (iVar3 == DAT_00880d98)) {
      FUN_0048ca24(&local_e0,param_2,*(undefined8 *)(param_3 + 0x20));
      if ((int)local_e0 == 4) {
        pcVar10 = *(char **)(param_3 + 0x28);
        if (pcVar10 == (char *)0x0) goto LAB_0048cb30;
        iVar3 = strcmp(pcVar10,"x");
        if ((iVar3 == 0) || (iVar3 = strcmp(pcVar10,"X"), iVar3 == 0)) {
          fVar16 = (float)uStack_d8;
        }
        else {
          iVar3 = strcmp(pcVar10,"y");
          if ((iVar3 != 0) && (iVar3 = strcmp(pcVar10,"Y"), iVar3 != 0)) {
            iVar3 = strcmp(pcVar10,"z");
            if ((iVar3 != 0) && (iVar3 = strcmp(pcVar10,"Z"), iVar3 != 0)) goto LAB_0048cb30;
            dVar19 = (double)local_d0._0_4_;
            goto LAB_0048cafc;
          }
          fVar16 = uStack_d8._4_4_;
        }
        dVar19 = (double)fVar16;
      }
      else {
        if ((int)local_e0 != 5) {
          if ((int)local_e0 != 7) {
            if (((*(char *)(param_2 + 0x28) != '\0') &&
                (lVar12 = *(long *)(param_3 + 0x20), lVar12 != 0)) &&
               (*(int *)(lVar12 + 8) == DAT_00880d68)) {
              if ((*(char **)(lVar12 + 0x20) != (char *)0x0) &&
                 (iVar3 = strcmp(*(char **)(lVar12 + 0x20),"math"), iVar3 == 0)) {
                FUN_0046ac08(param_1,*(undefined8 *)(param_3 + 0x28));
              }
              if ((*(code **)(param_2 + 0x30) != (code *)0x0) && (*param_1 == 0)) {
                (**(code **)(param_2 + 0x30))
                          (*(undefined8 *)(lVar12 + 0x20),*(undefined8 *)(param_3 + 0x28),param_1);
                if ((*(byte *)(param_2 + 0x29) == 0) || (*param_1 != 4)) {
                  if (((*(byte *)(param_2 + 0x29) & 1) == 0) && (*param_1 == 5)) {
                    dVar19 = *(double *)(param_1 + 4);
                    *param_1 = 4;
                    *(ulong *)(param_1 + 4) =
                         CONCAT44((float)*(double *)(param_1 + 8),(float)*(double *)(param_1 + 6));
                    *(ulong *)(param_1 + 2) =
                         CONCAT44((float)dVar19,(float)*(double *)(param_1 + 2));
                  }
                }
                else {
                  uVar6 = *(undefined8 *)(param_1 + 4);
                  *param_1 = 5;
                  *(double *)(param_1 + 4) =
                       (double)(float)((ulong)*(undefined8 *)(param_1 + 2) >> 0x20);
                  *(double *)(param_1 + 2) = (double)(float)*(undefined8 *)(param_1 + 2);
                  *(double *)(param_1 + 8) = (double)(float)((ulong)uVar6 >> 0x20);
                  *(double *)(param_1 + 6) = (double)(float)uVar6;
                }
              }
            }
            goto LAB_0048cb30;
          }
          if ((ulong)((*(long *)(param_2 + 0x48) - *(long *)(param_2 + 0x40) >> 3) *
                     0x6db6db6db6db6db7) <= (ulong)uStack_d8) goto LAB_0048cb30;
          puVar4 = (undefined8 *)
                   FUN_0048d7f8(*(long *)(param_2 + 0x40) + (long)uStack_d8 * 0x38,param_3 + 0x28);
          goto joined_r0x0048cce4;
        }
        pcVar10 = *(char **)(param_3 + 0x28);
        if (pcVar10 == (char *)0x0) goto LAB_0048cb30;
        iVar3 = strcmp(pcVar10,"x");
        if ((iVar3 == 0) || (iVar3 = strcmp(pcVar10,"X"), iVar3 == 0)) {
          dVar19 = uStack_d8;
        }
        else {
          iVar3 = strcmp(pcVar10,"y");
          if ((iVar3 != 0) && (iVar3 = strcmp(pcVar10,"Y"), iVar3 != 0)) {
            iVar3 = strcmp(pcVar10,"z");
            if ((iVar3 != 0) && (iVar3 = strcmp(pcVar10,"Z"), iVar3 != 0)) goto LAB_0048cb30;
            uVar15 = (undefined4)uStack_c8;
            uVar17 = (undefined4)((ulong)uStack_c8 >> 0x20);
            goto LAB_0048caf8;
          }
          dVar19 = local_d0;
        }
      }
      *param_1 = 3;
      *(double *)(param_1 + 2) = dVar19;
      goto LAB_0048cb30;
    }
    if ((param_3 != 0) && (iVar3 == DAT_00880da8)) {
      FUN_0048ca24(&local_e0,param_2,*(undefined8 *)(param_3 + 0x28));
      FUN_0048ca24(&local_a0,param_2,*(undefined8 *)(param_3 + 0x20));
      if ((local_a0 != 7) ||
         ((((int)local_e0 != 6 ||
           (lVar12 = *(long *)(param_2 + 0x40),
           (ulong)((*(long *)(param_2 + 0x48) - lVar12 >> 3) * 0x6db6db6db6db6db7) <= uStack_98)) ||
          (local_e0._4_4_ == 0)))) goto LAB_0048cb30;
      local_108 = FUN_0043d748(*(undefined8 *)(param_2 + 0x38),uStack_d8);
      puVar4 = (undefined8 *)FUN_0048d7f8(lVar12 + uStack_98 * 0x38,&local_108);
      if (puVar4 == (undefined8 *)0x0) goto LAB_0048cb30;
      goto LAB_0048cb9c;
    }
    if ((param_3 != 0) && (iVar3 == DAT_00880db8)) {
      (**(code **)**(undefined8 **)(param_3 + 0x90))(*(undefined8 **)(param_3 + 0x90),param_2);
      goto LAB_0048cb30;
    }
    if ((param_3 == 0) || (iVar3 != DAT_00880dc8)) {
      if ((param_3 != 0) && (iVar3 == DAT_00880dd8)) {
        FUN_0048ca24(&local_e0,param_2,*(undefined8 *)(param_3 + 0x20));
        if ((int)local_e0 != 0) {
          FUN_0048da88(param_1,*(undefined4 *)(param_3 + 0x1c),&local_e0);
        }
        goto LAB_0048cb30;
      }
      if ((param_3 != 0) && (iVar3 == DAT_00880de8)) {
        FUN_0048ca24(&local_e0,param_2,*(undefined8 *)(param_3 + 0x20));
        FUN_0048ca24(&local_a0,param_2,*(undefined8 *)(param_3 + 0x28));
        if ((int)local_e0 != 0) {
          FUN_0048dba0(param_1,*(undefined4 *)(param_3 + 0x1c),&local_e0,&local_a0,
                       *(undefined8 *)(param_2 + 0x38));
        }
        goto LAB_0048cb30;
      }
      if ((param_3 == 0) || (iVar3 != DAT_00880df8)) {
        if ((param_3 != 0) && (iVar3 == DAT_00880e08)) {
          FUN_0048ca24(&local_e0,param_2,*(undefined8 *)(param_3 + 0x20));
          FUN_0048ca24(&local_a0,param_2,*(undefined8 *)(param_3 + 0x30));
          piVar5 = (int *)&local_108;
          FUN_0048ca24(&local_108,param_2,*(undefined8 *)(param_3 + 0x40));
          if ((int)local_e0 != 0) {
            if ((int)local_e0 != 1) {
              if (((int)local_e0 == 2) && ((char)uStack_d8 == '\0')) {
                piVar5 = (int *)&local_108;
              }
              else {
                piVar5 = &local_a0;
              }
            }
            uVar18 = *(undefined8 *)(piVar5 + 2);
            uVar6 = *(undefined8 *)piVar5;
            uVar22 = *(undefined8 *)(piVar5 + 6);
            uVar21 = *(undefined8 *)(piVar5 + 4);
            *(undefined8 *)(param_1 + 8) = *(undefined8 *)(piVar5 + 8);
            *(undefined8 *)(param_1 + 2) = uVar18;
            *(undefined8 *)param_1 = uVar6;
            *(undefined8 *)(param_1 + 6) = uVar22;
            *(undefined8 *)(param_1 + 4) = uVar21;
          }
          goto LAB_0048cb30;
        }
        if ((param_3 != 0) && (iVar3 == DAT_00880e18)) {
          if (*(long *)(param_3 + 0x38) != 0) {
            lVar12 = *(long *)(param_3 + 0x38) << 3;
            bVar9 = true;
            puVar4 = *(undefined8 **)(param_3 + 0x30);
            do {
              FUN_0048ca24(&local_e0,param_2,*puVar4);
              lVar12 = lVar12 + -8;
              bVar9 = (bool)((int)local_e0 == 6 & bVar9);
              puVar4 = puVar4 + 1;
            } while (lVar12 != 0);
            if (!bVar9) goto LAB_0048cb30;
          }
          FUN_0048eaf4(param_1,param_3,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x38))
          ;
          goto LAB_0048cb30;
        }
        if ((param_3 == 0) || (iVar3 != DAT_00880e28)) goto LAB_0048cb30;
      }
      uVar6 = *(undefined8 *)(param_3 + 0x20);
      goto LAB_0048ca84;
    }
    local_b0 = 0x40;
    uStack_c8 = 0;
    local_d0 = 0.0;
    local_b8 = 0;
    uStack_c0 = 0;
    uStack_d8 = 0.0;
    local_e0 = 0;
    if (*(long *)(param_3 + 0x28) == 0) {
LAB_0048d248:
      lVar12 = *(long *)(param_2 + 0x40);
      lVar13 = *(long *)(param_2 + 0x48);
      *param_1 = 7;
      *(long *)(param_1 + 2) = (lVar13 - lVar12 >> 3) * 0x6db6db6db6db6db7;
                    /* try { // try from 0048d278 to 0048d28b has its CatchHandler @ 0048d4a8 */
      FUN_0048da00((long *)(param_2 + 0x40),&local_e0);
    }
    else {
      lVar12 = 0;
      uVar7 = 0;
      do {
        lVar13 = *(long *)(param_3 + 0x20) + lVar12;
                    /* try { // try from 0048cf78 to 0048cf83 has its CatchHandler @ 0048d4b4 */
        FUN_0048ca24(&local_a0,param_2,*(undefined8 *)(lVar13 + 0x10));
        if (*(long *)(lVar13 + 8) != 0) {
                    /* try { // try from 0048cf90 to 0048cf97 has its CatchHandler @ 0048d4b0 */
          FUN_0048ca24(&local_108);
          iVar3 = (int)((ulong)local_108 >> 0x20);
          uVar20 = NEON_uminv(CONCAT26(-(ushort)((short)((ushort)(byte)~-(iVar3 == 0) << 0xf) < 0),
                                       CONCAT24(-(ushort)((short)((ushort)((int)local_108 == 6) *
                                                                 -0x8000) < 0),
                                                CONCAT22(-(ushort)((short)((ushort)(byte)~-(local_a0
                                                                                           == 7) <<
                                                                          0xf) < 0),
                                                         -(ushort)((short)((ushort)(byte)~-(local_a0
                                                                                           == 0) <<
                                                                          0xf) < 0)))),2);
          if ((uVar20 & 1) != 0) {
                    /* try { // try from 0048cfe8 to 0048cffb has its CatchHandler @ 0048d4ac */
            local_118 = FUN_0043d748(*(undefined8 *)(param_2 + 0x38),local_100,iVar3);
            puVar4 = (undefined8 *)FUN_0048d890(&local_e0,&local_118);
            puVar4[4] = local_80;
            puVar4[1] = uStack_98;
            *puVar4 = CONCAT44(uStack_9c,local_a0);
            puVar4[3] = uStack_88;
            puVar4[2] = uStack_90;
          }
        }
        uVar7 = uVar7 + 1;
        lVar12 = lVar12 + 0x18;
      } while (uVar7 < *(ulong *)(param_3 + 0x28));
      if (local_b8 == *(ulong *)(param_3 + 0x28)) goto LAB_0048d248;
    }
    FUN_0048c9d0(&local_e0);
    goto LAB_0048cb30;
  }
  FUN_0048ca24(&local_e0,param_2,*(undefined8 *)(local_110 + 0x20));
  lVar12 = param_3;
  if (*(long *)(param_2 + 0x20) != 0) {
    piVar5 = (int *)FUN_0048d4dc(*(long *)(param_2 + 0x20),&local_110);
    lVar12 = local_110;
    if ((piVar5 != (int *)0x0) && (*piVar5 != 0)) {
      plVar11 = (long *)(param_2 + 0x60);
      lVar13 = *(long *)(param_2 + 0x68) - *plVar11;
      lVar12 = (lVar13 >> 3) * -0x3333333333333333;
      FUN_0048d5c4(plVar11,lVar12 + *(long *)(local_110 + 0x40));
      if (*(long *)(local_110 + 0x40) == 0) {
        uVar7 = 0;
LAB_0048cecc:
        FUN_00469a18(param_1,*(undefined8 *)(param_2 + 0x38),*piVar5,
                     *(long *)(param_2 + 0x60) + lVar13,uVar7,*(undefined1 *)(param_2 + 0x29));
      }
      else {
        uVar14 = 0;
        bVar9 = true;
        do {
          FUN_0048ca24(&local_e0,param_2,*(undefined8 *)(*(long *)(local_110 + 0x38) + uVar14 * 8));
          bVar8 = false;
          if (((int)local_e0 != 0) && ((int)local_e0 != 7)) {
            FUN_0048d680(plVar11,&local_e0);
            bVar8 = bVar9;
          }
          uVar14 = uVar14 + 1;
          uVar7 = *(ulong *)(local_110 + 0x40);
          bVar9 = bVar8;
        } while (uVar14 < uVar7);
        if (bVar8) goto LAB_0048cecc;
      }
      FUN_0048d7bc(plVar11,lVar12);
      goto LAB_0048cb30;
    }
  }
  if (*(long *)(lVar12 + 0x40) != 0) {
    uVar7 = 0;
    do {
      FUN_0048ca24(&local_e0,param_2,*(undefined8 *)(*(long *)(lVar12 + 0x38) + uVar7 * 8));
      uVar7 = uVar7 + 1;
      lVar12 = local_110;
    } while (uVar7 < *(ulong *)(local_110 + 0x40));
  }
LAB_0048cb30:
  FUN_0048ee74(param_2,*(undefined8 *)(param_2 + 8),param_3,param_1);
  if (*(long *)(lVar2 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


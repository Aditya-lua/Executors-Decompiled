// function: FUN_007f963c
// address: 0x7f963c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_007f963c(undefined8 *param_1,long *param_2,undefined8 *param_3,uint param_4,ulong param_5,
                 uint param_6)

{
  int iVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uint *puVar10;
  undefined8 uVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  long *plVar18;
  uint local_130;
  undefined1 local_12c;
  char local_108;
  char local_107;
  char local_106;
  byte local_f8;
  byte local_d8;
  void *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  byte local_96;
  byte local_90;
  void *local_80;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  if ((((char *)param_1[1] != (char *)0x0) &&
      (iVar1 = *(int *)(param_1 + 2), *(int *)(param_1 + 2) = iVar1 + -1, iVar1 + -1 == 0)) &&
     (*(undefined4 *)(param_1 + 2) = 0x100, *(char *)param_1[1] == '\x01')) {
    uVar11 = FUN_0085b1e0(1);
    if (*(long *)(lVar2 + 0x28) == local_70) {
      uVar11 = FUN_0085b3c8(uVar11,&PTR_PTR_0086f068,0);
                    /* catch() { ... } // from try @ 007fa0f4 with catch @ 007fa290 */
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
      if (*(long *)(lVar2 + 0x28) == local_70) {
        FUN_0085cbfc(uVar11);
      }
    }
    goto LAB_007fa398;
  }
  uVar6 = 0;
  if ((param_5 < 0x181) && (lVar16 = *param_2, lVar16 != 0)) {
    iVar1 = *(int *)(lVar16 + 8);
    if (iVar1 == DAT_00880d08) {
      uVar6 = param_4 & 1;
      uVar5 = param_6 & 1;
LAB_007f97a0:
      uVar6 = FUN_007f963c(param_1,lVar16 + 0x20,param_3,uVar6,param_5 + 1,uVar5);
    }
    else if (iVar1 == DAT_00880d88) {
      uVar6 = FUN_007f963c(param_1,lVar16 + 0x20,param_3,0,param_5 + 1,0);
      if (*(long *)(lVar16 + 0x40) != 0) {
        lVar15 = 0;
        uVar9 = 0;
        do {
          uVar5 = FUN_007f963c(param_1,*(long *)(lVar16 + 0x38) + lVar15,param_3,0,param_5 + 1,1);
          uVar9 = uVar9 + 1;
          uVar6 = uVar5 | uVar6;
          lVar15 = lVar15 + 8;
        } while (uVar9 < *(ulong *)(lVar16 + 0x40));
      }
    }
    else {
      if (iVar1 == DAT_00880d98) {
LAB_007f9788:
        uVar6 = 0;
        uVar5 = 0;
        goto LAB_007f97a0;
      }
      if (iVar1 == DAT_00880da8) {
        uVar6 = FUN_007f963c(param_1,lVar16 + 0x20,param_3,0,param_5 + 1,0);
        uVar5 = FUN_007f963c(param_1,lVar16 + 0x28,param_3,0,param_5 + 1,1);
        uVar6 = uVar6 | uVar5;
      }
      else if (iVar1 == DAT_00880dc8) {
        if (*(long *)(lVar16 + 0x28) == 0) goto LAB_007f9e64;
        lVar15 = 0;
        uVar6 = 0;
        uVar9 = 0;
        do {
          lVar12 = *(long *)(lVar16 + 0x20);
          if (*(int *)(lVar12 + lVar15) == 2) {
            uVar5 = FUN_007f963c(param_1,lVar12 + lVar15 + 8,param_3,0,param_5 + 1,1);
            lVar12 = *(long *)(lVar16 + 0x20);
            uVar6 = uVar5 | uVar6;
          }
          uVar5 = FUN_007f963c(param_1,lVar12 + lVar15 + 0x10,param_3,0,param_5 + 1,1);
          uVar9 = uVar9 + 1;
          uVar6 = uVar5 | uVar6;
          lVar15 = lVar15 + 0x18;
        } while (uVar9 < *(ulong *)(lVar16 + 0x28));
      }
      else if (iVar1 == DAT_00880dd8) {
        uVar6 = FUN_007f963c(param_1,lVar16 + 0x20,param_3,*(int *)(lVar16 + 0x1c) == 0,param_5 + 1,
                             1);
        if (*(int *)(lVar16 + 0x1c) == 0) {
          for (lVar15 = *(long *)(lVar16 + 0x20); lVar15 != 0; lVar15 = *(long *)(lVar15 + 0x20)) {
            iVar1 = *(int *)(lVar15 + 8);
            if (iVar1 != DAT_00880d08) {
              if ((iVar1 != DAT_00880dd8) || (*(int *)(lVar15 + 0x1c) != 0)) goto code_r0x007f9ee0;
              lVar12 = *(long *)(lVar15 + 0x20);
              if ((param_4 & 1) != 0) goto LAB_007fa098;
              if (lVar12 == 0) goto code_r0x007f9ee0;
              lVar14 = lVar12;
              goto LAB_007fa17c;
            }
          }
        }
      }
      else {
        if (iVar1 != DAT_00880de8) {
          if (iVar1 != DAT_00880e08) {
            if (iVar1 == DAT_00880e18) {
              if (*(long *)(lVar16 + 0x38) == 0) {
LAB_007f9e64:
                uVar6 = 0;
              }
              else {
                lVar15 = 0;
                uVar6 = 0;
                uVar9 = 0;
                do {
                  uVar5 = FUN_007f963c(param_1,*(long *)(lVar16 + 0x30) + lVar15,param_3,0,
                                       param_5 + 1,1);
                  uVar9 = uVar9 + 1;
                  uVar6 = uVar5 | uVar6;
                  lVar15 = lVar15 + 8;
                } while (uVar9 < *(ulong *)(lVar16 + 0x38));
              }
            }
            else {
              if (iVar1 == DAT_00880e28) goto LAB_007f9788;
              uVar6 = 0;
              if (iVar1 != DAT_00880db8) {
                lVar16 = 0;
              }
              if ((lVar16 != 0) && ((*(byte *)(param_1 + 5) & 1) != 0)) {
                lVar15 = *(long *)(lVar16 + 0x90);
                if (lVar15 == 0) goto LAB_007f9e64;
                local_a0 = 0x3f800000;
                uStack_b8 = 0;
                local_c0 = 0;
                uStack_a8 = 0;
                local_b0 = 0;
                plVar18 = *(long **)(param_1[3] + 0x10);
                if (plVar18 != (long *)0x0) {
                  do {
                    if (plVar18[4] == 0) {
                      lVar12 = plVar18[2];
                      lVar15 = FUN_007fecb0(*param_3,param_3[1],lVar12);
                      if (lVar15 != 0) {
                    /* try { // try from 007f9e90 to 007f9ea3 has its CatchHandler @ 007fa2d0 */
                        FUN_007feda8(&local_c0,lVar12,lVar15 + 0x18);
                      }
                    }
                    plVar18 = (long *)*plVar18;
                  } while (plVar18 != (long *)0x0);
                  lVar15 = *(long *)(lVar16 + 0x90);
                }
                    /* try { // try from 007fa150 to 007fa163 has its CatchHandler @ 007fa2a0 */
                uVar6 = FUN_007f415c(param_1,lVar15,&local_c0,param_5 + 1,0);
                FUN_007f4f8c(&local_c0);
              }
            }
            goto LAB_007f97a8;
          }
          uVar7 = FUN_007f963c(param_1,lVar16 + 0x20,param_3,1,param_5 + 1,1);
          FUN_007fe12c(&local_108,param_3);
                    /* try { // try from 007f9b58 to 007f9b8b has its CatchHandler @ 007fa34c */
          FUN_007fe7fc(*(undefined8 *)(lVar16 + 0x20),1,&local_108,param_1[3],param_5 + 1);
          uVar8 = FUN_007f963c(param_1,lVar16 + 0x30,&local_108,param_4 & 1,param_5 + 1,1);
                    /* try { // try from 007f9b8c to 007f9b9f has its CatchHandler @ 007fa308 */
          FUN_007fe12c(&local_130,param_3);
                    /* try { // try from 007f9ba8 to 007f9bdf has its CatchHandler @ 007fa32c */
          FUN_007fe7fc(*(undefined8 *)(lVar16 + 0x20),0,&local_130,param_1[3],param_5 + 1);
          uVar6 = FUN_007f963c(param_1,lVar16 + 0x40,&local_130,param_4 & 1,param_5 + 1,1);
                    /* try { // try from 007f9be8 to 007f9bf7 has its CatchHandler @ 007fa300 */
          FUN_007fa39c(&local_c0,*(undefined8 *)(lVar16 + 0x20),param_3,param_5 + 1);
          uVar5 = (uint)local_c0;
          if ((char)local_c0 == '\x01') {
                    /* try { // try from 007f9c08 to 007f9c47 has its CatchHandler @ 007fa30c */
            uVar9 = FUN_007fb408(*(undefined8 *)(lVar16 + 0x20),param_3,param_5 + 1);
            puVar17 = (undefined8 *)(lVar16 + 0x30);
            if ((uVar9 & 1) == 0) {
              uVar5 = (uint)local_c0;
              goto LAB_007f9c1c;
            }
          }
          else {
LAB_007f9c1c:
            if (((uVar5 & 0xff) != 2) ||
               (uVar9 = FUN_007fb408(*(undefined8 *)(lVar16 + 0x20),param_3,param_5 + 1),
               puVar17 = (undefined8 *)(lVar16 + 0x40), (uVar9 & 1) == 0)) {
              uVar6 = uVar7 | uVar8 | uVar6;
              if ((local_90 & 1) != 0) {
                free(local_80);
              }
              FUN_007f4f8c(&local_130);
              FUN_007f4f8c(&local_108);
              goto LAB_007f97a8;
            }
          }
          lVar16 = FUN_007fec34(*param_1,*puVar17);
          *param_2 = lVar16;
          *(undefined1 *)((long)param_1 + 0x29) = 1;
          if ((local_90 & 1) != 0) {
            free(local_80);
          }
          FUN_007f4f8c(&local_130);
          puVar10 = (uint *)&local_108;
LAB_007f9fd8:
          FUN_007f4f8c(puVar10);
          uVar6 = 1;
          goto LAB_007f9a3c;
        }
        if ((param_4 & 1) == 0) {
          bVar4 = false;
        }
        else {
          bVar4 = (*(uint *)(lVar16 + 0x1c) & 0xfffffffe) == 0xe;
        }
        uVar6 = FUN_007f963c(param_1,lVar16 + 0x20,param_3,bVar4,param_5 + 1,1);
        if ((*(uint *)(lVar16 + 0x1c) & 0xfffffffe) == 0xe) {
          FUN_007fe12c(&local_130,param_3);
                    /* try { // try from 007f9cd0 to 007f9cf7 has its CatchHandler @ 007fa33c */
          FUN_007fe7fc(*(undefined8 *)(lVar16 + 0x20),*(int *)(lVar16 + 0x1c) == 0xe,&local_130,
                       param_1[3],param_5 + 1);
          uVar5 = FUN_007f963c(param_1,lVar16 + 0x28,&local_130,bVar4,param_5 + 1,1);
                    /* try { // try from 007f9d00 to 007f9d0f has its CatchHandler @ 007fa304 */
          FUN_007fa39c(&local_c0,*(undefined8 *)(lVar16 + 0x20),param_3,param_5 + 1);
          if (*(int *)(lVar16 + 0x1c) != 0xe) {
            if ((char)local_c0 == '\x02') {
                    /* try { // try from 007f9f90 to 007f9faf has its CatchHandler @ 007fa2e0 */
              uVar9 = FUN_007fb408(*(undefined8 *)(lVar16 + 0x20),param_3,param_5 + 1);
              if ((uVar9 & 1) == 0) goto LAB_007f9fe4;
              lVar16 = FUN_007fec34(*param_1,*(undefined8 *)(lVar16 + 0x28));
            }
            else {
              if ((char)local_c0 != '\x01') {
LAB_007f9fe4:
                if ((param_4 & 1) != 0) {
                    /* try { // try from 007f9fec to 007f9ffb has its CatchHandler @ 007fa2c8 */
                  FUN_007fa39c(&local_108,*(undefined8 *)(lVar16 + 0x28),&local_130,param_5 + 1);
                    /* try { // try from 007fa00c to 007fa027 has its CatchHandler @ 007fa2a4 */
                  if ((local_108 == '\x02') &&
                     (uVar9 = FUN_007fb408(*(undefined8 *)(lVar16 + 0x28),&local_130,param_5 + 1),
                     (uVar9 & 1) != 0)) {
                    lVar16 = FUN_007fec34(*param_1,*(undefined8 *)(lVar16 + 0x20));
                    goto LAB_007fa028;
                  }
                  goto LAB_007fa050;
                }
                goto LAB_007fa068;
              }
                    /* try { // try from 007f9ec0 to 007f9f3b has its CatchHandler @ 007fa2e0 */
              lVar16 = FUN_007fec34(*param_1,*(undefined8 *)(lVar16 + 0x20));
            }
LAB_007f9fb0:
            *param_2 = lVar16;
            *(undefined1 *)((long)param_1 + 0x29) = 1;
LAB_007f9fbc:
            if ((local_90 & 1) != 0) {
              free(local_80);
            }
            puVar10 = &local_130;
            goto LAB_007f9fd8;
          }
          if ((char)local_c0 == '\x01') {
            uVar9 = FUN_007fb408(*(undefined8 *)(lVar16 + 0x20),param_3,param_5 + 1);
            if ((uVar9 & 1) != 0) {
              lVar16 = FUN_007fec34(*param_1,*(undefined8 *)(lVar16 + 0x28));
              goto LAB_007f9fb0;
            }
          }
          else if ((char)local_c0 == '\x02') {
                    /* try { // try from 007f9d3c to 007f9d3f has its CatchHandler @ 007fa2e0 */
            lVar16 = FUN_007fec34(*param_1,*(undefined8 *)(lVar16 + 0x20));
            goto LAB_007f9fb0;
          }
          if ((param_4 & 1) != 0) {
                    /* try { // try from 007f9f48 to 007f9f57 has its CatchHandler @ 007fa2cc */
            FUN_007fa39c(&local_108,*(undefined8 *)(lVar16 + 0x28),&local_130,param_5 + 1);
                    /* try { // try from 007f9f68 to 007f9f83 has its CatchHandler @ 007fa2a8 */
            if ((local_108 == '\x01') &&
               (uVar9 = FUN_007fb408(*(undefined8 *)(lVar16 + 0x28),&local_130,param_5 + 1),
               (uVar9 & 1) != 0)) {
              lVar16 = FUN_007fec34(*param_1,*(undefined8 *)(lVar16 + 0x20));
LAB_007fa028:
              *param_2 = lVar16;
              *(undefined1 *)((long)param_1 + 0x29) = 1;
              if ((local_d8 & 1) != 0) {
                free(local_c8);
              }
              goto LAB_007f9fbc;
            }
LAB_007fa050:
            if ((local_d8 & 1) != 0) {
              free(local_c8);
            }
          }
LAB_007fa068:
          uVar6 = uVar6 | uVar5;
          if ((local_90 & 1) != 0) {
            free(local_80);
          }
          FUN_007f4f8c(&local_130);
        }
        else {
          uVar5 = FUN_007f963c(param_1,lVar16 + 0x28,param_3,0,param_5 + 1,1);
          uVar6 = uVar6 | uVar5;
        }
      }
    }
    goto LAB_007f97a8;
  }
  goto LAB_007f9a3c;
  while (lVar14 = *(long *)(lVar14 + 0x20), lVar14 != 0) {
LAB_007fa17c:
    if (*(int *)(lVar14 + 8) != DAT_00880d08) goto LAB_007fa19c;
  }
code_r0x007f9ee0:
  if (iVar1 == DAT_00880de8) {
    local_130 = local_130 & 0xffffff00;
    local_12c = 0;
    if (*(int *)(lVar15 + 0x1c) == 9) {
      local_130 = 8;
LAB_007fa0a8:
      local_12c = 1;
    }
    else {
      if (*(int *)(lVar15 + 0x1c) == 8) {
        local_130 = 9;
        goto LAB_007fa0a8;
      }
      FUN_007fa39c(&local_c0,*(undefined8 *)(lVar15 + 0x20),param_3,param_5 + 1);
                    /* try { // try from 007fa0f4 to 007fa103 has its CatchHandler @ 007fa290 */
      FUN_007fa39c(&local_108,*(undefined8 *)(lVar15 + 0x28),param_3,param_5 + 1);
      if ((local_c0._1_1_ == '\x01') && (local_c0._2_1_ == '\x04')) {
        bVar4 = false;
        if ((((local_107 == '\x01') && (local_106 == '\x04')) && ((local_b0 & 1) != 0)) &&
           ((local_f8 & 1) != 0)) {
LAB_007fa1d8:
          if (*(int *)(lVar15 + 0x1c) - 10U < 4) {
            bVar4 = true;
            local_130 = 0x17 - *(int *)(lVar15 + 0x1c);
            local_12c = 1;
          }
          else {
            bVar4 = false;
          }
        }
      }
      else {
        bVar4 = false;
        if ((local_c0._1_1_ != '\0') &&
           (((local_c0._2_1_ == '\b' && (bVar4 = false, local_107 == '\x01')) && (local_106 == '\b')
            ))) goto LAB_007fa1d8;
      }
      if ((local_d8 & 1) != 0) {
        free(local_c8);
      }
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
      if (!bVar4) goto LAB_007f97a8;
    }
    lVar16 = FUN_007fe7a8(*param_1,lVar16 + 0xc,&local_130,lVar15 + 0x20,lVar15 + 0x28);
    *param_2 = lVar16;
    goto LAB_007fa0d4;
  }
LAB_007f97a8:
  for (lVar16 = *param_2; lVar16 != 0; lVar16 = *(long *)(lVar16 + 0x20)) {
    iVar1 = *(int *)(lVar16 + 8);
    if (iVar1 != DAT_00880d08) {
      if (((iVar1 != DAT_00880d18) && (iVar1 != DAT_00880d28)) &&
         (((iVar1 != DAT_00880d38 &&
           ((((iVar1 != DAT_00880d48 && (iVar1 != DAT_00880dc8)) && ((param_6 & 1) != 0)) &&
            (iVar1 != DAT_00880db8)))) &&
          ((iVar1 != DAT_00880d58 ||
           (uVar9 = FUN_007fef2c(*(undefined8 *)(lVar16 + 0x20),param_1[4]), (uVar9 & 1) == 0))))))
      {
        FUN_007fa39c(&local_c0,lVar16,param_3,param_5 + 1);
                    /* try { // try from 007f9898 to 007f98a7 has its CatchHandler @ 007fa364 */
        if (((param_4 & 1) == 0) ||
           (((char)local_c0 == '\0' ||
            (uVar9 = FUN_007fb408(lVar16,param_3,param_5 + 1), (uVar9 & 1) == 0)))) {
                    /* try { // try from 007f99d0 to 007f99df has its CatchHandler @ 007fa364 */
          uVar9 = FUN_007fb408(lVar16,param_3,param_5 + 1);
                    /* try { // try from 007f9a04 to 007f9a0f has its CatchHandler @ 007fa35c */
          if (((uVar9 & 1) != 0) &&
             (((*(int *)(lVar16 + 8) != DAT_00880d58 || ((local_96 & 1) == 0)) &&
              (lVar16 = FUN_007ff094(&local_c0,*param_2 + 0xc,*param_1), lVar16 != 0))))
          goto LAB_007f9a18;
        }
        else {
          cVar3 = (char)local_c0;
          lVar15 = *param_2;
                    /* try { // try from 007f98b8 to 007f98d3 has its CatchHandler @ 007fa360 */
          lVar16 = FUN_0043849c(*param_1,0x20);
          FUN_0043879c(lVar16,lVar15 + 0xc,cVar3 == '\x01');
LAB_007f9a18:
          uVar6 = 1;
          *param_2 = lVar16;
          *(undefined1 *)((long)param_1 + 0x29) = 1;
        }
        if ((local_90 & 1) != 0) {
          free(local_80);
        }
      }
      break;
    }
  }
  goto LAB_007f9a3c;
  while (lVar12 = *(long *)(lVar12 + 0x20), lVar12 != 0) {
LAB_007fa19c:
    iVar13 = *(int *)(lVar12 + 8);
    if (iVar13 != DAT_00880d08) goto LAB_007fa254;
  }
  iVar13 = _DAT_00000008;
LAB_007fa254:
  if ((iVar13 != iVar1) || (*(int *)(lVar12 + 0x1c) != 0)) goto code_r0x007f9ee0;
LAB_007fa098:
  *param_2 = lVar12;
LAB_007fa0d4:
  uVar6 = 1;
  *(undefined1 *)((long)param_1 + 0x29) = 1;
LAB_007f9a3c:
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return uVar6 & 1;
  }
LAB_007fa398:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


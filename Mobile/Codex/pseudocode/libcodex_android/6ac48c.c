// function: FUN_006ac48c
// address: 0x6ac48c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006ac48c(undefined8 *param_1,undefined1 param_2,long param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  undefined8 *__ptr;
  int iVar6;
  ulong uVar7;
  long lVar8;
  undefined1 uVar9;
  ulong uVar10;
  long *plVar11;
  void *pvVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  bool bVar16;
  long lVar17;
  undefined1 local_a4 [3];
  undefined1 uStack_a1;
  void *local_a0;
  ulong uStack_98;
  void *local_90;
  long lStack_88;
  undefined4 local_80;
  undefined8 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_70 = (undefined1 *)CONCAT44(1,(undefined4)local_70);
  local_70 = (undefined1 *)CONCAT71(local_70._1_7_,param_2);
  uStack_98 = 0;
  local_a0 = (void *)0x0;
  lStack_88 = 0;
  local_90 = (void *)0x0;
  local_80 = 0x3f800000;
                    /* try { // try from 006ac4e0 to 006ac4ef has its CatchHandler @ 006ac7e8 */
  FUN_005f8580(&local_a0,&local_70,&local_70);
  if (param_4[1] - *param_4 == 0) {
LAB_006ac718:
    uVar15 = uStack_98;
    pvVar5 = local_a0;
    local_a0 = (void *)0x0;
    uStack_98 = 0;
    *param_1 = pvVar5;
    param_1[1] = uVar15;
    param_1[2] = local_90;
    param_1[3] = lStack_88;
    *(undefined4 *)(param_1 + 4) = local_80;
    if (lStack_88 == 0) {
      uVar9 = 1;
    }
    else {
      uVar7 = *(ulong *)((long)local_90 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar7 = uVar7 & uVar15 - 1;
      }
      else if (uVar15 <= uVar7) {
        uVar10 = 0;
        if (uVar15 != 0) {
          uVar10 = uVar7 / uVar15;
        }
        uVar7 = uVar7 - uVar10 * uVar15;
      }
      *(undefined8 **)((long)pvVar5 + uVar7 * 8) = param_1 + 2;
      uVar9 = 1;
      local_90 = (void *)0x0;
      lStack_88 = 0;
    }
LAB_006ac780:
    *(undefined1 *)(param_1 + 5) = uVar9;
    pvVar5 = local_a0;
    __ptr = local_90;
    while (__ptr != (void *)0x0) {
      pvVar12 = (void *)*__ptr;
      local_a0 = pvVar5;
      free(__ptr);
      pvVar5 = local_a0;
      __ptr = pvVar12;
    }
    local_a0 = (void *)0x0;
    if (pvVar5 != (void *)0x0) {
      free(pvVar5);
    }
    if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  lVar17 = param_4[1] - *param_4 >> 3;
LAB_006ac514:
  lVar17 = lVar17 + -1;
  lVar13 = *(long *)(*param_4 + lVar17 * 8);
  iVar6 = *(int *)(lVar13 + 8);
  if (iVar6 < 0x55) {
    if (iVar6 == 0x15) {
LAB_006ac548:
      if ((*(byte *)(lVar13 + 0xe) & 0xfe) == 0) goto LAB_006ac554;
    }
    else if (iVar6 != 0x14) goto LAB_006ac55c;
  }
  else {
    if (iVar6 == 0x57) goto LAB_006ac548;
LAB_006ac554:
    if (iVar6 != 0x55) {
LAB_006ac55c:
      if (**(char **)(param_3 + 0x10) != '\0') {
        uVar15 = 0;
        bVar16 = false;
LAB_006ac588:
        do {
                    /* try { // try from 006ac588 to 006ac597 has its CatchHandler @ 006ac800 */
          uVar7 = FUN_005fbab8(param_3,lVar13,uVar15 & 0xffffffff);
          if (((uVar7 & 1) != 0) && (uStack_98 != 0)) {
            uVar7 = uStack_98 - 1;
            uVar14 = (uint)uVar15;
            if ((uStack_98 & uVar7) == 0) {
              uVar10 = uStack_98 + 0xff & uVar15;
              plVar11 = *(long **)((long)local_a0 + uVar10 * 8);
            }
            else {
              uVar10 = uVar15;
              if (uStack_98 <= uVar15) {
                uVar1 = (uint)uStack_98 & 0xff;
                uVar2 = 0;
                if ((uStack_98 & 0xff) != 0) {
                  uVar2 = (uVar14 & 0xff) / uVar1;
                }
                uVar10 = (ulong)((uVar14 & 0xff) - uVar2 * uVar1);
              }
              plVar11 = *(long **)((long)local_a0 + uVar10 * 8);
            }
            if ((plVar11 != (long *)0x0) && (plVar11 = (long *)*plVar11, plVar11 != (long *)0x0)) {
              if ((uStack_98 & uVar7) == 0) {
                do {
                  if (plVar11[1] == uVar15) {
                    if ((uint)*(byte *)(plVar11 + 2) == (uVar14 & 0xff)) goto LAB_006ac670;
                  }
                  else if ((plVar11[1] & uVar7) != uVar10) break;
                  plVar11 = (long *)*plVar11;
                } while (plVar11 != (long *)0x0);
              }
              else {
                do {
                  uVar7 = plVar11[1];
                  if (uVar7 == uVar15) {
                    if ((uint)*(byte *)(plVar11 + 2) == (uVar14 & 0xff)) goto LAB_006ac670;
                  }
                  else {
                    if (uStack_98 <= uVar7) {
                      uVar3 = 0;
                      if (uStack_98 != 0) {
                        uVar3 = uVar7 / uStack_98;
                      }
                      uVar7 = uVar7 - uVar3 * uStack_98;
                    }
                    if (uVar7 != uVar10) break;
                  }
                  plVar11 = (long *)*plVar11;
                } while (plVar11 != (long *)0x0);
              }
            }
          }
          uVar15 = uVar15 + 1;
          uVar7 = (ulong)**(byte **)(param_3 + 0x10);
        } while (uVar15 < uVar7);
        if (!bVar16) goto LAB_006ac70c;
        goto LAB_006ac6a4;
      }
    }
  }
LAB_006ac70c:
  uVar9 = 0;
  *(undefined1 *)param_1 = 0;
  goto LAB_006ac780;
LAB_006ac670:
  if (*(int *)((long)plVar11 + 0x14) != 1) goto LAB_006ac70c;
                    /* try { // try from 006ac67c to 006ac683 has its CatchHandler @ 006ac7f8 */
  FUN_005f888c(&local_a0);
  uVar15 = uVar15 + 1;
  bVar16 = true;
  uVar7 = (ulong)**(byte **)(param_3 + 0x10);
  if (uVar7 <= uVar15) goto LAB_006ac6a4;
  goto LAB_006ac588;
LAB_006ac6a4:
  if ((int)uVar7 != 0) {
    uVar14 = 0;
    do {
      local_a4[0] = (undefined1)uVar14;
                    /* try { // try from 006ac6c8 to 006ac6fb has its CatchHandler @ 006ac7fc */
      iVar6 = FUN_005fb9a4(param_3,lVar13,uVar14);
      if (iVar6 != 0) {
        local_70 = local_a4;
        lVar8 = FUN_005f9420(&local_a0,local_a4,&DAT_0015a82d,&local_70,&uStack_a1);
        *(int *)(lVar8 + 0x14) = *(int *)(lVar8 + 0x14) + iVar6;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < **(byte **)(param_3 + 0x10));
  }
  if (lVar17 == 0) goto LAB_006ac718;
  goto LAB_006ac514;
}


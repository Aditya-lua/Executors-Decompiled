// function: FUN_005a434c
// address: 0x5a434c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_005a434c(long param_1,undefined8 param_2,ulong param_3)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  byte bVar5;
  ulong uVar6;
  char *__s;
  long *plVar7;
  char *pcVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  char *local_78;
  size_t local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (param_1 == 0) {
LAB_005a458c:
    bVar5 = 1;
    goto LAB_005a464c;
  }
LAB_005a43b8:
  iVar4 = DAT_00880db8;
  if (0x180 < param_3) goto LAB_005a4648;
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == DAT_00880d58) {
    if (*(undefined8 **)(param_1 + 0x20) != (undefined8 *)0x0) {
      pcVar8 = (char *)**(undefined8 **)(param_1 + 0x20);
      __s = "_";
      if ((pcVar8 != (char *)0x0) && (__s = "_", *pcVar8 != '\0')) {
        __s = pcVar8;
      }
LAB_005a4570:
      local_78 = __s;
      local_70 = strlen(__s);
      FUN_005a7b74(param_2,&local_78,&local_78);
    }
    goto LAB_005a458c;
  }
  if (iVar2 == DAT_00880d68) {
    __s = *(char **)(param_1 + 0x20);
    if (__s != (char *)0x0) goto LAB_005a4570;
    goto LAB_005a458c;
  }
  if (iVar2 == DAT_00880d08) goto LAB_005a4400;
  if (iVar2 == DAT_00880d88) {
    uVar6 = FUN_005a434c(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1);
    if ((uVar6 & 1) == 0) goto LAB_005a4648;
    if (*(long *)(param_1 + 0x40) != 0) {
      lVar10 = *(long *)(param_1 + 0x40) * 8;
      puVar9 = *(undefined8 **)(param_1 + 0x38);
      goto LAB_005a45bc;
    }
    goto LAB_005a458c;
  }
  if (iVar2 != DAT_00880d98) {
    if (iVar2 == DAT_00880da8) {
      uVar6 = FUN_005a434c(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1);
      if ((uVar6 & 1) == 0) goto LAB_005a4648;
LAB_005a4438:
      plVar7 = (long *)(param_1 + 0x28);
      goto LAB_005a4404;
    }
    if (iVar2 == DAT_00880dc8) {
      lVar10 = *(long *)(param_1 + 0x28);
      if (lVar10 != 0) {
        lVar11 = *(long *)(param_1 + 0x20);
        puVar9 = (undefined8 *)(lVar11 + 8);
        goto LAB_005a45f8;
      }
      goto LAB_005a458c;
    }
    if (iVar2 != DAT_00880dd8) {
      if (iVar2 == DAT_00880de8) {
        uVar6 = FUN_005a434c(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1);
        if ((uVar6 & 1) != 0) goto LAB_005a4438;
        goto LAB_005a4648;
      }
      if (iVar2 == DAT_00880df8) goto LAB_005a4400;
      if (iVar2 == DAT_00880e08) {
        uVar6 = FUN_005a434c(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1);
        if (((uVar6 & 1) != 0) &&
           (uVar6 = FUN_005a434c(*(undefined8 *)(param_1 + 0x30),param_2,param_3 + 1),
           (uVar6 & 1) != 0)) {
          plVar7 = (long *)(param_1 + 0x40);
          goto LAB_005a4404;
        }
        goto LAB_005a4648;
      }
      if (iVar2 == DAT_00880e18) {
        if (*(long *)(param_1 + 0x38) != 0) {
          lVar10 = *(long *)(param_1 + 0x38) * 8;
          puVar9 = *(undefined8 **)(param_1 + 0x30);
          goto LAB_005a4694;
        }
        goto LAB_005a458c;
      }
      if (iVar2 != DAT_00880e28) {
        if (iVar2 == DAT_00880db8) {
          bVar5 = FUN_005a7700(*(undefined8 *)(param_1 + 0x90),param_2,param_3 + 1);
        }
        else {
          bVar5 = 1;
        }
        bVar5 = iVar2 != iVar4 | bVar5;
        goto LAB_005a464c;
      }
    }
  }
LAB_005a4400:
  plVar7 = (long *)(param_1 + 0x20);
LAB_005a4404:
  param_1 = *plVar7;
  param_3 = param_3 + 1;
  if (param_1 == 0) goto LAB_005a458c;
  goto LAB_005a43b8;
  while (puVar9 = puVar9 + 1, lVar10 != 0) {
LAB_005a45bc:
    lVar10 = lVar10 + -8;
    bVar5 = FUN_005a434c(*puVar9,param_2,param_3 + 1);
    if ((bVar5 & 1) == 0) break;
  }
  goto LAB_005a464c;
  while( true ) {
    puVar1 = puVar9 + 2;
    bVar5 = 1;
    puVar9 = puVar9 + 3;
    if (puVar1 == (undefined8 *)(lVar11 + lVar10 * 0x18)) break;
LAB_005a45f8:
    if (((*(int *)(puVar9 + -1) == 2) &&
        (uVar6 = FUN_005a434c(*puVar9,param_2,param_3 + 1), (uVar6 & 1) == 0)) ||
       (uVar6 = FUN_005a434c(puVar9[1],param_2,param_3 + 1), (uVar6 & 1) == 0)) goto LAB_005a4648;
  }
  goto LAB_005a464c;
LAB_005a4648:
  bVar5 = 0;
  goto LAB_005a464c;
  while (puVar9 = puVar9 + 1, lVar10 != 0) {
LAB_005a4694:
    lVar10 = lVar10 + -8;
    bVar5 = FUN_005a434c(*puVar9,param_2,param_3 + 1);
    if ((bVar5 & 1) == 0) break;
  }
LAB_005a464c:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar5 & 1;
}


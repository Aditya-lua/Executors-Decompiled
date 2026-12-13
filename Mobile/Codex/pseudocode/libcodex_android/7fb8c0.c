// function: FUN_007fb8c0
// address: 0x7fb8c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_007fb8c0(undefined8 *param_1,ulong param_2,long param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  void *__ptr;
  undefined8 *__ptr_00;
  char *pcVar4;
  ulong uVar5;
  long lVar6;
  void *pvVar7;
  ulong uVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 *puVar11;
  long lVar12;
  char *local_a0;
  size_t sStack_98;
  void *local_90;
  undefined8 uStack_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  *param_4 = 0;
  if ((param_3 == 0) || (*(long *)(param_3 + 0x28) == 0)) {
    uVar9 = 1;
    goto LAB_007fbb28;
  }
  plVar10 = *(long **)(param_3 + 0x20);
  plVar1 = plVar10 + *(long *)(param_3 + 0x28);
  uStack_88 = 0;
  local_90 = (void *)0x0;
  uStack_78 = 0;
  local_80 = (undefined8 *)0x0;
  local_70 = 0x3f800000;
  do {
    lVar6 = *plVar10;
    if (lVar6 != 0) {
      if (*(int *)(lVar6 + 8) == DAT_00880eb8) {
        *param_4 = *param_4 + *(long *)(lVar6 + 0x28);
        if (*(long *)(lVar6 + 0x28) != 0) {
          lVar12 = *(long *)(lVar6 + 0x28) << 3;
          puVar11 = *(undefined8 **)(lVar6 + 0x20);
          do {
            if ((((undefined8 *)*puVar11 == (undefined8 *)0x0) ||
                (pcVar4 = *(char **)*puVar11, pcVar4 == (char *)0x0)) || (*pcVar4 == '\0'))
            goto LAB_007fbaf0;
            local_a0 = pcVar4;
            sStack_98 = strlen(pcVar4);
                    /* try { // try from 007fb99c to 007fb9ab has its CatchHandler @ 007fbbd8 */
            FUN_005a7b74(&local_90,&local_a0,&local_a0);
            lVar12 = lVar12 + -8;
            puVar11 = puVar11 + 1;
          } while (lVar12 != 0);
        }
      }
      else if (*(int *)(lVar6 + 8) == DAT_00880f18) {
        *param_4 = *param_4 + 1;
        if (((*(undefined8 **)(lVar6 + 0x20) == (undefined8 *)0x0) ||
            (pcVar4 = (char *)**(undefined8 **)(lVar6 + 0x20), pcVar4 == (char *)0x0)) ||
           (*pcVar4 == '\0')) goto LAB_007fbaf0;
        local_a0 = pcVar4;
        sStack_98 = strlen(pcVar4);
                    /* try { // try from 007fb9f4 to 007fba03 has its CatchHandler @ 007fbbd4 */
        FUN_005a7b74(&local_90,&local_a0,&local_a0);
      }
    }
    plVar10 = plVar10 + 1;
  } while (plVar10 != plVar1);
  if (*param_4 == 0) {
LAB_007fbb64:
    uVar9 = 1;
    __ptr = local_90;
    __ptr_00 = local_80;
  }
  else {
    if ((ulong)(*(long *)*param_1 + *param_4) < 0x97) {
      puVar11 = (undefined8 *)param_1[1];
      if ((*(byte *)*puVar11 & 1) == 0) {
        lVar12 = puVar11[2];
        *(byte *)*puVar11 = 1;
        lVar6 = *(long *)puVar11[1];
        if (*(long *)(lVar6 + 0x28) == 0) {
          uVar5 = 0;
        }
        else {
          uVar8 = 0;
          do {
            if (((*(char **)(lVar12 + 8) != (char *)0x0) &&
                (iVar2 = *(int *)(lVar12 + 0x10) + -1, *(int *)(lVar12 + 0x10) = iVar2, iVar2 == 0))
               && (*(undefined4 *)(lVar12 + 0x10) = 0x100, **(char **)(lVar12 + 8) == '\x01')) {
              uVar9 = FUN_0085b1e0(1);
              if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* try { // try from 007fbbb8 to 007fbbc7 has its CatchHandler @ 007fbbc8 */
                uVar9 = FUN_0085b3c8(uVar9,&PTR_PTR_0086f068,0);
                    /* catch() { ... } // from try @ 007fbadc with catch @ 007fbbc8
                       catch() { ... } // from try @ 007fbbb8 with catch @ 007fbbc8 */
                    /* catch() { ... } // from try @ 007fb99c with catch @ 007fbbd8 */
                FUN_0058a770(&local_90);
                if (*(long *)(lVar3 + 0x28) == local_68) {
                  FUN_0085cbfc(uVar9);
                }
              }
              goto LAB_007fbbfc;
            }
                    /* try { // try from 007fba94 to 007fba9f has its CatchHandler @ 007fbbcc */
            FUN_00801d60(*(undefined8 *)(*(long *)(lVar6 + 0x20) + uVar8 * 8),uVar8,puVar11[3],
                         puVar11[4],0);
            if ((*(byte *)puVar11[4] & 1) != 0) goto LAB_007fbae4;
            uVar8 = uVar8 + 1;
            lVar6 = *(long *)puVar11[1];
            uVar5 = *(ulong *)(lVar6 + 0x28);
          } while (uVar8 < uVar5);
        }
        if (*(long *)puVar11[5] != 0) {
                    /* try { // try from 007fbadc to 007fbae3 has its CatchHandler @ 007fbbc8 */
          FUN_00802344(*(long *)puVar11[5],uVar5,puVar11[3],puVar11[4],0);
        }
      }
LAB_007fbae4:
      if ((*(byte *)param_1[2] & 1) == 0) {
        puVar11 = local_80;
        if (local_80 == (undefined8 *)0x0) goto LAB_007fbb64;
        do {
          sStack_98 = puVar11[3];
          local_a0 = (char *)puVar11[2];
                    /* try { // try from 007fbb84 to 007fbb8b has its CatchHandler @ 007fbbd0 */
          lVar6 = FUN_00802db8(param_1[3],&local_a0);
          if ((lVar6 != 0) && (param_2 < *(ulong *)(lVar6 + 0x20))) goto LAB_007fbaf0;
          puVar11 = (undefined8 *)*puVar11;
          uVar9 = 1;
          __ptr = local_90;
          __ptr_00 = local_80;
        } while (puVar11 != (undefined8 *)0x0);
        goto joined_r0x007fbaf8;
      }
    }
LAB_007fbaf0:
    uVar9 = 0;
    __ptr = local_90;
    __ptr_00 = local_80;
  }
joined_r0x007fbaf8:
  while (__ptr_00 != (void *)0x0) {
    pvVar7 = (void *)*__ptr_00;
    local_90 = __ptr;
    free(__ptr_00);
    __ptr = local_90;
    __ptr_00 = pvVar7;
  }
  local_90 = (void *)0x0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
LAB_007fbb28:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return uVar9;
  }
LAB_007fbbfc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


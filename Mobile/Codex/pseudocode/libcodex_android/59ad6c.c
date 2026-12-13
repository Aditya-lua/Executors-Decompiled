// function: FUN_0059ad6c
// address: 0x59ad6c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0059ad6c(long param_1,undefined8 *param_2,long param_3,ulong param_4)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  ulong uVar5;
  ulong uVar6;
  void *__src;
  ulong uVar7;
  size_t __n;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long local_70;
  long local_68;
  
  puVar4 = &DAT_00880de8;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
LAB_0059ae2c:
  if (param_1 == 0) goto LAB_0059b2c8;
  if (0x180 < param_4) goto LAB_0059b2dc;
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == DAT_00880d58) {
    if (param_1 == param_3) goto LAB_0059b2c8;
LAB_0059aefc:
    plVar1 = (long *)param_2[1];
    if (plVar1 < (long *)param_2[2]) {
      *plVar1 = param_1;
      param_2[1] = plVar1 + 1;
      goto LAB_0059b2c8;
    }
    __src = (void *)*param_2;
    __n = (long)plVar1 - (long)__src;
    uVar5 = ((long)__n >> 3) + 1;
    if (uVar5 >> 0x3d == 0) {
      uVar7 = (long)param_2[2] - (long)__src;
      uVar6 = (long)uVar7 >> 2;
      if (uVar6 <= uVar5) {
        uVar6 = uVar5;
      }
      if (0x7ffffffffffffff7 < uVar7) {
        uVar6 = 0x1fffffffffffffff;
      }
      if (uVar6 >> 0x3d == 0) {
        lVar9 = FUN_00860984(uVar6 * 8);
        plVar1 = (long *)(lVar9 + __n);
        *plVar1 = param_1;
        memcpy(plVar1 + -((long)__n >> 3),__src,__n);
        *param_2 = plVar1 + -((long)__n >> 3);
        param_2[1] = plVar1 + 1;
        param_2[2] = lVar9 + uVar6 * 8;
        if (__src != (void *)0x0) {
          free(__src);
        }
        param_2[1] = plVar1 + 1;
        goto LAB_0059b2c8;
      }
    }
    else {
      if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_0059b33c;
      puVar4 = (undefined4 *)FUN_0059b95c(param_2);
    }
    if (*(long *)(lVar3 + 0x28) == local_68) {
      puVar4 = (undefined4 *)FUN_00266a44();
    }
    goto LAB_0059b33c;
  }
  if ((iVar2 == DAT_00880d68) || (iVar2 == DAT_00880d78)) goto LAB_0059aefc;
  if (iVar2 == DAT_00880d08) {
LAB_0059ae24:
    param_1 = *(long *)(param_1 + 0x20);
    param_4 = param_4 + 1;
    goto LAB_0059ae2c;
  }
  if (iVar2 == DAT_00880d88) {
    lVar9 = *(long *)(param_1 + 0x20);
    if (*(char *)(param_1 + 0x48) != '\x01') {
      uVar5 = FUN_0059ad6c(lVar9,param_2,param_3,param_4 + 1);
      if ((uVar5 & 1) == 0) goto LAB_0059b2dc;
      if (*(long *)(param_1 + 0x40) == 0) goto LAB_0059b2b4;
      lVar9 = *(long *)(param_1 + 0x40) << 3;
      puVar8 = *(undefined8 **)(param_1 + 0x38);
      goto LAB_0059b1ac;
    }
    if ((lVar9 == 0) || (*(int *)(lVar9 + 8) != DAT_00880d98)) {
      uVar5 = FUN_0059ad6c(lVar9,param_2,param_3,param_4 + 1);
      if ((uVar5 & 1) == 0) goto LAB_0059b2dc;
      if (*(long *)(param_1 + 0x40) == 0) goto LAB_0059b2b4;
      lVar9 = *(long *)(param_1 + 0x40) << 3;
      puVar8 = *(undefined8 **)(param_1 + 0x38);
      goto LAB_0059b294;
    }
    uVar5 = FUN_0059ad6c(*(undefined8 *)(lVar9 + 0x20),param_2,param_3,param_4 + 1);
    if ((uVar5 & 1) == 0) goto LAB_0059b2dc;
    if (*(long *)(param_1 + 0x40) == 0) goto LAB_0059b010;
    lVar10 = *(long *)(param_1 + 0x40) << 3;
    puVar8 = *(undefined8 **)(param_1 + 0x38);
    goto LAB_0059aff0;
  }
  if (iVar2 == DAT_00880d98) {
    uVar5 = FUN_0059ad6c(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4 + 1);
  }
  else {
    if (iVar2 != DAT_00880da8) {
      if (iVar2 == DAT_00880db8) goto LAB_0059b2b4;
      if (iVar2 == DAT_00880dc8) {
        local_70 = param_1;
        FUN_0059b7f4(param_2,&local_70);
        if (*(long *)(param_1 + 0x28) != 0) {
          lVar9 = *(long *)(param_1 + 0x28) * 0x18;
          puVar8 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
          goto LAB_0059b09c;
        }
        goto LAB_0059b2c8;
      }
      if (iVar2 == DAT_00880dd8) {
        uVar5 = FUN_0059ad6c(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4 + 1);
        if ((uVar5 & 1) == 0) goto LAB_0059b2dc;
        if (*(int *)(param_1 + 0x1c) != 0) goto LAB_0059b2b4;
        goto LAB_0059b2c8;
      }
      if (iVar2 == DAT_00880de8) {
        uVar5 = FUN_0059ad6c(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4 + 1);
        if ((uVar5 & 1) == 0) goto LAB_0059b2dc;
        if ((*(uint *)(param_1 + 0x1c) & 0xfffffffe) == 0xe) {
          local_70 = param_1;
          FUN_0059b7f4(param_2,&local_70);
        }
        uVar5 = FUN_0059ad6c(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4 + 1);
        if ((uVar5 & 1) == 0) goto LAB_0059b2dc;
        if ((1 < *(int *)(param_1 + 0x1c) - 0xeU) &&
           ((1 < *(int *)(param_1 + 0x1c) - 8U ||
            ((uVar5 = FUN_0059b8dc(*(undefined8 *)(param_1 + 0x20)), (uVar5 & 1) == 0 &&
             (uVar5 = FUN_0059b8dc(*(undefined8 *)(param_1 + 0x28)), (uVar5 & 1) == 0))))))
        goto LAB_0059b2b4;
        goto LAB_0059b2c8;
      }
      if (iVar2 != DAT_00880df8) {
        if (iVar2 == DAT_00880e08) {
          uVar5 = FUN_0059ad6c(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4 + 1);
          if ((uVar5 & 1) == 0) goto LAB_0059b2dc;
          local_70 = param_1;
          FUN_0059b7f4(param_2,&local_70);
          uVar5 = FUN_0059ad6c(*(undefined8 *)(param_1 + 0x30),param_2,param_3,param_4 + 1);
          if ((uVar5 & 1) == 0) goto LAB_0059b2dc;
          local_70 = param_1;
          FUN_0059b7f4(param_2,&local_70);
          uVar5 = FUN_0059ad6c(*(undefined8 *)(param_1 + 0x40),param_2,param_3,param_4 + 1);
          if ((uVar5 & 1) == 0) goto LAB_0059b2dc;
        }
        else {
          if (iVar2 == DAT_00880e18) {
            if (*(long *)(param_1 + 0x38) == 0) goto LAB_0059b2b4;
            lVar9 = *(long *)(param_1 + 0x38) << 3;
            puVar8 = *(undefined8 **)(param_1 + 0x30);
            goto LAB_0059b24c;
          }
          if (iVar2 == DAT_00880e28) goto LAB_0059ae24;
        }
        goto LAB_0059b2c8;
      }
      goto LAB_0059ae24;
    }
    uVar5 = FUN_0059ad6c(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4 + 1);
    if ((uVar5 & 1) == 0) goto LAB_0059b2dc;
    uVar5 = FUN_0059ad6c(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4 + 1);
  }
  if ((uVar5 & 1) == 0) goto LAB_0059b2dc;
  goto LAB_0059b2b4;
  while (lVar9 = lVar9 + -8, puVar8 = puVar8 + 1, lVar9 != 0) {
LAB_0059b1ac:
    uVar5 = FUN_0059ad6c(*puVar8,param_2,param_3,param_4 + 1);
    if ((uVar5 & 1) == 0) goto LAB_0059b2dc;
  }
  goto LAB_0059b2b4;
  while (lVar10 = lVar10 + -8, puVar8 = puVar8 + 1, lVar10 != 0) {
LAB_0059aff0:
    uVar5 = FUN_0059ad6c(*puVar8,param_2,param_3,param_4 + 1);
    if ((uVar5 & 1) == 0) goto LAB_0059b2dc;
  }
LAB_0059b010:
  local_70 = lVar9;
  FUN_0059b7f4(param_2,&local_70);
  goto LAB_0059b2b4;
  while (lVar9 = lVar9 + -8, puVar8 = puVar8 + 1, lVar9 != 0) {
LAB_0059b294:
    uVar5 = FUN_0059ad6c(*puVar8,param_2,param_3,param_4 + 1);
    if ((uVar5 & 1) == 0) goto LAB_0059b2dc;
  }
  goto LAB_0059b2b4;
  while( true ) {
    uVar5 = FUN_0059ad6c(*puVar8,param_2,param_3,param_4 + 1);
    if ((uVar5 & 1) == 0) goto LAB_0059b2dc;
    lVar9 = lVar9 + -0x18;
    puVar8 = puVar8 + 3;
    if (lVar9 == 0) break;
LAB_0059b09c:
    uVar5 = FUN_0059ad6c(puVar8[-1],param_2,param_3,param_4 + 1);
    if ((uVar5 & 1) == 0) goto LAB_0059b2dc;
  }
  goto LAB_0059b2c8;
LAB_0059b2dc:
  puVar4 = (undefined4 *)0x0;
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
  goto LAB_0059b33c;
  while (lVar9 = lVar9 + -8, puVar8 = puVar8 + 1, lVar9 != 0) {
LAB_0059b24c:
    uVar5 = FUN_0059ad6c(*puVar8,param_2,param_3,param_4 + 1);
    if ((uVar5 & 1) == 0) goto LAB_0059b2dc;
  }
LAB_0059b2b4:
  local_70 = param_1;
  FUN_0059b7f4(param_2,&local_70);
LAB_0059b2c8:
  puVar4 = (undefined4 *)0x1;
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_0059b33c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar4);
}


// function: FUN_0045c71c
// address: 0x45c71c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045c71c(undefined8 *param_1,void *param_2,long param_3,ulong param_4)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  size_t __n;
  ulong uVar8;
  long lVar9;
  size_t __n_00;
  void *__dest;
  undefined1 auVar10 [16];
  long alStack_a0 [4];
  long *plStack_80;
  long lStack_68;
  undefined1 *puStack_60;
  code *pcStack_58;
  long lStack_50;
  undefined8 *puStack_48;
  
  uVar8 = param_1[2];
  __dest = (void *)*param_1;
  if (param_4 <= (ulong)((long)(uVar8 - (long)__dest) >> 3)) {
    __n = (long)param_1[1] - (long)__dest;
    if ((ulong)((long)__n >> 3) < param_4) {
      if ((void *)param_1[1] != __dest) {
        memmove(__dest,param_2,__n);
        __dest = (void *)param_1[1];
      }
      __n_00 = param_3 - (long)((long)param_2 + __n);
      if (__n_00 == 0) goto LAB_0045c828;
      param_2 = (void *)((long)param_2 + __n);
    }
    else {
      __n_00 = param_3 - (long)param_2;
      if (__n_00 == 0) goto LAB_0045c828;
    }
    memmove(__dest,param_2,__n_00);
LAB_0045c828:
    param_1[1] = (long)__dest + __n_00;
    return;
  }
  if (__dest != (void *)0x0) {
    param_1[1] = __dest;
    free(__dest);
    uVar8 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (param_4 >> 0x3d == 0) {
    uVar1 = (long)uVar8 >> 2;
    if ((ulong)((long)uVar8 >> 2) <= param_4) {
      uVar1 = param_4;
    }
    if (0x7ffffffffffffff7 < uVar8) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 >> 0x3d == 0) {
      __dest = (void *)FUN_00860984(uVar1 * 8);
      __n_00 = param_3 - (long)param_2;
      *param_1 = __dest;
      param_1[1] = __dest;
      param_1[2] = (void *)((long)__dest + uVar1 * 8);
      if (__n_00 != 0) {
        memcpy(__dest,param_2,__n_00);
      }
      goto LAB_0045c828;
    }
  }
  auVar10 = FUN_0045c594(param_1);
  plVar7 = auVar10._8_8_;
  plVar4 = auVar10._0_8_;
  plVar6 = alStack_a0;
  pcStack_58 = FUN_0045c84c;
  lVar3 = tpidr_el0;
  lStack_68 = *(long *)(lVar3 + 0x28);
  cVar2 = (char)plVar4[6];
  lStack_50 = param_3;
  puStack_48 = param_1;
  if (cVar2 == (char)plVar7[6]) {
    puStack_60 = (undefined1 *)(alStack_a0 + 0xc);
    if (cVar2 != '\0') {
      plVar5 = (long *)plVar7[4];
      if (plVar5 == (long *)0x0) {
        plStack_80 = (long *)0x0;
        puStack_60 = (undefined1 *)(alStack_a0 + 0xc);
      }
      else if (plVar5 == plVar7) {
        plStack_80 = alStack_a0;
        puStack_60 = (undefined1 *)(alStack_a0 + 0xc);
        (**(code **)(*plVar7 + 0x18))(plVar7,alStack_a0);
      }
      else {
        puStack_60 = (undefined1 *)(alStack_a0 + 0xc);
        plStack_80 = (long *)(**(code **)(*plVar5 + 0x10))();
      }
      FUN_0045c9cc(alStack_a0,plVar4);
      if (plStack_80 == alStack_a0) {
        lVar9 = 0x20;
      }
      else {
        if (plStack_80 == (long *)0x0) goto LAB_0045c970;
        lVar9 = 0x28;
        plVar6 = plStack_80;
      }
      (**(code **)(*plVar6 + lVar9))();
    }
LAB_0045c970:
    if (*(long *)(lVar3 + 0x28) == lStack_68) {
      return;
    }
    goto LAB_0045c9c8;
  }
  if (cVar2 == '\0') {
    plVar6 = (long *)plVar7[4];
    if (plVar6 == (long *)0x0) {
      plVar4[4] = 0;
      puStack_60 = (undefined1 *)(alStack_a0 + 0xc);
    }
    else if (plVar6 == plVar7) {
      plVar4[4] = (long)plVar4;
      puStack_60 = (undefined1 *)(alStack_a0 + 0xc);
      (**(code **)(*(long *)plVar7[4] + 0x18))((long *)plVar7[4],plVar4);
    }
    else {
      puStack_60 = (undefined1 *)(alStack_a0 + 0xc);
      lVar9 = (**(code **)(*plVar6 + 0x10))();
      plVar4[4] = lVar9;
    }
    *(undefined1 *)(plVar4 + 6) = 1;
    if (*(long *)(lVar3 + 0x28) == lStack_68) {
      return;
    }
    goto LAB_0045c9c8;
  }
  plVar6 = (long *)plVar4[4];
  if (plVar6 == plVar4) {
    lVar9 = 0x20;
    plVar6 = plVar4;
LAB_0045c8f4:
    puStack_60 = (undefined1 *)(alStack_a0 + 0xc);
    (**(code **)(*plVar6 + lVar9))();
  }
  else {
    puStack_60 = (undefined1 *)(alStack_a0 + 0xc);
    if (plVar6 != (long *)0x0) {
      lVar9 = 0x28;
      goto LAB_0045c8f4;
    }
  }
  *(undefined1 *)(plVar4 + 6) = 0;
  if (*(long *)(lVar3 + 0x28) == lStack_68) {
    return;
  }
LAB_0045c9c8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


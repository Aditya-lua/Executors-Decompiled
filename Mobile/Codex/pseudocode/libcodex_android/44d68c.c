// function: FUN_0044d68c
// address: 0x44d68c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0044d68c(undefined8 param_1,undefined8 param_2,undefined8 param_3,char *param_4,
                  undefined8 *param_5,undefined8 param_6)

{
  void *pvVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  void *pvVar5;
  int iVar6;
  size_t sVar7;
  void *__ptr;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong unaff_x25;
  long lVar12;
  long *plVar13;
  void *local_e8;
  void *local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined1 local_b0 [32];
  long *local_90;
  char local_80;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_b0[0] = 0;
  local_80 = '\0';
  local_d0 = param_2;
  uStack_c8 = param_3;
  if (DAT_00882f30 == (char *)0x0) {
LAB_0044d744:
    lVar12 = 0;
    uVar11 = 0;
    bVar4 = true;
    if (*DAT_008830c0 == '\0') goto LAB_0044d774;
LAB_0044d764:
    iVar6 = strcmp(param_4,DAT_00883070);
    uVar2 = DAT_00883078;
    if (iVar6 != 0) goto LAB_0044d774;
    uVar11 = (ulong)DAT_00883078;
                    /* try { // try from 0044d7bc to 0044d7c7 has its CatchHandler @ 0044d9a4 */
    FUN_0045c84c(local_b0,&DAT_00883080);
    unaff_x25 = (ulong)(uVar2 >> 8);
    lVar12 = 1;
    lVar9 = param_5[2];
joined_r0x0044d7d8:
    if (lVar9 != 0) {
      lVar9 = lVar9 << 3;
      plVar13 = (long *)(*(long *)*param_5 + param_5[1] * 8);
      do {
        if (*(uint *)(*plVar13 + 0x1c) == ((uint)uVar11 & 0xff | (int)unaff_x25 << 8)) {
                    /* try { // try from 0044d81c to 0044d82f has its CatchHandler @ 0044d9bc */
          FUN_0044c204(param_1,&local_d0,"Cannot duplicate attribute \'@%s\'",param_4);
        }
        lVar9 = lVar9 + -8;
        plVar13 = plVar13 + 1;
      } while (lVar9 != 0);
    }
    if (local_80 != '\0') {
      uStack_b8 = uStack_c8;
      local_c0 = local_d0;
      if (local_90 == (long *)0x0) {
        if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_0044da24;
                    /* try { // try from 0044d9a0 to 0044d9a3 has its CatchHandler @ 0044d9b8 */
        uVar8 = FUN_0045d7fc();
                    /* catch() { ... } // from try @ 0044d7bc with catch @ 0044d9a4 */
                    /* catch() { ... } // from try @ 0044d81c with catch @ 0044d9bc */
        if (local_80 != '\0') {
          if (local_90 == (long *)local_b0) {
            lVar12 = 0x20;
            local_90 = (long *)local_b0;
          }
          else {
            if (local_90 == (long *)0x0) goto LAB_0044da08;
            lVar12 = 0x28;
          }
          (**(code **)(*local_90 + lVar12))();
        }
LAB_0044da08:
        if (*(long *)(lVar3 + 0x28) == local_68) {
          FUN_0085cbfc(uVar8);
        }
        goto LAB_0044da24;
      }
                    /* try { // try from 0044d854 to 0044d863 has its CatchHandler @ 0044d9b8 */
      (**(code **)(*local_90 + 0x30))(&local_e8,local_90,&local_c0,param_6);
      pvVar5 = local_e0;
      __ptr = local_e8;
      for (pvVar1 = local_e8; local_e8 = __ptr, pvVar1 != pvVar5;
          pvVar1 = (void *)((long)pvVar1 + 0x28)) {
        lVar9 = (long)pvVar1 + 0x11;
        if ((*(byte *)((long)pvVar1 + 0x10) & 1) != 0) {
          lVar9 = *(long *)((long)pvVar1 + 0x20);
        }
                    /* try { // try from 0044d890 to 0044d89f has its CatchHandler @ 0044d9c4 */
        FUN_0044c204(param_1,pvVar1,&DAT_00150888,lVar9);
        __ptr = local_e8;
      }
      if (__ptr != (void *)0x0) {
        if (local_e0 != __ptr) {
          do {
            if ((*(byte *)((long)local_e0 + -0x18) & 1) != 0) {
              free(*(void **)((long)local_e0 + -8));
            }
            local_e0 = (void *)((long)local_e0 + -0x28);
          } while (local_e0 != __ptr);
          __ptr = local_e8;
        }
        free(__ptr);
      }
      goto LAB_0044d918;
    }
  }
  else {
    iVar6 = strcmp(param_4,DAT_00882f30);
    puVar10 = &DAT_00882f30;
    while (iVar6 != 0) {
      if ((char *)puVar10[10] == (char *)0x0) goto LAB_0044d744;
      iVar6 = strcmp(param_4,(char *)puVar10[10]);
      puVar10 = puVar10 + 10;
    }
    uVar2 = *(uint *)(puVar10 + 1);
    uVar11 = (ulong)uVar2;
                    /* try { // try from 0044d714 to 0044d71f has its CatchHandler @ 0044d9b0 */
    FUN_0045c84c(local_b0,puVar10 + 2);
    bVar4 = false;
    unaff_x25 = (ulong)(uVar2 >> 8);
    lVar12 = 1;
    if (*DAT_008830c0 != '\0') goto LAB_0044d764;
LAB_0044d774:
    if (!bVar4) {
      lVar9 = param_5[2];
      goto joined_r0x0044d7d8;
    }
    sVar7 = strlen(param_4);
    if (sVar7 == 0) {
                    /* try { // try from 0044d900 to 0044d913 has its CatchHandler @ 0044d9a8 */
      FUN_0044c204(param_1,&local_d0,"Attribute name is missing");
    }
    else {
                    /* try { // try from 0044d784 to 0044d79b has its CatchHandler @ 0044d9a8 */
      FUN_0044c204(param_1,&local_d0,"Invalid attribute \'@%s\'",param_4);
    }
    lVar12 = 0;
LAB_0044d918:
    if (local_80 != '\0') {
      if (local_90 == (long *)local_b0) {
        lVar9 = 0x20;
        local_90 = (long *)local_b0;
      }
      else {
        if (local_90 == (long *)0x0) goto LAB_0044d950;
        lVar9 = 0x28;
      }
      (**(code **)(*local_90 + lVar9))();
    }
  }
LAB_0044d950:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return uVar11 & 0xff | (unaff_x25 & 0xffffff) << 8 | lVar12 << 0x20;
  }
LAB_0044da24:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


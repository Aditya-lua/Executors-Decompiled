// function: FUN_00475a70
// address: 0x475a70
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00475a70(undefined8 *param_1,undefined8 *param_2)

{
  size_t __n;
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  void *__dest;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 local_df;
  void *local_d0;
  void *local_c8;
  undefined8 uStack_c0;
  long local_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 < (undefined8 *)param_1[2]) {
    uVar3 = *param_2;
    puVar9 = puVar2 + 2;
    puVar2[1] = param_2[1];
    *puVar2 = uVar3;
    goto LAB_00475b40;
  }
  pvVar7 = (void *)*param_1;
  lVar8 = (long)puVar2 - (long)pvVar7 >> 4;
  uVar12 = lVar8 + 1;
  if (uVar12 >> 0x3c == 0) {
    uVar4 = (long)param_1[2] - (long)pvVar7;
    uVar6 = (long)uVar4 >> 3;
    if (uVar6 <= uVar12) {
      uVar6 = uVar12;
    }
    if (0x7fffffffffffffef < uVar4) {
      uVar6 = 0xfffffffffffffff;
    }
    if (uVar6 == 0) {
      pvVar1 = (void *)0x0;
    }
    else {
      if (uVar6 >> 0x3c != 0) goto LAB_00475b64;
      pvVar1 = (void *)FUN_00860984(uVar6 << 4);
    }
    puVar9 = (undefined8 *)((long)pvVar1 + lVar8 * 0x10);
    uVar3 = *param_2;
    puVar9[1] = param_2[1];
    *puVar9 = uVar3;
    puVar9 = puVar9 + 2;
    memcpy(pvVar1,pvVar7,(long)puVar2 - (long)pvVar7);
    *param_1 = pvVar1;
    param_1[1] = puVar9;
    param_1[2] = (void *)((long)pvVar1 + uVar6 * 0x10);
    if (pvVar7 != (void *)0x0) {
      free(pvVar7);
    }
LAB_00475b40:
    param_1[1] = puVar9;
    return;
  }
  FUN_00483894(param_1);
LAB_00475b64:
  auVar13 = FUN_00266a44();
  puVar2 = auVar13._0_8_;
  uStack_a8 = 0x475b68;
  lVar8 = tpidr_el0;
  local_b8 = *(long *)(lVar8 + 0x28);
  local_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
  if (0 < *(int *)((long)puVar2 + 0xc)) {
    local_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
    FUN_00463160(*puVar2,*(int *)(auVar13._8_8_ + 0xc) + 1);
  }
  lVar5 = puVar2[0xfe];
  uVar3 = *(undefined8 *)(lVar5 + -0x30);
  uVar12 = *(ulong *)(lVar5 + -0x28);
  local_c8 = (void *)0x0;
  uStack_c0 = 0;
  local_d0 = (void *)0x0;
  pvVar7 = *(void **)(lVar5 + -0x18);
  __n = *(long *)(lVar5 + -0x10) - (long)pvVar7;
  if (__n == 0) {
    pvVar1 = (void *)0x0;
LAB_00475c00:
    local_df = (undefined1)(uVar12 >> 8);
                    /* try { // try from 00475c08 to 00475c23 has its CatchHandler @ 00475db0 */
    FUN_00484368(puVar2,auVar13._8_8_ + 0x20,uVar12 & 0xff,local_df,0);
    FUN_004738e0(puVar2,uVar3);
                    /* try { // try from 00475c28 to 00475cab has its CatchHandler @ 00475db4 */
    uVar3 = FUN_00462ae4(*puVar2);
    FUN_00462648(*puVar2,0x17,0,0);
    lVar5 = puVar2[0xfe];
    puVar2 = *(undefined8 **)(lVar5 + -0x10);
    if (puVar2 < *(undefined8 **)(lVar5 + -8)) {
      puVar11 = puVar2 + 1;
      *puVar2 = uVar3;
    }
    else {
      pvVar7 = *(void **)(lVar5 + -0x18);
      lVar10 = (long)puVar2 - (long)pvVar7 >> 3;
      uVar12 = lVar10 + 1;
      if (uVar12 >> 0x3d != 0) goto LAB_00475d70;
      uVar4 = (long)*(undefined8 **)(lVar5 + -8) - (long)pvVar7;
      uVar6 = (long)uVar4 >> 2;
      if (uVar6 <= uVar12) {
        uVar6 = uVar12;
      }
      if (0x7ffffffffffffff7 < uVar4) {
        uVar6 = 0x1fffffffffffffff;
      }
      if (uVar6 == 0) {
        __dest = (void *)0x0;
      }
      else {
        if (uVar6 >> 0x3d != 0) goto LAB_00475d84;
        __dest = (void *)FUN_00860984(uVar6 << 3);
      }
      puVar9 = (undefined8 *)((long)__dest + lVar10 * 8);
      puVar11 = puVar9 + 1;
      *puVar9 = uVar3;
      memcpy(__dest,pvVar7,(long)puVar2 - (long)pvVar7);
      *(void **)(lVar5 + -0x18) = __dest;
      *(undefined8 **)(lVar5 + -0x10) = puVar11;
      *(void **)(lVar5 + -8) = (void *)((long)__dest + uVar6 * 8);
      if (pvVar7 != (void *)0x0) {
        free(pvVar7);
      }
    }
    *(undefined8 **)(lVar5 + -0x10) = puVar11;
    if (pvVar1 == (void *)0x0) {
      if (*(long *)(lVar8 + 0x28) == local_b8) {
        return;
      }
    }
    else if (*(long *)(lVar8 + 0x28) == local_b8) {
      free(pvVar1);
      return;
    }
  }
  else {
    if (-1 < (long)__n) {
                    /* try { // try from 00475be0 to 00475be7 has its CatchHandler @ 00475d98 */
      pvVar1 = (void *)FUN_00860984(__n);
      memcpy(pvVar1,pvVar7,__n);
      goto LAB_00475c00;
    }
    if (*(long *)(lVar8 + 0x28) != local_b8) goto LAB_00475ddc;
                    /* try { // try from 00475d64 to 00475d6f has its CatchHandler @ 00475d98 */
    FUN_002f8cb8(&local_d0);
LAB_00475d70:
    if (*(long *)(lVar8 + 0x28) != local_b8) goto LAB_00475ddc;
                    /* try { // try from 00475d80 to 00475d97 has its CatchHandler @ 00475db4 */
    FUN_002f8cb8();
LAB_00475d84:
    if (*(long *)(lVar8 + 0x28) == local_b8) {
      uVar3 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00475be0 with catch @ 00475d98
                       catch() { ... } // from try @ 00475d64 with catch @ 00475d98 */
      if (local_d0 != (void *)0x0) {
        local_c8 = local_d0;
        free(local_d0);
      }
      if (*(long *)(lVar8 + 0x28) == local_b8) {
        FUN_0085cbfc(uVar3);
      }
    }
  }
LAB_00475ddc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// function: FUN_002f3ac4
// address: 0x2f3ac4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002f3ac4(undefined8 *param_1)

{
  long lVar1;
  size_t __n;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *__ptr;
  undefined8 uVar4;
  void *__ptr_00;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *unaff_x20;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 *local_80;
  undefined8 *puStack_78;
  undefined8 *local_70;
  long local_68;
  
  puVar2 = (undefined8 *)tpidr_el0;
  local_68 = puVar2[5];
  puVar14 = (undefined8 *)param_1[1];
  puVar13 = (undefined8 *)param_1[2];
  lVar1 = 0;
  if (puVar13 != puVar14) {
    lVar1 = ((long)puVar13 - (long)puVar14 >> 3) * 0x2a + -1;
  }
  if ((ulong)(lVar1 - (param_1[5] + param_1[4])) < 0x2a) {
    puVar7 = (undefined8 *)*param_1;
    puVar6 = param_1 + 3;
    uVar9 = (long)*puVar6 - (long)puVar7;
    if ((ulong)((long)puVar13 - (long)puVar14) < uVar9) {
      if (puVar14 == puVar7) {
        local_90 = (undefined8 *)FUN_00860984(0xfc0);
        FUN_002f3778(param_1,&local_90);
        local_90 = *(undefined8 **)(param_1[2] + -8);
        param_1[2] = (undefined8 *)(param_1[2] + -8);
        FUN_002f3ea0(param_1,&local_90);
      }
      else {
        local_90 = (undefined8 *)FUN_00860984(0xfc0);
        FUN_002f38f8(param_1,&local_90);
      }
      lVar1 = 0x15;
      if (param_1[2] - param_1[1] != 8) {
        lVar1 = param_1[4] + 0x2a;
      }
      param_1[4] = lVar1;
    }
    else {
      uVar9 = (long)uVar9 >> 2;
      if ((undefined8 *)*puVar6 == puVar7) {
        uVar9 = 1;
      }
      puVar7 = puVar2;
      local_70 = puVar6;
      if (uVar9 >> 0x3d != 0) {
LAB_002f3e34:
        if (puVar7[5] == local_68) {
          uVar4 = FUN_00266a44();
                    /* catch() { ... } // from try @ 002f3c3c with catch @ 002f3e48 */
          free(unaff_x20);
          FUN_002f3a8c(&local_90);
          if (local_98[5] == local_68) {
            FUN_0085cbfc(uVar4);
          }
        }
        goto LAB_002f3e9c;
      }
      __ptr = (undefined8 *)FUN_00860984(uVar9 * 8);
      puVar6 = __ptr + uVar9;
      local_90 = __ptr;
      puStack_88 = __ptr;
      local_80 = __ptr;
      puStack_78 = puVar6;
                    /* try { // try from 002f3bbc to 002f3bc7 has its CatchHandler @ 002f3e5c */
      uVar4 = FUN_00860984(0xfc0);
      if (uVar9 == 0) {
                    /* try { // try from 002f3c3c to 002f3c43 has its CatchHandler @ 002f3e48 */
        unaff_x20 = (undefined8 *)FUN_00860984(8);
        puVar6 = unaff_x20 + 1;
        free(__ptr);
        puVar14 = (undefined8 *)param_1[1];
        puVar13 = (undefined8 *)param_1[2];
        puVar15 = unaff_x20 + 1;
        *unaff_x20 = uVar4;
        __ptr = unaff_x20;
        puVar10 = puVar15;
        if (puVar14 != puVar13) goto LAB_002f3cfc;
LAB_002f3c74:
        __ptr = unaff_x20;
      }
      else {
        puVar10 = __ptr + 1;
        *__ptr = uVar4;
        unaff_x20 = __ptr;
        puVar15 = puVar10;
        if (puVar14 == puVar13) goto LAB_002f3c74;
LAB_002f3cfc:
        do {
          if (puVar15 == puVar6) {
            if (__ptr < unaff_x20 || (long)__ptr - (long)unaff_x20 == 0) {
              uVar9 = (long)puVar15 - (long)unaff_x20 >> 2;
              if ((long)puVar15 - (long)unaff_x20 == 0) {
                uVar9 = 1;
              }
              if (uVar9 >> 0x3d != 0) {
                local_90 = unaff_x20;
                puStack_88 = __ptr;
                local_80 = puVar15;
                puStack_78 = puVar6;
                if (puVar2[5] != local_68) goto LAB_002f3e9c;
                    /* try { // try from 002f3e30 to 002f3e33 has its CatchHandler @ 002f3e64 */
                FUN_00266a44();
                local_98 = puVar2;
                goto LAB_002f3e34;
              }
                    /* try { // try from 002f3d58 to 002f3d5b has its CatchHandler @ 002f3e6c */
              puVar7 = (undefined8 *)FUN_00860984(uVar9 << 3);
              uVar5 = uVar9 >> 2;
              lVar1 = (long)puVar15 - (long)__ptr;
              puVar13 = puVar7 + uVar5;
              puVar15 = puVar13;
              if (lVar1 != 0) {
                puVar15 = (undefined8 *)((long)puVar13 + lVar1);
                if ((lVar1 - 8U < 0x18) || ((long)puVar7 + (uVar5 * 8 - (long)__ptr) < 0x20)) {
                  puVar6 = puVar13;
                }
                else {
                  puVar10 = __ptr + 2;
                  puVar11 = puVar7 + uVar5 + 2;
                  uVar5 = (lVar1 - 8U >> 3) + 1;
                  uVar8 = uVar5 & 0x3ffffffffffffffc;
                  uVar12 = uVar5 & 0x3ffffffffffffffc;
                  puVar6 = puVar13 + uVar8;
                  __ptr = __ptr + uVar8;
                  do {
                    puVar3 = puVar10 + -1;
                    uVar4 = puVar10[-2];
                    uVar17 = puVar10[1];
                    uVar16 = *puVar10;
                    uVar12 = uVar12 - 4;
                    puVar10 = puVar10 + 4;
                    puVar11[-1] = *puVar3;
                    puVar11[-2] = uVar4;
                    puVar11[1] = uVar17;
                    *puVar11 = uVar16;
                    puVar11 = puVar11 + 4;
                  } while (uVar12 != 0);
                  if (uVar5 == uVar8) goto LAB_002f3db0;
                }
                do {
                  puVar10 = puVar6 + 1;
                  *puVar6 = *__ptr;
                  puVar6 = puVar10;
                  __ptr = __ptr + 1;
                } while (puVar10 != puVar15);
              }
LAB_002f3db0:
              puVar6 = puVar7 + uVar9;
              free(unaff_x20);
              unaff_x20 = puVar7;
              __ptr = puVar13;
            }
            else {
              __n = (long)puVar15 - (long)__ptr;
              lVar1 = ((long)__ptr - (long)unaff_x20 >> 3) + 1;
              puVar13 = __ptr + -((ulong)(lVar1 - (lVar1 >> 0x3f)) >> 1);
              if (__n != 0) {
                memmove(puVar13,__ptr,__n);
              }
              puVar15 = (undefined8 *)((long)puVar13 + __n);
              __ptr = puVar13;
            }
          }
          puVar13 = puVar14 + 1;
          puVar10 = puVar15 + 1;
          *puVar15 = *puVar14;
          puVar14 = puVar13;
          puVar15 = puVar10;
        } while (puVar13 != (undefined8 *)param_1[2]);
      }
      __ptr_00 = (void *)*param_1;
      *param_1 = unaff_x20;
      param_1[1] = __ptr;
      param_1[2] = puVar10;
      param_1[3] = puVar6;
      lVar1 = 0x15;
      if ((long)puVar10 - (long)__ptr != 8) {
        lVar1 = param_1[4] + 0x2a;
      }
      param_1[4] = lVar1;
      if (__ptr_00 != (void *)0x0) {
        free(__ptr_00);
      }
    }
  }
  else {
    param_1[4] = param_1[4] + 0x2a;
    local_90 = (undefined8 *)puVar13[-1];
    param_1[2] = puVar13 + -1;
    FUN_002f3ea0(param_1,&local_90);
  }
  if (puVar2[5] == local_68) {
    return;
  }
LAB_002f3e9c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


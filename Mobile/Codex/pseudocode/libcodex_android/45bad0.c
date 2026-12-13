// function: FUN_0045bad0
// address: 0x45bad0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0045bad0(long *param_1,undefined8 *param_2,char *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  size_t __n;
  void *__dest;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *__ptr;
  undefined8 *puVar11;
  undefined8 *unaff_x25;
  undefined8 uVar12;
  long local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  long local_68;
  long *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  lVar6 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar6 * -0x3333333333333333 + 1;
  if (uVar1 < 0x666666666666667) {
    local_60 = param_1 + 2;
    lVar9 = *local_60 - *param_1 >> 3;
    uVar10 = lVar9 * -0x6666666666666666;
    if (uVar10 <= uVar1) {
      uVar10 = uVar1;
    }
    if (0x333333333333332 < (ulong)(lVar9 * -0x3333333333333333)) {
      uVar10 = 0x666666666666666;
    }
    if (uVar10 == 0) {
      local_80 = 0;
LAB_0045bb84:
      uVar5 = *param_2;
      unaff_x25 = (undefined8 *)(local_80 + lVar6 * 8);
      local_68 = local_80 + uVar10 * 0x28;
      unaff_x25[1] = param_2[1];
      *unaff_x25 = uVar5;
      local_78 = unaff_x25;
      local_70 = unaff_x25;
      __n = strlen(param_3);
      if (0xfffffffffffffff7 < __n) goto LAB_0045bcf0;
      if (__n < 0x17) {
        __dest = (void *)((long)unaff_x25 + 0x11);
        *(char *)(unaff_x25 + 2) = (char)((int)__n << 1);
        if (__n != 0) goto LAB_0045bc04;
      }
      else {
        uVar1 = (__n & 0xfffffffffffffff8) + 8;
        if ((__n | 7) != 0x17) {
          uVar1 = __n | 7;
        }
                    /* try { // try from 0045bbec to 0045bbf3 has its CatchHandler @ 0045bd1c */
        __dest = (void *)FUN_00860984(uVar1 + 1);
        unaff_x25[3] = __n;
        unaff_x25[4] = __dest;
        unaff_x25[2] = uVar1 + 1 | 1;
LAB_0045bc04:
        memmove(__dest,param_3,__n);
      }
      *(undefined1 *)((long)__dest + __n) = 0;
      puVar11 = (undefined8 *)*param_1;
      __ptr = (undefined8 *)param_1[1];
      puVar2 = local_70 + 5;
      puVar3 = (undefined8 *)((long)local_78 + ((long)puVar11 - (long)__ptr));
      if ((long)puVar11 - (long)__ptr != 0) {
        puVar7 = puVar11;
        puVar8 = puVar3;
        do {
          uVar5 = *puVar7;
          puVar8[1] = puVar7[1];
          *puVar8 = uVar5;
          uVar12 = puVar7[3];
          uVar5 = puVar7[2];
          puVar8[4] = puVar7[4];
          puVar8[3] = uVar12;
          puVar8[2] = uVar5;
          puVar8 = puVar8 + 5;
          puVar7[3] = 0;
          puVar7[4] = 0;
          puVar7[2] = 0;
          puVar7 = puVar7 + 5;
        } while (puVar7 != __ptr);
        do {
          if ((*(byte *)(puVar11 + 2) & 1) != 0) {
            free((void *)puVar11[4]);
          }
          puVar11 = puVar11 + 5;
        } while (puVar11 != __ptr);
        __ptr = (undefined8 *)*param_1;
      }
      *param_1 = (long)puVar3;
      param_1[1] = (long)puVar2;
      param_1[2] = local_68;
      if (__ptr != (undefined8 *)0x0) {
        free(__ptr);
      }
      if (*(long *)(lVar4 + 0x28) == local_58) {
        return puVar2;
      }
      goto LAB_0045bd40;
    }
    if (uVar10 < 0x666666666666667) {
      local_80 = FUN_00860984(uVar10 * 0x28);
      goto LAB_0045bb84;
    }
  }
  else {
    if (*(long *)(lVar4 + 0x28) != local_58) goto LAB_0045bd40;
    FUN_0045b88c(param_1);
LAB_0045bcf0:
    if (*(long *)(lVar4 + 0x28) != local_58) goto LAB_0045bd40;
                    /* try { // try from 0045bd00 to 0045bd07 has its CatchHandler @ 0045bd1c */
    FUN_001f3b50(unaff_x25 + 2);
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    uVar5 = FUN_00266a44();
                    /* catch() { ... } // from try @ 0045bbec with catch @ 0045bd1c
                       catch() { ... } // from try @ 0045bd00 with catch @ 0045bd1c */
    FUN_0045ba68(&local_80);
    if (*(long *)(lVar4 + 0x28) == local_58) {
      FUN_0085cbfc(uVar5);
    }
  }
LAB_0045bd40:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


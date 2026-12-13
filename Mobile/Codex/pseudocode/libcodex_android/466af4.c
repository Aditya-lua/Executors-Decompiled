// function: FUN_00466af4
// address: 0x466af4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 * FUN_00466af4(long *param_1,undefined4 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  long lVar3;
  size_t __n;
  void *__dest;
  undefined8 uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined4 *puVar7;
  ulong uVar8;
  char *__s;
  undefined4 *__ptr;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  long local_80;
  undefined4 *local_78;
  undefined4 *local_70;
  long local_68;
  long *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  puVar9 = (undefined4 *)(param_1[1] - *param_1 >> 5);
  uVar1 = (long)puVar9 + 1;
  if (uVar1 >> 0x3b == 0) {
    local_60 = param_1 + 2;
    uVar6 = *local_60 - *param_1;
    uVar8 = (long)uVar6 >> 4;
    if (uVar8 <= uVar1) {
      uVar8 = uVar1;
    }
    if (0x7fffffffffffffdf < uVar6) {
      uVar8 = 0x7ffffffffffffff;
    }
    if (uVar8 == 0) {
      local_80 = 0;
LAB_00466b88:
      puVar10 = (undefined4 *)(local_80 + (long)puVar9 * 0x20);
      __s = (char *)*param_3;
      local_68 = local_80 + uVar8 * 0x20;
      puVar9 = puVar10 + 2;
      *puVar10 = *param_2;
      local_78 = puVar10;
      local_70 = puVar10;
      __n = strlen(__s);
      if (0xfffffffffffffff7 < __n) goto LAB_00466cf4;
      if (__n < 0x17) {
        __dest = (void *)((long)puVar10 + 9);
        *(char *)(puVar10 + 2) = (char)((int)__n << 1);
        if (__n != 0) goto LAB_00466c08;
      }
      else {
        uVar1 = (__n & 0xfffffffffffffff8) + 8;
        if ((__n | 7) != 0x17) {
          uVar1 = __n | 7;
        }
                    /* try { // try from 00466bf0 to 00466bf7 has its CatchHandler @ 00466d20 */
        __dest = (void *)FUN_00860984(uVar1 + 1);
        *(size_t *)(puVar10 + 4) = __n;
        *(void **)(puVar10 + 6) = __dest;
        *(ulong *)(puVar10 + 2) = uVar1 + 1 | 1;
LAB_00466c08:
        memmove(__dest,__s,__n);
      }
      *(undefined1 *)((long)__dest + __n) = 0;
      puVar10 = (undefined4 *)*param_1;
      __ptr = (undefined4 *)param_1[1];
      puVar9 = local_70 + 8;
      puVar2 = (undefined4 *)((long)local_78 + ((long)puVar10 - (long)__ptr));
      if ((long)puVar10 - (long)__ptr != 0) {
        puVar5 = puVar10;
        puVar7 = puVar2;
        do {
          *puVar7 = *puVar5;
          uVar11 = *(undefined8 *)(puVar5 + 4);
          uVar4 = *(undefined8 *)(puVar5 + 2);
          *(undefined8 *)(puVar7 + 6) = *(undefined8 *)(puVar5 + 6);
          *(undefined8 *)(puVar7 + 4) = uVar11;
          *(undefined8 *)(puVar7 + 2) = uVar4;
          puVar7 = puVar7 + 8;
          *(undefined8 *)(puVar5 + 4) = 0;
          *(undefined8 *)(puVar5 + 6) = 0;
          *(undefined8 *)(puVar5 + 2) = 0;
          puVar5 = puVar5 + 8;
        } while (puVar5 != __ptr);
        do {
          if ((*(byte *)(puVar10 + 2) & 1) != 0) {
            free(*(void **)(puVar10 + 6));
          }
          puVar10 = puVar10 + 8;
        } while (puVar10 != __ptr);
        __ptr = (undefined4 *)*param_1;
      }
      *param_1 = (long)puVar2;
      param_1[1] = (long)puVar9;
      param_1[2] = local_68;
      if (__ptr != (undefined4 *)0x0) {
        free(__ptr);
      }
      if (*(long *)(lVar3 + 0x28) == local_58) {
        return puVar9;
      }
      goto LAB_00466d44;
    }
    if (uVar8 >> 0x3b == 0) {
      local_80 = FUN_00860984(uVar8 << 5);
      goto LAB_00466b88;
    }
  }
  else {
    if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_00466d44;
    FUN_00466db0(param_1);
LAB_00466cf4:
    if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_00466d44;
                    /* try { // try from 00466d04 to 00466d0b has its CatchHandler @ 00466d20 */
    FUN_001f3b50(puVar9);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    uVar4 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00466bf0 with catch @ 00466d20
                       catch() { ... } // from try @ 00466d04 with catch @ 00466d20 */
    FUN_00466d48(&local_80);
    if (*(long *)(lVar3 + 0x28) == local_58) {
      FUN_0085cbfc(uVar4);
    }
  }
LAB_00466d44:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


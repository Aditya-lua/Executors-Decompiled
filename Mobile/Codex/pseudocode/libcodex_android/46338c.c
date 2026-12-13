// function: FUN_0046338c
// address: 0x46338c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0046338c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulong uVar1;
  char *__s;
  ulong uVar2;
  long lVar3;
  void *__dest;
  size_t __n;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  undefined4 *puVar7;
  ulong uVar8;
  undefined4 *unaff_x22;
  undefined4 *puVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined1 auStack_f0 [8];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  char *local_b8;
  undefined1 *local_b0;
  char **ppcStack_a8;
  undefined1 *puStack_a0;
  undefined8 uStack_98;
  
  lVar3 = tpidr_el0;
  lVar5 = *(long *)(lVar3 + 0x28);
  local_e8 = param_3;
  uStack_e0 = param_4;
  local_d8 = param_5;
  uStack_d0 = param_6;
  local_c8 = param_7;
  uStack_c0 = param_8;
  if ((*(byte *)(param_1 + 0x2c0) >> 4 & 1) != 0) {
    puStack_a0 = auStack_f0;
    ppcStack_a8 = &local_b8;
    uStack_98 = 0xffffff80ffffffd0;
    uVar2 = (ulong)(*(byte *)(param_1 + 0x288) >> 1);
    if ((*(byte *)(param_1 + 0x288) & 1) != 0) {
      uVar2 = *(ulong *)(param_1 + 0x290);
    }
    local_b0 = (undefined1 *)register0x00000008;
    FUN_0046968c(param_1 + 0x288,param_2,&local_b0);
    FUN_0081c344(param_1 + 0x288,0);
    puVar7 = *(undefined4 **)(param_1 + 0x278);
    puVar9 = (undefined4 *)((ulong)(*(long *)(param_1 + 0x38) - *(long *)(param_1 + 0x30)) >> 2);
    if (*(undefined4 **)(param_1 + 0x280) <= puVar7) {
      pvVar4 = *(void **)(param_1 + 0x270);
      lVar10 = (long)puVar7 - (long)pvVar4 >> 3;
      uVar1 = lVar10 + 1;
      if (uVar1 >> 0x3d == 0) {
        uVar6 = (long)*(undefined4 **)(param_1 + 0x280) - (long)pvVar4;
        uVar8 = (long)uVar6 >> 2;
        if (uVar8 <= uVar1) {
          uVar8 = uVar1;
        }
        if (0x7ffffffffffffff7 < uVar6) {
          uVar8 = 0x1fffffffffffffff;
        }
        if (uVar8 == 0) {
          __dest = (void *)0x0;
LAB_004634c0:
          puVar11 = (undefined4 *)((long)__dest + lVar10 * 8);
          *puVar11 = (int)puVar9;
          puVar11[1] = (int)uVar2;
          puVar11 = puVar11 + 2;
          memcpy(__dest,pvVar4,(long)puVar7 - (long)pvVar4);
          *(void **)(param_1 + 0x270) = __dest;
          *(undefined4 **)(param_1 + 0x278) = puVar11;
          *(void **)(param_1 + 0x280) = (void *)((long)__dest + uVar8 * 8);
          if (pvVar4 != (void *)0x0) {
            free(pvVar4);
          }
          goto LAB_004634f8;
        }
        if (uVar8 >> 0x3d == 0) {
          __dest = (void *)FUN_00860984(uVar8 << 3);
          goto LAB_004634c0;
        }
      }
      else {
        if (*(long *)(lVar3 + 0x28) != lVar5) goto LAB_00463650;
        FUN_00466ae0();
LAB_0046360c:
        if (*(long *)(lVar3 + 0x28) != lVar5) goto LAB_00463650;
                    /* try { // try from 0046361c to 00463623 has its CatchHandler @ 00463638 */
        FUN_001f3b50(unaff_x22);
      }
      if (*(long *)(lVar3 + 0x28) == lVar5) {
        FUN_00266a44();
                    /* catch() { ... } // from try @ 00463590 with catch @ 00463638
                       catch() { ... } // from try @ 0046361c with catch @ 00463638 */
        *(undefined4 **)(param_1 + 0x2e8) = puVar9;
        if (*(long *)(lVar3 + 0x28) == lVar5) {
          FUN_0085cbfc();
        }
      }
      goto LAB_00463650;
    }
    *puVar7 = (int)puVar9;
    puVar7[1] = (int)uVar2;
    puVar11 = puVar7 + 2;
LAB_004634f8:
    puVar9 = *(undefined4 **)(param_1 + 0x2e8);
    *(undefined4 **)(param_1 + 0x278) = puVar11;
    lVar10 = param_1 + 0x289;
    if ((*(byte *)(param_1 + 0x288) & 1) != 0) {
      lVar10 = *(long *)(param_1 + 0x298);
    }
    __s = (char *)(lVar10 + uVar2);
    local_b8 = __s;
    if (puVar9 < *(undefined4 **)(param_1 + 0x2f0)) {
      unaff_x22 = puVar9 + 2;
      *puVar9 = *(undefined4 *)(param_1 + 0x1a0);
      __n = strlen(__s);
      if (0xfffffffffffffff7 < __n) goto LAB_0046360c;
      if (__n < 0x17) {
        pvVar4 = (void *)((long)puVar9 + 9);
        *(char *)(puVar9 + 2) = (char)((int)__n << 1);
        if (__n != 0) goto LAB_004635a8;
      }
      else {
        uVar2 = (__n & 0xfffffffffffffff8) + 8;
        if ((__n | 7) != 0x17) {
          uVar2 = __n | 7;
        }
                    /* try { // try from 00463590 to 00463597 has its CatchHandler @ 00463638 */
        pvVar4 = (void *)FUN_00860984(uVar2 + 1);
        *(size_t *)(puVar9 + 4) = __n;
        *(void **)(puVar9 + 6) = pvVar4;
        *(ulong *)(puVar9 + 2) = uVar2 + 1 | 1;
LAB_004635a8:
        memmove(pvVar4,__s,__n);
      }
      puVar9 = puVar9 + 8;
      *(undefined1 *)((long)pvVar4 + __n) = 0;
      *(undefined4 **)(param_1 + 0x2e8) = puVar9;
    }
    else {
      puVar9 = (undefined4 *)FUN_00466af4(param_1 + 0x2e0,(undefined4 *)(param_1 + 0x1a0),&local_b8)
      ;
    }
    *(undefined4 **)(param_1 + 0x2e8) = puVar9;
  }
  if (*(long *)(lVar3 + 0x28) == lVar5) {
    return;
  }
LAB_00463650:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


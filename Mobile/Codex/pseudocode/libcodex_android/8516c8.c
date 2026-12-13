// function: FUN_008516c8
// address: 0x8516c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_008516c8(long *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  long *__ptr;
  void *pvVar3;
  size_t __size;
  long lVar4;
  size_t sVar5;
  void *__src;
  undefined1 auVar6 [16];
  
  lVar4 = *param_1;
  if ((ulong)param_1[1] <= (ulong)(*(long *)(lVar4 + 0x2a0) - *(long *)(lVar4 + 0x298) >> 3)) {
    __ptr = (long *)param_1[2];
    *(long *)(lVar4 + 0x2a0) = *(long *)(lVar4 + 0x298) + param_1[1] * 8;
    if (__ptr == param_1 + 5) {
      return;
    }
    free(__ptr);
    return;
  }
                    /* try { // try from 00851720 to 0085173f has its CatchHandler @ 00851740 */
  FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0xa4f,
               &DAT_0014dbe6);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00851720 with catch @ 00851740
                        */
  auVar6 = FUN_002446c0();
  puVar2 = auVar6._8_8_;
  lVar4 = puVar2[1];
  pvVar3 = (void *)*puVar2;
  if ((ulong)puVar2[2] < lVar4 + 8U) {
    sVar5 = puVar2[2] * 2;
    if (sVar5 <= lVar4 + 1000U) {
      sVar5 = lVar4 + 1000U;
    }
    puVar2[2] = sVar5;
    pvVar3 = realloc(pvVar3,sVar5);
    *puVar2 = pvVar3;
    if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = puVar2[1];
  }
  *(undefined8 *)((long)pvVar3 + lVar4) = 0x64656d616e6e7527;
  lVar4 = puVar2[1] + 8;
  puVar2[1] = lVar4;
  sVar5 = *(size_t *)(auVar6._0_8_ + 0x18);
  if (sVar5 != 0) {
    __src = *(void **)(auVar6._0_8_ + 0x10);
    pvVar3 = (void *)*puVar2;
    if ((ulong)puVar2[2] < lVar4 + sVar5) {
      __size = puVar2[2] * 2;
      uVar1 = lVar4 + sVar5 + 0x3e0;
      if (__size <= uVar1) {
        __size = uVar1;
      }
      puVar2[2] = __size;
      pvVar3 = realloc(pvVar3,__size);
      *puVar2 = pvVar3;
      if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = puVar2[1];
    }
    memcpy((void *)((long)pvVar3 + lVar4),__src,sVar5);
    lVar4 = puVar2[1] + sVar5;
    puVar2[1] = lVar4;
  }
  pvVar3 = (void *)*puVar2;
  if ((ulong)puVar2[2] < lVar4 + 1U) {
    sVar5 = puVar2[2] * 2;
    if (sVar5 <= lVar4 + 0x3e1U) {
      sVar5 = lVar4 + 0x3e1U;
    }
    puVar2[2] = sVar5;
    pvVar3 = realloc(pvVar3,sVar5);
    *puVar2 = pvVar3;
    if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = puVar2[1];
  }
  *(undefined1 *)((long)pvVar3 + lVar4) = 0x27;
  puVar2[1] = puVar2[1] + 1;
  return;
}


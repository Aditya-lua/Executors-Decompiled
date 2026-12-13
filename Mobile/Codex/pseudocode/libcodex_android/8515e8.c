// function: FUN_008515e8
// address: 0x8515e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_008515e8(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  ulong uVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  long *__ptr;
  size_t __size;
  undefined8 uVar5;
  undefined8 uVar6;
  size_t sVar7;
  void *__src;
  void *pvVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  
  pvVar8 = *(void **)(param_1 + 0x1330);
  lVar4 = *(long *)((long)pvVar8 + 8);
  puVar2 = pvVar8;
  if (lVar4 - 4000U < 0xfffffffffffff00f || lVar4 == -0x51) {
    puVar2 = malloc(0x1000);
    if (puVar2 == (void *)0x0) {
      plVar3 = (long *)FUN_00841250();
      lVar4 = *plVar3;
      if ((ulong)plVar3[1] <= (ulong)(*(long *)(lVar4 + 0x2a0) - *(long *)(lVar4 + 0x298) >> 3)) {
        __ptr = (long *)plVar3[2];
        *(long *)(lVar4 + 0x2a0) = *(long *)(lVar4 + 0x298) + plVar3[1] * 8;
        if (__ptr == plVar3 + 5) {
          return;
        }
        free(__ptr);
        return;
      }
      FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0xa4f,
                   &DAT_0014dbe6);
      auVar15 = FUN_002446c0();
      puVar2 = auVar15._8_8_;
      lVar4 = puVar2[1];
      pvVar8 = (void *)*puVar2;
      if ((ulong)puVar2[2] < lVar4 + 8U) {
        sVar7 = puVar2[2] * 2;
        if (sVar7 <= lVar4 + 1000U) {
          sVar7 = lVar4 + 1000U;
        }
        puVar2[2] = sVar7;
        pvVar8 = realloc(pvVar8,sVar7);
        *puVar2 = pvVar8;
        if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar4 = puVar2[1];
      }
      *(undefined8 *)((long)pvVar8 + lVar4) = 0x64656d616e6e7527;
      lVar4 = puVar2[1] + 8;
      puVar2[1] = lVar4;
      sVar7 = *(size_t *)(auVar15._0_8_ + 0x18);
      if (sVar7 != 0) {
        __src = *(void **)(auVar15._0_8_ + 0x10);
        pvVar8 = (void *)*puVar2;
        if ((ulong)puVar2[2] < lVar4 + sVar7) {
          __size = puVar2[2] * 2;
          uVar1 = lVar4 + sVar7 + 0x3e0;
          if (__size <= uVar1) {
            __size = uVar1;
          }
          puVar2[2] = __size;
          pvVar8 = realloc(pvVar8,__size);
          *puVar2 = pvVar8;
          if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          lVar4 = puVar2[1];
        }
        memcpy((void *)((long)pvVar8 + lVar4),__src,sVar7);
        lVar4 = puVar2[1] + sVar7;
        puVar2[1] = lVar4;
      }
      pvVar8 = (void *)*puVar2;
      if ((ulong)puVar2[2] < lVar4 + 1U) {
        sVar7 = puVar2[2] * 2;
        if (sVar7 <= lVar4 + 0x3e1U) {
          sVar7 = lVar4 + 0x3e1U;
        }
        puVar2[2] = sVar7;
        pvVar8 = realloc(pvVar8,sVar7);
        *puVar2 = pvVar8;
        if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar4 = puVar2[1];
      }
      *(undefined1 *)((long)pvVar8 + lVar4) = 0x27;
      puVar2[1] = puVar2[1] + 1;
      return;
    }
    lVar4 = 0;
    *puVar2 = pvVar8;
    puVar2[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar2;
  }
  *(long *)((long)puVar2 + 8) = lVar4 + 0x50;
  uVar5 = *param_3;
  *(undefined ***)((long)puVar2 + lVar4 + 0x10) = &PTR_LAB_00874650;
  *(undefined1 *)((long)puVar2 + lVar4 + 0x18) = 0x34;
  uVar6 = *param_5;
  uVar10 = param_2[1];
  uVar9 = *param_2;
  uVar12 = param_4[1];
  uVar11 = *param_4;
  uVar14 = param_6[1];
  uVar13 = *param_6;
  *(undefined8 *)((long)puVar2 + lVar4 + 0x30) = uVar5;
  *(undefined8 *)((long)puVar2 + lVar4 + 0x28) = uVar10;
  *(undefined8 *)((long)puVar2 + lVar4 + 0x20) = uVar9;
  *(ushort *)((long)puVar2 + lVar4 + 0x19) =
       *(ushort *)((long)puVar2 + lVar4 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar2 + lVar4 + 0x40) = uVar12;
  *(undefined8 *)((long)puVar2 + lVar4 + 0x38) = uVar11;
  *(undefined8 *)((long)puVar2 + lVar4 + 0x48) = uVar6;
  *(undefined8 *)((long)puVar2 + lVar4 + 0x58) = uVar14;
  *(undefined8 *)((long)puVar2 + lVar4 + 0x50) = uVar13;
  return;
}


// function: FUN_00847624
// address: 0x847624
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00847624(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  size_t __size;
  size_t __n;
  void *pvVar4;
  void *__src;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar4 + 8);
  puVar2 = pvVar4;
  if (lVar3 - 0xfd0U < 0xfffffffffffff00f || lVar3 == -0x21) {
    puVar2 = malloc(0x1000);
    if (puVar2 == (void *)0x0) {
      auVar7 = FUN_00841250();
      puVar2 = auVar7._8_8_;
      __n = *(size_t *)(auVar7._0_8_ + 0x18);
      if (__n != 0) {
        lVar3 = puVar2[1];
        pvVar4 = (void *)*puVar2;
        __src = *(void **)(auVar7._0_8_ + 0x10);
        if ((ulong)puVar2[2] < lVar3 + __n) {
          __size = puVar2[2] * 2;
          uVar1 = lVar3 + __n + 0x3e0;
          if (__size <= uVar1) {
            __size = uVar1;
          }
          puVar2[2] = __size;
          pvVar4 = realloc(pvVar4,__size);
          *puVar2 = pvVar4;
          if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          lVar3 = puVar2[1];
        }
        memcpy((void *)((long)pvVar4 + lVar3),__src,__n);
        puVar2[1] = puVar2[1] + __n;
      }
      return;
    }
    lVar3 = 0;
    *puVar2 = pvVar4;
    puVar2[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar2;
  }
  *(long *)((long)puVar2 + 8) = lVar3 + 0x20;
  *(undefined ***)((long)puVar2 + lVar3 + 0x10) = &PTR_LAB_00873630;
  *(undefined1 *)((long)puVar2 + lVar3 + 0x18) = 8;
  uVar6 = param_2[1];
  uVar5 = *param_2;
  *(ushort *)((long)puVar2 + lVar3 + 0x19) =
       *(ushort *)((long)puVar2 + lVar3 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x28) = uVar6;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x20) = uVar5;
  return;
}


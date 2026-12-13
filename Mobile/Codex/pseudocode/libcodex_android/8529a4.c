// function: FUN_008529a4
// address: 0x8529a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_008529a4(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  size_t __size;
  size_t sVar4;
  void *pvVar5;
  void *__src;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  
  pvVar5 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar5 + 8);
  puVar2 = pvVar5;
  if (lVar3 - 0xfd0U < 0xfffffffffffff00f || lVar3 == -0x21) {
    puVar2 = malloc(0x1000);
    if (puVar2 == (void *)0x0) {
      auVar8 = FUN_00841250();
      puVar2 = auVar8._8_8_;
      lVar3 = puVar2[1];
      pvVar5 = (void *)*puVar2;
      if ((ulong)puVar2[2] < lVar3 + 2U) {
        sVar4 = puVar2[2] * 2;
        if (sVar4 <= lVar3 + 0x3e2U) {
          sVar4 = lVar3 + 0x3e2U;
        }
        puVar2[2] = sVar4;
        pvVar5 = realloc(pvVar5,sVar4);
        *puVar2 = pvVar5;
        if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar3 = puVar2[1];
      }
      *(undefined2 *)((long)pvVar5 + lVar3) = 0x7066;
      lVar3 = puVar2[1] + 2;
      puVar2[1] = lVar3;
      sVar4 = *(size_t *)(auVar8._0_8_ + 0x18);
      if (sVar4 != 0) {
        __src = *(void **)(auVar8._0_8_ + 0x10);
        pvVar5 = (void *)*puVar2;
        if ((ulong)puVar2[2] < lVar3 + sVar4) {
          __size = puVar2[2] * 2;
          uVar1 = lVar3 + sVar4 + 0x3e0;
          if (__size <= uVar1) {
            __size = uVar1;
          }
          puVar2[2] = __size;
          pvVar5 = realloc(pvVar5,__size);
          *puVar2 = pvVar5;
          if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          lVar3 = puVar2[1];
        }
        memcpy((void *)((long)pvVar5 + lVar3),__src,sVar4);
        puVar2[1] = puVar2[1] + sVar4;
      }
      return;
    }
    lVar3 = 0;
    *puVar2 = pvVar5;
    puVar2[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar2;
  }
  *(long *)((long)puVar2 + 8) = lVar3 + 0x20;
  *(undefined ***)((long)puVar2 + lVar3 + 0x10) = &PTR_LAB_008747a0;
  *(undefined1 *)((long)puVar2 + lVar3 + 0x18) = 0x43;
  uVar7 = param_2[1];
  uVar6 = *param_2;
  *(ushort *)((long)puVar2 + lVar3 + 0x19) =
       *(ushort *)((long)puVar2 + lVar3 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x28) = uVar7;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x20) = uVar6;
  return;
}


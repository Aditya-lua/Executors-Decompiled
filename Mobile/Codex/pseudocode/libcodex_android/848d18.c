// function: FUN_00848d18
// address: 0x848d18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00848d18(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  size_t __n;
  undefined8 *__src;
  void *pvVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  
  pvVar5 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar5 + 8);
  puVar1 = pvVar5;
  if (lVar3 - 0xfd0U < 0xfffffffffffff00f || lVar3 == -0x21) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
      auVar7 = FUN_00841250();
      puVar2 = auVar7._0_8_;
      puVar1 = (undefined8 *)puVar2[1];
      if (puVar1 == (undefined8 *)puVar2[2]) {
        __src = (undefined8 *)*puVar2;
        __n = (long)puVar1 - (long)__src;
        if (__src == puVar2 + 3) {
          pvVar5 = malloc(__n * 2);
          if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (puVar1 != __src) {
            memmove(pvVar5,__src,__n);
          }
          *puVar2 = pvVar5;
        }
        else {
          pvVar5 = realloc(__src,__n * 2);
          *puVar2 = pvVar5;
          if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        puVar1 = (undefined8 *)((long)pvVar5 + __n);
        puVar2[1] = puVar1;
        puVar2[2] = (void *)((long)pvVar5 + ((long)__n >> 2) * 8);
      }
      uVar4 = *auVar7._8_8_;
      puVar2[1] = puVar1 + 1;
      *puVar1 = uVar4;
      return;
    }
    lVar3 = 0;
    *puVar1 = pvVar5;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar3 + 0x20;
  *(undefined ***)((long)puVar1 + lVar3 + 0x10) = &PTR_LAB_00873630;
  *(undefined1 *)((long)puVar1 + lVar3 + 0x18) = 8;
  uVar6 = param_2[1];
  uVar4 = *param_2;
  *(ushort *)((long)puVar1 + lVar3 + 0x19) =
       *(ushort *)((long)puVar1 + lVar3 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar3 + 0x28) = uVar6;
  *(undefined8 *)((long)puVar1 + lVar3 + 0x20) = uVar4;
  return;
}


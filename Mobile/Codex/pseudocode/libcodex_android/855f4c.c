// function: FUN_00855f4c
// address: 0x855f4c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00855f4c(long param_1,undefined8 *param_2,undefined1 *param_3,undefined4 *param_4)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  size_t sVar7;
  size_t __size;
  void *pvVar8;
  undefined1 auVar9 [16];
  
  pvVar8 = *(void **)(param_1 + 0x1330);
  lVar5 = *(long *)((long)pvVar8 + 8);
  puVar4 = pvVar8;
  if (lVar5 - 0xfd0U < 0xfffffffffffff00f || lVar5 == -0x21) {
    puVar4 = malloc(0x1000);
    if (puVar4 == (void *)0x0) {
      auVar9 = FUN_00841250();
      puVar4 = auVar9._8_8_;
      if (*(char *)(auVar9._0_8_ + 0x18) != '\0') {
        lVar5 = puVar4[1];
        pvVar8 = (void *)*puVar4;
        if ((ulong)puVar4[2] < lVar5 + 1U) {
          sVar7 = puVar4[2] * 2;
          if (sVar7 <= lVar5 + 0x3e1U) {
            sVar7 = lVar5 + 0x3e1U;
          }
          puVar4[2] = sVar7;
          pvVar8 = realloc(pvVar8,sVar7);
          *puVar4 = pvVar8;
          if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          lVar5 = puVar4[1];
        }
        *(undefined1 *)((long)pvVar8 + lVar5) = 0x7e;
        puVar4[1] = puVar4[1] + 1;
      }
      auVar9 = (**(code **)(**(long **)(auVar9._0_8_ + 0x10) + 0x30))();
      sVar7 = auVar9._8_8_;
      if (sVar7 != 0) {
        lVar5 = puVar4[1];
        pvVar8 = (void *)*puVar4;
        if ((ulong)puVar4[2] < lVar5 + sVar7) {
          __size = puVar4[2] * 2;
          uVar1 = lVar5 + sVar7 + 0x3e0;
          if (__size <= uVar1) {
            __size = uVar1;
          }
          puVar4[2] = __size;
          pvVar8 = realloc(pvVar8,__size);
          *puVar4 = pvVar8;
          if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          lVar5 = puVar4[1];
        }
        memcpy((void *)((long)pvVar8 + lVar5),auVar9._0_8_,sVar7);
        puVar4[1] = puVar4[1] + sVar7;
      }
      return;
    }
    lVar5 = 0;
    *puVar4 = pvVar8;
    puVar4[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar4;
  }
  uVar6 = *param_2;
  *(long *)((long)puVar4 + 8) = lVar5 + 0x20;
  *(undefined ***)((long)puVar4 + lVar5 + 0x10) = &PTR_LAB_00875220;
  uVar3 = *param_3;
  *(undefined8 *)((long)puVar4 + lVar5 + 0x20) = uVar6;
  *(undefined1 *)((long)puVar4 + lVar5 + 0x18) = 0x31;
  uVar2 = *param_4;
  *(undefined1 *)((long)puVar4 + lVar5 + 0x28) = uVar3;
  *(ushort *)((long)puVar4 + lVar5 + 0x19) =
       *(ushort *)((long)puVar4 + lVar5 + 0x19) & 0xf000 | 0x540;
  *(undefined4 *)((long)puVar4 + lVar5 + 0x2c) = uVar2;
  return;
}


// function: FUN_008565e4
// address: 0x8565e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_008565e4(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  size_t __size;
  undefined8 uVar4;
  long *plVar5;
  void *pvVar6;
  undefined1 auVar7 [16];
  
  pvVar6 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar6 + 8);
  puVar1 = pvVar6;
  if (lVar2 - 0xfd0U < 0xfffffffffffff00f || lVar2 == -0x21) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
      auVar7 = FUN_00841250();
      puVar1 = auVar7._8_8_;
      plVar5 = *(long **)(auVar7._0_8_ + 0x10);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      if ((*(ushort *)((long)plVar5 + 9) & 0xc0) != 0x40) {
        (**(code **)(*plVar5 + 0x28))(plVar5,puVar1);
      }
      lVar2 = puVar1[1];
      pvVar6 = (void *)*puVar1;
      if ((ulong)puVar1[2] < lVar2 + 2U) {
        __size = puVar1[2] * 2;
        if (__size <= lVar2 + 0x3e2U) {
          __size = lVar2 + 0x3e2U;
        }
        puVar1[2] = __size;
        pvVar6 = realloc(pvVar6,__size);
        *puVar1 = pvVar6;
        if (pvVar6 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar2 = puVar1[1];
      }
      *(undefined2 *)((long)pvVar6 + lVar2) = 0x3a3a;
      plVar5 = *(long **)(auVar7._0_8_ + 0x18);
      lVar2 = *plVar5;
      puVar1[1] = puVar1[1] + 2;
      (**(code **)(lVar2 + 0x20))(plVar5,puVar1);
      if ((*(ushort *)((long)plVar5 + 9) & 0xc0) == 0x40) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00856788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar5 + 0x28))(plVar5,puVar1);
      return;
    }
    lVar2 = 0;
    *puVar1 = pvVar6;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_LAB_008753e0;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x1a;
  uVar3 = *param_2;
  uVar4 = *param_3;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = uVar4;
  return;
}


// function: FUN_00856538
// address: 0x856538
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00856538(long param_1,char *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  size_t sVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  void *pvVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  
  pvVar7 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar7 + 8);
  puVar1 = pvVar7;
  if (lVar3 - 0xfd0U < 0xfffffffffffff00f || lVar3 == -0x21) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
      auVar9 = FUN_00841250();
      pvVar7 = *(void **)(auVar9._0_8_ + 0x1330);
      lVar3 = *(long *)((long)pvVar7 + 8);
      puVar1 = pvVar7;
      if (lVar3 - 0xfd0U < 0xfffffffffffff00f || lVar3 == -0x21) {
        puVar1 = malloc(0x1000);
        if (puVar1 == (void *)0x0) {
          auVar9 = FUN_00841250();
          puVar1 = auVar9._8_8_;
          plVar8 = *(long **)(auVar9._0_8_ + 0x10);
          (**(code **)(*plVar8 + 0x20))(plVar8);
          if ((*(ushort *)((long)plVar8 + 9) & 0xc0) != 0x40) {
            (**(code **)(*plVar8 + 0x28))(plVar8,puVar1);
          }
          lVar3 = puVar1[1];
          pvVar7 = (void *)*puVar1;
          if ((ulong)puVar1[2] < lVar3 + 2U) {
            sVar2 = puVar1[2] * 2;
            if (sVar2 <= lVar3 + 0x3e2U) {
              sVar2 = lVar3 + 0x3e2U;
            }
            puVar1[2] = sVar2;
            pvVar7 = realloc(pvVar7,sVar2);
            *puVar1 = pvVar7;
            if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar3 = puVar1[1];
          }
          *(undefined2 *)((long)pvVar7 + lVar3) = 0x3a3a;
          plVar8 = *(long **)(auVar9._0_8_ + 0x18);
          lVar3 = *plVar8;
          puVar1[1] = puVar1[1] + 2;
          puVar6 = (undefined8 *)(**(code **)(lVar3 + 0x20))(plVar8,puVar1);
          if ((*(ushort *)((long)plVar8 + 9) & 0xc0) == 0x40) {
            return puVar6;
          }
                    /* WARNING: Could not recover jumptable at 0x00856788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          puVar1 = (undefined8 *)(**(code **)(*plVar8 + 0x28))(plVar8,puVar1);
          return puVar1;
        }
        lVar3 = 0;
        *puVar1 = pvVar7;
        puVar1[1] = 0;
        *(undefined8 **)(auVar9._0_8_ + 0x1330) = puVar1;
      }
      *(long *)((long)puVar1 + 8) = lVar3 + 0x20;
      puVar6 = (undefined8 *)((long)puVar1 + lVar3 + 0x10);
      *puVar6 = &PTR_LAB_008753e0;
      *(undefined1 *)((long)puVar1 + lVar3 + 0x18) = 0x1a;
      uVar4 = *auVar9._8_8_;
      uVar5 = *param_3;
      *(ushort *)((long)puVar1 + lVar3 + 0x19) =
           *(ushort *)((long)puVar1 + lVar3 + 0x19) & 0xf000 | 0x540;
      *(undefined8 *)((long)puVar1 + lVar3 + 0x20) = uVar4;
      *(undefined8 *)((long)puVar1 + lVar3 + 0x28) = uVar5;
      return puVar6;
    }
    lVar3 = 0;
    *puVar1 = pvVar7;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar3 + 0x20;
  sVar2 = strlen(param_2);
  puVar6 = (undefined8 *)((long)puVar1 + lVar3 + 0x10);
  *puVar6 = &PTR_LAB_00873630;
  *(undefined1 *)((long)puVar1 + lVar3 + 0x18) = 8;
  *(char **)((long)puVar1 + lVar3 + 0x20) = param_2;
  *(size_t *)((long)puVar1 + lVar3 + 0x28) = sVar2;
  *(ushort *)((long)puVar1 + lVar3 + 0x19) =
       *(ushort *)((long)puVar1 + lVar3 + 0x19) & 0xf000 | 0x540;
  return puVar6;
}


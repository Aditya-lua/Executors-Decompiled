// function: FUN_00859c78
// address: 0x859c78
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00859c78(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  size_t sVar5;
  long *plVar6;
  void *pvVar7;
  undefined1 auVar8 [16];
  
  pvVar7 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar7 + 8);
  puVar1 = pvVar7;
  if (lVar2 - 0xfd0U < 0xfffffffffffff00f || lVar2 == -0x21) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
      auVar8 = FUN_00841250();
      pvVar7 = *(void **)(auVar8._0_8_ + 0x1330);
      lVar2 = *(long *)((long)pvVar7 + 8);
      puVar1 = pvVar7;
      if (lVar2 - 0xfd0U < 0xfffffffffffff00f || lVar2 == -0x21) {
        puVar1 = malloc(0x1000);
        if (puVar1 == (void *)0x0) {
          auVar8 = FUN_00841250();
          puVar1 = auVar8._8_8_;
          lVar2 = puVar1[1];
          pvVar7 = (void *)*puVar1;
          if ((ulong)puVar1[2] < lVar2 + 0xdU) {
            sVar5 = puVar1[2] * 2;
            if (sVar5 <= lVar2 + 0x3edU) {
              sVar5 = lVar2 + 0x3edU;
            }
            puVar1[2] = sVar5;
            pvVar7 = realloc(pvVar7,sVar5);
            *puVar1 = pvVar7;
            if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar2 = puVar1[1];
          }
          builtin_strncpy((char *)((long)pvVar7 + lVar2),"pixel vector[",0xd);
          plVar6 = *(long **)(auVar8._0_8_ + 0x10);
          lVar2 = *plVar6;
          puVar1[1] = puVar1[1] + 0xd;
          (**(code **)(lVar2 + 0x20))(plVar6,puVar1);
          if ((*(ushort *)((long)plVar6 + 9) & 0xc0) != 0x40) {
            (**(code **)(*plVar6 + 0x28))(plVar6,puVar1);
          }
          lVar2 = puVar1[1];
          pvVar7 = (void *)*puVar1;
          if ((ulong)puVar1[2] < lVar2 + 1U) {
            sVar5 = puVar1[2] * 2;
            if (sVar5 <= lVar2 + 0x3e1U) {
              sVar5 = lVar2 + 0x3e1U;
            }
            puVar1[2] = sVar5;
            pvVar7 = realloc(pvVar7,sVar5);
            *puVar1 = pvVar7;
            if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar2 = puVar1[1];
          }
          *(undefined1 *)((long)pvVar7 + lVar2) = 0x5d;
          puVar1[1] = puVar1[1] + 1;
          return;
        }
        lVar2 = 0;
        *puVar1 = pvVar7;
        puVar1[1] = 0;
        *(undefined8 **)(auVar8._0_8_ + 0x1330) = puVar1;
      }
      *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
      *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_LAB_00875d10;
      *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x1d;
      uVar3 = *auVar8._8_8_;
      uVar4 = *param_3;
      *(ushort *)((long)puVar1 + lVar2 + 0x19) =
           *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
      *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
      *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = uVar4;
      return;
    }
    lVar2 = 0;
    *puVar1 = pvVar7;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_LAB_00875ca0;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x1e;
  uVar3 = *param_2;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
  return;
}


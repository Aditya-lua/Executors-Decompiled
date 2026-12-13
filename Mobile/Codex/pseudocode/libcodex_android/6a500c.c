// function: FUN_006a500c
// address: 0x6a500c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006a500c(undefined1 *param_1,undefined1 *param_2)

{
  ulong uVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  cVar2 = param_1[0x30];
  if (cVar2 == param_2[0x30]) {
    if (cVar2 != '\0') {
      pbVar5 = param_1 + 8;
      *param_1 = *param_2;
      if (param_1 != param_2) {
        bVar3 = param_2[8];
        if ((*pbVar5 & 1) == 0) {
          if ((bVar3 & 1) == 0) {
            uVar9 = *(undefined8 *)(param_2 + 0x10);
            uVar8 = *(undefined8 *)(param_2 + 8);
            *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
            *(undefined8 *)(param_1 + 0x10) = uVar9;
            *(undefined8 *)pbVar5 = uVar8;
          }
          else {
            FUN_0026a954(pbVar5,*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x10));
          }
        }
        else {
          uVar1 = (ulong)(bVar3 >> 1);
          puVar4 = param_2 + 9;
          if ((bVar3 & 1) != 0) {
            uVar1 = *(ulong *)(param_2 + 0x10);
            puVar4 = *(undefined1 **)(param_2 + 0x18);
          }
          FUN_0026a9fc(pbVar5,puVar4,uVar1);
        }
      }
      uVar9 = *(undefined8 *)(param_2 + 0x28);
      uVar8 = *(undefined8 *)(param_2 + 0x20);
      if (*(long *)(param_2 + 0x28) != 0) {
        FUN_0085c940(1,*(long *)(param_2 + 0x28) + 8);
      }
      plVar7 = *(long **)(param_1 + 0x28);
      *(undefined8 *)(param_1 + 0x28) = uVar9;
      *(undefined8 *)(param_1 + 0x20) = uVar8;
      if ((plVar7 != (long *)0x0) &&
         (lVar6 = FUN_0085c9a0(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        FUN_0081a3bc(plVar7);
        return;
      }
    }
  }
  else {
    if (cVar2 == '\0') {
      *param_1 = *param_2;
      if ((param_2[8] & 1) == 0) {
        uVar9 = *(undefined8 *)(param_2 + 0x10);
        uVar8 = *(undefined8 *)(param_2 + 8);
        *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
        *(undefined8 *)(param_1 + 0x10) = uVar9;
        *(undefined8 *)(param_1 + 8) = uVar8;
        lVar6 = *(long *)(param_2 + 0x28);
        uVar8 = *(undefined8 *)(param_2 + 0x20);
        *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
        *(undefined8 *)(param_1 + 0x20) = uVar8;
      }
      else {
        FUN_0024a7cc(param_1 + 8,*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x10));
        lVar6 = *(long *)(param_2 + 0x28);
        uVar8 = *(undefined8 *)(param_2 + 0x20);
        *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
        *(undefined8 *)(param_1 + 0x20) = uVar8;
      }
      if (lVar6 != 0) {
        FUN_0085c940(1,lVar6 + 8);
      }
      param_1[0x30] = 1;
      return;
    }
    plVar7 = *(long **)(param_1 + 0x28);
    if ((plVar7 != (long *)0x0) && (lVar6 = FUN_0085c9a0(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_0081a3bc(plVar7);
    }
    if ((param_1[8] & 1) != 0) {
      free(*(void **)(param_1 + 0x18));
    }
    param_1[0x30] = 0;
  }
  return;
}


// function: FUN_008532bc
// address: 0x8532bc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_008532bc(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  void *pvVar4;
  long lVar5;
  size_t sVar6;
  long *plVar7;
  uint uVar8;
  long lVar9;
  
  plVar7 = *(long **)(param_1 + 0x10);
  lVar9 = param_2[1];
  uVar1 = *(undefined4 *)(param_2 + 3);
  uVar2 = *(undefined4 *)((long)param_2 + 0x1c);
  lVar5 = *plVar7;
  param_2[3] = 0xffffffffffffffff;
                    /* try { // try from 008532fc to 00853327 has its CatchHandler @ 00853464 */
  (**(code **)(lVar5 + 0x20))(plVar7);
  if ((*(ushort *)((long)plVar7 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar7 + 0x28))(plVar7,param_2);
  }
  uVar3 = *(uint *)((long)param_2 + 0x1c);
  if (uVar3 == 0xffffffff) {
    lVar9 = param_2[1];
    pvVar4 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar9 + 3U) {
      sVar6 = param_2[2] * 2;
      if (sVar6 <= lVar9 + 0x3e3U) {
        sVar6 = lVar9 + 0x3e3U;
      }
      param_2[2] = sVar6;
      pvVar4 = realloc(pvVar4,sVar6);
      *param_2 = pvVar4;
      if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar9 = param_2[1];
    }
    *(undefined1 *)((undefined2 *)((long)pvVar4 + lVar9) + 1) = 0x2e;
    *(undefined2 *)((long)pvVar4 + lVar9) = 0x2e2e;
    lVar9 = param_2[1] + 3;
  }
  else if (uVar3 != 0) {
    if (1 < uVar3) {
      uVar8 = 1;
      do {
        lVar9 = param_2[1];
        pvVar4 = (void *)*param_2;
        if ((ulong)param_2[2] < lVar9 + 2U) {
          sVar6 = param_2[2] * 2;
          if (sVar6 <= lVar9 + 0x3e2U) {
            sVar6 = lVar9 + 0x3e2U;
          }
          param_2[2] = sVar6;
          pvVar4 = realloc(pvVar4,sVar6);
          *param_2 = pvVar4;
          if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          lVar9 = param_2[1];
        }
        *(undefined2 *)((long)pvVar4 + lVar9) = 0x202c;
        plVar7 = *(long **)(param_1 + 0x10);
        *(uint *)(param_2 + 3) = uVar8;
        lVar9 = *plVar7;
        param_2[1] = param_2[1] + 2;
                    /* try { // try from 008533b0 to 008533df has its CatchHandler @ 0085346c */
        (**(code **)(lVar9 + 0x20))(plVar7,param_2);
        if ((*(ushort *)((long)plVar7 + 9) & 0xc0) != 0x40) {
          (**(code **)(*plVar7 + 0x28))(plVar7,param_2);
        }
        uVar8 = uVar8 + 1;
      } while (uVar3 != uVar8);
    }
    goto LAB_0085343c;
  }
  param_2[1] = lVar9;
LAB_0085343c:
  *(undefined4 *)(param_2 + 3) = uVar1;
  *(undefined4 *)((long)param_2 + 0x1c) = uVar2;
  return;
}


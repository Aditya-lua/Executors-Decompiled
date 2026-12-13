// function: FUN_006a47e0
// address: 0x6a47e0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006a47e0(undefined8 *param_1,ulong param_2,undefined8 *param_3)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *__ptr;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  undefined1 auVar12 [16];
  
  if (param_2 == 0) {
    pvVar1 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar1 != (void *)0x0) {
      free(pvVar1);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
      auVar12 = FUN_00266a44();
      plVar4 = auVar12._8_8_;
      puVar2 = auVar12._0_8_;
      if (puVar2[1] != 0) {
        memset((void *)*puVar2,0,puVar2[1] << 3);
        plVar7 = (long *)puVar2[2];
        puVar2[2] = 0;
        puVar2[3] = 0;
        while (plVar7 != (long *)0x0) {
          if (plVar4 == param_3) goto LAB_006a4a24;
          lVar11 = *plVar7;
          *(undefined1 *)(plVar7 + 2) = *(undefined1 *)(plVar4 + 2);
          *(undefined4 *)((long)plVar7 + 0x14) = *(undefined4 *)((long)plVar4 + 0x14);
          FUN_006a4ad4(puVar2,plVar7);
          plVar4 = (long *)*plVar4;
          plVar7 = (long *)lVar11;
        }
      }
      goto LAB_006a4a6c;
    }
    pvVar1 = (void *)FUN_00860984(param_2 << 3);
    __ptr = (void *)*param_1;
    *param_1 = pvVar1;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      pvVar1 = (void *)*param_1;
    }
    param_1[1] = param_2;
    memset(pvVar1,0,param_2 << 3);
    plVar7 = param_1 + 2;
    plVar4 = (long *)*plVar7;
    if (plVar4 != (long *)0x0) {
      uVar6 = param_2 - 1;
      uVar5 = plVar4[1];
      if ((param_2 & uVar6) == 0) {
        *(long **)((long)pvVar1 + (uVar5 & uVar6) * 8) = plVar7;
        uVar5 = uVar5 & uVar6;
        while (plVar7 = (long *)*plVar4, plVar7 != (long *)0x0) {
          uVar8 = plVar7[1] & uVar6;
          if (uVar8 == uVar5) {
            plVar4 = plVar7;
          }
          else {
            plVar10 = plVar7;
            if (*(long *)((long)pvVar1 + uVar8 * 8) == 0) {
              *(long **)((long)pvVar1 + uVar8 * 8) = plVar4;
              plVar4 = plVar7;
              uVar5 = uVar8;
            }
            else {
              do {
                plVar9 = plVar10;
                plVar10 = (long *)*plVar9;
                if (plVar10 == (long *)0x0) break;
              } while ((char)plVar7[2] == (char)plVar10[2]);
              *plVar4 = (long)plVar10;
              *plVar9 = **(long **)((long)pvVar1 + uVar8 * 8);
              **(undefined8 **)((long)pvVar1 + uVar8 * 8) = plVar7;
            }
          }
        }
      }
      else {
        if (param_2 <= uVar5) {
          uVar6 = 0;
          if (param_2 != 0) {
            uVar6 = uVar5 / param_2;
          }
          uVar5 = uVar5 - uVar6 * param_2;
        }
        *(long **)((long)pvVar1 + uVar5 * 8) = plVar7;
        while (plVar7 = (long *)*plVar4, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (param_2 <= uVar6) {
            uVar8 = 0;
            if (param_2 != 0) {
              uVar8 = uVar6 / param_2;
            }
            uVar6 = uVar6 - uVar8 * param_2;
          }
          if (uVar6 == uVar5) {
            plVar4 = plVar7;
          }
          else {
            plVar10 = plVar7;
            if (*(long *)((long)pvVar1 + uVar6 * 8) == 0) {
              *(long **)((long)pvVar1 + uVar6 * 8) = plVar4;
              plVar4 = plVar7;
              uVar5 = uVar6;
            }
            else {
              do {
                plVar9 = plVar10;
                plVar10 = (long *)*plVar9;
                if (plVar10 == (long *)0x0) break;
              } while (*(char *)(plVar7 + 2) == *(char *)(plVar10 + 2));
              *plVar4 = (long)plVar10;
              *plVar9 = **(long **)((long)pvVar1 + uVar6 * 8);
              **(long **)((long)pvVar1 + uVar6 * 8) = (long)plVar7;
            }
          }
        }
      }
    }
  }
  return;
LAB_006a4a24:
  do {
    pvVar1 = (void *)*plVar7;
    free(plVar7);
    plVar7 = pvVar1;
  } while (pvVar1 != (void *)0x0);
LAB_006a4a6c:
  for (; plVar4 != param_3; plVar4 = (long *)*plVar4) {
    puVar3 = (undefined8 *)FUN_00860984(0x18);
    *puVar3 = 0;
    uVar5 = plVar4[2];
    puVar3[1] = uVar5 & 0xff;
    puVar3[2] = uVar5;
    FUN_006a4ad4(puVar2,puVar3);
  }
  return;
}


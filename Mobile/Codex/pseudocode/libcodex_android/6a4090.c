// function: FUN_006a4090
// address: 0x6a4090
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006a4090(undefined8 *param_1,ulong param_2)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  void *pvVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void *__ptr;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  long *plVar14;
  long *plVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  
  if (param_2 == 0) {
    pvVar4 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar4 != (void *)0x0) {
      free(pvVar4);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
      auVar17 = FUN_00266a44();
      pbVar6 = auVar17._8_8_;
      lVar3 = tpidr_el0;
      lVar8 = *(long *)(lVar3 + 0x28);
      puVar5 = (undefined8 *)FUN_00860984(0x30);
      bVar2 = *pbVar6;
      bVar1 = pbVar6[8];
      *puVar5 = 0;
      puVar5[1] = 0;
      *(byte *)(puVar5 + 2) = bVar2;
      if ((bVar1 & 1) == 0) {
        uVar16 = *(undefined8 *)(pbVar6 + 8);
        uVar10 = *(undefined8 *)(pbVar6 + 0x18);
        puVar5[4] = *(undefined8 *)(pbVar6 + 0x10);
        puVar5[3] = uVar16;
        puVar5[5] = uVar10;
      }
      else {
        FUN_0024a7cc(puVar5 + 3,*(undefined8 *)(pbVar6 + 0x18),*(undefined8 *)(pbVar6 + 0x10));
        bVar2 = *(byte *)(puVar5 + 2);
      }
      puVar5[1] = (ulong)bVar2;
      FUN_006a3cc8(auVar17._0_8_,puVar5);
      if (*(long *)(lVar3 + 0x28) != lVar8) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    pvVar4 = (void *)FUN_00860984(param_2 << 3);
    __ptr = (void *)*param_1;
    *param_1 = pvVar4;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      pvVar4 = (void *)*param_1;
    }
    param_1[1] = param_2;
    memset(pvVar4,0,param_2 << 3);
    plVar12 = param_1 + 2;
    plVar7 = (long *)*plVar12;
    if (plVar7 != (long *)0x0) {
      uVar11 = param_2 - 1;
      uVar9 = plVar7[1];
      if ((param_2 & uVar11) == 0) {
        *(long **)((long)pvVar4 + (uVar9 & uVar11) * 8) = plVar12;
        uVar9 = uVar9 & uVar11;
        while (plVar12 = (long *)*plVar7, plVar12 != (long *)0x0) {
          uVar13 = plVar12[1] & uVar11;
          if (uVar13 == uVar9) {
            plVar7 = plVar12;
          }
          else {
            plVar15 = plVar12;
            if (*(long *)((long)pvVar4 + uVar13 * 8) == 0) {
              *(long **)((long)pvVar4 + uVar13 * 8) = plVar7;
              plVar7 = plVar12;
              uVar9 = uVar13;
            }
            else {
              do {
                plVar14 = plVar15;
                plVar15 = (long *)*plVar14;
                if (plVar15 == (long *)0x0) break;
              } while ((char)plVar12[2] == (char)plVar15[2]);
              *plVar7 = (long)plVar15;
              *plVar14 = **(long **)((long)pvVar4 + uVar13 * 8);
              **(undefined8 **)((long)pvVar4 + uVar13 * 8) = plVar12;
            }
          }
        }
      }
      else {
        if (param_2 <= uVar9) {
          uVar11 = 0;
          if (param_2 != 0) {
            uVar11 = uVar9 / param_2;
          }
          uVar9 = uVar9 - uVar11 * param_2;
        }
        *(long **)((long)pvVar4 + uVar9 * 8) = plVar12;
        while (plVar12 = (long *)*plVar7, plVar12 != (long *)0x0) {
          uVar11 = plVar12[1];
          if (param_2 <= uVar11) {
            uVar13 = 0;
            if (param_2 != 0) {
              uVar13 = uVar11 / param_2;
            }
            uVar11 = uVar11 - uVar13 * param_2;
          }
          if (uVar11 == uVar9) {
            plVar7 = plVar12;
          }
          else {
            plVar15 = plVar12;
            if (*(long *)((long)pvVar4 + uVar11 * 8) == 0) {
              *(long **)((long)pvVar4 + uVar11 * 8) = plVar7;
              plVar7 = plVar12;
              uVar9 = uVar11;
            }
            else {
              do {
                plVar14 = plVar15;
                plVar15 = (long *)*plVar14;
                if (plVar15 == (long *)0x0) break;
              } while (*(char *)(plVar12 + 2) == *(char *)(plVar15 + 2));
              *plVar7 = (long)plVar15;
              *plVar14 = **(long **)((long)pvVar4 + uVar11 * 8);
              **(long **)((long)pvVar4 + uVar11 * 8) = (long)plVar12;
            }
          }
        }
      }
    }
  }
  return;
}


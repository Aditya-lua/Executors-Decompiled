// function: FUN_006a4e44
// address: 0x6a4e44
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006a4e44(undefined8 *param_1,ulong param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 *puVar3;
  void *pvVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  long lVar7;
  undefined1 *puVar8;
  void *__ptr;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  long *plVar14;
  long *plVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  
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
      auVar18 = FUN_00266a44();
      puVar8 = auVar18._8_8_;
      puVar5 = auVar18._0_8_;
      cVar1 = puVar5[0x30];
      if (cVar1 == puVar8[0x30]) {
        if (cVar1 != '\0') {
          pbVar6 = puVar5 + 8;
          *puVar5 = *puVar8;
          if (puVar5 != puVar8) {
            bVar2 = puVar8[8];
            if ((*pbVar6 & 1) == 0) {
              if ((bVar2 & 1) == 0) {
                uVar17 = *(undefined8 *)(puVar8 + 0x10);
                uVar16 = *(undefined8 *)(puVar8 + 8);
                *(undefined8 *)(puVar5 + 0x18) = *(undefined8 *)(puVar8 + 0x18);
                *(undefined8 *)(puVar5 + 0x10) = uVar17;
                *(undefined8 *)pbVar6 = uVar16;
              }
              else {
                FUN_0026a954(pbVar6,*(undefined8 *)(puVar8 + 0x18),*(undefined8 *)(puVar8 + 0x10));
              }
            }
            else {
              uVar10 = (ulong)(bVar2 >> 1);
              puVar3 = puVar8 + 9;
              if ((bVar2 & 1) != 0) {
                uVar10 = *(ulong *)(puVar8 + 0x10);
                puVar3 = *(undefined1 **)(puVar8 + 0x18);
              }
              FUN_0026a9fc(pbVar6,puVar3,uVar10);
            }
          }
          uVar17 = *(undefined8 *)(puVar8 + 0x28);
          uVar16 = *(undefined8 *)(puVar8 + 0x20);
          if (*(long *)(puVar8 + 0x28) != 0) {
            FUN_0085c940(1,*(long *)(puVar8 + 0x28) + 8);
          }
          plVar9 = *(long **)(puVar5 + 0x28);
          *(undefined8 *)(puVar5 + 0x28) = uVar17;
          *(undefined8 *)(puVar5 + 0x20) = uVar16;
          if ((plVar9 != (long *)0x0) &&
             (lVar7 = FUN_0085c9a0(0xffffffffffffffff,plVar9 + 1), lVar7 == 0)) {
            (**(code **)(*plVar9 + 0x10))(plVar9);
            FUN_0081a3bc(plVar9);
            return;
          }
        }
      }
      else {
        if (cVar1 == '\0') {
          *puVar5 = *puVar8;
          if ((puVar8[8] & 1) == 0) {
            uVar17 = *(undefined8 *)(puVar8 + 0x10);
            uVar16 = *(undefined8 *)(puVar8 + 8);
            *(undefined8 *)(puVar5 + 0x18) = *(undefined8 *)(puVar8 + 0x18);
            *(undefined8 *)(puVar5 + 0x10) = uVar17;
            *(undefined8 *)(puVar5 + 8) = uVar16;
            lVar7 = *(long *)(puVar8 + 0x28);
            uVar16 = *(undefined8 *)(puVar8 + 0x20);
            *(undefined8 *)(puVar5 + 0x28) = *(undefined8 *)(puVar8 + 0x28);
            *(undefined8 *)(puVar5 + 0x20) = uVar16;
          }
          else {
            FUN_0024a7cc(puVar5 + 8,*(undefined8 *)(puVar8 + 0x18),*(undefined8 *)(puVar8 + 0x10));
            lVar7 = *(long *)(puVar8 + 0x28);
            uVar16 = *(undefined8 *)(puVar8 + 0x20);
            *(undefined8 *)(puVar5 + 0x28) = *(undefined8 *)(puVar8 + 0x28);
            *(undefined8 *)(puVar5 + 0x20) = uVar16;
          }
          if (lVar7 != 0) {
            FUN_0085c940(1,lVar7 + 8);
          }
          puVar5[0x30] = 1;
          return;
        }
        plVar9 = *(long **)(puVar5 + 0x28);
        if ((plVar9 != (long *)0x0) &&
           (lVar7 = FUN_0085c9a0(0xffffffffffffffff,plVar9 + 1), lVar7 == 0)) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          FUN_0081a3bc(plVar9);
        }
        if ((puVar5[8] & 1) != 0) {
          free(*(void **)(puVar5 + 0x18));
        }
        puVar5[0x30] = 0;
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
    plVar9 = (long *)*plVar12;
    if (plVar9 != (long *)0x0) {
      uVar11 = param_2 - 1;
      uVar10 = plVar9[1];
      if ((param_2 & uVar11) == 0) {
        *(long **)((long)pvVar4 + (uVar10 & uVar11) * 8) = plVar12;
        uVar10 = uVar10 & uVar11;
        while (plVar12 = (long *)*plVar9, plVar12 != (long *)0x0) {
          uVar13 = plVar12[1] & uVar11;
          if (uVar13 == uVar10) {
            plVar9 = plVar12;
          }
          else {
            plVar15 = plVar12;
            if (*(long *)((long)pvVar4 + uVar13 * 8) == 0) {
              *(long **)((long)pvVar4 + uVar13 * 8) = plVar9;
              plVar9 = plVar12;
              uVar10 = uVar13;
            }
            else {
              do {
                plVar14 = plVar15;
                plVar15 = (long *)*plVar14;
                if (plVar15 == (long *)0x0) break;
              } while ((char)plVar12[2] == (char)plVar15[2]);
              *plVar9 = (long)plVar15;
              *plVar14 = **(long **)((long)pvVar4 + uVar13 * 8);
              **(undefined8 **)((long)pvVar4 + uVar13 * 8) = plVar12;
            }
          }
        }
      }
      else {
        if (param_2 <= uVar10) {
          uVar11 = 0;
          if (param_2 != 0) {
            uVar11 = uVar10 / param_2;
          }
          uVar10 = uVar10 - uVar11 * param_2;
        }
        *(long **)((long)pvVar4 + uVar10 * 8) = plVar12;
        while (plVar12 = (long *)*plVar9, plVar12 != (long *)0x0) {
          uVar11 = plVar12[1];
          if (param_2 <= uVar11) {
            uVar13 = 0;
            if (param_2 != 0) {
              uVar13 = uVar11 / param_2;
            }
            uVar11 = uVar11 - uVar13 * param_2;
          }
          if (uVar11 == uVar10) {
            plVar9 = plVar12;
          }
          else {
            plVar15 = plVar12;
            if (*(long *)((long)pvVar4 + uVar11 * 8) == 0) {
              *(long **)((long)pvVar4 + uVar11 * 8) = plVar9;
              plVar9 = plVar12;
              uVar10 = uVar11;
            }
            else {
              do {
                plVar14 = plVar15;
                plVar15 = (long *)*plVar14;
                if (plVar15 == (long *)0x0) break;
              } while (*(char *)(plVar12 + 2) == *(char *)(plVar15 + 2));
              *plVar9 = (long)plVar15;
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


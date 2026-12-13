// function: FUN_006a79b0
// address: 0x6a79b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006a79b0(undefined8 *param_1,int param_2)

{
  ulong uVar1;
  int *piVar2;
  undefined8 *puVar3;
  uint *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  char cVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  void *pvVar12;
  undefined4 *puVar13;
  ulong uVar14;
  undefined8 uVar15;
  void *pvVar16;
  ulong uVar17;
  void *pvVar18;
  size_t sVar19;
  int *piVar20;
  uint *puVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  
  if (param_2 < *(int *)*param_1) {
    return;
  }
  if (*(int *)param_1[1] <= param_2) {
    return;
  }
  puVar10 = (undefined8 *)param_1[2];
  puVar5 = (undefined1 *)param_1[3];
  piVar2 = (int *)puVar10[1];
  if (piVar2 < (int *)puVar10[2]) {
    *piVar2 = param_2;
    piVar20 = piVar2 + 2;
    *(undefined1 *)(piVar2 + 1) = *puVar5;
LAB_006a7aa0:
    puVar10[1] = piVar20;
    return;
  }
  pvVar16 = (void *)*puVar10;
  sVar19 = (long)piVar2 - (long)pvVar16;
  uVar1 = ((long)sVar19 >> 3) + 1;
  if (uVar1 >> 0x3d == 0) {
    uVar17 = (long)puVar10[2] - (long)pvVar16;
    uVar14 = (long)uVar17 >> 2;
    if (uVar14 <= uVar1) {
      uVar14 = uVar1;
    }
    if (0x7ffffffffffffff7 < uVar17) {
      uVar14 = 0x1fffffffffffffff;
    }
    if (uVar14 >> 0x3d == 0) {
      lVar9 = FUN_00860984(uVar14 * 8);
      piVar2 = (int *)(lVar9 + sVar19);
      *piVar2 = param_2;
      piVar20 = piVar2 + 2;
      *(undefined1 *)(piVar2 + 1) = *puVar5;
      memcpy(piVar2 + ((long)sVar19 >> 3) * -2,pvVar16,sVar19);
      *puVar10 = piVar2 + ((long)sVar19 >> 3) * -2;
      puVar10[1] = piVar20;
      puVar10[2] = lVar9 + uVar14 * 8;
      if (pvVar16 != (void *)0x0) {
        free(pvVar16);
      }
      goto LAB_006a7aa0;
    }
  }
  else {
    FUN_0067e464(puVar10);
  }
  puVar10 = (undefined8 *)FUN_00266a44();
  uVar6 = *(uint *)(*(long *)*puVar10 + 4);
  if (uVar6 < *(uint *)puVar10[1]) {
    puVar3 = (undefined8 *)puVar10[2];
    puVar5 = (undefined1 *)puVar10[3];
    puVar4 = (uint *)puVar3[1];
    if (puVar4 < (uint *)puVar3[2]) {
      *puVar4 = uVar6;
      puVar21 = puVar4 + 2;
      *(undefined1 *)(puVar4 + 1) = *puVar5;
    }
    else {
      pvVar16 = (void *)*puVar3;
      sVar19 = (long)puVar4 - (long)pvVar16;
      uVar1 = ((long)sVar19 >> 3) + 1;
      if (uVar1 >> 0x3d != 0) {
        FUN_0067e464(puVar3);
LAB_006a7bd0:
        auVar24 = FUN_00266a44();
        puVar13 = auVar24._8_8_;
        puVar11 = auVar24._0_8_;
        cVar8 = *(char *)(puVar11 + 0x4a);
        if (cVar8 == *(char *)(puVar13 + 0x4a)) {
          if (cVar8 != '\0') {
            FUN_005db5b4(puVar11,puVar13);
            puVar10 = (undefined8 *)(puVar11 + 0x3c);
            pvVar16 = (void *)*puVar10;
            *(undefined8 *)(puVar11 + 0x3a) = *(undefined8 *)(puVar13 + 0x3a);
            if (pvVar16 != (void *)0x0) {
              pvVar18 = *(void **)(puVar11 + 0x3e);
              pvVar12 = pvVar16;
              if (pvVar16 != pvVar18) {
                do {
                  pvVar18 = (void *)((long)pvVar18 + -0xe8);
                  FUN_00526810(pvVar18);
                } while (pvVar18 != pvVar16);
                pvVar12 = (void *)*puVar10;
              }
              *(void **)(puVar11 + 0x3e) = pvVar16;
              free(pvVar12);
              *puVar10 = 0;
              *(undefined8 *)(puVar11 + 0x3e) = 0;
              *(undefined8 *)(puVar11 + 0x40) = 0;
            }
            uVar15 = *(undefined8 *)(puVar13 + 0x3c);
            *(undefined8 *)(puVar11 + 0x3e) = *(undefined8 *)(puVar13 + 0x3e);
            *(undefined8 *)(puVar11 + 0x3c) = uVar15;
            *(undefined8 *)(puVar11 + 0x40) = *(undefined8 *)(puVar13 + 0x40);
            *(undefined8 *)(puVar13 + 0x3e) = 0;
            *(undefined8 *)(puVar13 + 0x40) = 0;
            *(undefined8 *)(puVar13 + 0x3c) = 0;
            pvVar16 = *(void **)(puVar11 + 0x44);
            *(undefined8 *)(puVar11 + 0x42) = *(undefined8 *)(puVar13 + 0x42);
            if (pvVar16 != (void *)0x0) {
              *(void **)(puVar11 + 0x46) = pvVar16;
              free(pvVar16);
              *(undefined8 *)(puVar11 + 0x44) = 0;
              *(undefined8 *)(puVar11 + 0x46) = 0;
              *(undefined8 *)(puVar11 + 0x48) = 0;
            }
            uVar15 = *(undefined8 *)(puVar13 + 0x44);
            *(undefined8 *)(puVar11 + 0x46) = *(undefined8 *)(puVar13 + 0x46);
            *(undefined8 *)(puVar11 + 0x44) = uVar15;
            *(undefined8 *)(puVar11 + 0x48) = *(undefined8 *)(puVar13 + 0x48);
            *(undefined8 *)(puVar13 + 0x44) = 0;
            *(undefined8 *)(puVar13 + 0x46) = 0;
            *(undefined8 *)(puVar13 + 0x48) = 0;
            return;
          }
        }
        else {
          if (cVar8 == '\0') {
            *puVar11 = *puVar13;
            uVar22 = *(undefined8 *)(puVar13 + 4);
            uVar15 = *(undefined8 *)(puVar13 + 2);
            *(undefined8 *)(puVar11 + 6) = *(undefined8 *)(puVar13 + 6);
            *(undefined8 *)(puVar11 + 4) = uVar22;
            *(undefined8 *)(puVar11 + 2) = uVar15;
            uVar22 = *(undefined8 *)(puVar13 + 10);
            uVar15 = *(undefined8 *)(puVar13 + 8);
            *(undefined8 *)(puVar13 + 4) = 0;
            *(undefined8 *)(puVar13 + 6) = 0;
            *(undefined8 *)(puVar13 + 2) = 0;
            *(undefined8 *)(puVar11 + 0xc) = *(undefined8 *)(puVar13 + 0xc);
            *(undefined8 *)(puVar11 + 10) = uVar22;
            *(undefined8 *)(puVar11 + 8) = uVar15;
            uVar7 = puVar13[0xe];
            *(undefined8 *)(puVar13 + 10) = 0;
            *(undefined8 *)(puVar13 + 0xc) = 0;
            *(undefined8 *)(puVar13 + 8) = 0;
            *(undefined2 *)(puVar11 + 0xf) = *(undefined2 *)(puVar13 + 0xf);
            puVar11[0xe] = uVar7;
            *(undefined8 *)(puVar11 + 0x12) = 0;
            *(undefined8 *)(puVar11 + 0x14) = 0;
            *(undefined8 *)(puVar11 + 0x10) = 0;
            uVar15 = *(undefined8 *)(puVar13 + 0x10);
            *(undefined8 *)(puVar11 + 0x12) = *(undefined8 *)(puVar13 + 0x12);
            *(undefined8 *)(puVar11 + 0x10) = uVar15;
            *(undefined8 *)(puVar11 + 0x14) = *(undefined8 *)(puVar13 + 0x14);
            uVar22 = *(undefined8 *)(puVar13 + 0x18);
            uVar15 = *(undefined8 *)(puVar13 + 0x16);
            *(undefined8 *)(puVar13 + 0x10) = 0;
            *(undefined8 *)(puVar13 + 0x12) = 0;
            *(undefined8 *)(puVar13 + 0x14) = 0;
            *(undefined8 *)(puVar11 + 0x1a) = *(undefined8 *)(puVar13 + 0x1a);
            *(undefined8 *)(puVar11 + 0x18) = uVar22;
            *(undefined8 *)(puVar11 + 0x16) = uVar15;
            *(undefined8 *)(puVar13 + 0x18) = 0;
            *(undefined8 *)(puVar13 + 0x1a) = 0;
            *(undefined8 *)(puVar13 + 0x16) = 0;
            *(undefined2 *)(puVar11 + 0x1c) = *(undefined2 *)(puVar13 + 0x1c);
            uVar15 = *(undefined8 *)(puVar13 + 0x1e);
            *(undefined8 *)(puVar11 + 0x20) = *(undefined8 *)(puVar13 + 0x20);
            *(undefined8 *)(puVar11 + 0x1e) = uVar15;
            uVar15 = *(undefined8 *)(puVar13 + 0x22);
            *(undefined8 *)(puVar13 + 0x1e) = 0;
            *(undefined8 *)(puVar13 + 0x20) = 0;
            *(undefined8 *)(puVar11 + 0x24) = *(undefined8 *)(puVar13 + 0x24);
            *(undefined8 *)(puVar11 + 0x22) = uVar15;
            uVar15 = *(undefined8 *)(puVar13 + 0x26);
            *(undefined8 *)(puVar13 + 0x22) = 0;
            *(undefined8 *)(puVar13 + 0x24) = 0;
            *(undefined8 *)(puVar11 + 0x28) = *(undefined8 *)(puVar13 + 0x28);
            *(undefined8 *)(puVar11 + 0x26) = uVar15;
            uVar15 = *(undefined8 *)(puVar13 + 0x2a);
            *(undefined8 *)(puVar13 + 0x26) = 0;
            *(undefined8 *)(puVar13 + 0x28) = 0;
            *(undefined8 *)(puVar11 + 0x2c) = *(undefined8 *)(puVar13 + 0x2c);
            *(undefined8 *)(puVar11 + 0x2a) = uVar15;
            uVar15 = *(undefined8 *)((long)puVar13 + 0xc6);
            uVar23 = *(undefined8 *)(puVar13 + 0x30);
            uVar22 = *(undefined8 *)(puVar13 + 0x2e);
            *(undefined8 *)(puVar13 + 0x2a) = 0;
            *(undefined8 *)(puVar13 + 0x2c) = 0;
            *(undefined8 *)(puVar11 + 0x36) = 0;
            *(undefined8 *)(puVar11 + 0x38) = 0;
            *(undefined8 *)((long)puVar11 + 0xc6) = uVar15;
            *(undefined8 *)(puVar11 + 0x30) = uVar23;
            *(undefined8 *)(puVar11 + 0x2e) = uVar22;
            *(undefined8 *)(puVar11 + 0x34) = 0;
            uVar15 = *(undefined8 *)(puVar13 + 0x34);
            *(undefined8 *)(puVar11 + 0x36) = *(undefined8 *)(puVar13 + 0x36);
            *(undefined8 *)(puVar11 + 0x34) = uVar15;
            *(undefined8 *)(puVar11 + 0x38) = *(undefined8 *)(puVar13 + 0x38);
            uVar15 = *(undefined8 *)(puVar13 + 0x3a);
            *(undefined8 *)(puVar13 + 0x36) = 0;
            *(undefined8 *)(puVar13 + 0x38) = 0;
            *(undefined8 *)(puVar13 + 0x34) = 0;
            *(undefined8 *)(puVar11 + 0x3e) = 0;
            *(undefined8 *)(puVar11 + 0x40) = 0;
            *(undefined8 *)(puVar11 + 0x3a) = uVar15;
            *(undefined8 *)(puVar11 + 0x3c) = 0;
            uVar15 = *(undefined8 *)(puVar13 + 0x3c);
            *(undefined8 *)(puVar11 + 0x3e) = *(undefined8 *)(puVar13 + 0x3e);
            *(undefined8 *)(puVar11 + 0x3c) = uVar15;
            *(undefined8 *)(puVar11 + 0x40) = *(undefined8 *)(puVar13 + 0x40);
            uVar15 = *(undefined8 *)(puVar13 + 0x42);
            *(undefined8 *)(puVar13 + 0x3e) = 0;
            *(undefined8 *)(puVar13 + 0x40) = 0;
            *(undefined8 *)(puVar13 + 0x3c) = 0;
            *(undefined8 *)(puVar11 + 0x46) = 0;
            *(undefined8 *)(puVar11 + 0x48) = 0;
            *(undefined8 *)(puVar11 + 0x42) = uVar15;
            *(undefined8 *)(puVar11 + 0x44) = 0;
            uVar15 = *(undefined8 *)(puVar13 + 0x44);
            *(undefined8 *)(puVar11 + 0x46) = *(undefined8 *)(puVar13 + 0x46);
            *(undefined8 *)(puVar11 + 0x44) = uVar15;
            *(undefined8 *)(puVar11 + 0x48) = *(undefined8 *)(puVar13 + 0x48);
            *(undefined8 *)(puVar13 + 0x44) = 0;
            *(undefined8 *)(puVar13 + 0x46) = 0;
            *(undefined8 *)(puVar13 + 0x48) = 0;
            *(undefined1 *)(puVar11 + 0x4a) = 1;
            return;
          }
          pvVar16 = *(void **)(puVar11 + 0x44);
          if (pvVar16 != (void *)0x0) {
            *(void **)(puVar11 + 0x46) = pvVar16;
            free(pvVar16);
          }
          pvVar16 = *(void **)(puVar11 + 0x3c);
          if (pvVar16 != (void *)0x0) {
            pvVar18 = *(void **)(puVar11 + 0x3e);
            pvVar12 = pvVar16;
            if (pvVar16 != pvVar18) {
              do {
                pvVar18 = (void *)((long)pvVar18 + -0xe8);
                FUN_00526810(pvVar18);
              } while (pvVar18 != pvVar16);
              pvVar12 = *(void **)(puVar11 + 0x3c);
            }
            *(void **)(puVar11 + 0x3e) = pvVar16;
            free(pvVar12);
          }
          FUN_00526810(puVar11);
          *(undefined1 *)(puVar11 + 0x4a) = 0;
        }
        return;
      }
      uVar17 = (long)puVar3[2] - (long)pvVar16;
      uVar14 = (long)uVar17 >> 2;
      if (uVar14 <= uVar1) {
        uVar14 = uVar1;
      }
      if (0x7ffffffffffffff7 < uVar17) {
        uVar14 = 0x1fffffffffffffff;
      }
      if (uVar14 >> 0x3d != 0) goto LAB_006a7bd0;
      lVar9 = FUN_00860984(uVar14 * 8);
      puVar4 = (uint *)(lVar9 + sVar19);
      *puVar4 = uVar6;
      puVar21 = puVar4 + 2;
      *(undefined1 *)(puVar4 + 1) = *puVar5;
      memcpy(puVar4 + ((long)sVar19 >> 3) * -2,pvVar16,sVar19);
      *puVar3 = puVar4 + ((long)sVar19 >> 3) * -2;
      puVar3[1] = puVar21;
      puVar3[2] = lVar9 + uVar14 * 8;
      if (pvVar16 != (void *)0x0) {
        free(pvVar16);
      }
    }
    puVar3[1] = puVar21;
  }
  return;
}


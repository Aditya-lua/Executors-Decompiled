// function: FUN_006a7ac8
// address: 0x6a7ac8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006a7ac8(undefined8 *param_1)

{
  ulong uVar1;
  uint *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  char cVar6;
  long lVar7;
  undefined4 *puVar8;
  void *pvVar9;
  undefined4 *puVar10;
  ulong uVar11;
  undefined8 uVar12;
  void *pvVar13;
  ulong uVar14;
  void *pvVar15;
  size_t __n;
  undefined8 *puVar16;
  uint *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  
  uVar4 = *(uint *)(*(long *)*param_1 + 4);
  if (uVar4 < *(uint *)param_1[1]) {
    puVar16 = (undefined8 *)param_1[2];
    puVar3 = (undefined1 *)param_1[3];
    puVar2 = (uint *)puVar16[1];
    if (puVar2 < (uint *)puVar16[2]) {
      *puVar2 = uVar4;
      puVar17 = puVar2 + 2;
      *(undefined1 *)(puVar2 + 1) = *puVar3;
    }
    else {
      pvVar13 = (void *)*puVar16;
      __n = (long)puVar2 - (long)pvVar13;
      uVar1 = ((long)__n >> 3) + 1;
      if (uVar1 >> 0x3d != 0) {
        FUN_0067e464(puVar16);
LAB_006a7bd0:
        auVar20 = FUN_00266a44();
        puVar10 = auVar20._8_8_;
        puVar8 = auVar20._0_8_;
        cVar6 = *(char *)(puVar8 + 0x4a);
        if (cVar6 == *(char *)(puVar10 + 0x4a)) {
          if (cVar6 != '\0') {
            FUN_005db5b4(puVar8,puVar10);
            puVar16 = (undefined8 *)(puVar8 + 0x3c);
            pvVar13 = (void *)*puVar16;
            *(undefined8 *)(puVar8 + 0x3a) = *(undefined8 *)(puVar10 + 0x3a);
            if (pvVar13 != (void *)0x0) {
              pvVar15 = *(void **)(puVar8 + 0x3e);
              pvVar9 = pvVar13;
              if (pvVar13 != pvVar15) {
                do {
                  pvVar15 = (void *)((long)pvVar15 + -0xe8);
                  FUN_00526810(pvVar15);
                } while (pvVar15 != pvVar13);
                pvVar9 = (void *)*puVar16;
              }
              *(void **)(puVar8 + 0x3e) = pvVar13;
              free(pvVar9);
              *puVar16 = 0;
              *(undefined8 *)(puVar8 + 0x3e) = 0;
              *(undefined8 *)(puVar8 + 0x40) = 0;
            }
            uVar12 = *(undefined8 *)(puVar10 + 0x3c);
            *(undefined8 *)(puVar8 + 0x3e) = *(undefined8 *)(puVar10 + 0x3e);
            *(undefined8 *)(puVar8 + 0x3c) = uVar12;
            *(undefined8 *)(puVar8 + 0x40) = *(undefined8 *)(puVar10 + 0x40);
            *(undefined8 *)(puVar10 + 0x3e) = 0;
            *(undefined8 *)(puVar10 + 0x40) = 0;
            *(undefined8 *)(puVar10 + 0x3c) = 0;
            pvVar13 = *(void **)(puVar8 + 0x44);
            *(undefined8 *)(puVar8 + 0x42) = *(undefined8 *)(puVar10 + 0x42);
            if (pvVar13 != (void *)0x0) {
              *(void **)(puVar8 + 0x46) = pvVar13;
              free(pvVar13);
              *(undefined8 *)(puVar8 + 0x44) = 0;
              *(undefined8 *)(puVar8 + 0x46) = 0;
              *(undefined8 *)(puVar8 + 0x48) = 0;
            }
            uVar12 = *(undefined8 *)(puVar10 + 0x44);
            *(undefined8 *)(puVar8 + 0x46) = *(undefined8 *)(puVar10 + 0x46);
            *(undefined8 *)(puVar8 + 0x44) = uVar12;
            *(undefined8 *)(puVar8 + 0x48) = *(undefined8 *)(puVar10 + 0x48);
            *(undefined8 *)(puVar10 + 0x44) = 0;
            *(undefined8 *)(puVar10 + 0x46) = 0;
            *(undefined8 *)(puVar10 + 0x48) = 0;
            return;
          }
        }
        else {
          if (cVar6 == '\0') {
            *puVar8 = *puVar10;
            uVar18 = *(undefined8 *)(puVar10 + 4);
            uVar12 = *(undefined8 *)(puVar10 + 2);
            *(undefined8 *)(puVar8 + 6) = *(undefined8 *)(puVar10 + 6);
            *(undefined8 *)(puVar8 + 4) = uVar18;
            *(undefined8 *)(puVar8 + 2) = uVar12;
            uVar18 = *(undefined8 *)(puVar10 + 10);
            uVar12 = *(undefined8 *)(puVar10 + 8);
            *(undefined8 *)(puVar10 + 4) = 0;
            *(undefined8 *)(puVar10 + 6) = 0;
            *(undefined8 *)(puVar10 + 2) = 0;
            *(undefined8 *)(puVar8 + 0xc) = *(undefined8 *)(puVar10 + 0xc);
            *(undefined8 *)(puVar8 + 10) = uVar18;
            *(undefined8 *)(puVar8 + 8) = uVar12;
            uVar5 = puVar10[0xe];
            *(undefined8 *)(puVar10 + 10) = 0;
            *(undefined8 *)(puVar10 + 0xc) = 0;
            *(undefined8 *)(puVar10 + 8) = 0;
            *(undefined2 *)(puVar8 + 0xf) = *(undefined2 *)(puVar10 + 0xf);
            puVar8[0xe] = uVar5;
            *(undefined8 *)(puVar8 + 0x12) = 0;
            *(undefined8 *)(puVar8 + 0x14) = 0;
            *(undefined8 *)(puVar8 + 0x10) = 0;
            uVar12 = *(undefined8 *)(puVar10 + 0x10);
            *(undefined8 *)(puVar8 + 0x12) = *(undefined8 *)(puVar10 + 0x12);
            *(undefined8 *)(puVar8 + 0x10) = uVar12;
            *(undefined8 *)(puVar8 + 0x14) = *(undefined8 *)(puVar10 + 0x14);
            uVar18 = *(undefined8 *)(puVar10 + 0x18);
            uVar12 = *(undefined8 *)(puVar10 + 0x16);
            *(undefined8 *)(puVar10 + 0x10) = 0;
            *(undefined8 *)(puVar10 + 0x12) = 0;
            *(undefined8 *)(puVar10 + 0x14) = 0;
            *(undefined8 *)(puVar8 + 0x1a) = *(undefined8 *)(puVar10 + 0x1a);
            *(undefined8 *)(puVar8 + 0x18) = uVar18;
            *(undefined8 *)(puVar8 + 0x16) = uVar12;
            *(undefined8 *)(puVar10 + 0x18) = 0;
            *(undefined8 *)(puVar10 + 0x1a) = 0;
            *(undefined8 *)(puVar10 + 0x16) = 0;
            *(undefined2 *)(puVar8 + 0x1c) = *(undefined2 *)(puVar10 + 0x1c);
            uVar12 = *(undefined8 *)(puVar10 + 0x1e);
            *(undefined8 *)(puVar8 + 0x20) = *(undefined8 *)(puVar10 + 0x20);
            *(undefined8 *)(puVar8 + 0x1e) = uVar12;
            uVar12 = *(undefined8 *)(puVar10 + 0x22);
            *(undefined8 *)(puVar10 + 0x1e) = 0;
            *(undefined8 *)(puVar10 + 0x20) = 0;
            *(undefined8 *)(puVar8 + 0x24) = *(undefined8 *)(puVar10 + 0x24);
            *(undefined8 *)(puVar8 + 0x22) = uVar12;
            uVar12 = *(undefined8 *)(puVar10 + 0x26);
            *(undefined8 *)(puVar10 + 0x22) = 0;
            *(undefined8 *)(puVar10 + 0x24) = 0;
            *(undefined8 *)(puVar8 + 0x28) = *(undefined8 *)(puVar10 + 0x28);
            *(undefined8 *)(puVar8 + 0x26) = uVar12;
            uVar12 = *(undefined8 *)(puVar10 + 0x2a);
            *(undefined8 *)(puVar10 + 0x26) = 0;
            *(undefined8 *)(puVar10 + 0x28) = 0;
            *(undefined8 *)(puVar8 + 0x2c) = *(undefined8 *)(puVar10 + 0x2c);
            *(undefined8 *)(puVar8 + 0x2a) = uVar12;
            uVar12 = *(undefined8 *)((long)puVar10 + 0xc6);
            uVar19 = *(undefined8 *)(puVar10 + 0x30);
            uVar18 = *(undefined8 *)(puVar10 + 0x2e);
            *(undefined8 *)(puVar10 + 0x2a) = 0;
            *(undefined8 *)(puVar10 + 0x2c) = 0;
            *(undefined8 *)(puVar8 + 0x36) = 0;
            *(undefined8 *)(puVar8 + 0x38) = 0;
            *(undefined8 *)((long)puVar8 + 0xc6) = uVar12;
            *(undefined8 *)(puVar8 + 0x30) = uVar19;
            *(undefined8 *)(puVar8 + 0x2e) = uVar18;
            *(undefined8 *)(puVar8 + 0x34) = 0;
            uVar12 = *(undefined8 *)(puVar10 + 0x34);
            *(undefined8 *)(puVar8 + 0x36) = *(undefined8 *)(puVar10 + 0x36);
            *(undefined8 *)(puVar8 + 0x34) = uVar12;
            *(undefined8 *)(puVar8 + 0x38) = *(undefined8 *)(puVar10 + 0x38);
            uVar12 = *(undefined8 *)(puVar10 + 0x3a);
            *(undefined8 *)(puVar10 + 0x36) = 0;
            *(undefined8 *)(puVar10 + 0x38) = 0;
            *(undefined8 *)(puVar10 + 0x34) = 0;
            *(undefined8 *)(puVar8 + 0x3e) = 0;
            *(undefined8 *)(puVar8 + 0x40) = 0;
            *(undefined8 *)(puVar8 + 0x3a) = uVar12;
            *(undefined8 *)(puVar8 + 0x3c) = 0;
            uVar12 = *(undefined8 *)(puVar10 + 0x3c);
            *(undefined8 *)(puVar8 + 0x3e) = *(undefined8 *)(puVar10 + 0x3e);
            *(undefined8 *)(puVar8 + 0x3c) = uVar12;
            *(undefined8 *)(puVar8 + 0x40) = *(undefined8 *)(puVar10 + 0x40);
            uVar12 = *(undefined8 *)(puVar10 + 0x42);
            *(undefined8 *)(puVar10 + 0x3e) = 0;
            *(undefined8 *)(puVar10 + 0x40) = 0;
            *(undefined8 *)(puVar10 + 0x3c) = 0;
            *(undefined8 *)(puVar8 + 0x46) = 0;
            *(undefined8 *)(puVar8 + 0x48) = 0;
            *(undefined8 *)(puVar8 + 0x42) = uVar12;
            *(undefined8 *)(puVar8 + 0x44) = 0;
            uVar12 = *(undefined8 *)(puVar10 + 0x44);
            *(undefined8 *)(puVar8 + 0x46) = *(undefined8 *)(puVar10 + 0x46);
            *(undefined8 *)(puVar8 + 0x44) = uVar12;
            *(undefined8 *)(puVar8 + 0x48) = *(undefined8 *)(puVar10 + 0x48);
            *(undefined8 *)(puVar10 + 0x44) = 0;
            *(undefined8 *)(puVar10 + 0x46) = 0;
            *(undefined8 *)(puVar10 + 0x48) = 0;
            *(undefined1 *)(puVar8 + 0x4a) = 1;
            return;
          }
          pvVar13 = *(void **)(puVar8 + 0x44);
          if (pvVar13 != (void *)0x0) {
            *(void **)(puVar8 + 0x46) = pvVar13;
            free(pvVar13);
          }
          pvVar13 = *(void **)(puVar8 + 0x3c);
          if (pvVar13 != (void *)0x0) {
            pvVar15 = *(void **)(puVar8 + 0x3e);
            pvVar9 = pvVar13;
            if (pvVar13 != pvVar15) {
              do {
                pvVar15 = (void *)((long)pvVar15 + -0xe8);
                FUN_00526810(pvVar15);
              } while (pvVar15 != pvVar13);
              pvVar9 = *(void **)(puVar8 + 0x3c);
            }
            *(void **)(puVar8 + 0x3e) = pvVar13;
            free(pvVar9);
          }
          FUN_00526810(puVar8);
          *(undefined1 *)(puVar8 + 0x4a) = 0;
        }
        return;
      }
      uVar14 = (long)puVar16[2] - (long)pvVar13;
      uVar11 = (long)uVar14 >> 2;
      if (uVar11 <= uVar1) {
        uVar11 = uVar1;
      }
      if (0x7ffffffffffffff7 < uVar14) {
        uVar11 = 0x1fffffffffffffff;
      }
      if (uVar11 >> 0x3d != 0) goto LAB_006a7bd0;
      lVar7 = FUN_00860984(uVar11 * 8);
      puVar2 = (uint *)(lVar7 + __n);
      *puVar2 = uVar4;
      puVar17 = puVar2 + 2;
      *(undefined1 *)(puVar2 + 1) = *puVar3;
      memcpy(puVar2 + ((long)__n >> 3) * -2,pvVar13,__n);
      *puVar16 = puVar2 + ((long)__n >> 3) * -2;
      puVar16[1] = puVar17;
      puVar16[2] = lVar7 + uVar11 * 8;
      if (pvVar13 != (void *)0x0) {
        free(pvVar13);
      }
    }
    puVar16[1] = puVar17;
  }
  return;
}


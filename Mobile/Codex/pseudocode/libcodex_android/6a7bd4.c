// function: FUN_006a7bd4
// address: 0x6a7bd4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006a7bd4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  void *pvVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined8 *puVar6;
  void *pvVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  cVar2 = *(char *)(param_1 + 0x4a);
  if (cVar2 == *(char *)(param_2 + 0x4a)) {
    if (cVar2 != '\0') {
      FUN_005db5b4(param_1,param_2);
      puVar6 = (undefined8 *)(param_1 + 0x3c);
      pvVar7 = (void *)*puVar6;
      *(undefined8 *)(param_1 + 0x3a) = *(undefined8 *)(param_2 + 0x3a);
      if (pvVar7 != (void *)0x0) {
        pvVar5 = *(void **)(param_1 + 0x3e);
        pvVar3 = pvVar7;
        if (pvVar7 != pvVar5) {
          do {
            pvVar5 = (void *)((long)pvVar5 + -0xe8);
            FUN_00526810(pvVar5);
          } while (pvVar5 != pvVar7);
          pvVar3 = (void *)*puVar6;
        }
        *(void **)(param_1 + 0x3e) = pvVar7;
        free(pvVar3);
        *puVar6 = 0;
        *(undefined8 *)(param_1 + 0x3e) = 0;
        *(undefined8 *)(param_1 + 0x40) = 0;
      }
      uVar4 = *(undefined8 *)(param_2 + 0x3c);
      *(undefined8 *)(param_1 + 0x3e) = *(undefined8 *)(param_2 + 0x3e);
      *(undefined8 *)(param_1 + 0x3c) = uVar4;
      *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
      *(undefined8 *)(param_2 + 0x3e) = 0;
      *(undefined8 *)(param_2 + 0x40) = 0;
      *(undefined8 *)(param_2 + 0x3c) = 0;
      pvVar7 = *(void **)(param_1 + 0x44);
      *(undefined8 *)(param_1 + 0x42) = *(undefined8 *)(param_2 + 0x42);
      if (pvVar7 != (void *)0x0) {
        *(void **)(param_1 + 0x46) = pvVar7;
        free(pvVar7);
        *(undefined8 *)(param_1 + 0x44) = 0;
        *(undefined8 *)(param_1 + 0x46) = 0;
        *(undefined8 *)(param_1 + 0x48) = 0;
      }
      uVar4 = *(undefined8 *)(param_2 + 0x44);
      *(undefined8 *)(param_1 + 0x46) = *(undefined8 *)(param_2 + 0x46);
      *(undefined8 *)(param_1 + 0x44) = uVar4;
      *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
      *(undefined8 *)(param_2 + 0x44) = 0;
      *(undefined8 *)(param_2 + 0x46) = 0;
      *(undefined8 *)(param_2 + 0x48) = 0;
      return;
    }
  }
  else {
    if (cVar2 == '\0') {
      *param_1 = *param_2;
      uVar8 = *(undefined8 *)(param_2 + 4);
      uVar4 = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
      *(undefined8 *)(param_1 + 4) = uVar8;
      *(undefined8 *)(param_1 + 2) = uVar4;
      uVar8 = *(undefined8 *)(param_2 + 10);
      uVar4 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_2 + 4) = 0;
      *(undefined8 *)(param_2 + 6) = 0;
      *(undefined8 *)(param_2 + 2) = 0;
      *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
      *(undefined8 *)(param_1 + 10) = uVar8;
      *(undefined8 *)(param_1 + 8) = uVar4;
      uVar1 = param_2[0xe];
      *(undefined8 *)(param_2 + 10) = 0;
      *(undefined8 *)(param_2 + 0xc) = 0;
      *(undefined8 *)(param_2 + 8) = 0;
      *(undefined2 *)(param_1 + 0xf) = *(undefined2 *)(param_2 + 0xf);
      param_1[0xe] = uVar1;
      *(undefined8 *)(param_1 + 0x12) = 0;
      *(undefined8 *)(param_1 + 0x14) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      uVar4 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x12);
      *(undefined8 *)(param_1 + 0x10) = uVar4;
      *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x14);
      uVar8 = *(undefined8 *)(param_2 + 0x18);
      uVar4 = *(undefined8 *)(param_2 + 0x16);
      *(undefined8 *)(param_2 + 0x10) = 0;
      *(undefined8 *)(param_2 + 0x12) = 0;
      *(undefined8 *)(param_2 + 0x14) = 0;
      *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
      *(undefined8 *)(param_1 + 0x18) = uVar8;
      *(undefined8 *)(param_1 + 0x16) = uVar4;
      *(undefined8 *)(param_2 + 0x18) = 0;
      *(undefined8 *)(param_2 + 0x1a) = 0;
      *(undefined8 *)(param_2 + 0x16) = 0;
      *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(param_2 + 0x1c);
      uVar4 = *(undefined8 *)(param_2 + 0x1e);
      *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
      *(undefined8 *)(param_1 + 0x1e) = uVar4;
      uVar4 = *(undefined8 *)(param_2 + 0x22);
      *(undefined8 *)(param_2 + 0x1e) = 0;
      *(undefined8 *)(param_2 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x24) = *(undefined8 *)(param_2 + 0x24);
      *(undefined8 *)(param_1 + 0x22) = uVar4;
      uVar4 = *(undefined8 *)(param_2 + 0x26);
      *(undefined8 *)(param_2 + 0x22) = 0;
      *(undefined8 *)(param_2 + 0x24) = 0;
      *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
      *(undefined8 *)(param_1 + 0x26) = uVar4;
      uVar4 = *(undefined8 *)(param_2 + 0x2a);
      *(undefined8 *)(param_2 + 0x26) = 0;
      *(undefined8 *)(param_2 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)(param_2 + 0x2c);
      *(undefined8 *)(param_1 + 0x2a) = uVar4;
      uVar4 = *(undefined8 *)((long)param_2 + 0xc6);
      uVar9 = *(undefined8 *)(param_2 + 0x30);
      uVar8 = *(undefined8 *)(param_2 + 0x2e);
      *(undefined8 *)(param_2 + 0x2a) = 0;
      *(undefined8 *)(param_2 + 0x2c) = 0;
      *(undefined8 *)(param_1 + 0x36) = 0;
      *(undefined8 *)(param_1 + 0x38) = 0;
      *(undefined8 *)((long)param_1 + 0xc6) = uVar4;
      *(undefined8 *)(param_1 + 0x30) = uVar9;
      *(undefined8 *)(param_1 + 0x2e) = uVar8;
      *(undefined8 *)(param_1 + 0x34) = 0;
      uVar4 = *(undefined8 *)(param_2 + 0x34);
      *(undefined8 *)(param_1 + 0x36) = *(undefined8 *)(param_2 + 0x36);
      *(undefined8 *)(param_1 + 0x34) = uVar4;
      *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
      uVar4 = *(undefined8 *)(param_2 + 0x3a);
      *(undefined8 *)(param_2 + 0x36) = 0;
      *(undefined8 *)(param_2 + 0x38) = 0;
      *(undefined8 *)(param_2 + 0x34) = 0;
      *(undefined8 *)(param_1 + 0x3e) = 0;
      *(undefined8 *)(param_1 + 0x40) = 0;
      *(undefined8 *)(param_1 + 0x3a) = uVar4;
      *(undefined8 *)(param_1 + 0x3c) = 0;
      uVar4 = *(undefined8 *)(param_2 + 0x3c);
      *(undefined8 *)(param_1 + 0x3e) = *(undefined8 *)(param_2 + 0x3e);
      *(undefined8 *)(param_1 + 0x3c) = uVar4;
      *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
      uVar4 = *(undefined8 *)(param_2 + 0x42);
      *(undefined8 *)(param_2 + 0x3e) = 0;
      *(undefined8 *)(param_2 + 0x40) = 0;
      *(undefined8 *)(param_2 + 0x3c) = 0;
      *(undefined8 *)(param_1 + 0x46) = 0;
      *(undefined8 *)(param_1 + 0x48) = 0;
      *(undefined8 *)(param_1 + 0x42) = uVar4;
      *(undefined8 *)(param_1 + 0x44) = 0;
      uVar4 = *(undefined8 *)(param_2 + 0x44);
      *(undefined8 *)(param_1 + 0x46) = *(undefined8 *)(param_2 + 0x46);
      *(undefined8 *)(param_1 + 0x44) = uVar4;
      *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
      *(undefined8 *)(param_2 + 0x44) = 0;
      *(undefined8 *)(param_2 + 0x46) = 0;
      *(undefined8 *)(param_2 + 0x48) = 0;
      *(undefined1 *)(param_1 + 0x4a) = 1;
      return;
    }
    pvVar7 = *(void **)(param_1 + 0x44);
    if (pvVar7 != (void *)0x0) {
      *(void **)(param_1 + 0x46) = pvVar7;
      free(pvVar7);
    }
    pvVar7 = *(void **)(param_1 + 0x3c);
    if (pvVar7 != (void *)0x0) {
      pvVar5 = *(void **)(param_1 + 0x3e);
      pvVar3 = pvVar7;
      if (pvVar7 != pvVar5) {
        do {
          pvVar5 = (void *)((long)pvVar5 + -0xe8);
          FUN_00526810(pvVar5);
        } while (pvVar5 != pvVar7);
        pvVar3 = *(void **)(param_1 + 0x3c);
      }
      *(void **)(param_1 + 0x3e) = pvVar7;
      free(pvVar3);
    }
    FUN_00526810(param_1);
    *(undefined1 *)(param_1 + 0x4a) = 0;
  }
  return;
}


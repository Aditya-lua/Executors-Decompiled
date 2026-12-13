// function: FUN_0077ca5c
// address: 0x77ca5c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 * FUN_0077ca5c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  void *__ptr;
  undefined8 uVar2;
  void *pvVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (*(char *)(param_1 + 0x42) != '\x01') {
    *param_1 = *param_2;
    uVar6 = *(undefined8 *)(param_2 + 4);
    uVar2 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_1 + 4) = uVar6;
    *(undefined8 *)(param_1 + 2) = uVar2;
    uVar6 = *(undefined8 *)(param_2 + 10);
    uVar2 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_2 + 4) = 0;
    *(undefined8 *)(param_2 + 6) = 0;
    *(undefined8 *)(param_2 + 2) = 0;
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(param_1 + 10) = uVar6;
    *(undefined8 *)(param_1 + 8) = uVar2;
    uVar1 = param_2[0xe];
    *(undefined8 *)(param_2 + 10) = 0;
    *(undefined8 *)(param_2 + 0xc) = 0;
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined2 *)(param_1 + 0xf) = *(undefined2 *)(param_2 + 0xf);
    param_1[0xe] = uVar1;
    *(undefined8 *)(param_1 + 0x12) = 0;
    *(undefined8 *)(param_1 + 0x14) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    uVar2 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x12);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x14);
    uVar6 = *(undefined8 *)(param_2 + 0x18);
    uVar2 = *(undefined8 *)(param_2 + 0x16);
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(undefined8 *)(param_2 + 0x12) = 0;
    *(undefined8 *)(param_2 + 0x14) = 0;
    *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
    *(undefined8 *)(param_1 + 0x18) = uVar6;
    *(undefined8 *)(param_1 + 0x16) = uVar2;
    *(undefined8 *)(param_2 + 0x18) = 0;
    *(undefined8 *)(param_2 + 0x1a) = 0;
    *(undefined8 *)(param_2 + 0x16) = 0;
    *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(param_2 + 0x1c);
    uVar2 = *(undefined8 *)(param_2 + 0x1e);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_1 + 0x1e) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0x22);
    *(undefined8 *)(param_2 + 0x1e) = 0;
    *(undefined8 *)(param_2 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x24) = *(undefined8 *)(param_2 + 0x24);
    *(undefined8 *)(param_1 + 0x22) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0x26);
    *(undefined8 *)(param_2 + 0x22) = 0;
    *(undefined8 *)(param_2 + 0x24) = 0;
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x26) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0x2a);
    *(undefined8 *)(param_2 + 0x26) = 0;
    *(undefined8 *)(param_2 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)(param_2 + 0x2c);
    *(undefined8 *)(param_1 + 0x2a) = uVar2;
    uVar2 = *(undefined8 *)((long)param_2 + 0xc6);
    uVar7 = *(undefined8 *)(param_2 + 0x30);
    uVar6 = *(undefined8 *)(param_2 + 0x2e);
    *(undefined8 *)(param_2 + 0x2a) = 0;
    *(undefined8 *)(param_2 + 0x2c) = 0;
    *(undefined8 *)(param_1 + 0x36) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)((long)param_1 + 0xc6) = uVar2;
    *(undefined8 *)(param_1 + 0x30) = uVar7;
    *(undefined8 *)(param_1 + 0x2e) = uVar6;
    *(undefined8 *)(param_1 + 0x34) = 0;
    uVar2 = *(undefined8 *)(param_2 + 0x34);
    *(undefined8 *)(param_1 + 0x36) = *(undefined8 *)(param_2 + 0x36);
    *(undefined8 *)(param_1 + 0x34) = uVar2;
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 *)(param_2 + 0x34) = 0;
    *(undefined8 *)(param_2 + 0x36) = 0;
    *(undefined8 *)(param_2 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x3a) = 0;
    *(undefined8 *)(param_1 + 0x3c) = 0;
    *(undefined8 *)(param_1 + 0x3e) = 0;
    uVar2 = *(undefined8 *)(param_2 + 0x3a);
    *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(param_2 + 0x3c);
    *(undefined8 *)(param_1 + 0x3a) = uVar2;
    *(undefined8 *)(param_1 + 0x3e) = *(undefined8 *)(param_2 + 0x3e);
    *(undefined8 *)(param_2 + 0x3c) = 0;
    *(undefined8 *)(param_2 + 0x3e) = 0;
    *(undefined8 *)(param_2 + 0x3a) = 0;
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
    *(undefined1 *)(param_1 + 0x42) = 1;
    return param_1;
  }
  FUN_005db5b4(param_1,param_2);
  puVar4 = (undefined8 *)(param_1 + 0x3a);
  pvVar5 = (void *)*puVar4;
  if (pvVar5 != (void *)0x0) {
    pvVar3 = *(void **)(param_1 + 0x3c);
    __ptr = pvVar5;
    if (pvVar5 != pvVar3) {
      do {
        pvVar3 = (void *)((long)pvVar3 + -0xe8);
        FUN_00526810(pvVar3);
      } while (pvVar3 != pvVar5);
      __ptr = (void *)*puVar4;
    }
    *(void **)(param_1 + 0x3c) = pvVar5;
    free(__ptr);
    *puVar4 = 0;
    *(undefined8 *)(param_1 + 0x3c) = 0;
    *(undefined8 *)(param_1 + 0x3e) = 0;
  }
  uVar2 = *(undefined8 *)(param_2 + 0x3a);
  *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(param_2 + 0x3c);
  *(undefined8 *)(param_1 + 0x3a) = uVar2;
  *(undefined8 *)(param_1 + 0x3e) = *(undefined8 *)(param_2 + 0x3e);
  *(undefined8 *)(param_2 + 0x3a) = 0;
  *(undefined8 *)(param_2 + 0x3c) = 0;
  *(undefined8 *)(param_2 + 0x3e) = 0;
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  return param_1;
}


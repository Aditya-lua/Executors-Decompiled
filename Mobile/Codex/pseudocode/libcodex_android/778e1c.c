// function: FUN_00778e1c
// address: 0x778e1c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00778e1c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  cVar2 = *(char *)(param_1 + 0x3a);
  if (cVar2 == *(char *)(param_2 + 0x3a)) {
    if (cVar2 != '\0') {
      FUN_005db5b4();
      return;
    }
  }
  else {
    if (cVar2 != '\0') {
      FUN_00526810();
      *(undefined1 *)(param_1 + 0x3a) = 0;
      return;
    }
    *param_1 = *param_2;
    uVar4 = *(undefined8 *)(param_2 + 4);
    uVar3 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_1 + 4) = uVar4;
    *(undefined8 *)(param_1 + 2) = uVar3;
    uVar4 = *(undefined8 *)(param_2 + 10);
    uVar3 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_2 + 4) = 0;
    *(undefined8 *)(param_2 + 6) = 0;
    *(undefined8 *)(param_2 + 2) = 0;
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(param_1 + 10) = uVar4;
    *(undefined8 *)(param_1 + 8) = uVar3;
    uVar1 = param_2[0xe];
    *(undefined8 *)(param_2 + 10) = 0;
    *(undefined8 *)(param_2 + 0xc) = 0;
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined2 *)(param_1 + 0xf) = *(undefined2 *)(param_2 + 0xf);
    param_1[0xe] = uVar1;
    *(undefined8 *)(param_1 + 0x12) = 0;
    *(undefined8 *)(param_1 + 0x14) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    uVar3 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x12);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x14);
    uVar4 = *(undefined8 *)(param_2 + 0x18);
    uVar3 = *(undefined8 *)(param_2 + 0x16);
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(undefined8 *)(param_2 + 0x12) = 0;
    *(undefined8 *)(param_2 + 0x14) = 0;
    *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
    *(undefined8 *)(param_1 + 0x18) = uVar4;
    *(undefined8 *)(param_1 + 0x16) = uVar3;
    *(undefined8 *)(param_2 + 0x18) = 0;
    *(undefined8 *)(param_2 + 0x1a) = 0;
    *(undefined8 *)(param_2 + 0x16) = 0;
    *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(param_2 + 0x1c);
    uVar3 = *(undefined8 *)(param_2 + 0x1e);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_1 + 0x1e) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x22);
    *(undefined8 *)(param_2 + 0x1e) = 0;
    *(undefined8 *)(param_2 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x24) = *(undefined8 *)(param_2 + 0x24);
    *(undefined8 *)(param_1 + 0x22) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x26);
    *(undefined8 *)(param_2 + 0x22) = 0;
    *(undefined8 *)(param_2 + 0x24) = 0;
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x26) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x2a);
    *(undefined8 *)(param_2 + 0x26) = 0;
    *(undefined8 *)(param_2 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)(param_2 + 0x2c);
    *(undefined8 *)(param_1 + 0x2a) = uVar3;
    uVar3 = *(undefined8 *)((long)param_2 + 0xc6);
    uVar5 = *(undefined8 *)(param_2 + 0x30);
    uVar4 = *(undefined8 *)(param_2 + 0x2e);
    *(undefined8 *)(param_2 + 0x2a) = 0;
    *(undefined8 *)(param_2 + 0x2c) = 0;
    *(undefined8 *)(param_1 + 0x36) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)((long)param_1 + 0xc6) = uVar3;
    *(undefined8 *)(param_1 + 0x30) = uVar5;
    *(undefined8 *)(param_1 + 0x2e) = uVar4;
    *(undefined8 *)(param_1 + 0x34) = 0;
    uVar3 = *(undefined8 *)(param_2 + 0x34);
    *(undefined8 *)(param_1 + 0x36) = *(undefined8 *)(param_2 + 0x36);
    *(undefined8 *)(param_1 + 0x34) = uVar3;
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 *)(param_2 + 0x34) = 0;
    *(undefined8 *)(param_2 + 0x36) = 0;
    *(undefined8 *)(param_2 + 0x38) = 0;
    *(undefined1 *)(param_1 + 0x3a) = 1;
  }
  return;
}


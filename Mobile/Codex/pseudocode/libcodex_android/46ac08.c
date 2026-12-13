// function: FUN_0046ac08
// address: 0x46ac08
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0046ac08(undefined8 *param_1,char *param_2)

{
  int iVar1;
  
  if (param_2 != (char *)0x0) {
    iVar1 = strcmp(param_2,"pi");
    if (iVar1 == 0) {
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      *(undefined4 *)param_1 = 3;
      *(undefined8 *)((long)param_1 + 0xc) = 0;
      *(undefined8 *)((long)param_1 + 4) = 0;
      *(undefined8 *)((long)param_1 + 0x1c) = 0;
      *(undefined8 *)((long)param_1 + 0x14) = 0;
      param_1[1] = 0x400921fb54442d18;
      return;
    }
    iVar1 = strcmp(param_2,"huge");
    if (iVar1 == 0) {
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      *(undefined4 *)param_1 = 3;
      *(undefined8 *)((long)param_1 + 0xc) = 0;
      *(undefined8 *)((long)param_1 + 4) = 0;
      *(undefined8 *)((long)param_1 + 0x1c) = 0;
      *(undefined8 *)((long)param_1 + 0x14) = 0;
      param_1[1] = 0x7ff0000000000000;
      return;
    }
    iVar1 = strcmp(param_2,"nan");
    if (iVar1 == 0) {
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      *(undefined4 *)param_1 = 3;
      *(undefined8 *)((long)param_1 + 0xc) = 0;
      *(undefined8 *)((long)param_1 + 4) = 0;
      *(undefined8 *)((long)param_1 + 0x1c) = 0;
      *(undefined8 *)((long)param_1 + 0x14) = 0;
      param_1[1] = 0x7ff8000000000000;
      return;
    }
    iVar1 = strcmp(param_2,"e");
    if (iVar1 == 0) {
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      *(undefined4 *)param_1 = 3;
      *(undefined8 *)((long)param_1 + 0xc) = 0;
      *(undefined8 *)((long)param_1 + 4) = 0;
      *(undefined8 *)((long)param_1 + 0x1c) = 0;
      *(undefined8 *)((long)param_1 + 0x14) = 0;
      param_1[1] = 0x4005bf0a8b145769;
      return;
    }
    iVar1 = strcmp(param_2,"phi");
    if (iVar1 == 0) {
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      *(undefined4 *)param_1 = 3;
      *(undefined8 *)((long)param_1 + 0xc) = 0;
      *(undefined8 *)((long)param_1 + 4) = 0;
      *(undefined8 *)((long)param_1 + 0x1c) = 0;
      *(undefined8 *)((long)param_1 + 0x14) = 0;
      param_1[1] = 0x3ff9e3779b97f4a8;
      return;
    }
    iVar1 = strcmp(param_2,"sqrt2");
    if (iVar1 == 0) {
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      *(undefined4 *)param_1 = 3;
      *(undefined8 *)((long)param_1 + 0xc) = 0;
      *(undefined8 *)((long)param_1 + 4) = 0;
      *(undefined8 *)((long)param_1 + 0x1c) = 0;
      *(undefined8 *)((long)param_1 + 0x14) = 0;
      param_1[1] = 0x3ff6a09e667f3bcd;
      return;
    }
    iVar1 = strcmp(param_2,"tau");
    if (iVar1 == 0) {
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      *(undefined4 *)param_1 = 3;
      *(undefined8 *)((long)param_1 + 0xc) = 0;
      *(undefined8 *)((long)param_1 + 4) = 0;
      *(undefined8 *)((long)param_1 + 0x1c) = 0;
      *(undefined8 *)((long)param_1 + 0x14) = 0;
      param_1[1] = 0x401921fb54442d18;
      return;
    }
  }
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


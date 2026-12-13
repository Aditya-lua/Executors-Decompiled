// function: FUN_0041c838
// address: 0x41c838
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041c838(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  char cVar5;
  long lVar6;
  char cVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  
  uVar1 = *(uint *)(param_2 + 0x2c);
  cVar7 = *(char *)(param_1 + 3);
  lVar8 = **(long **)(param_2 + 8);
  *(undefined1 *)(param_1 + 3) = 0;
  *(uint *)(param_2 + 0x2c) = uVar1 & 0xfffffffd;
  if (cVar7 != '\x02') {
    puVar9 = *(undefined8 **)(param_1 + 0x60);
    if (cVar7 == '\x03') {
      puVar9[1] = puVar9[-1];
      *puVar9 = puVar9[-2];
    }
    else {
      if (cVar7 == '\x05') {
        pcVar3 = "error in error handling";
        uVar4 = 0x17;
      }
      else {
        if (cVar7 != '\x04') goto LAB_0041c8d4;
        pcVar3 = "not enough memory";
        uVar4 = 0x11;
      }
      uVar4 = FUN_00423320(param_1,pcVar3,uVar4);
      *puVar9 = uVar4;
      *(undefined4 *)((long)puVar9 + 0xc) = 5;
    }
LAB_0041c8d4:
    *(undefined8 **)(param_1 + 0x60) = puVar9 + 2;
  }
  if (*(int *)(param_2 + 0x20) == 0) goto LAB_0041c97c;
  lVar6 = *(long *)(param_1 + 0x70);
  iVar2 = FUN_0041b884(param_1,FUN_0041cd0c,
                       *(long *)(param_2 + 0x18) + (long)*(int *)(param_2 + 0x20) * 0x10 + -0x10);
  lVar10 = *(long *)(param_1 + 0x60);
  cVar5 = '\x04';
  if (iVar2 != 4 || cVar7 != '\x04') {
    cVar5 = '\x05';
  }
  cVar7 = '\x02';
  if (iVar2 != 0) {
    cVar7 = cVar5;
  }
  if (cVar7 == '\x05') {
    pcVar3 = "error in error handling";
    uVar4 = 0x17;
LAB_0041c95c:
    uVar4 = FUN_00423320(param_1,pcVar3,uVar4);
    *(undefined8 *)(lVar10 + -0x10) = uVar4;
    *(undefined4 *)(lVar10 + -4) = 5;
  }
  else if (cVar7 == '\x04') {
    pcVar3 = "not enough memory";
    uVar4 = 0x11;
    goto LAB_0041c95c;
  }
  *(long *)(param_1 + 0x60) = lVar10;
  param_2 = *(long *)(param_1 + 0x70) + (param_2 - lVar6);
  *(undefined4 *)(param_2 + 0x20) = 0;
LAB_0041c97c:
  uVar4 = *(undefined8 *)(param_2 + 0x18);
  *(long *)(param_1 + 0x38) = param_2;
  *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(param_1 + 0x1a);
  FUN_0041dbfc(param_1,uVar4);
  uVar1 = *(uint *)(param_1 + 0x2c);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_1 + 0x60);
  if ((20000 < (int)uVar1) &&
     (lVar6 = *(long *)(param_1 + 0x70),
     (int)((ulong)(*(long *)(param_1 + 0x38) - lVar6) >> 4) * -0x55555555 < 19999)) {
    lVar10 = FUN_0042182c(param_1,lVar6,(ulong)uVar1 * 0x30,960000,*(undefined1 *)(param_1 + 2));
    *(undefined4 *)(param_1 + 0x2c) = 20000;
    *(long *)(param_1 + 0x38) = lVar10 + (*(long *)(param_1 + 0x38) - lVar6);
    *(long *)(param_1 + 0x68) = lVar10 + 0xea5d0;
    *(long *)(param_1 + 0x70) = lVar10;
  }
  iVar2 = (**(code **)(lVar8 + 0x20))(param_1,cVar7);
  if ((DAT_00882360 == '\0') || (*(char *)(param_1 + 3) != '\x7f')) {
    if (*(char *)(param_1 + 3) != '\0') {
      return;
    }
    FUN_00433724(param_1,*(long *)(param_1 + 0x60) + (long)iVar2 * -0x10);
  }
  FUN_0041d464(param_1,0);
  return;
}


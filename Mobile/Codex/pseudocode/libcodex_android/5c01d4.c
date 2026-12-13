// function: FUN_005c01d4
// address: 0x5c01d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_005c01d4(long param_1,ulong param_2)

{
  char *pcVar1;
  ulong uVar2;
  byte bVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  bVar3 = *(byte *)(param_1 + 0x20);
  uVar2 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar2 = *(ulong *)(param_1 + 0x28);
  }
  if (uVar2 < param_2 || uVar2 - param_2 == 0) {
    lVar7 = param_1 + 0x21;
    if ((bVar3 & 1) != 0) {
      lVar7 = *(long *)(param_1 + 0x30);
    }
    if (uVar2 == 0) {
      uVar6 = 0;
      goto LAB_005c02a4;
    }
  }
  else {
    lVar8 = *(long *)(param_1 + 0x30);
    lVar7 = param_1 + 0x21;
    if ((bVar3 & 1) != 0) {
      lVar7 = lVar8;
    }
    pvVar4 = memchr((void *)(lVar7 + param_2),10,uVar2 - param_2);
    if (pvVar4 != (void *)0x0 && (long)pvVar4 - lVar7 != -1) {
      return true;
    }
    lVar7 = param_1 + 0x21;
    if ((bVar3 & 1) != 0) {
      lVar7 = lVar8;
    }
  }
  uVar5 = uVar2;
  if (param_2 < uVar2) {
    uVar5 = param_2 + 1;
  }
  do {
    uVar6 = 0;
    if (uVar5 == 0) goto LAB_005c02a4;
    pcVar1 = (char *)(lVar7 + -1 + uVar5);
    uVar5 = uVar5 - 1;
  } while (*pcVar1 != '\n');
  uVar6 = ~uVar5;
LAB_005c02a4:
  uVar5 = (ulong)*(uint *)(param_1 + 4);
  return (uVar5 != 0 && uVar5 <= uVar6 + uVar2) && (uVar5 == 0 || uVar6 + uVar2 != uVar5);
}


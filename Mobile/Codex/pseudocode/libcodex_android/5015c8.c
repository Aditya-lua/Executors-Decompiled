// function: FUN_005015c8
// address: 0x5015c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005015c8(int param_1,byte *param_2,uint *param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar1 = DAT_008833b0;
  uVar3 = (uint)*param_2;
  lVar4 = *(long *)(DAT_008833b0 + 0x2458);
  if (*(char *)(lVar4 + 0x52) == '\x01') {
    if (*(char *)(lVar4 + 0x50) != -1) {
      uVar3 = (uint)(*(char *)(lVar4 + 0x50) == '\x01');
    }
    if (*(char *)(lVar4 + 0x53) == '\x01') {
      lVar5 = *(long *)(lVar4 + 0x28);
      lVar6 = *(long *)(DAT_008833b0 + 0x1e80);
      if ((*(char *)(lVar4 + 0x56) == '\0') && (*(int *)(DAT_008833b0 + 0x21ec) == param_1)) {
        lVar7 = *(long *)(lVar5 + 0x18);
        *(undefined1 *)(lVar4 + 0x56) = 1;
        if (lVar7 == -1) {
          *(long *)(lVar5 + 0x18) = lVar6;
          *(char *)(lVar5 + 0x14) = (char)uVar3;
        }
      }
      else if ((*(long *)(lVar5 + 0x18) != lVar6) &&
              (*(char *)(lVar4 + 0x55) == *(char *)(lVar4 + 0x56))) {
        if ((*(byte *)(lVar4 + 0x4d) >> 4 & 1) == 0) {
          uVar3 = uVar3 & (*(byte *)(lVar4 + 0x34) & 0x10) >> 4;
        }
        goto LAB_00501680;
      }
      uVar3 = (uint)(*(char *)(lVar5 + 0x14) != '\0');
    }
LAB_00501680:
    *param_2 = (byte)uVar3;
  }
  if (param_3 == (uint *)0x0) {
    return;
  }
  uVar2 = *param_3 & 0xfff7ffcf;
  if ((*(uint *)(lVar4 + 0x34) >> 0xe & 1) == 0) {
    if ((*(uint *)(lVar4 + 0x34) >> 0xf & 1) != 0) {
      uVar2 = uVar2 + 0x80020;
      goto LAB_005016f4;
    }
    if (uVar3 == 0) {
      uVar3 = 0x10;
    }
    else {
      uVar3 = 0x20;
      if ((*(int *)(lVar1 + 0x1534) == param_1) && (uVar3 = 0x10, *(char *)(lVar1 + 0x1545) == '\0')
         ) {
        uVar3 = 0x20;
      }
    }
    uVar2 = uVar2 | uVar3;
  }
  else {
    uVar2 = uVar2 | 0x10;
  }
  uVar2 = uVar2 | 0x80000;
LAB_005016f4:
  *param_3 = uVar2;
  return;
}


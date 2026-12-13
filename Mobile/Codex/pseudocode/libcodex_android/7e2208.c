// function: FUN_007e2208
// address: 0x7e2208
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_007e2208(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar7 = 0;
  uVar4 = 0;
  if (0x4b < *(int *)(param_1 + 8) - 0xdU) goto LAB_007e2470;
  uVar5 = param_2 & 0xff;
  switch(*(int *)(param_1 + 8)) {
  case 0xd:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x51:
    uVar9 = *(uint *)(param_1 + 0xc) >> 0x18;
    uVar8 = *(uint *)(param_1 + 0xc) >> 0x10 & 0xff;
    bVar3 = uVar9 == (param_2 & 0xff);
    uVar4 = (uint)bVar3;
    uVar6 = (uint)bVar3;
    if (uVar5 == uVar8) {
      uVar6 = 1;
    }
    if (uVar9 == (param_2 & 0xff)) {
code_r0x007e2288:
      if (uVar5 == uVar8) {
        return 0;
      }
    }
    break;
  case 0xe:
    uVar4 = *(uint *)(param_1 + 0xc);
    bVar3 = uVar5 != (uVar4 >> 0x10 & 0xff);
    uVar9 = 0;
    uVar6 = (uint)(uVar4 >> 0x18 == (param_2 & 0xff));
    if (bVar3) {
      uVar8 = uVar6;
      uVar9 = uVar6;
    }
    else {
      uVar8 = 1;
    }
    uVar1 = 0;
    if (!bVar3) {
      uVar1 = uVar6;
    }
    bVar3 = uVar5 != (uVar4 >> 8 & 0xff);
    uVar4 = 2;
    if (bVar3) {
      uVar4 = uVar9;
    }
    uVar6 = uVar8;
    uVar5 = 0;
    if (!bVar3) {
      uVar6 = 1;
      uVar5 = uVar8;
    }
    if (uVar1 != 0) {
      return 0;
    }
    if (uVar5 != 0) {
      return 0;
    }
    break;
  default:
    goto LAB_007e2470;
  case 0x10:
  case 0x12:
  case 0x54:
    uVar9 = *(uint *)(param_1 + 0xc) >> 8;
    uVar8 = *(uint *)(param_1 + 0xc) >> 0x10 & 0xff;
    bVar3 = uVar5 == (uVar9 & 0xff);
    uVar4 = (uint)bVar3;
    uVar6 = (uint)bVar3;
    if (uVar5 == uVar8) {
      uVar6 = 1;
    }
    if (uVar5 == (uVar9 & 0xff)) goto code_r0x007e2288;
    break;
  case 0x15:
  case 0x57:
    uVar6 = *(uint *)(param_1 + 0xc);
    uVar8 = uVar6 >> 8 & 0xff;
    uVar4 = (uVar8 + (uVar6 >> 0x10 & 0xff)) - 1;
    if (0xfe < uVar4) {
      uVar4 = 0xff;
    }
    uVar9 = 0xff;
    if ((uVar6 & 0xff0000) != 0) {
      uVar9 = uVar4;
    }
    goto joined_r0x007e2410;
  case 0x16:
    uVar4 = *(uint *)(param_1 + 0xc);
    uVar6 = uVar4 >> 0x10 & 0xff;
    uVar8 = uVar4 >> 8 & 0xff;
    uVar9 = 0xff;
    if (uVar6 != 0) {
      uVar9 = (uVar8 + (uVar4 >> 0x10 & 0xff)) - 2;
      if (0xfe < uVar9) {
        uVar9 = 0xff;
      }
      if (uVar6 == 1) {
        uVar4 = 0;
        goto code_r0x007e246c;
      }
    }
joined_r0x007e2410:
    uVar4 = 0;
    uVar7 = 0;
    if (uVar5 < uVar8) goto LAB_007e2470;
    uVar4 = 0;
    uVar7 = 0;
    if (uVar9 < (param_2 & 0xff)) goto LAB_007e2470;
    uVar4 = (param_2 & 0xff) - uVar8;
code_r0x007e2424:
    uVar5 = uVar4 & 0xffffff00;
    goto code_r0x007e2460;
  case 0x31:
    uVar7 = 0;
    uVar4 = 0;
    uVar9 = *(uint *)(param_1 + 0xc) >> 0x10;
    if ((uVar5 < (uVar9 & 0xff)) || (*(uint *)(param_1 + 0xc) >> 0x18 < uVar5)) goto LAB_007e2470;
    uVar4 = (param_2 & 0xff) - (uVar9 & 0xff);
    goto code_r0x007e2424;
  case 0x37:
    uVar4 = *(uint *)(param_1 + 0xc);
    uVar9 = 0xff;
    uVar1 = uVar4 >> 8 & 0xff;
    uVar8 = uVar4 >> 0x18;
    uVar2 = uVar4 >> 0x10 & 0xff;
    uVar6 = (uint)(uVar5 == uVar1);
    if (uVar8 != 0) {
      uVar9 = (uVar8 + uVar2) - 2;
      if (0xfe < uVar9) {
        uVar9 = 0xff;
      }
      if (uVar8 == 1) {
        uVar4 = 0;
        break;
      }
    }
    uVar4 = 0;
    if ((uVar2 <= uVar5) && ((param_2 & 0xff) <= uVar9)) {
      if (uVar5 == uVar1) {
        return 0;
      }
      uVar4 = ((param_2 & 0xff) - uVar2) + 1;
      goto code_r0x007e2424;
    }
    break;
  case 0x47:
  case 0x48:
    bVar3 = *(uint *)(param_1 + 0xc) >> 0x18 == (param_2 & 0xff);
    uVar4 = (uint)bVar3;
    if (!bVar3) goto code_r0x007e246c;
    goto code_r0x007e245c;
  case 0x58:
    uVar4 = 0;
    if (uVar5 != (*(uint *)(param_1 + 0xc) >> 8 & 0xff)) goto code_r0x007e246c;
    uVar5 = 0;
    goto code_r0x007e2460;
  }
  if (uVar6 == 0) {
code_r0x007e246c:
    uVar7 = 0;
  }
  else {
code_r0x007e245c:
    uVar5 = 0;
code_r0x007e2460:
    uVar7 = (ulong)uVar5 | 0x100000000;
  }
LAB_007e2470:
  return uVar7 | uVar4 & 0xff;
}


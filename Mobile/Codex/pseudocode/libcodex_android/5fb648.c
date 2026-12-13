// function: FUN_005fb648
// address: 0x5fb648
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_005fb648(undefined8 param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (0x54 < param_2[2] - 6) {
    return false;
  }
  uVar5 = param_3 & 0xff;
  switch(param_2[2]) {
  case 6:
  case 0xf:
  case 0x11:
  case 0x14:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2f:
  case 0x30:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x52:
  case 0x53:
  case 0x55:
    return uVar5 == *(byte *)((long)param_2 + 0xe);
  default:
    return false;
  case 8:
  case 10:
  case 0x19:
  case 0x1a:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x58:
    return uVar5 == *(byte *)((long)param_2 + 0xd);
  case 0xd:
    uVar4 = param_2[3];
    uVar3 = uVar4 >> 0x10;
    goto joined_r0x005fb94c;
  case 0xe:
    uVar4 = param_2[3];
    if (uVar5 == (uVar4 >> 8 & 0xff)) {
      return true;
    }
    if (uVar5 == (uVar4 >> 0x10 & 0xff)) {
      return true;
    }
    goto code_r0x005fb964;
  case 0x10:
  case 0x12:
  case 0x54:
    uVar4 = param_2[3];
    if (uVar5 != (uVar4 >> 8 & 0xff)) goto code_r0x005fb844;
    break;
  case 0x15:
  case 0x57:
    uVar4 = param_2[3];
    if ((uVar4 & 0xff0000) == 0) {
code_r0x005fb804:
      return (uVar4 >> 8 & 0xff) <= uVar5;
    }
    uVar3 = uVar4 >> 8 & 0xff;
    uVar5 = uVar3 + (uVar4 >> 0x10 & 0xff);
    goto code_r0x005fb7e8;
  case 0x16:
    uVar4 = param_2[3];
    if ((uVar4 & 0xff0000) == 0) goto code_r0x005fb804;
    uVar3 = uVar4 >> 8 & 0xff;
    uVar5 = (uVar3 + (uVar4 >> 0x10 & 0xff)) - 1;
code_r0x005fb7e8:
    param_3 = param_3 & 0xff;
    return (uVar3 <= param_3 && param_3 <= uVar5) && (param_3 < uVar3 || uVar5 != param_3);
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
    return uVar5 == *(byte *)((long)param_2 + 0xd) || uVar5 == (param_2[4] & 0xff);
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x2d:
  case 0x2e:
  case 0x51:
    uVar4 = param_2[3];
    if (uVar5 == (uVar4 >> 0x10 & 0xff)) {
      return true;
    }
    goto code_r0x005fb964;
  case 0x31:
    if (uVar5 < ((uint)param_2[3] >> 0x10 & 0xff)) {
      return false;
    }
    return uVar5 <= (uint)param_2[3] >> 0x18;
  case 0x37:
    uVar4 = param_2[3];
    if (uVar5 != (uVar4 >> 8 & 0xff)) {
      if (uVar5 < (uVar4 >> 0x10 & 0xff)) {
        return false;
      }
      if (uVar4 >> 0x18 != 0) {
        return (param_3 & 0xff) < ((uVar4 >> 0x18) + (uVar4 >> 0x10 & 0xff)) - 1;
      }
    }
    break;
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3d:
  case 0x4c:
    if (uVar5 < ((uint)param_2[3] >> 8 & 0xff)) {
      return false;
    }
    return (param_3 & 0xff) <= ((uint)param_2[3] >> 8 & 0xff) + 2;
  case 0x46:
    uVar4 = param_2[3];
    if ((uVar4 & 0xff00) == 0x200) {
      return false;
    }
code_r0x005fb844:
    return uVar5 == (uVar4 >> 0x10 & 0xff);
  case 0x47:
  case 0x48:
    return uVar5 == *(byte *)((long)param_2 + 0xf);
  case 0x56:
    uVar4 = param_2[3];
    uVar3 = uVar4 >> 8;
joined_r0x005fb94c:
    if (uVar5 != (uVar3 & 0xff)) {
code_r0x005fb964:
      return uVar5 == uVar4 >> 0x18;
    }
    break;
  case 0x59:
    iVar1 = FUN_005780d4(param_2[3],*param_2);
    if ((((-1 < iVar1) && (lVar2 = FUN_005cb1d8(param_1,iVar1), lVar2 != 0)) &&
        (*(int *)(lVar2 + 8) == 0x15)) && (*(int *)(lVar2 + 4) == iVar1)) {
      uVar4 = *(uint *)(lVar2 + 0xc);
      if (uVar5 <= (uVar4 >> 8 & 0xff)) {
        return false;
      }
      if ((uVar4 & 0xff0000) != 0) {
        return (param_3 & 0xff) < (uVar4 >> 8 & 0xff) + (uVar4 >> 0x10 & 0xff);
      }
    }
    break;
  case 0x5a:
    return *(byte *)((long)param_2 + 0xe) != 0xff && uVar5 == *(byte *)((long)param_2 + 0xe);
  }
  return true;
}


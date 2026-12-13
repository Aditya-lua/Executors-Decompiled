// function: FUN_005fbab8
// address: 0x5fbab8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_005fbab8(undefined8 param_1,long param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  
  bVar4 = false;
  if (*(int *)(param_2 + 8) - 2U < 0x59) {
    uVar1 = param_3 & 0xff;
    switch(*(int *)(param_2 + 8)) {
    default:
      return uVar1 == *(byte *)(param_2 + 0xd);
    case 8:
    case 10:
    case 0xb:
    case 0xe:
    case 0x10:
    case 0x12:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x41:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x54:
    case 0x56:
    case 0x58:
    case 0x59:
      goto LAB_005fbba8;
    case 0x14:
    case 0x55:
      if (uVar1 == (*(uint *)(param_2 + 0xc) >> 8 & 0xff)) {
        return true;
      }
      return (*(uint *)(param_2 + 0xc) >> 8 & 0xff) + 1 == (param_3 & 0xff);
    case 0x15:
    case 0x57:
      uVar2 = *(uint *)(param_2 + 0xc);
      uVar3 = uVar2 >> 0x18;
      if (uVar3 == 1) {
        return false;
      }
      if (uVar3 == 0) {
        return uVar1 == (uVar2 >> 8 & 0xff);
      }
      if (uVar1 < (uVar2 >> 8 & 0xff)) {
        return false;
      }
      iVar5 = uVar3 + (uVar2 >> 8 & 0xff);
      break;
    case 0x3f:
      uVar2 = *(uint *)(param_2 + 0xc);
      uVar3 = uVar2 >> 8 & 0xff;
      if ((uVar2 & 0xff0000) == 0) {
        return uVar1 == uVar3;
      }
      if (uVar1 < uVar3) {
        return false;
      }
      iVar5 = (uVar2 >> 0x10 & 0xff) + (uVar2 >> 8 & 0xff);
    }
    bVar4 = (param_3 & 0xff) < iVar5 - 1U;
  }
LAB_005fbba8:
  return bVar4;
}


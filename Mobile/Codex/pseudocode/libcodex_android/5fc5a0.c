// function: FUN_005fc5a0
// address: 0x5fc5a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005fc5a0(undefined8 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  
  uVar4 = param_3;
  switch(param_2[2]) {
  case 3:
    if (*(char *)((long)param_2 + 0xf) != '\0') goto code_r0x005fc6f0;
  default:
    uVar7 = FUN_007e21dc(param_2[2]);
    if ((((uVar7 & 1) != 0) || (uVar7 = FUN_007e21fc(param_2[2]), (uVar7 & 1) != 0)) ||
       (param_2[2] - 0x38 < 3)) {
      uVar8 = *param_1;
      iVar5 = FUN_005780d4(param_2[3],*param_2);
LAB_005fc690:
      FUN_0064f9e8(uVar8,iVar5,uVar4);
    }
    break;
  case 0x16:
    return;
  case 0x17:
  case 0x18:
  case 0x3b:
  case 0x3d:
  case 0x43:
  case 0x4c:
code_r0x005fc6f0:
    uVar8 = *param_1;
    uVar4 = FUN_005780d4(param_2[3],*param_2);
    goto LAB_005fc708;
  case 0x3c:
  case 0x44:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x59:
  case 0x5c:
    uVar8 = param_1[1];
    iVar5 = FUN_005780d4(param_2[3],*param_2);
    if ((((iVar5 < 0) || (lVar6 = FUN_005cb1d8(uVar8,iVar5,param_3), lVar6 == 0)) ||
        ((iVar1 = *(int *)(lVar6 + 8), iVar1 != 0x57 && (iVar1 != 0x15)))) ||
       (*(int *)(lVar6 + 4) != iVar5)) {
code_r0x005fc688:
      uVar8 = *param_1;
      goto LAB_005fc690;
    }
    bVar3 = *(byte *)param_1[2];
    uVar7 = FUN_005fbab8(lVar6,lVar6,bVar3);
    if (((uVar7 & 1) == 0) &&
       ((uVar2 = *(uint *)(lVar6 + 0xc), uVar2 >> 0x18 != 0 || ((uint)bVar3 < (uVar2 >> 8 & 0xff))))
       ) {
      uVar4 = func_0x005fc73c(iVar1,uVar2,param_3);
      goto code_r0x005fc688;
    }
  }
  uVar8 = *param_1;
  uVar4 = param_2[1];
LAB_005fc708:
  FUN_0064f9e8(uVar8,uVar4,param_3);
  return;
}


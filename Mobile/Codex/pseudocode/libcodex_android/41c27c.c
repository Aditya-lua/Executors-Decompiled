// function: FUN_0041c27c
// address: 0x41c27c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0041c27c(byte *param_1,long param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  
  sVar3 = *(short *)(param_1 + 0x18);
  *(short *)(param_1 + 0x18) = sVar3 + 1;
  if ((ushort)(sVar3 + 1U) < 200) {
LAB_0041c2c4:
    lVar11 = *(long *)(param_1 + 0x50);
    uVar6 = FUN_00433400(param_1,param_2,param_3);
    if ((int)uVar6 == 0) {
      lVar7 = *(long *)(param_1 + 0x38);
      bVar1 = param_1[5];
      param_1[5] = 1;
      *(uint *)(lVar7 + 0x2c) = *(uint *)(lVar7 + 0x2c) | 1;
      if ((*param_1 >> 2 & 1) != 0) {
        FUN_0041f0b8(param_1,param_1,param_1 + 8);
        lVar7 = *(long *)(param_1 + 0x38);
      }
      lVar10 = *(long *)(param_1 + 0x70);
      FUN_00426af4(param_1);
      uVar6 = FUN_0041d464(param_1,(lVar7 - lVar10) + -0x30);
      if ((bVar1 & 1) == 0) {
        param_1[5] = 0;
      }
    }
    if (param_3 != -1) {
      *(long *)(param_1 + 0x60) =
           *(long *)(param_1 + 0x50) + (param_2 - lVar11) + (long)param_3 * 0x10;
    }
    puVar8 = *(ulong **)(param_1 + 0x48);
    cVar2 = *(char *)((long)puVar8 + 0x46);
    *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + -1;
    if ((cVar2 == '\0') && (*puVar8 <= puVar8[1])) {
      uVar6 = FUN_0041ded4(param_1,1);
      return uVar6;
    }
    return uVar6;
  }
  if ((ushort)(sVar3 + 1U) == 200) {
    FUN_0041b234(param_1,"C stack overflow");
  }
  else if ((ushort)(sVar3 + 1U) < 0xe1) goto LAB_0041c2c4;
  lVar11 = FUN_0041b998(param_1,5);
  uVar6 = FUN_0041c468();
  if ((int)uVar6 == 0) {
    pcVar9 = *(code **)(*(long *)(lVar11 + 0x48) + 0x638);
    if (pcVar9 != (code *)0x0) {
      (*pcVar9)(lVar11);
    }
    uVar4 = *(undefined2 *)(lVar11 + 0x18);
    uVar5 = FUN_0041b884(lVar11,FUN_0041c588,*(long *)(lVar11 + 0x60) + (long)param_3 * -0x10);
    uVar6 = FUN_0041c664(lVar11,uVar5,uVar4);
    pcVar9 = *(code **)(*(long *)(lVar11 + 0x48) + 0x670);
    if (pcVar9 != (code *)0x0) {
      (*pcVar9)(lVar11);
      return uVar6 & 0xffffffff;
    }
  }
  return uVar6;
}


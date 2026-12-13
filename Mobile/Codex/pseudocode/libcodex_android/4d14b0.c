// function: FUN_004d14b0
// address: 0x4d14b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d14b0(float param_1,long param_2,undefined8 *param_3,undefined8 *param_4,uint param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  short *psVar6;
  short sVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  
  if ((param_5 & 0xff000000) != 0) {
    if ((param_1 < 0.5) || ((param_6 & 0x1f0) == 0x100)) {
      FUN_004cd358(param_2,6,4);
      puVar5 = *(undefined8 **)(param_2 + 0x40);
      psVar6 = *(short **)(param_2 + 0x48);
      sVar7 = *(short *)(param_2 + 0x34);
      uVar10 = **(undefined8 **)(param_2 + 0x38);
      *psVar6 = sVar7;
      psVar6[3] = sVar7;
      psVar6[1] = sVar7 + 1;
      psVar6[2] = sVar7 + 2;
      psVar6[4] = sVar7 + 2;
      psVar6[5] = sVar7 + 3;
      uVar1 = *(undefined4 *)param_3;
      uVar3 = *(undefined4 *)((long)param_3 + 4);
      uVar2 = *(undefined4 *)param_4;
      uVar4 = *(undefined4 *)((long)param_4 + 4);
      *puVar5 = *param_3;
      *(undefined8 *)(*(long *)(param_2 + 0x40) + 8) = uVar10;
      lVar8 = *(long *)(param_2 + 0x40);
      *(undefined4 *)(lVar8 + 0x14) = uVar2;
      *(undefined4 *)(lVar8 + 0x18) = uVar3;
      lVar9 = *(long *)(param_2 + 0x40);
      *(uint *)(lVar8 + 0x10) = param_5;
      *(undefined8 *)(lVar9 + 0x1c) = uVar10;
      lVar8 = *(long *)(param_2 + 0x40);
      *(uint *)(lVar8 + 0x24) = param_5;
      *(undefined8 *)(lVar8 + 0x28) = *param_4;
      *(undefined8 *)(*(long *)(param_2 + 0x40) + 0x30) = uVar10;
      lVar8 = *(long *)(param_2 + 0x40);
      *(undefined4 *)(lVar8 + 0x3c) = uVar1;
      *(undefined4 *)(lVar8 + 0x40) = uVar4;
      lVar9 = *(long *)(param_2 + 0x40);
      *(uint *)(lVar8 + 0x38) = param_5;
      *(undefined8 *)(lVar9 + 0x44) = uVar10;
      lVar8 = *(long *)(param_2 + 0x40);
      *(int *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) + 4;
      *(long *)(param_2 + 0x48) = *(long *)(param_2 + 0x48) + 0xc;
      *(long *)(param_2 + 0x40) = lVar8 + 0x50;
      *(uint *)(lVar8 + 0x4c) = param_5;
    }
    else {
      FUN_004cfdc8();
      FUN_004ced9c(param_2,*(undefined8 *)(param_2 + 0x58),*(undefined4 *)(param_2 + 0x50),param_5);
      *(undefined4 *)(param_2 + 0x50) = 0;
    }
  }
  return;
}


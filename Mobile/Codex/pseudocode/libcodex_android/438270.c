// function: FUN_00438270
// address: 0x438270
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00438270(long param_1,int param_2,uint param_3)

{
  short sVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  
  sVar1 = *(short *)(param_1 + 0x18);
  *(short *)(param_1 + 0x18) = sVar1 + 1;
  if ((ushort)(sVar1 + 1U) < 200) {
    lVar8 = *(long *)(param_1 + 0x60);
    if (0x140 < *(long *)(param_1 + 0x40) - lVar8) goto LAB_004382bc;
LAB_004382fc:
    FUN_0041bc00(param_1,0x14);
    lVar8 = *(long *)(param_1 + 0x60);
    lVar5 = *(long *)(param_1 + 0x38);
    lVar7 = lVar8 + (long)param_2 * -0x10;
    lVar9 = lVar7 + -0x10;
    if (lVar5 == *(long *)(param_1 + 0x68)) goto LAB_00438320;
  }
  else {
    FUN_0041bcf4(param_1);
    lVar8 = *(long *)(param_1 + 0x60);
    if (*(long *)(param_1 + 0x40) - lVar8 < 0x141) goto LAB_004382fc;
LAB_004382bc:
    lVar5 = *(long *)(param_1 + 0x38);
    lVar7 = lVar8 + (long)param_2 * -0x10;
    lVar9 = lVar7 + -0x10;
    if (lVar5 == *(long *)(param_1 + 0x68)) {
LAB_00438320:
      puVar4 = (undefined8 *)FUN_0041bc1c(param_1);
      goto LAB_00438328;
    }
  }
  puVar4 = (undefined8 *)(lVar5 + 0x30);
  *(undefined8 **)(param_1 + 0x38) = puVar4;
LAB_00438328:
  *puVar4 = 0;
  puVar4[1] = lVar9;
  puVar4[2] = lVar8 + 0x140;
  puVar4[3] = lVar7;
  puVar4[4] = 0;
  *(long *)(param_1 + 0x58) = lVar7;
  *(uint *)(puVar4 + 5) = ~param_3 >> 0x1f;
  *(undefined4 *)((long)puVar4 + 0x2c) = 0;
  uVar3 = (**(code **)(*(long *)(lVar7 + -0x10) + 0x18))(param_1);
  lVar8 = *(long *)(param_1 + 0x38);
  if (-1 < (int)param_3) {
    if ((int)uVar3 < 1) {
      *(undefined4 *)(*(long *)(lVar8 + -0x18) + (ulong)param_3 * 0x10 + 0xc) = 0;
    }
    else {
      puVar6 = (undefined8 *)(*(long *)(param_1 + 0x60) + (ulong)uVar3 * -0x10);
      uVar2 = *puVar6;
      puVar4 = (undefined8 *)(*(long *)(lVar8 + -0x18) + (ulong)param_3 * 0x10);
      puVar4[1] = puVar6[1];
      *puVar4 = uVar2;
    }
  }
  *(long *)(param_1 + 0x38) = lVar8 + -0x30;
  auVar10 = NEON_ext(*(undefined1 (*) [16])(lVar8 + -0x20),*(undefined1 (*) [16])(lVar8 + -0x20),8,1
                    );
  *(long *)(param_1 + 0x60) = auVar10._8_8_;
  *(long *)(param_1 + 0x58) = auVar10._0_8_;
  *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + -1;
  return;
}


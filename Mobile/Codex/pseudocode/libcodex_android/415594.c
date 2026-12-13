// function: FUN_00415594
// address: 0x415594
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00415594(long param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  byte *pbVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      plVar6 = (long *)FUN_004161e0(param_1);
      plVar4 = *(long **)(param_1 + 0x60);
      iVar2 = *(int *)((long)plVar4 - 4);
      goto joined_r0x00415648;
    }
    plVar4 = *(long **)(param_1 + 0x60);
    plVar6 = plVar4 + (long)(int)param_2 * 2;
    if (*(int *)((long)plVar4 - 4) == 0) goto LAB_0041564c;
LAB_004155f4:
    pbVar3 = (byte *)plVar4[-2];
    iVar2 = *(int *)((long)plVar6 + 0xc);
    if (iVar2 != 8) goto LAB_00415604;
LAB_0041565c:
    *(byte **)(*plVar6 + 8) = pbVar3;
  }
  else {
    plVar4 = *(long **)(param_1 + 0x60);
    plVar6 = (long *)(*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10 + -0x10);
    if (plVar4 <= plVar6) {
      plVar6 = DAT_008822d0;
    }
    iVar2 = *(int *)((long)plVar4 - 4);
joined_r0x00415648:
    if (iVar2 != 0) goto LAB_004155f4;
LAB_0041564c:
    pbVar3 = (byte *)0x0;
    iVar2 = *(int *)((long)plVar6 + 0xc);
    if (iVar2 == 8) goto LAB_0041565c;
LAB_00415604:
    if (iVar2 != 6) {
      *(byte **)(*(long *)(param_1 + 0x48) + (long)iVar2 * 8 + 0x330) = pbVar3;
      goto LAB_00415688;
    }
    if (*(char *)(*plVar6 + 4) != '\0') {
      auVar7 = FUN_0041b610(param_1);
      lVar1 = auVar7._0_8_;
      iVar2 = auVar7._8_4_;
      if (iVar2 < 1) {
        if (iVar2 < -9999) {
          plVar6 = (long *)FUN_004161e0(lVar1);
          iVar2 = *(int *)((long)plVar6 + 0xc);
        }
        else {
          plVar6 = (long *)(*(long *)(lVar1 + 0x60) + (long)iVar2 * 0x10);
          iVar2 = *(int *)((long)plVar6 + 0xc);
        }
      }
      else {
        plVar6 = (long *)(*(long *)(lVar1 + 0x58) + (auVar7._8_8_ & 0xffffffff) * 0x10 + -0x10);
        if (*(long **)(lVar1 + 0x60) <= plVar6) {
          plVar6 = DAT_008822d0;
        }
        iVar2 = *(int *)((long)plVar6 + 0xc);
      }
      if (iVar2 == 7) {
        lVar5 = 0x10;
      }
      else {
        if (iVar2 != 9) {
          *(long *)(lVar1 + 0x60) = *(long *)(lVar1 + 0x60) + -0x10;
          return 0;
        }
        lVar5 = 0x78;
      }
      pbVar3 = *(byte **)(*(long *)(lVar1 + 0x60) + -0x10);
      *(byte **)(*plVar6 + lVar5) = pbVar3;
      if (((*(byte *)*plVar6 >> 2 & 1) != 0) && ((*pbVar3 & 3) != 0)) {
        FUN_0041ee64(lVar1);
      }
      *(long *)(lVar1 + 0x60) = *(long *)(lVar1 + 0x60) + -0x10;
      return 1;
    }
    *(byte **)(*plVar6 + 0x10) = pbVar3;
  }
  if (((pbVar3 != (byte *)0x0) && ((*(byte *)*plVar6 >> 2 & 1) != 0)) && ((*pbVar3 & 3) != 0)) {
    FUN_0041ee64(param_1);
  }
LAB_00415688:
  *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + -0x10;
  return 1;
}


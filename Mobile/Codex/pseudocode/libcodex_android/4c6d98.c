// function: FUN_004c6d98
// address: 0x4c6d98
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_004c6d98(uint param_1,uint param_2)

{
  short sVar1;
  long lVar2;
  long lVar3;
  char *pcVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  undefined1 auStack_48 [32];
  long local_28;
  
  lVar3 = DAT_008833b0;
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if (((*(byte *)(DAT_008833b0 + 0x2249) & 1) == 0) && (*(char *)(DAT_008833b0 + 0x224a) != '\x01'))
  {
    pcVar4 = "##Tooltip_%02d";
    if ((param_1 >> 1 & 1) == 0) goto LAB_004c6ef8;
    lVar6 = *(long *)(DAT_008833b0 + 0x2688);
  }
  else {
    uVar5 = *(uint *)(DAT_008833b0 + 0x1ef8);
    if ((uVar5 & 1) == 0) {
      fVar10 = *(float *)(DAT_008833b0 + 0xdbc);
      fVar9 = *(float *)(DAT_008833b0 + 0x110);
      if (*(int *)(DAT_008833b0 + 0x128) == 1) {
        fVar12 = fVar10 * -20.0;
        fVar10 = fVar10 * 0.0;
        uVar11 = 0x3f8000003f000000;
      }
      else {
        fVar12 = fVar10 * 10.0;
        fVar10 = fVar10 * 16.0;
        uVar11 = 0;
      }
      uVar5 = uVar5 | 1;
      *(float *)(DAT_008833b0 + 0x1f0c) = *(float *)(DAT_008833b0 + 0x114) + fVar12;
      *(undefined8 *)(lVar3 + 0x1f10) = uVar11;
      *(undefined4 *)(lVar3 + 0x1efc) = 1;
      *(float *)(lVar3 + 0x1f08) = fVar9 + fVar10;
    }
    *(uint *)(lVar3 + 0x1ef8) = uVar5 | 0x40;
    pcVar4 = "##Tooltip_DragDrop_%02d";
    *(float *)(lVar3 + 0x1f60) = *(float *)(lVar3 + 0xe18) * 0.6;
    lVar6 = *(long *)(lVar3 + 0x2688);
  }
  if ((lVar6 != 0) && (*(char *)(lVar6 + 0xcc) == '\x01')) {
    lVar8 = (ulong)*(uint *)(lVar3 + 0x1490) * 0x78;
    iVar7 = *(uint *)(lVar3 + 0x1490) + 1;
    do {
      lVar8 = lVar8 + -0x78;
      iVar7 = iVar7 + -1;
      if (iVar7 < 1) {
        sVar1 = *(short *)(lVar3 + 0x2682);
        *(undefined1 *)(lVar6 + 0xd1) = 1;
        *(undefined1 *)(lVar6 + 0xd4) = 1;
        *(undefined1 *)(lVar6 + 0xeb) = 1;
        *(short *)(lVar3 + 0x2682) = sVar1 + 1;
        break;
      }
    } while (*(long *)(*(long *)(lVar3 + 0x1498) + lVar8) != lVar6);
  }
LAB_004c6ef8:
  FUN_0049b710(auStack_48,0x20,pcVar4,(long)*(short *)(lVar3 + 0x2682));
  FUN_004acd50(auStack_48,0,param_2 | 0x2030347);
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}


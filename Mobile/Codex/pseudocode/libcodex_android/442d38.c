// function: FUN_00442d38
// address: 0x442d38
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00442d38(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  
                    /* catch(type#2 @ 00000000) { ... } // from try @ 00442d10 with catch @ 00442d38
                        */
  lVar3 = FUN_002446c0();
  lVar1 = *(long *)(lVar3 + 0x1b8);
  lVar2 = *(long *)(lVar3 + 0x1c0);
  uVar4 = FUN_00444394();
  lVar7 = *(long *)(lVar3 + 0x1b8);
  uVar8 = (ulong)(lVar2 - lVar1) >> 3 & 0xffffffff;
  uVar6 = *(long *)(lVar3 + 0x1c0) - lVar7 >> 3;
  if (uVar8 < uVar6) {
    do {
      uVar10 = uVar6 - 1;
      uVar9 = *(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x1b8) + uVar6 * 8 + -8) + 0x18);
      puVar5 = (undefined8 *)FUN_0045b058(lVar3 + 0x180);
      *puVar5 = uVar9;
      uVar6 = uVar10;
    } while (uVar8 < uVar10);
    lVar7 = *(long *)(lVar3 + 0x1b8);
    uVar6 = *(long *)(lVar3 + 0x1c0) - lVar7 >> 3;
  }
  if (uVar8 < uVar6 || uVar8 - uVar6 == 0) {
    if (uVar8 < uVar6) {
      *(ulong *)(lVar3 + 0x1c0) = lVar7 + uVar8 * 8;
    }
  }
  else {
    FUN_0045d058(lVar3 + 0x1b8,uVar8 - uVar6);
  }
  if (*(int *)(lVar3 + 0x90) != 0) {
    FUN_00444210(lVar3,0,0);
  }
  return uVar4;
}


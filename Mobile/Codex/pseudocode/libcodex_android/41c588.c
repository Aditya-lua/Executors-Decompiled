// function: FUN_0041c588
// address: 0x41c588
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0041c588(long param_1,long param_2,short param_3)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  char *pcVar6;
  undefined8 uVar7;
  code *pcVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined1 auVar11 [16];
  
  if (*(char *)(param_1 + 3) == '\0') {
    if (*(long *)(param_1 + 0x58) == param_2) {
      auVar11 = FUN_0041b234(param_1,"cannot resume dead coroutine");
      uVar7 = auVar11._8_8_;
      lVar9 = auVar11._0_8_;
      iVar4 = auVar11._8_4_;
joined_r0x0041c680:
      if (iVar4 != 0) {
        uVar5 = *(ulong *)(lVar9 + 0x38);
        iVar4 = (int)uVar7;
        do {
          if (uVar5 <= *(ulong *)(lVar9 + 0x70)) {
            puVar10 = *(undefined8 **)(lVar9 + 0x60);
            *(short *)(lVar9 + 0x18) = param_3 + -1;
            *(short *)(lVar9 + 0x1a) = param_3 + -1;
            *(undefined1 *)(lVar9 + 5) = 0;
            *(char *)(lVar9 + 3) = (char)uVar7;
            if (iVar4 - 2U < 2) {
              puVar10[1] = puVar10[-1];
              *puVar10 = puVar10[-2];
            }
            else {
              if (iVar4 == 5) {
                pcVar6 = "error in error handling";
                uVar7 = 0x17;
              }
              else {
                if (iVar4 != 4) goto LAB_0041c7f8;
                pcVar6 = "not enough memory";
                uVar7 = 0x11;
              }
              uVar7 = FUN_00423320(lVar9,pcVar6,uVar7);
              *puVar10 = uVar7;
              *(undefined4 *)((long)puVar10 + 0xc) = 5;
            }
LAB_0041c7f8:
            bVar2 = *(byte *)(lVar9 + 3);
            *(undefined8 **)(lVar9 + 0x60) = puVar10 + 2;
            *(undefined8 **)(*(long *)(lVar9 + 0x38) + 0x10) = puVar10 + 2;
            return (ulong)bVar2;
          }
          if ((*(byte *)(uVar5 + 0x2c) >> 1 & 1) != 0) goto LAB_0041c6c0;
          uVar5 = uVar5 - 0x30;
        } while( true );
      }
LAB_0041c728:
      *(undefined1 *)(lVar9 + 5) = 0;
      *(short *)(lVar9 + 0x18) = param_3 + -1;
      *(short *)(lVar9 + 0x1a) = param_3 + -1;
      if (*(byte *)(lVar9 + 3) != 0) {
        return (ulong)*(byte *)(lVar9 + 3);
      }
      if (*(ulong *)(*(long *)(lVar9 + 0x38) + 0x10) < *(ulong *)(lVar9 + 0x60)) {
        *(ulong *)(*(long *)(lVar9 + 0x38) + 0x10) = *(ulong *)(lVar9 + 0x60);
        return 0;
      }
      return 0;
    }
    uVar5 = FUN_00433400(param_1,param_2 + -0x10,0xffffffff);
    cVar1 = *(char *)(param_1 + 3);
    if (cVar1 == '\x7f') {
      param_2 = *(long *)(param_1 + 0x58);
    }
    else {
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      *(uint *)(*(long *)(param_1 + 0x38) + 0x2c) = *(uint *)(*(long *)(param_1 + 0x38) + 0x2c) | 1;
      if (cVar1 == '\0') goto LAB_0041c5fc;
    }
  }
  *(undefined1 *)(param_1 + 3) = 0;
  lVar9 = **(long **)(*(long *)(param_1 + 0x38) + 8);
  if ((*(char *)(lVar9 + 3) != '\0') && (*(long *)(lVar9 + 0x20) == 0)) {
    FUN_00433724(param_1,param_2);
    uVar5 = FUN_0041d464(param_1,0);
    return uVar5;
  }
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x18);
LAB_0041c5fc:
  uVar5 = FUN_0041d464(param_1,0);
  return uVar5;
LAB_0041c6c0:
  bVar3 = *(ushort *)(lVar9 + 0x1a) < *(ushort *)(lVar9 + 0x18);
  if (DAT_00882380 != '\0') {
    bVar3 = *(ushort *)(lVar9 + 0x18) != *(ushort *)(lVar9 + 0x1a);
  }
  if (((!bVar3) && (pcVar8 = *(code **)(*(long *)(lVar9 + 0x48) + 0x668), pcVar8 != (code *)0x0)) &&
     ((*pcVar8)(lVar9), *(char *)(lVar9 + 3) == '\x06')) goto LAB_0041c728;
  *(short *)(lVar9 + 0x1a) = param_3;
  *(char *)(lVar9 + 3) = (char)uVar7;
  uVar7 = FUN_0041b884(lVar9,FUN_0041c838,uVar5);
  iVar4 = (int)uVar7;
  goto joined_r0x0041c680;
}


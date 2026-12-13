// function: FUN_0041c664
// address: 0x41c664
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


char FUN_0041c664(long param_1,int param_2,short param_3)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  ulong uVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined8 *puVar7;
  
joined_r0x0041c680:
  if (param_2 != 0) {
    uVar4 = *(ulong *)(param_1 + 0x38);
    do {
      if (uVar4 <= *(ulong *)(param_1 + 0x70)) {
        puVar7 = *(undefined8 **)(param_1 + 0x60);
        *(short *)(param_1 + 0x18) = param_3 + -1;
        *(short *)(param_1 + 0x1a) = param_3 + -1;
        *(undefined1 *)(param_1 + 5) = 0;
        *(char *)(param_1 + 3) = (char)param_2;
        if (param_2 - 2U < 2) {
          puVar7[1] = puVar7[-1];
          *puVar7 = puVar7[-2];
        }
        else {
          if (param_2 == 5) {
            pcVar3 = "error in error handling";
            uVar5 = 0x17;
          }
          else {
            if (param_2 != 4) goto LAB_0041c7f8;
            pcVar3 = "not enough memory";
            uVar5 = 0x11;
          }
          uVar5 = FUN_00423320(param_1,pcVar3,uVar5);
          *puVar7 = uVar5;
          *(undefined4 *)((long)puVar7 + 0xc) = 5;
        }
LAB_0041c7f8:
        cVar1 = *(char *)(param_1 + 3);
        *(undefined8 **)(param_1 + 0x60) = puVar7 + 2;
        *(undefined8 **)(*(long *)(param_1 + 0x38) + 0x10) = puVar7 + 2;
        return cVar1;
      }
      if ((*(byte *)(uVar4 + 0x2c) >> 1 & 1) != 0) goto LAB_0041c6c0;
      uVar4 = uVar4 - 0x30;
    } while( true );
  }
LAB_0041c728:
  *(undefined1 *)(param_1 + 5) = 0;
  *(short *)(param_1 + 0x18) = param_3 + -1;
  *(short *)(param_1 + 0x1a) = param_3 + -1;
  if (*(char *)(param_1 + 3) != '\0') {
    return *(char *)(param_1 + 3);
  }
  if (*(ulong *)(*(long *)(param_1 + 0x38) + 0x10) < *(ulong *)(param_1 + 0x60)) {
    *(ulong *)(*(long *)(param_1 + 0x38) + 0x10) = *(ulong *)(param_1 + 0x60);
    return '\0';
  }
  return '\0';
LAB_0041c6c0:
  bVar2 = *(ushort *)(param_1 + 0x1a) < *(ushort *)(param_1 + 0x18);
  if (DAT_00882380 != '\0') {
    bVar2 = *(ushort *)(param_1 + 0x18) != *(ushort *)(param_1 + 0x1a);
  }
  if (((!bVar2) && (pcVar6 = *(code **)(*(long *)(param_1 + 0x48) + 0x668), pcVar6 != (code *)0x0))
     && ((*pcVar6)(param_1), *(char *)(param_1 + 3) == '\x06')) goto LAB_0041c728;
  *(short *)(param_1 + 0x1a) = param_3;
  *(char *)(param_1 + 3) = (char)param_2;
  param_2 = FUN_0041b884(param_1,FUN_0041c838,uVar4);
  goto joined_r0x0041c680;
}


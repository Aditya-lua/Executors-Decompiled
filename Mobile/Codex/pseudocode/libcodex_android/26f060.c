// function: FUN_0026f060
// address: 0x26f060
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0026f060(ulong param_1,int param_2,long param_3)

{
  bool bVar1;
  ulong uVar2;
  undefined8 uVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *__ptr;
  long lVar8;
  undefined1 auVar9 [16];
  
  FUN_0081de60(&DAT_00881310);
  if (DAT_00881280 != (undefined8 *)0x0) {
    lVar5 = *(long *)(param_1 + 0x38) - *(long *)(param_1 + 0x70);
    __ptr = &DAT_00881280;
    puVar7 = DAT_00881280;
    do {
      bVar1 = (long)puVar7[5] < lVar5;
      if (puVar7[4] != param_1) {
        bVar1 = (ulong)puVar7[4] < param_1;
      }
      lVar8 = 8;
      if (!bVar1) {
        lVar8 = 0;
        __ptr = puVar7;
      }
      puVar7 = *(undefined8 **)((long)puVar7 + lVar8);
    } while (puVar7 != (undefined8 *)0x0);
    if ((undefined8 **)__ptr != &DAT_00881280) {
      bVar1 = lVar5 < (long)__ptr[5];
      if (param_1 != __ptr[4]) {
        bVar1 = param_1 < (ulong)__ptr[4];
      }
      if (!bVar1) {
        puVar7 = (undefined8 *)__ptr[1];
        if ((undefined8 *)__ptr[1] == (undefined8 *)0x0) {
          puVar7 = __ptr;
          do {
            puVar6 = (undefined8 *)puVar7[2];
            bVar1 = puVar7 != (undefined8 *)*puVar6;
            puVar7 = puVar6;
          } while (bVar1);
        }
        else {
          do {
            puVar6 = puVar7;
            puVar7 = (undefined8 *)*puVar6;
          } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
        }
        if (DAT_00881278 == __ptr) {
          DAT_00881278 = puVar6;
        }
        lVar5 = *(long *)(param_1 + 0x50);
        lVar8 = __ptr[6];
        DAT_00881288 = DAT_00881288 + -1;
        FUN_0029a100(DAT_00881280,__ptr);
        free(__ptr);
        if (param_2 == 0) {
          uVar2 = lVar5 + lVar8;
          uVar4 = 0;
          if (uVar2 <= *(ulong *)(param_1 + 0x60)) {
            uVar4 = (uint)(*(ulong *)(param_1 + 0x60) - uVar2 >> 4);
          }
          FUN_0081de8c(&DAT_00881310);
          return (ulong)uVar4;
        }
        goto LAB_0026f1dc;
      }
    }
  }
  FUN_0081de8c(&DAT_00881310);
  if (param_2 == 0) {
    uVar2 = FUN_004127cc();
    return uVar2;
  }
  FUN_004122f0(param_1);
LAB_0026f1dc:
                    /* try { // try from 0026f1dc to 0026f1e3 has its CatchHandler @ 0026f1e4 */
  uVar3 = FUN_004122f0(param_1);
                    /* catch() { ... } // from try @ 0026f1dc with catch @ 0026f1e4 */
  FUN_0081de8c(&DAT_00881310);
  auVar9 = FUN_0085cbfc(uVar3);
  lVar5 = auVar9._8_8_;
  uVar2 = auVar9._0_8_;
  if ((((lVar5 == 0) || (param_3 == 0)) || (*(char *)(lVar5 + 3) == '\0')) ||
     (*(long *)(lVar5 + 0x18) != 0x26dbc0)) {
    return uVar2;
  }
  FUN_00414514(uVar2,param_3,0);
  FUN_00414514(uVar2,lVar5,0);
  FUN_00414aa8(uVar2,0xffffd8f0);
  uVar2 = FUN_004153c0(uVar2,0xffffd8f0);
  return uVar2;
}


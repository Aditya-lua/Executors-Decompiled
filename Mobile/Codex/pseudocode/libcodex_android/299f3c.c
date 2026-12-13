// function: FUN_00299f3c
// address: 0x299f3c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00299f3c(ulong param_1)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *__ptr;
  
  FUN_0081de60(&DAT_00881310);
  if ((DAT_00881288 != 0) && (DAT_00881280 != (undefined8 *)0x0)) {
    lVar3 = *(long *)(param_1 + 0x38) - *(long *)(param_1 + 0x70);
    __ptr = &DAT_00881280;
    puVar5 = DAT_00881280;
    do {
      bVar2 = (long)puVar5[5] < lVar3;
      if (puVar5[4] != param_1) {
        bVar2 = (ulong)puVar5[4] < param_1;
      }
      lVar1 = 8;
      if (!bVar2) {
        lVar1 = 0;
        __ptr = puVar5;
      }
      puVar5 = *(undefined8 **)((long)puVar5 + lVar1);
    } while (puVar5 != (undefined8 *)0x0);
    if ((undefined8 **)__ptr != &DAT_00881280) {
      bVar2 = lVar3 < (long)__ptr[5];
      if (param_1 != __ptr[4]) {
        bVar2 = param_1 < (ulong)__ptr[4];
      }
      if (!bVar2) {
        puVar5 = (undefined8 *)__ptr[1];
        if ((undefined8 *)__ptr[1] == (undefined8 *)0x0) {
          puVar5 = __ptr;
          do {
            puVar4 = (undefined8 *)puVar5[2];
            bVar2 = puVar5 != (undefined8 *)*puVar4;
            puVar5 = puVar4;
          } while (bVar2);
        }
        else {
          do {
            puVar4 = puVar5;
            puVar5 = (undefined8 *)*puVar4;
          } while ((undefined8 *)*puVar4 != (undefined8 *)0x0);
        }
        if (DAT_00881278 == __ptr) {
          DAT_00881278 = puVar4;
        }
        DAT_00881288 = DAT_00881288 + -1;
        FUN_0029a100(DAT_00881280,__ptr);
        free(__ptr);
      }
    }
  }
  FUN_0081de8c(&DAT_00881310);
  return;
}


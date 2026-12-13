// function: FUN_0057df40
// address: 0x57df40
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0057df40(void *param_1,long param_2)

{
  long *plVar1;
  byte bVar2;
  byte bVar3;
  long *plVar4;
  void *pvVar5;
  long lVar6;
  
  bVar2 = (byte)DAT_0087d890;
  if (0x20 < param_2) {
    plVar1 = (long *)((long)param_1 + param_2);
    pvVar5 = param_1;
    lVar6 = param_2;
    while (plVar4 = memchr(pvVar5,(uint)bVar2,lVar6 - 0x20), bVar3 = DAT_0087d8dc,
          plVar4 != (long *)0x0) {
      if ((((*plVar4 == CONCAT71(DAT_0087d890._1_7_,(byte)DAT_0087d890) && plVar4[1] == DAT_0087d898
            ) && plVar4[2] == DAT_0087d8a0) && plVar4[3] == DAT_0087d8a8) &&
          (char)plVar4[4] == DAT_0087d8b0) {
        if ((plVar4 != plVar1) && ((long)plVar4 - (long)param_1 != -1)) {
          return 1;
        }
        break;
      }
      pvVar5 = (void *)((long)plVar4 + 1);
      lVar6 = (long)plVar1 - (long)pvVar5;
      if (lVar6 < 0x21) break;
    }
    if (0x2b < param_2) {
      pvVar5 = param_1;
      lVar6 = param_2;
      while (plVar4 = memchr(pvVar5,(uint)bVar3,lVar6 - 0x2b), plVar4 != (long *)0x0) {
        if (((((*plVar4 == CONCAT71(uRam000000000087d8dd,DAT_0087d8dc) && plVar4[1] == DAT_0087d8e4)
              && plVar4[2] == DAT_0087d8ec) && plVar4[3] == DAT_0087d8f4) &&
            plVar4[4] == DAT_0087d8fc) && (int)plVar4[5] == DAT_0087d904) {
          if ((plVar4 != plVar1) && ((long)plVar4 - (long)param_1 != -1)) {
            return 1;
          }
          break;
        }
        pvVar5 = (void *)((long)plVar4 + 1);
        lVar6 = (long)plVar1 - (long)pvVar5;
        if (lVar6 < 0x2c) break;
      }
    }
    bVar2 = DAT_0087d8b4;
    if (0x24 < param_2) {
      pvVar5 = param_1;
      while (plVar4 = memchr(pvVar5,(uint)bVar2,param_2 - 0x24), plVar4 != (long *)0x0) {
        if ((((*plVar4 == CONCAT71(uRam000000000087d8b5,DAT_0087d8b4) && plVar4[1] == DAT_0087d8bc)
             && plVar4[2] == DAT_0087d8c4) &&
            plVar4[3] == CONCAT35(DAT_0087d8cc._5_3_,(undefined5)DAT_0087d8cc)) &&
            *(long *)((long)plVar4 + 0x1d) == CONCAT53(uRam000000000087d8d4,DAT_0087d8cc._5_3_)) {
          if (plVar4 == plVar1) {
            return 0;
          }
          if ((long)plVar4 - (long)param_1 == -1) {
            return 0;
          }
          return 1;
        }
        pvVar5 = (void *)((long)plVar4 + 1);
        param_2 = (long)plVar1 - (long)pvVar5;
        if (param_2 < 0x25) {
          return 0;
        }
      }
    }
  }
  return 0;
}


// function: FUN_008212c4
// address: 0x8212c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_008212c4(long *param_1,long *param_2,byte *param_3,byte *param_4,long *param_5,
                   uint *param_6,uint param_7)

{
  ulong *puVar1;
  ulong uVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  char *__ptr;
  long *plVar8;
  char cVar9;
  byte *pbVar10;
  byte *pbVar11;
  char *pcVar12;
  char *pcVar13;
  long lVar14;
  long lVar15;
  ulong __size;
  char local_c4 [100];
  
  __size = ((long)param_4 - (long)param_3 >> 3) * -0x5555555555555555;
  if (100 < __size) {
    __ptr = malloc(__size);
    pcVar12 = __ptr;
    if (__ptr != (char *)0x0) goto LAB_0082133c;
    FUN_0081a480();
  }
  __ptr = (char *)0x0;
  pcVar12 = local_c4;
LAB_0082133c:
  lVar15 = 0;
  if (param_3 != param_4) {
    pbVar11 = param_3;
    pcVar13 = pcVar12;
    do {
      bVar5 = *pbVar11;
      puVar1 = (ulong *)(pbVar11 + 8);
      pbVar11 = pbVar11 + 0x18;
      uVar2 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        uVar2 = *puVar1;
      }
      cVar9 = '\x01';
      if (uVar2 == 0) {
        cVar9 = '\x02';
        lVar15 = lVar15 + 1;
      }
      __size = __size - (uVar2 == 0);
      *pcVar13 = cVar9;
      pcVar13 = pcVar13 + 1;
    } while (pbVar11 != param_4);
  }
  lVar14 = 0;
  plVar8 = (long *)*param_1;
  if (plVar8 != (long *)0x0) goto LAB_008213b0;
LAB_008213f8:
  bVar3 = true;
  plVar8 = param_2;
  if (param_2 == (long *)0x0) goto LAB_008213c4;
LAB_00821400:
  if (plVar8[3] == plVar8[4]) {
    iVar7 = (**(code **)(*plVar8 + 0x48))(plVar8);
    bVar4 = iVar7 == -1;
    param_2 = (long *)0x0;
    if (!bVar4) {
      param_2 = plVar8;
    }
  }
  else {
    bVar4 = false;
    param_2 = plVar8;
  }
  do {
    plVar8 = (long *)*param_1;
    if ((bVar3 == bVar4) || (__size == 0)) {
      if (plVar8 == (long *)0x0) {
        bVar3 = true;
joined_r0x00821690:
        if (param_2 != (long *)0x0) goto LAB_00821604;
LAB_00821694:
        if (bVar3 == false) break;
      }
      else {
        if (plVar8[3] != plVar8[4]) {
          bVar3 = false;
          goto joined_r0x00821690;
        }
                    /* try { // try from 008216b0 to 008216df has its CatchHandler @ 00821704 */
        iVar7 = (**(code **)(*plVar8 + 0x48))();
        if (iVar7 != -1) {
          bVar3 = *param_1 == 0;
          goto joined_r0x00821690;
        }
        bVar3 = true;
        *param_1 = 0;
        if (param_2 == (long *)0x0) goto LAB_00821694;
LAB_00821604:
        if (param_2[3] == param_2[4]) {
          iVar7 = (**(code **)(*param_2 + 0x48))(param_2);
          if (bVar3 != (iVar7 == -1)) break;
        }
        else if (bVar3) break;
      }
      *param_6 = *param_6 | 2;
      break;
    }
    if ((byte *)plVar8[3] == (byte *)plVar8[4]) {
                    /* try { // try from 0082145c to 0082147f has its CatchHandler @ 00821710 */
      bVar5 = (**(code **)(*plVar8 + 0x48))();
    }
    else {
      bVar5 = *(byte *)plVar8[3];
    }
    if ((param_7 & 1) == 0) {
      bVar5 = (**(code **)(*param_5 + 0x18))(param_5);
    }
    if (param_3 == param_4) {
LAB_008213a4:
      plVar8 = (long *)*param_1;
    }
    else {
      bVar3 = false;
      pbVar11 = param_3;
      pcVar13 = pcVar12;
      do {
        if (*pcVar13 == '\x01') {
          pbVar10 = *(byte **)(pbVar11 + 0x10);
          if ((*pbVar11 & 1) == 0) {
            pbVar10 = pbVar11 + 1;
          }
          bVar6 = pbVar10[lVar14];
          if ((param_7 & 1) == 0) {
                    /* try { // try from 008214ec to 008214f7 has its CatchHandler @ 00821714 */
            bVar6 = (**(code **)(*param_5 + 0x18))(param_5);
          }
          if (bVar5 == bVar6) {
            uVar2 = (ulong)(*pbVar11 >> 1);
            if ((*pbVar11 & 1) != 0) {
              uVar2 = *(ulong *)(pbVar11 + 8);
            }
            if (uVar2 == lVar14 + 1U) {
              __size = __size - 1;
              lVar15 = lVar15 + 1;
              *pcVar13 = '\x02';
            }
            bVar3 = true;
          }
          else {
            __size = __size - 1;
            *pcVar13 = '\0';
          }
        }
        pbVar11 = pbVar11 + 0x18;
        pcVar13 = pcVar13 + 1;
      } while (pbVar11 != param_4);
      if (bVar3) {
        plVar8 = (long *)*param_1;
        if (plVar8[3] == plVar8[4]) {
                    /* try { // try from 00821578 to 0082157b has its CatchHandler @ 00821708 */
          (**(code **)(*plVar8 + 0x50))();
        }
        else {
          plVar8[3] = plVar8[3] + 1;
        }
        if ((1 < lVar15 + __size) && (param_3 != param_4)) {
          pbVar11 = param_3;
          pcVar13 = pcVar12;
          do {
            if (*pcVar13 == '\x02') {
              uVar2 = (ulong)(*pbVar11 >> 1);
              if ((*pbVar11 & 1) != 0) {
                uVar2 = *(ulong *)(pbVar11 + 8);
              }
              if (uVar2 != lVar14 + 1U) {
                lVar15 = lVar15 + -1;
                *pcVar13 = '\0';
              }
            }
            pbVar11 = pbVar11 + 0x18;
            pcVar13 = pcVar13 + 1;
          } while (pbVar11 != param_4);
        }
        goto LAB_008213a4;
      }
      plVar8 = (long *)*param_1;
    }
    lVar14 = lVar14 + 1;
    if (plVar8 == (long *)0x0) goto LAB_008213f8;
LAB_008213b0:
    if (plVar8[3] == plVar8[4]) {
                    /* try { // try from 008213d4 to 00821423 has its CatchHandler @ 0082170c */
      iVar7 = (**(code **)(*plVar8 + 0x48))();
      if (iVar7 == -1) {
        *param_1 = 0;
        goto LAB_008213f8;
      }
      bVar3 = *param_1 == 0;
    }
    else {
      bVar3 = false;
    }
    plVar8 = param_2;
    if (param_2 != (long *)0x0) goto LAB_00821400;
LAB_008213c4:
    bVar4 = true;
  } while( true );
joined_r0x00821628:
  if (param_3 == param_4) {
    *param_6 = *param_6 | 4;
    param_3 = param_4;
joined_r0x00821654:
    if (__ptr != (char *)0x0) {
      free(__ptr);
    }
    return param_3;
  }
  if (*pcVar12 == '\x02') goto joined_r0x00821654;
  param_3 = param_3 + 0x18;
  pcVar12 = pcVar12 + 1;
  goto joined_r0x00821628;
}


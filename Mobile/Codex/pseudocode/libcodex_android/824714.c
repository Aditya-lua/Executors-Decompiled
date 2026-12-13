// function: FUN_00824714
// address: 0x824714
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_00824714(long *param_1,long *param_2,byte *param_3,byte *param_4,long *param_5,
                   uint *param_6,uint param_7)

{
  ulong *puVar1;
  byte *pbVar2;
  ulong uVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  char *__ptr;
  long *plVar9;
  char cVar10;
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
    if (__ptr != (char *)0x0) goto LAB_0082478c;
    FUN_0081a480();
  }
  __ptr = (char *)0x0;
  pcVar12 = local_c4;
LAB_0082478c:
  lVar15 = 0;
  if (param_3 != param_4) {
    pbVar11 = param_3;
    pcVar13 = pcVar12;
    do {
      bVar4 = *pbVar11;
      puVar1 = (ulong *)(pbVar11 + 8);
      pbVar11 = pbVar11 + 0x18;
      uVar3 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        uVar3 = *puVar1;
      }
      cVar10 = '\x01';
      if (uVar3 == 0) {
        cVar10 = '\x02';
        lVar15 = lVar15 + 1;
      }
      __size = __size - (uVar3 == 0);
      *pcVar13 = cVar10;
      pcVar13 = pcVar13 + 1;
    } while (pbVar11 != param_4);
  }
  lVar14 = 0;
  do {
    plVar9 = (long *)*param_1;
    if (plVar9 == (long *)0x0) {
LAB_00824844:
      bVar5 = true;
      if (param_2 == (long *)0x0) goto LAB_00824838;
LAB_0082484c:
      if ((int *)param_2[3] == (int *)param_2[4]) {
        iVar7 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      else {
        iVar7 = *(int *)param_2[3];
      }
      bVar6 = iVar7 == -1;
      plVar9 = (long *)0x0;
      if (!bVar6) {
        plVar9 = param_2;
      }
      param_2 = plVar9;
    }
    else {
      if ((int *)plVar9[3] == (int *)plVar9[4]) {
                    /* try { // try from 0082481c to 0082486f has its CatchHandler @ 00824b64 */
        iVar7 = (**(code **)(*plVar9 + 0x48))();
      }
      else {
        iVar7 = *(int *)plVar9[3];
      }
      if (iVar7 == -1) {
        *param_1 = 0;
        goto LAB_00824844;
      }
      bVar5 = *param_1 == 0;
      if (param_2 != (long *)0x0) goto LAB_0082484c;
LAB_00824838:
      bVar6 = true;
    }
    plVar9 = (long *)*param_1;
    if ((bVar5 == bVar6) || (__size == 0)) break;
    if ((int *)plVar9[3] == (int *)plVar9[4]) {
                    /* try { // try from 008248b0 to 008248d3 has its CatchHandler @ 00824b68 */
      iVar7 = (**(code **)(*plVar9 + 0x48))();
    }
    else {
      iVar7 = *(int *)plVar9[3];
    }
    if ((param_7 & 1) == 0) {
      iVar7 = (**(code **)(*param_5 + 0x38))(param_5,iVar7);
    }
    if (param_3 == param_4) {
      lVar14 = lVar14 + 1;
    }
    else {
      bVar5 = false;
      pbVar11 = param_3;
      pcVar13 = pcVar12;
      do {
        if (*pcVar13 == '\x01') {
          pbVar2 = pbVar11 + 4;
          if ((*pbVar11 & 1) != 0) {
            pbVar2 = *(byte **)(pbVar11 + 0x10);
          }
          iVar8 = *(int *)(pbVar2 + lVar14 * 4);
          if ((param_7 & 1) == 0) {
                    /* try { // try from 00824944 to 0082494f has its CatchHandler @ 00824b6c */
            iVar8 = (**(code **)(*param_5 + 0x38))(param_5);
          }
          if (iVar7 == iVar8) {
            uVar3 = (ulong)(*pbVar11 >> 1);
            if ((*pbVar11 & 1) != 0) {
              uVar3 = *(ulong *)(pbVar11 + 8);
            }
            if (uVar3 == lVar14 + 1U) {
              __size = __size - 1;
              lVar15 = lVar15 + 1;
              *pcVar13 = '\x02';
            }
            bVar5 = true;
          }
          else {
            __size = __size - 1;
            *pcVar13 = '\0';
          }
        }
        pbVar11 = pbVar11 + 0x18;
        pcVar13 = pcVar13 + 1;
      } while (pbVar11 != param_4);
      if (bVar5) {
        plVar9 = (long *)*param_1;
        if (plVar9[3] == plVar9[4]) {
                    /* try { // try from 008249cc to 008249cf has its CatchHandler @ 00824b60 */
          (**(code **)(*plVar9 + 0x50))();
        }
        else {
          plVar9[3] = plVar9[3] + 4;
        }
        if ((1 < lVar15 + __size) && (param_3 != param_4)) {
          pbVar11 = param_3;
          pcVar13 = pcVar12;
          do {
            if (*pcVar13 == '\x02') {
              uVar3 = (ulong)(*pbVar11 >> 1);
              if ((*pbVar11 & 1) != 0) {
                uVar3 = *(ulong *)(pbVar11 + 8);
              }
              if (uVar3 != lVar14 + 1U) {
                lVar15 = lVar15 + -1;
                *pcVar13 = '\0';
              }
            }
            pbVar11 = pbVar11 + 0x18;
            pcVar13 = pcVar13 + 1;
          } while (pbVar11 != param_4);
        }
        lVar14 = lVar14 + 1;
      }
      else {
        lVar14 = lVar14 + 1;
      }
    }
  } while( true );
  if (plVar9 == (long *)0x0) {
joined_r0x00824a68:
    bVar5 = true;
    if (param_2 == (long *)0x0) goto LAB_00824a6c;
LAB_00824a98:
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar7 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar7 = *(int *)param_2[3];
    }
    if (bVar5 != (iVar7 == -1)) goto joined_r0x00824ae0;
  }
  else {
    if ((int *)plVar9[3] == (int *)plVar9[4]) {
                    /* try { // try from 00824a7c to 00824abb has its CatchHandler @ 00824b5c */
      iVar7 = (**(code **)(*plVar9 + 0x48))();
    }
    else {
      iVar7 = *(int *)plVar9[3];
    }
    if (iVar7 == -1) {
      *param_1 = 0;
      goto joined_r0x00824a68;
    }
    bVar5 = *param_1 == 0;
    if (param_2 != (long *)0x0) goto LAB_00824a98;
LAB_00824a6c:
    if (!bVar5) goto joined_r0x00824ae0;
  }
  *param_6 = *param_6 | 2;
joined_r0x00824ae0:
  for (; param_3 != param_4; param_3 = param_3 + 0x18) {
    if (*pcVar12 == '\x02') goto joined_r0x00824b0c;
    pcVar12 = pcVar12 + 1;
  }
  *param_6 = *param_6 | 4;
  param_3 = param_4;
joined_r0x00824b0c:
  if (__ptr != (char *)0x0) {
    free(__ptr);
  }
  return param_3;
}


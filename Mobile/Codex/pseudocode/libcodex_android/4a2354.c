// function: FUN_004a2354
// address: 0x4a2354
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004a2354(long param_1,char *param_2,char *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  long lVar5;
  bool bVar6;
  size_t sVar7;
  char *pcVar8;
  int iVar9;
  long lVar10;
  char *__s;
  char *pcVar11;
  float fVar12;
  float fVar13;
  
  do {
    lVar5 = DAT_008833b0;
    lVar10 = *(long *)(DAT_008833b0 + 0x14c0);
    pcVar11 = *(char **)(DAT_008833b0 + 0x2840);
    __s = *(char **)(DAT_008833b0 + 0x2848);
    puVar1 = (undefined8 *)(DAT_008833b0 + 0x2840);
    *(undefined8 *)(DAT_008833b0 + 0x2848) = 0;
    *puVar1 = 0;
    if (param_3 == (char *)0x0) {
      if (param_2 == (char *)0xffffffffffffffff) {
        param_3 = (char *)0xffffffffffffffff;
      }
      else {
        param_3 = param_2;
        do {
          if (*param_3 == '#') {
            if (param_3[1] == '#') break;
          }
          else if (*param_3 == '\0') break;
          pcVar8 = param_3 + 1;
          bVar6 = param_3 != (char *)0xfffffffffffffffe;
          param_3 = pcVar8;
        } while (bVar6);
      }
    }
    if (param_1 != 0) {
      fVar4 = *(float *)(lVar5 + 0xcd8);
      if (*(float *)(lVar5 + 0xcd8) < *(float *)(lVar5 + 0xce8)) {
        fVar4 = *(float *)(lVar5 + 0xce8);
      }
      fVar12 = *(float *)(lVar5 + 0x2850);
      fVar13 = *(float *)(param_1 + 4);
      *(float *)(lVar5 + 0x2850) = fVar13;
      if (fVar12 + fVar4 + 1.0 < fVar13) {
        FUN_004c93e8(&DAT_0015446d);
        *(undefined1 *)(lVar5 + 0x2819) = 1;
      }
    }
    if (pcVar11 != (char *)0x0) {
      sVar7 = strlen(pcVar11);
      FUN_004a2354(param_1,pcVar11,pcVar11 + sVar7);
    }
    iVar3 = *(int *)(lVar10 + 0x1a0);
    iVar9 = *(int *)(lVar5 + 0x2854);
    if (iVar3 < *(int *)(lVar5 + 0x2854)) {
      *(int *)(lVar5 + 0x2854) = iVar3;
      iVar9 = iVar3;
    }
    do {
      pcVar8 = memchr(param_2,10,(long)param_3 - (long)param_2);
      pcVar11 = param_3;
      if (pcVar8 != (char *)0x0) {
        pcVar11 = pcVar8;
      }
      if (param_2 != pcVar11 || pcVar11 != param_3) {
        iVar2 = (iVar3 - iVar9) * 4;
        if (*(char *)(lVar5 + 0x2819) == '\0') {
          iVar2 = 1;
        }
        FUN_004c93e8("%*s%.*s",iVar2,&DAT_0014dbe6,(int)pcVar11 - (int)param_2,param_2);
        *(undefined1 *)(lVar5 + 0x2819) = 0;
        if (*pcVar11 == '\n') {
          FUN_004c93e8(&DAT_0015446d);
          *(undefined1 *)(lVar5 + 0x2819) = 1;
        }
      }
      param_2 = pcVar11 + 1;
    } while (pcVar11 != param_3);
    if (__s == (char *)0x0) {
      return;
    }
    sVar7 = strlen(__s);
    param_3 = __s + sVar7;
    param_2 = __s;
  } while( true );
}


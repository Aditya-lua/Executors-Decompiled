// function: FUN_006bf80c
// address: 0x6bf80c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006bf80c(long *param_1,wchar_t param_2,long param_3)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  wchar_t wVar4;
  undefined8 uVar5;
  int *piVar6;
  int *piVar7;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  undefined4 *puVar10;
  long lVar11;
  uint *puVar12;
  long *plVar13;
  wchar_t local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((param_2 < L'\0') ||
     (lVar11 = *param_1,
     (wchar_t)((ulong)(*(long *)(*(long *)(lVar11 + 0x10) + 0x70) -
                      *(long *)(*(long *)(lVar11 + 0x10) + 0x68)) >> 2) < param_2)) {
LAB_006bf854:
    uVar5 = 0;
    if (*(long *)(lVar3 + 0x28) == local_58) {
      return;
    }
    goto LAB_006bfc64;
  }
  local_5c = param_2;
  if (((uint)param_2 < (uint)*(wchar_t *)param_1[1]) ||
     ((uint)*(wchar_t *)param_1[2] < (uint)param_2)) {
    wVar4 = *(wchar_t *)param_1[6];
    if (param_2 != wVar4) {
      piVar6 = (int *)FUN_006c86f4(lVar11);
      piVar7 = (int *)FUN_006c86f4(lVar11,wVar4);
      if ((piVar6 != (int *)0x0) && (piVar7 != (int *)0x0)) {
        if (*piVar6 == *piVar7) goto LAB_006bfc50;
        if ((piVar6[2] == 0x16) && (piVar7[2] == 0x16)) {
          uVar2 = (uint)piVar6[3] >> 0x10 & 0xff;
          if ((uVar2 == ((uint)piVar7[3] >> 0x10 & 0xff)) &&
             ((uVar2 == 1 || (((uint)piVar6[3] >> 8 & 0xff) == ((uint)piVar7[3] >> 8 & 0xff)))))
          goto LAB_006bfc50;
        }
      }
      pwVar9 = *(wchar_t **)(lVar11 + 0x5c8);
      do {
        if (pwVar9 == *(wchar_t **)(lVar11 + 0x5d0)) {
          if (*(int *)(param_3 + 8) != 0x38) goto LAB_006bfa88;
          puVar12 = *(uint **)(lVar11 + 0x90);
          puVar1 = *(uint **)(lVar11 + 0x98);
          goto LAB_006bf984;
        }
        wVar4 = *pwVar9;
        pwVar9 = pwVar9 + 10;
      } while (param_2 != wVar4);
      goto LAB_006bf854;
    }
  }
  else if (((uint)*(wchar_t *)param_1[3] <= (uint)param_2) &&
          ((uint)param_2 < (uint)*(wchar_t *)param_1[4])) {
    plVar13 = (long *)param_1[5];
    goto LAB_006bfc48;
  }
LAB_006bfc50:
  uVar5 = 1;
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_006bfc64:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
LAB_006bf984:
  if (puVar12 == puVar1) goto LAB_006bfa88;
  if (*(uint *)(param_3 + 4) <= *puVar12) {
    if (*(uint *)param_1[4] <= *puVar12) goto LAB_006bfa88;
    if ((puVar12[2] == 0x39) && (*(char *)((long)puVar12 + 0xd) == *(char *)(param_3 + 0xd))) {
      if (puVar12[1] == param_2) goto LAB_006bfc50;
      piVar6 = (int *)FUN_006c86f4(lVar11,puVar12[1]);
      piVar7 = (int *)FUN_006c86f4(lVar11,param_2);
      if ((piVar6 != (int *)0x0) && (piVar7 != (int *)0x0)) {
        if (*piVar6 == *piVar7) goto LAB_006bfc50;
        if ((piVar6[2] == 0x16) && (piVar7[2] == 0x16)) {
          uVar2 = (uint)piVar6[3] >> 0x10 & 0xff;
          if ((uVar2 == ((uint)piVar7[3] >> 0x10 & 0xff)) &&
             ((uVar2 == 1 || (((uint)piVar6[3] >> 8 & 0xff) == ((uint)piVar7[3] >> 8 & 0xff)))))
          goto LAB_006bfc50;
        }
      }
    }
  }
  puVar12 = puVar12 + 6;
  goto LAB_006bf984;
LAB_006bfa88:
  plVar13 = (long *)param_1[7];
  if (*(char *)(*plVar13 + 0x48) == '\x01') {
    wVar4 = *(wchar_t *)(*plVar13 + 8);
    if (param_2 != wVar4) {
      lVar11 = plVar13[1];
      if ((uint)wVar4 < (uint)param_2) {
        piVar6 = (int *)FUN_006c86f4(lVar11,param_2);
        piVar7 = (int *)FUN_006c86f4(lVar11,wVar4);
        if ((piVar6 != (int *)0x0) && (piVar7 != (int *)0x0)) {
          if (*piVar6 == *piVar7) goto LAB_006bfc04;
          if ((piVar6[2] == 0x16) && (piVar7[2] == 0x16)) {
            uVar2 = (uint)piVar6[3] >> 0x10 & 0xff;
            if ((uVar2 == ((uint)piVar7[3] >> 0x10 & 0xff)) &&
               ((uVar2 == 1 || (((uint)piVar6[3] >> 8 & 0xff) == ((uint)piVar7[3] >> 8 & 0xff)))))
            goto LAB_006bfc04;
          }
        }
      }
      pwVar9 = (wchar_t *)*plVar13;
      wVar4 = pwVar9[1];
      if (param_2 != wVar4) {
        if ((((param_2 == *pwVar9) &&
             ((ulong)(uint)wVar4 < (ulong)(*(long *)(lVar11 + 0xb0) - *(long *)(lVar11 + 0xa8) >> 2)
             )) && (uVar2 = *(uint *)(*(long *)(lVar11 + 0xa8) + (ulong)(uint)wVar4 * 4),
                   uVar2 != 0xffffffff)) && (*(long *)(lVar11 + 0x90) != 0)) {
          puVar10 = (undefined4 *)(*(long *)(lVar11 + 0x90) + (ulong)uVar2 * 0x18);
          if ((puVar10[2] - 0x17 < 0x2d) &&
             ((1L << ((ulong)(puVar10[2] - 0x17) & 0x3f) & 0x100000000003U) != 0)) {
            wVar4 = FUN_005780d4(puVar10[3],*puVar10);
            pwVar9 = (wchar_t *)*plVar13;
            if (wVar4 == *pwVar9) goto LAB_006bfc04;
          }
        }
        pwVar8 = *(wchar_t **)(pwVar9 + 10);
        do {
          if (pwVar8 == *(wchar_t **)(pwVar9 + 0xc)) goto LAB_006bfbe4;
          wVar4 = *pwVar8;
          pwVar8 = pwVar8 + 2;
        } while (wVar4 != param_2);
      }
    }
  }
  else {
LAB_006bfbe4:
    if (((uint)param_2 <= (uint)*(wchar_t *)param_1[8]) ||
       ((uint)*(wchar_t *)param_1[9] < (uint)param_2)) goto LAB_006bf854;
  }
LAB_006bfc04:
  pwVar8 = *(wchar_t **)param_1[10];
  pwVar9 = (wchar_t *)((undefined8 *)param_1[10])[1];
  pwVar8 = wmemchr(pwVar8,param_2,(long)pwVar9 - (long)pwVar8 >> 2);
  plVar13 = (long *)param_1[10];
  if (pwVar8 != (wchar_t *)0x0) {
    pwVar9 = pwVar8;
  }
  if (pwVar9 == (wchar_t *)plVar13[1]) {
    if (0x1c < (ulong)((long)pwVar9 - *plVar13)) goto LAB_006bf854;
LAB_006bfc48:
    FUN_0054e194(plVar13,&local_5c);
  }
  goto LAB_006bfc50;
}


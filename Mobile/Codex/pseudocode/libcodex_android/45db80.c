// function: FUN_0045db80
// address: 0x45db80
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int * FUN_0045db80(long *param_1,int *param_2)

{
  ulong uVar1;
  int *piVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  code *pcVar8;
  int *__ptr;
  int *piVar9;
  int *piVar11;
  int *piVar10;
  int *piVar12;
  int *local_80;
  int *local_78;
  int *local_70;
  int *local_68;
  long *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar5 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar5 * 0x2e8ba2e8ba2e8ba3 + 1;
  if (uVar1 < 0x2e8ba2e8ba2e8bb) {
    local_60 = param_1 + 2;
    lVar6 = *local_60 - *param_1 >> 3;
    uVar7 = lVar6 * 0x5d1745d1745d1746;
    if (uVar7 <= uVar1) {
      uVar7 = uVar1;
    }
    if (0x1745d1745d1745c < (ulong)(lVar6 * 0x2e8ba2e8ba2e8ba3)) {
      uVar7 = 0x2e8ba2e8ba2e8ba;
    }
    if (uVar7 == 0) {
      local_80 = (int *)0x0;
    }
    else {
      if (0x2e8ba2e8ba2e8ba < uVar7) goto LAB_0045dd78;
      local_80 = (int *)FUN_00860984(uVar7 * 0x58);
    }
    local_78 = local_80 + lVar5 * 2;
    local_68 = local_80 + uVar7 * 0x16;
    pcVar8 = *(code **)(&DAT_0086ae10 + (long)*param_2 * 8);
    *local_78 = *param_2;
    local_70 = local_78;
                    /* try { // try from 0045dc7c to 0045dc83 has its CatchHandler @ 0045dd8c */
    (*pcVar8)(local_78 + 2,param_2 + 2);
    piVar9 = (int *)*param_1;
    __ptr = (int *)param_1[1];
    local_70 = local_70 + 0x16;
    piVar2 = (int *)((long)local_78 + ((long)piVar9 - (long)__ptr));
    if ((long)piVar9 - (long)__ptr != 0) {
      piVar10 = piVar9;
      piVar12 = piVar2;
      do {
        piVar11 = piVar10 + 0x16;
        pcVar8 = (code *)(&PTR_LAB_0086ae00)[*piVar10];
        *piVar12 = *piVar10;
        (*pcVar8)(piVar12 + 2,piVar10 + 2);
        piVar10 = piVar11;
        piVar12 = piVar12 + 0x16;
      } while (piVar11 != __ptr);
      do {
                    /* try { // try from 0045dcf0 to 0045dcf7 has its CatchHandler @ 0045ddb4 */
        (**(code **)(&DAT_0086adb0 + (long)*piVar9 * 8))(piVar9 + 2);
        piVar9 = piVar9 + 0x16;
      } while (piVar9 != __ptr);
      __ptr = (int *)*param_1;
    }
    piVar9 = local_70;
    lVar5 = param_1[2];
    *param_1 = (long)piVar2;
    param_1[1] = (long)local_70;
    param_1[2] = (long)local_68;
    local_80 = __ptr;
    local_78 = __ptr;
    local_68 = (int *)lVar5;
    if (__ptr != (int *)0x0) {
      free(__ptr);
    }
    if (*(long *)(lVar3 + 0x28) == local_58) {
      return piVar9;
    }
  }
  else {
    if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_0045ddb0;
    FUN_0045de60(param_1);
LAB_0045dd78:
    if (*(long *)(lVar3 + 0x28) == local_58) {
      uVar4 = FUN_00266a44();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0045dc7c with catch @ 0045dd8c
                        */
      FUN_0045ddf0(&local_80);
      if (*(long *)(lVar3 + 0x28) == local_58) {
        FUN_0085cbfc(uVar4);
      }
    }
  }
LAB_0045ddb0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


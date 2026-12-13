// function: FUN_0044cad4
// address: 0x44cad4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0044cad4(undefined1 *param_1,long param_2,undefined8 param_3,uint param_4,long *param_5,
                 long param_6,undefined8 *param_7,uint param_8)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  int *piVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long *local_b8;
  long lStack_b0;
  ulong local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_a8 = 0;
  local_b8 = (long *)(param_2 + 0x450);
  lStack_b0 = *(long *)(param_2 + 0x458) - *(long *)(param_2 + 0x450) >> 3;
  if ((param_5 == (long *)0x0) || (param_6 == 0)) {
    piVar13 = (int *)(param_2 + 0x90);
    if (param_5 != (long *)0x0) goto LAB_0044cb64;
    if ((param_4 & 1) != 0) {
      while (*piVar13 != 0x106) {
                    /* try { // try from 0044cc04 to 0044cc1f has its CatchHandler @ 0044ce9c */
        FUN_0044c0c4(&local_a0,param_2,param_8 & 1);
        FUN_0044c994(param_3,&local_a0);
        if (*piVar13 != 0x2c) goto LAB_0044cc6c;
                    /* try { // try from 0044cc2c to 0044cc33 has its CatchHandler @ 0044ce94 */
        FUN_00443ca4(param_2);
      }
      goto LAB_0044ccd4;
    }
    while( true ) {
                    /* try { // try from 0044cc38 to 0044cc53 has its CatchHandler @ 0044cea0 */
      FUN_0044c0c4(&local_a0,param_2,param_8 & 1);
      FUN_0044c994(param_3,&local_a0);
      if (*piVar13 != 0x2c) break;
                    /* try { // try from 0044cc60 to 0044cc67 has its CatchHandler @ 0044ce98 */
      FUN_00443ca4(param_2);
    }
LAB_0044cc6c:
    uVar3 = local_a8;
    lVar8 = lStack_b0;
    if (param_5 != (long *)0x0) {
      if (local_a8 == 0) {
        lVar4 = 0;
      }
      else {
        lVar12 = *local_b8;
                    /* try { // try from 0044cc88 to 0044cc8b has its CatchHandler @ 0044ce8c */
        lVar4 = FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),local_a8 << 3);
        if ((uVar3 < 8) || (lVar7 = lVar8 * 8 + lVar12, (ulong)(lVar4 - lVar7) < 0x20)) {
          uVar6 = 0;
        }
        else {
          uVar6 = uVar3 & 0xfffffffffffffffc;
          puVar9 = (undefined8 *)(lVar4 + 0x10);
          puVar10 = (undefined8 *)(lVar7 + 0x10);
          uVar11 = uVar6;
          do {
            puVar2 = puVar10 + -1;
            uVar5 = puVar10[-2];
            uVar15 = puVar10[1];
            uVar14 = *puVar10;
            uVar11 = uVar11 - 4;
            puVar10 = puVar10 + 4;
            puVar9[-1] = *puVar2;
            puVar9[-2] = uVar5;
            puVar9[1] = uVar15;
            *puVar9 = uVar14;
            puVar9 = puVar9 + 4;
          } while (uVar11 != 0);
          if (uVar3 == uVar6) goto LAB_0044cd1c;
        }
        lVar7 = uVar3 - uVar6;
        puVar9 = (undefined8 *)(lVar12 + uVar6 * 8 + lVar8 * 8);
        puVar10 = (undefined8 *)(lVar4 + uVar6 * 8);
        do {
          lVar7 = lVar7 + -1;
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        } while (lVar7 != 0);
      }
LAB_0044cd1c:
      *param_5 = lVar4;
      param_5[1] = uVar3;
    }
    *(undefined8 *)(param_1 + 0xc) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
    *param_1 = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    lVar8 = *local_b8 + lStack_b0 * 8;
    if (lVar8 == local_b8[1]) goto LAB_0044cd48;
  }
  else {
                    /* try { // try from 0044cb40 to 0044cb4b has its CatchHandler @ 0044ce90 */
    FUN_0044e5f0(&local_b8,param_6);
LAB_0044cb64:
    piVar13 = (int *)(param_2 + 0x90);
    if ((param_4 & 1) == 0) {
      while( true ) {
                    /* try { // try from 0044cbb4 to 0044cbcf has its CatchHandler @ 0044ceb0 */
        FUN_0044c0c4(&local_a0,param_2,param_8 & 1);
        FUN_0044c994(param_3,&local_a0);
        if (*piVar13 != 0x2c) break;
                    /* try { // try from 0044cbdc to 0044cbef has its CatchHandler @ 0044ceac */
        FUN_0044e5f0(&local_b8,param_2 + 0x94);
        FUN_00443ca4(param_2);
      }
      goto LAB_0044cc6c;
    }
    while (*piVar13 != 0x106) {
                    /* try { // try from 0044cb74 to 0044cb8f has its CatchHandler @ 0044cea8 */
      FUN_0044c0c4(&local_a0,param_2,param_8 & 1);
      FUN_0044c994(param_3,&local_a0);
      if (*piVar13 != 0x2c) goto LAB_0044cc6c;
                    /* try { // try from 0044cb9c to 0044cbaf has its CatchHandler @ 0044cea4 */
      FUN_0044e5f0(&local_b8,param_2 + 0x94);
      FUN_00443ca4(param_2);
    }
LAB_0044ccd4:
    uStack_98 = *(undefined8 *)(param_2 + 0x9c);
    local_a0 = *(undefined8 *)(param_2 + 0x94);
                    /* try { // try from 0044ccdc to 0044cce3 has its CatchHandler @ 0044ce88 */
    FUN_00443ca4(param_2);
    if (*(int *)(param_2 + 0x90) == 0x3a) {
      if (param_7 != (undefined8 *)0x0) {
        *param_7 = *(undefined8 *)(param_2 + 0x94);
      }
                    /* try { // try from 0044ccfc to 0044cd0b has its CatchHandler @ 0044ce84 */
      FUN_00443ca4(param_2);
      uVar5 = FUN_00451fac(param_2);
      lVar8 = lStack_b0;
      uVar3 = local_a8;
    }
    else {
      uVar5 = 0;
      lVar8 = lStack_b0;
      uVar3 = local_a8;
    }
    lStack_b0 = lVar8;
    local_a8 = uVar3;
    if (param_5 != (long *)0x0) {
      if (uVar3 == 0) {
        lVar4 = 0;
      }
      else {
        lVar12 = *local_b8;
                    /* try { // try from 0044cd98 to 0044cd9b has its CatchHandler @ 0044ce80 */
        lVar4 = FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),uVar3 << 3);
        if ((uVar3 < 8) || (lVar7 = lVar8 * 8 + lVar12, (ulong)(lVar4 - lVar7) < 0x20)) {
          uVar6 = 0;
        }
        else {
          uVar6 = uVar3 & 0xfffffffffffffffc;
          puVar9 = (undefined8 *)(lVar4 + 0x10);
          puVar10 = (undefined8 *)(lVar7 + 0x10);
          uVar11 = uVar6;
          do {
            puVar2 = puVar10 + -1;
            uVar14 = puVar10[-2];
            uVar16 = puVar10[1];
            uVar15 = *puVar10;
            uVar11 = uVar11 - 4;
            puVar10 = puVar10 + 4;
            puVar9[-1] = *puVar2;
            puVar9[-2] = uVar14;
            puVar9[1] = uVar16;
            *puVar9 = uVar15;
            puVar9 = puVar9 + 4;
          } while (uVar11 != 0);
          if (uVar3 == uVar6) goto LAB_0044ce1c;
        }
        lVar7 = uVar3 - uVar6;
        puVar9 = (undefined8 *)(lVar12 + uVar6 * 8 + lVar8 * 8);
        puVar10 = (undefined8 *)(lVar4 + uVar6 * 8);
        do {
          lVar7 = lVar7 + -1;
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        } while (lVar7 != 0);
      }
LAB_0044ce1c:
      *param_5 = lVar4;
      param_5[1] = uVar3;
    }
    *(undefined8 *)(param_1 + 0x18) = uVar5;
    *param_1 = 1;
    *(undefined8 *)(param_1 + 0xc) = uStack_98;
    *(undefined8 *)(param_1 + 4) = local_a0;
    lVar8 = *local_b8 + lStack_b0 * 8;
    if (lVar8 == local_b8[1]) goto LAB_0044cd48;
  }
  local_b8[1] = lVar8;
LAB_0044cd48:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// function: FUN_00657a1c
// address: 0x657a1c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00657a1c(void)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  long *__ptr;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  undefined1 auVar12 [16];
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00657834 with catch @ 00657a1c
                        */
  auVar12 = FUN_002446c0();
  __ptr = auVar12._8_8_;
  plVar4 = auVar12._0_8_;
  uVar6 = plVar4[1];
  lVar1 = *__ptr;
  uVar5 = __ptr[1];
  uVar7 = uVar6 - 1;
  if ((uVar6 & uVar7) == 0) {
    uVar5 = uVar7 & uVar5;
  }
  else if (uVar6 <= uVar5) {
    uVar10 = 0;
    if (uVar6 != 0) {
      uVar10 = uVar5 / uVar6;
    }
    uVar5 = uVar5 - uVar10 * uVar6;
  }
  lVar8 = *plVar4;
  plVar3 = *(long **)(lVar8 + uVar5 * 8);
  do {
    plVar9 = plVar3;
    plVar3 = (long *)*plVar9;
  } while ((long *)*plVar9 != __ptr);
  lVar11 = lVar1;
  if (plVar9 == plVar4 + 2) {
LAB_00657abc:
    if (lVar1 == 0) {
LAB_00657afc:
      *(undefined8 *)(lVar8 + uVar5 * 8) = 0;
      lVar11 = *__ptr;
      goto joined_r0x00657aa4;
    }
    uVar10 = *(ulong *)(lVar1 + 8);
    if ((uVar6 & uVar7) == 0) {
      uVar10 = uVar10 & uVar7;
    }
    else if (uVar6 <= uVar10) {
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar10 / uVar6;
      }
      uVar10 = uVar10 - uVar2 * uVar6;
    }
    if (uVar10 != uVar5) goto LAB_00657afc;
  }
  else {
    uVar10 = plVar9[1];
    if ((uVar6 & uVar7) == 0) {
      uVar10 = uVar10 & uVar7;
    }
    else if (uVar6 <= uVar10) {
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar10 / uVar6;
      }
      uVar10 = uVar10 - uVar2 * uVar6;
    }
    if (uVar10 != uVar5) goto LAB_00657abc;
joined_r0x00657aa4:
    if (lVar11 == 0) goto LAB_00657b34;
  }
  uVar10 = *(ulong *)(lVar11 + 8);
  if ((uVar6 & uVar7) == 0) {
    uVar10 = uVar10 & uVar7;
  }
  else if (uVar6 <= uVar10) {
    uVar7 = 0;
    if (uVar6 != 0) {
      uVar7 = uVar10 / uVar6;
    }
    uVar10 = uVar10 - uVar7 * uVar6;
  }
  if (uVar10 != uVar5) {
    *(long **)(lVar8 + uVar10 * 8) = plVar9;
    lVar11 = *__ptr;
  }
LAB_00657b34:
  lVar8 = plVar4[3];
  *plVar9 = lVar11;
  *__ptr = 0;
  plVar4[3] = lVar8 + -1;
  free(__ptr);
  return lVar1;
}


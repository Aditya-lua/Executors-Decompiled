// function: FUN_0029a100
// address: 0x29a100
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0029a100(long *param_1,long *param_2)

{
  bool bVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  
  plVar4 = (long *)*param_2;
  plVar6 = param_2;
  if (plVar4 == (long *)0x0) {
LAB_0029a120:
    plVar4 = (long *)plVar6[1];
    bVar1 = plVar4 == (long *)0x0;
    if (bVar1) {
      puVar7 = (undefined8 *)plVar6[2];
      plVar3 = (long *)*puVar7;
    }
    else {
      puVar7 = (undefined8 *)plVar6[2];
      plVar4[2] = (long)puVar7;
      plVar3 = (long *)*puVar7;
    }
    if (plVar6 == plVar3) {
LAB_0029a16c:
      *puVar7 = plVar4;
      if (plVar6 == param_1) {
        plVar3 = (long *)0x0;
        cVar2 = (char)plVar6[3];
        param_1 = plVar4;
      }
      else {
        plVar3 = (long *)puVar7[1];
        cVar2 = (char)plVar6[3];
      }
      goto joined_r0x0029a1bc;
    }
  }
  else {
    plVar3 = (long *)param_2[1];
    if ((long *)param_2[1] != (long *)0x0) {
      do {
        plVar6 = plVar3;
        plVar3 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
      goto LAB_0029a120;
    }
    puVar7 = (undefined8 *)param_2[2];
    bVar1 = false;
    plVar4[2] = (long)puVar7;
    plVar3 = (long *)*puVar7;
    if (param_2 == plVar3) goto LAB_0029a16c;
  }
  puVar7[1] = plVar4;
  cVar2 = (char)plVar6[3];
joined_r0x0029a1bc:
  if (plVar6 != param_2) {
    puVar7 = (undefined8 *)param_2[2];
    plVar8 = (long *)*puVar7;
    plVar6[2] = (long)puVar7;
    if (param_2 == plVar8) {
      *puVar7 = plVar6;
      lVar9 = *param_2;
      lVar5 = param_2[1];
      *(long **)(lVar9 + 0x10) = plVar6;
      *plVar6 = lVar9;
      plVar6[1] = lVar5;
    }
    else {
      puVar7[1] = plVar6;
      lVar9 = *param_2;
      lVar5 = param_2[1];
      *(long **)(lVar9 + 0x10) = plVar6;
      *plVar6 = lVar9;
      plVar6[1] = lVar5;
    }
    if (lVar5 != 0) {
      *(long **)(lVar5 + 0x10) = plVar6;
    }
    plVar8 = plVar6;
    if (param_1 != param_2) {
      plVar8 = param_1;
    }
    *(char *)(plVar6 + 3) = (char)param_2[3];
    param_1 = plVar8;
  }
  if ((param_1 == (long *)0x0) || (cVar2 == '\0')) {
    return;
  }
  if (!bVar1) {
    *(undefined1 *)(plVar4 + 3) = 1;
    return;
  }
  while( true ) {
    plVar6 = (long *)plVar3[2];
    plVar8 = (long *)*plVar6;
    plVar4 = param_1;
    if (plVar3 == plVar8) break;
    if ((*(byte *)(plVar3 + 3) & 1) == 0) {
      plVar4 = (long *)plVar6[1];
      *(undefined1 *)(plVar3 + 3) = 1;
      *(undefined1 *)(plVar6 + 3) = 0;
      lVar9 = *plVar4;
      plVar6[1] = lVar9;
      if (lVar9 != 0) {
        *(long **)(lVar9 + 0x10) = plVar6;
      }
      puVar7 = (undefined8 *)plVar6[2];
      plVar8 = (long *)*puVar7;
      plVar4[2] = (long)puVar7;
      if (plVar6 == plVar8) {
        *puVar7 = plVar4;
      }
      else {
        puVar7[1] = plVar4;
      }
      *plVar4 = (long)plVar6;
      plVar8 = (long *)*plVar3;
      plVar6[2] = (long)plVar4;
      plVar4 = plVar3;
      if (param_1 != plVar8) {
        plVar4 = param_1;
      }
      plVar3 = (long *)plVar8[1];
    }
    plVar6 = (long *)*plVar3;
    if ((plVar6 != (long *)0x0) && ((char)plVar6[3] != '\x01')) {
      plVar8 = (long *)plVar3[1];
      if (plVar8 != (long *)0x0) goto LAB_0029a3a8;
LAB_0029a3b4:
      lVar9 = plVar6[1];
      *(undefined1 *)(plVar6 + 3) = 1;
      *(undefined1 *)(plVar3 + 3) = 0;
      *plVar3 = lVar9;
      if (lVar9 != 0) {
        *(long **)(lVar9 + 0x10) = plVar3;
      }
      puVar7 = (undefined8 *)plVar3[2];
      plVar4 = (long *)*puVar7;
      plVar6[2] = (long)puVar7;
      if (plVar3 == plVar4) {
        *puVar7 = plVar6;
      }
      else {
        puVar7[1] = plVar6;
      }
      plVar6[1] = (long)plVar3;
      plVar3[2] = (long)plVar6;
      plVar8 = plVar3;
LAB_0029a458:
      lVar9 = plVar6[2];
      plVar4 = *(long **)(lVar9 + 8);
      *(undefined1 *)(plVar6 + 3) = *(undefined1 *)(lVar9 + 0x18);
      lVar5 = *plVar4;
      *(undefined1 *)(lVar9 + 0x18) = 1;
      *(undefined1 *)(plVar8 + 3) = 1;
      *(long *)(lVar9 + 8) = lVar5;
      if (lVar5 != 0) {
        *(long *)(lVar5 + 0x10) = lVar9;
      }
      plVar6 = *(long **)(lVar9 + 0x10);
      lVar5 = *plVar6;
      plVar4[2] = (long)plVar6;
      if (lVar9 == lVar5) {
        *plVar6 = (long)plVar4;
        *plVar4 = lVar9;
        *(long **)(lVar9 + 0x10) = plVar4;
        return;
      }
      plVar6[1] = (long)plVar4;
      *plVar4 = lVar9;
      *(long **)(lVar9 + 0x10) = plVar4;
      return;
    }
    plVar8 = (long *)plVar3[1];
    if ((plVar8 != (long *)0x0) && ((char)plVar8[3] != '\x01')) {
LAB_0029a3a8:
      if ((char)plVar8[3] != '\x01') {
        plVar6 = plVar3;
        goto LAB_0029a458;
      }
      goto LAB_0029a3b4;
    }
    plVar6 = (long *)plVar3[2];
    *(undefined1 *)(plVar3 + 3) = 0;
    if ((plVar6 == plVar4) || ((*(byte *)(plVar6 + 3) & 1) == 0)) goto LAB_0029a370;
LAB_0029a214:
    lVar9 = 8;
    if (plVar6 != *(long **)plVar6[2]) {
      lVar9 = 0;
    }
    plVar3 = *(long **)((long)plVar6[2] + lVar9);
    param_1 = plVar4;
  }
  if ((*(byte *)(plVar3 + 3) & 1) == 0) {
    lVar9 = plVar8[1];
    *(undefined1 *)(plVar3 + 3) = 1;
    *(undefined1 *)(plVar6 + 3) = 0;
    *plVar6 = lVar9;
    if (lVar9 != 0) {
      *(long **)(lVar9 + 0x10) = plVar6;
    }
    puVar7 = (undefined8 *)plVar6[2];
    plVar4 = (long *)*puVar7;
    plVar8[2] = (long)puVar7;
    if (plVar6 == plVar4) {
      *puVar7 = plVar8;
    }
    else {
      puVar7[1] = plVar8;
    }
    plVar8[1] = (long)plVar6;
    plVar10 = (long *)plVar3[1];
    plVar6[2] = (long)plVar8;
    plVar4 = plVar3;
    if (param_1 != plVar10) {
      plVar4 = param_1;
    }
    plVar3 = (long *)*plVar10;
  }
  plVar6 = (long *)*plVar3;
  if ((plVar6 == (long *)0x0) || ((char)plVar6[3] == '\x01')) {
    plVar8 = (long *)plVar3[1];
    if ((plVar8 == (long *)0x0) || ((char)plVar8[3] == '\x01')) {
      plVar6 = (long *)plVar3[2];
      *(undefined1 *)(plVar3 + 3) = 0;
      if (((char)plVar6[3] == '\x01') && (plVar6 != plVar4)) goto LAB_0029a214;
LAB_0029a370:
      *(undefined1 *)(plVar6 + 3) = 1;
      return;
    }
    if (plVar6 != (long *)0x0) {
      if ((char)plVar6[3] != '\x01') goto LAB_0029a440;
      plVar8 = (long *)plVar3[1];
    }
    lVar9 = *plVar8;
    *(undefined1 *)(plVar8 + 3) = 1;
    *(undefined1 *)(plVar3 + 3) = 0;
    plVar3[1] = lVar9;
    if (lVar9 != 0) {
      *(long **)(lVar9 + 0x10) = plVar3;
    }
    puVar7 = (undefined8 *)plVar3[2];
    plVar4 = (long *)*puVar7;
    plVar8[2] = (long)puVar7;
    if (plVar3 == plVar4) {
      *puVar7 = plVar8;
    }
    else {
      puVar7[1] = plVar8;
    }
    *plVar8 = (long)plVar3;
    plVar3[2] = (long)plVar8;
    plVar6 = plVar3;
  }
  else {
LAB_0029a440:
    plVar8 = plVar3;
  }
  plVar4 = (long *)plVar8[2];
  lVar9 = *plVar4;
  *(char *)(plVar8 + 3) = (char)plVar4[3];
  lVar5 = *(long *)(lVar9 + 8);
  *(undefined1 *)(plVar4 + 3) = 1;
  *(undefined1 *)(plVar6 + 3) = 1;
  *plVar4 = lVar5;
  if (lVar5 != 0) {
    *(long **)(lVar5 + 0x10) = plVar4;
  }
  plVar6 = (long *)plVar4[2];
  plVar3 = (long *)*plVar6;
  *(long **)(lVar9 + 0x10) = plVar6;
  if (plVar4 == plVar3) {
    *plVar6 = lVar9;
    *(long **)(lVar9 + 8) = plVar4;
    plVar4[2] = lVar9;
    return;
  }
  plVar6[1] = lVar9;
  *(long **)(lVar9 + 8) = plVar4;
  plVar4[2] = lVar9;
  return;
}


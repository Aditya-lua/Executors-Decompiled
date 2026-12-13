// function: FUN_0029a058
// address: 0x29a058
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0029a058(ulong *param_1,char *param_2)

{
  bool bVar1;
  ulong uVar2;
  char cVar3;
  size_t __n;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  undefined1 *__dest;
  undefined1 auVar13 [16];
  
  __n = strlen(param_2);
  if (__n < 0xfffffffffffffff8) {
    if (__n < 0x17) {
      __dest = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)__n << 1);
      if (__n == 0) {
        *__dest = 0;
        return;
      }
    }
    else {
      uVar2 = 0x19;
      if ((__n | 7) != 0x17) {
        uVar2 = (__n | 7) + 1;
      }
      __dest = (undefined1 *)FUN_00860984(uVar2);
      param_1[1] = __n;
      param_1[2] = (ulong)__dest;
      *param_1 = uVar2 | 1;
    }
    memmove(__dest,param_2,__n);
    __dest[__n] = 0;
    return;
  }
  auVar13 = FUN_001f3b50(param_1);
  plVar10 = auVar13._8_8_;
  plVar8 = auVar13._0_8_;
  plVar5 = (long *)*plVar10;
  plVar7 = plVar10;
  if (plVar5 == (long *)0x0) {
LAB_0029a120:
    plVar5 = (long *)plVar7[1];
    bVar1 = plVar5 == (long *)0x0;
    if (bVar1) {
      puVar9 = (undefined8 *)plVar7[2];
      plVar4 = (long *)*puVar9;
    }
    else {
      puVar9 = (undefined8 *)plVar7[2];
      plVar5[2] = (long)puVar9;
      plVar4 = (long *)*puVar9;
    }
    if (plVar7 == plVar4) {
LAB_0029a16c:
      *puVar9 = plVar5;
      if (plVar7 == plVar8) {
        plVar4 = (long *)0x0;
        cVar3 = (char)plVar7[3];
        plVar8 = plVar5;
      }
      else {
        plVar4 = (long *)puVar9[1];
        cVar3 = (char)plVar7[3];
      }
      goto joined_r0x0029a1bc;
    }
  }
  else {
    plVar4 = (long *)plVar10[1];
    if ((long *)plVar10[1] != (long *)0x0) {
      do {
        plVar7 = plVar4;
        plVar4 = (long *)*plVar7;
      } while ((long *)*plVar7 != (long *)0x0);
      goto LAB_0029a120;
    }
    puVar9 = (undefined8 *)plVar10[2];
    bVar1 = false;
    plVar5[2] = (long)puVar9;
    plVar4 = (long *)*puVar9;
    if (plVar10 == plVar4) goto LAB_0029a16c;
  }
  puVar9[1] = plVar5;
  cVar3 = (char)plVar7[3];
joined_r0x0029a1bc:
  if (plVar7 != plVar10) {
    puVar9 = (undefined8 *)plVar10[2];
    plVar12 = (long *)*puVar9;
    plVar7[2] = (long)puVar9;
    if (plVar10 == plVar12) {
      *puVar9 = plVar7;
      lVar11 = *plVar10;
      lVar6 = plVar10[1];
      *(long **)(lVar11 + 0x10) = plVar7;
      *plVar7 = lVar11;
      plVar7[1] = lVar6;
    }
    else {
      puVar9[1] = plVar7;
      lVar11 = *plVar10;
      lVar6 = plVar10[1];
      *(long **)(lVar11 + 0x10) = plVar7;
      *plVar7 = lVar11;
      plVar7[1] = lVar6;
    }
    if (lVar6 != 0) {
      *(long **)(lVar6 + 0x10) = plVar7;
    }
    plVar12 = plVar7;
    if (plVar8 != plVar10) {
      plVar12 = plVar8;
    }
    *(char *)(plVar7 + 3) = (char)plVar10[3];
    plVar8 = plVar12;
  }
  if ((plVar8 == (long *)0x0) || (cVar3 == '\0')) {
    return;
  }
  if (!bVar1) {
    *(undefined1 *)(plVar5 + 3) = 1;
    return;
  }
  while( true ) {
    plVar7 = (long *)plVar4[2];
    plVar10 = (long *)*plVar7;
    plVar5 = plVar8;
    if (plVar4 == plVar10) break;
    if ((*(byte *)(plVar4 + 3) & 1) == 0) {
      plVar5 = (long *)plVar7[1];
      *(undefined1 *)(plVar4 + 3) = 1;
      *(undefined1 *)(plVar7 + 3) = 0;
      lVar11 = *plVar5;
      plVar7[1] = lVar11;
      if (lVar11 != 0) {
        *(long **)(lVar11 + 0x10) = plVar7;
      }
      puVar9 = (undefined8 *)plVar7[2];
      plVar10 = (long *)*puVar9;
      plVar5[2] = (long)puVar9;
      if (plVar7 == plVar10) {
        *puVar9 = plVar5;
      }
      else {
        puVar9[1] = plVar5;
      }
      *plVar5 = (long)plVar7;
      plVar10 = (long *)*plVar4;
      plVar7[2] = (long)plVar5;
      plVar5 = plVar4;
      if (plVar8 != plVar10) {
        plVar5 = plVar8;
      }
      plVar4 = (long *)plVar10[1];
    }
    plVar8 = (long *)*plVar4;
    if ((plVar8 != (long *)0x0) && ((char)plVar8[3] != '\x01')) {
      plVar7 = (long *)plVar4[1];
      if (plVar7 != (long *)0x0) goto LAB_0029a3a8;
LAB_0029a3b4:
      lVar11 = plVar8[1];
      *(undefined1 *)(plVar8 + 3) = 1;
      *(undefined1 *)(plVar4 + 3) = 0;
      *plVar4 = lVar11;
      if (lVar11 != 0) {
        *(long **)(lVar11 + 0x10) = plVar4;
      }
      puVar9 = (undefined8 *)plVar4[2];
      plVar5 = (long *)*puVar9;
      plVar8[2] = (long)puVar9;
      if (plVar4 == plVar5) {
        *puVar9 = plVar8;
      }
      else {
        puVar9[1] = plVar8;
      }
      plVar8[1] = (long)plVar4;
      plVar4[2] = (long)plVar8;
      plVar7 = plVar4;
LAB_0029a458:
      lVar11 = plVar8[2];
      plVar5 = *(long **)(lVar11 + 8);
      *(undefined1 *)(plVar8 + 3) = *(undefined1 *)(lVar11 + 0x18);
      lVar6 = *plVar5;
      *(undefined1 *)(lVar11 + 0x18) = 1;
      *(undefined1 *)(plVar7 + 3) = 1;
      *(long *)(lVar11 + 8) = lVar6;
      if (lVar6 != 0) {
        *(long *)(lVar6 + 0x10) = lVar11;
      }
      plVar8 = *(long **)(lVar11 + 0x10);
      lVar6 = *plVar8;
      plVar5[2] = (long)plVar8;
      if (lVar11 == lVar6) {
        *plVar8 = (long)plVar5;
        *plVar5 = lVar11;
        *(long **)(lVar11 + 0x10) = plVar5;
        return;
      }
      plVar8[1] = (long)plVar5;
      *plVar5 = lVar11;
      *(long **)(lVar11 + 0x10) = plVar5;
      return;
    }
    plVar7 = (long *)plVar4[1];
    if ((plVar7 != (long *)0x0) && ((char)plVar7[3] != '\x01')) {
LAB_0029a3a8:
      if ((char)plVar7[3] != '\x01') {
        plVar8 = plVar4;
        goto LAB_0029a458;
      }
      goto LAB_0029a3b4;
    }
    plVar8 = (long *)plVar4[2];
    *(undefined1 *)(plVar4 + 3) = 0;
    if ((plVar8 == plVar5) || ((*(byte *)(plVar8 + 3) & 1) == 0)) goto LAB_0029a370;
LAB_0029a214:
    lVar11 = 8;
    if (plVar8 != *(long **)plVar8[2]) {
      lVar11 = 0;
    }
    plVar4 = *(long **)((long)plVar8[2] + lVar11);
    plVar8 = plVar5;
  }
  if ((*(byte *)(plVar4 + 3) & 1) == 0) {
    lVar11 = plVar10[1];
    *(undefined1 *)(plVar4 + 3) = 1;
    *(undefined1 *)(plVar7 + 3) = 0;
    *plVar7 = lVar11;
    if (lVar11 != 0) {
      *(long **)(lVar11 + 0x10) = plVar7;
    }
    puVar9 = (undefined8 *)plVar7[2];
    plVar5 = (long *)*puVar9;
    plVar10[2] = (long)puVar9;
    if (plVar7 == plVar5) {
      *puVar9 = plVar10;
    }
    else {
      puVar9[1] = plVar10;
    }
    plVar10[1] = (long)plVar7;
    plVar12 = (long *)plVar4[1];
    plVar7[2] = (long)plVar10;
    plVar5 = plVar4;
    if (plVar8 != plVar12) {
      plVar5 = plVar8;
    }
    plVar4 = (long *)*plVar12;
  }
  plVar8 = (long *)*plVar4;
  if ((plVar8 == (long *)0x0) || ((char)plVar8[3] == '\x01')) {
    plVar7 = (long *)plVar4[1];
    if ((plVar7 == (long *)0x0) || ((char)plVar7[3] == '\x01')) {
      plVar8 = (long *)plVar4[2];
      *(undefined1 *)(plVar4 + 3) = 0;
      if (((char)plVar8[3] == '\x01') && (plVar8 != plVar5)) goto LAB_0029a214;
LAB_0029a370:
      *(undefined1 *)(plVar8 + 3) = 1;
      return;
    }
    if (plVar8 != (long *)0x0) {
      if ((char)plVar8[3] != '\x01') goto LAB_0029a440;
      plVar7 = (long *)plVar4[1];
    }
    lVar11 = *plVar7;
    *(undefined1 *)(plVar7 + 3) = 1;
    *(undefined1 *)(plVar4 + 3) = 0;
    plVar4[1] = lVar11;
    if (lVar11 != 0) {
      *(long **)(lVar11 + 0x10) = plVar4;
    }
    puVar9 = (undefined8 *)plVar4[2];
    plVar8 = (long *)*puVar9;
    plVar7[2] = (long)puVar9;
    if (plVar4 == plVar8) {
      *puVar9 = plVar7;
    }
    else {
      puVar9[1] = plVar7;
    }
    *plVar7 = (long)plVar4;
    plVar4[2] = (long)plVar7;
    plVar8 = plVar4;
  }
  else {
LAB_0029a440:
    plVar7 = plVar4;
  }
  plVar5 = (long *)plVar7[2];
  lVar11 = *plVar5;
  *(char *)(plVar7 + 3) = (char)plVar5[3];
  lVar6 = *(long *)(lVar11 + 8);
  *(undefined1 *)(plVar5 + 3) = 1;
  *(undefined1 *)(plVar8 + 3) = 1;
  *plVar5 = lVar6;
  if (lVar6 != 0) {
    *(long **)(lVar6 + 0x10) = plVar5;
  }
  plVar8 = (long *)plVar5[2];
  plVar7 = (long *)*plVar8;
  *(long **)(lVar11 + 0x10) = plVar8;
  if (plVar5 == plVar7) {
    *plVar8 = lVar11;
    *(long **)(lVar11 + 8) = plVar5;
    plVar5[2] = lVar11;
    return;
  }
  plVar8[1] = lVar11;
  *(long **)(lVar11 + 8) = plVar5;
  plVar5[2] = lVar11;
  return;
}


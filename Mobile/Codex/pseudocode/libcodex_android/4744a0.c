// function: FUN_004744a0
// address: 0x4744a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 *
FUN_004744a0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,ulong param_4,ulong param_5
            ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  void *__ptr;
  undefined8 uVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  void *__dest;
  void *unaff_x22;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong unaff_x25;
  void *pvVar12;
  char *__s;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 *puVar16;
  code *pcVar17;
  undefined1 auStack_98 [56];
  
  puVar16 = auStack_98 + 0x38;
  puVar10 = (undefined8 *)param_1[1];
  if (puVar10 < (undefined8 *)param_1[2]) {
    if (param_2 == puVar10) {
      uVar14 = *param_3;
      uVar13 = param_3[3];
      uVar1 = param_3[2];
      param_2[1] = param_3[1];
      *param_2 = uVar14;
      param_2[3] = uVar13;
      param_2[2] = uVar1;
      param_1[1] = param_2 + 4;
      return param_2;
    }
    if (puVar10 + -4 < puVar10) {
      puVar8 = puVar10 + 4;
      puVar10[1] = puVar10[-3];
      *puVar10 = puVar10[-4];
      puVar10[3] = puVar10[-1];
      puVar10[2] = puVar10[-2];
      param_1[1] = puVar8;
    }
    else {
      param_1[1] = puVar10;
      puVar8 = puVar10;
    }
    if (puVar10 != param_2 + 4) {
      lVar6 = (long)puVar10 - (long)(param_2 + 4);
      memmove((void *)((long)puVar10 - lVar6),param_2,lVar6 - 7);
      puVar8 = (undefined8 *)param_1[1];
    }
    lVar6 = 0x20;
    if (puVar8 <= param_3 || param_3 < param_2) {
      lVar6 = 0;
    }
    param_3 = (undefined8 *)((long)param_3 + lVar6);
    uVar1 = *(undefined8 *)((long)param_3 + 9);
    uVar14 = param_3[1];
    uVar13 = *param_3;
    *(undefined8 *)((long)param_2 + 0x11) = *(undefined8 *)((long)param_3 + 0x11);
    *(undefined8 *)((long)param_2 + 9) = uVar1;
    param_2[1] = uVar14;
    *param_2 = uVar13;
    return param_2;
  }
  puVar8 = (undefined8 *)*param_1;
  uVar7 = ((long)puVar10 - (long)puVar8 >> 5) + 1;
  if (uVar7 >> 0x3b == 0) {
    uVar5 = (long)param_1[2] - (long)puVar8;
    uVar9 = (long)uVar5 >> 4;
    if (uVar9 <= uVar7) {
      uVar9 = uVar7;
    }
    if (0x7fffffffffffffdf < uVar5) {
      uVar9 = 0x7ffffffffffffff;
    }
    puVar4 = param_3;
    if (uVar9 == 0) {
      unaff_x22 = (void *)0x0;
      unaff_x25 = (long)param_2 - (long)puVar8;
      pvVar12 = (void *)0x0;
      puVar11 = (undefined8 *)(((long)unaff_x25 >> 5) << 5);
      if ((long)unaff_x25 >> 5 != 0) goto LAB_00474648;
    }
    else {
      if (uVar9 >> 0x3b != 0) goto LAB_004746c4;
      unaff_x22 = (void *)FUN_00860984(uVar9 << 5);
      unaff_x25 = (long)param_2 - (long)puVar8;
      pvVar12 = (void *)((long)unaff_x22 + uVar9 * 0x20);
      puVar11 = (undefined8 *)((long)unaff_x22 + ((long)unaff_x25 >> 5) * 0x20);
      if ((long)unaff_x25 >> 5 != uVar9) goto LAB_00474648;
    }
    if ((long)unaff_x25 < 1) {
      unaff_x25 = (long)unaff_x25 >> 4;
      if (puVar8 == param_2) {
        unaff_x25 = 1;
      }
      if (unaff_x25 >> 0x3b != 0) goto LAB_004746c8;
                    /* try { // try from 00474628 to 0047462b has its CatchHandler @ 004746cc */
      lVar6 = FUN_00860984(unaff_x25 << 5);
      pvVar12 = (void *)(lVar6 + unaff_x25 * 0x20);
      puVar11 = (undefined8 *)(lVar6 + (unaff_x25 >> 2) * 0x20);
      if (unaff_x22 != (void *)0x0) {
        free(unaff_x22);
        puVar10 = (undefined8 *)param_1[1];
      }
    }
    else {
      puVar11 = (undefined8 *)((long)puVar11 - ((unaff_x25 >> 1) + 0x10 & 0xffffffffffffffe0));
    }
LAB_00474648:
    uVar1 = *param_3;
    uVar14 = param_3[3];
    uVar13 = param_3[2];
    puVar11[1] = param_3[1];
    *puVar11 = uVar1;
    puVar11[3] = uVar14;
    puVar11[2] = uVar13;
    memcpy(puVar11 + 4,param_2,(long)puVar10 - (long)param_2);
    lVar6 = param_1[1];
    param_1[1] = param_2;
    sVar3 = (long)param_2 - (long)*param_1;
    __dest = (void *)((long)puVar11 - sVar3);
    memcpy(__dest,(void *)*param_1,sVar3);
    __ptr = (void *)*param_1;
    *param_1 = __dest;
    param_1[1] = (long)(puVar11 + 4) + (lVar6 - (long)param_2);
    param_1[2] = pvVar12;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    return puVar11;
  }
  FUN_00474850(param_1);
  puVar4 = param_3;
LAB_004746c4:
  FUN_00266a44();
LAB_004746c8:
                    /* try { // try from 004746c8 to 004746cb has its CatchHandler @ 004746cc */
  uVar1 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00474628 with catch @ 004746cc
                       catch() { ... } // from try @ 004746c8 with catch @ 004746cc */
  if (unaff_x22 != (void *)0x0) {
    free(unaff_x22);
  }
  auVar15 = FUN_0085cbfc(uVar1);
  puVar11 = auVar15._8_8_;
  puVar8 = auVar15._0_8_;
  pcVar17 = FUN_004746e4;
  puVar10 = puVar8;
  if (1 < *(int *)((long)puVar8 + 0xc)) {
    __s = (char *)*puVar11;
    uVar1 = *puVar8;
    sVar3 = strlen(__s);
    puVar10 = (undefined8 *)
              FUN_00463168(uVar1,__s,sVar3,*(undefined1 *)puVar4,*(undefined4 *)((long)puVar4 + 4),
                           param_5 & 0xffffffff,param_7,param_8,puVar16,pcVar17,unaff_x25);
  }
  if ((*(int *)(puVar8 + 2) < 1) || ((param_4 & 1) != 0)) {
    return puVar10;
  }
  if (puVar8[0x5f] != 0) {
    uVar7 = ((ulong)(uint)(auVar15._8_4_ << 3) + 8 ^ (ulong)puVar11 >> 0x20) * -0x622015f714c7d297;
    uVar7 = ((ulong)puVar11 >> 0x20 ^ uVar7 >> 0x2f ^ uVar7) * -0x622015f714c7d297;
    uVar7 = (uVar7 ^ uVar7 >> 0x2f) * -0x6b622cb0470b6a63 >>
            ((ulong)*(byte *)(puVar8 + 0x60) & 0x3f);
    if ((*(ulong *)(puVar8[0x5d] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) & 1) != 0) {
      do {
        if (*(undefined8 **)(puVar8[0x5a] + uVar7 * 0x10) == puVar11) {
          uVar2 = *(undefined4 *)(puVar8[0x5a] + uVar7 * 0x10 + 8);
          goto LAB_00474804;
        }
        uVar7 = uVar7 + 1 & puVar8[0x5e] - 1;
      } while ((*(ulong *)(puVar8[0x5d] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) & 1)
               != 0);
    }
  }
  uVar2 = 0xf;
LAB_00474804:
  puVar10 = (undefined8 *)
            FUN_00462ce0(*puVar8,uVar2,*(undefined1 *)puVar4,*(undefined4 *)(puVar4 + 1),
                         param_5 & 0xffffffff);
  return puVar10;
}


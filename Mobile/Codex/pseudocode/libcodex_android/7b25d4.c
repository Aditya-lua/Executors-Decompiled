// function: FUN_007b25d4
// address: 0x7b25d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007b25d4(undefined8 *param_1,undefined8 *param_2,uint param_3,int param_4)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  uint *puVar9;
  undefined8 *puVar10;
  void *__src;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  size_t sVar17;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  
  do {
    puVar4 = param_1;
    lVar7 = ((long *)*puVar4)[1] - *(long *)*puVar4;
    if (lVar7 == -4) {
      lVar7 = *(long *)puVar4[4];
LAB_007b2a8c:
      puVar6 = (undefined8 *)puVar4[5];
      uVar12 = (ulong)(long)(int)param_3 >> 3 & 0x1ffffffffffffff8;
      puVar20 = (uint *)puVar6[1];
      puVar9 = (uint *)puVar6[2];
      *(ulong *)(lVar7 + uVar12) = *(ulong *)(lVar7 + uVar12) | 1L << ((long)(int)param_3 & 0x3fU);
      if (puVar20 < puVar9) {
LAB_007b2a78:
        puVar9 = puVar20 + 1;
        *puVar20 = param_3;
      }
      else {
LAB_007b2ac0:
        puVar16 = (undefined8 *)*puVar6;
        sVar17 = (long)puVar20 - (long)puVar16;
        uVar12 = ((long)sVar17 >> 2) + 1;
        if (uVar12 >> 0x3e != 0) goto LAB_007b2ca4;
        uVar13 = (long)puVar9 - (long)puVar16 >> 1;
        if (uVar13 <= uVar12) {
          uVar13 = uVar12;
        }
        if (0x7ffffffffffffffb < (ulong)((long)puVar9 - (long)puVar16)) {
          uVar13 = 0x3fffffffffffffff;
        }
        if (uVar13 >> 0x3e != 0) goto LAB_007b2ca0;
        lVar7 = FUN_00860984(uVar13 * 4);
        puVar20 = (uint *)(lVar7 + sVar17);
        puVar9 = puVar20 + 1;
        *puVar20 = param_3;
        memcpy(puVar20 + -((long)sVar17 >> 2),puVar16,sVar17);
        *puVar6 = puVar20 + -((long)sVar17 >> 2);
        puVar6[1] = puVar9;
        puVar6[2] = lVar7 + uVar13 * 4;
        if (puVar16 != (undefined8 *)0x0) {
          free(puVar16);
        }
      }
      puVar6[1] = puVar9;
      return;
    }
    lVar2 = puVar4[2];
    puVar16 = (undefined8 *)puVar4[3];
    plVar3 = (long *)puVar4[4];
    puVar10 = (undefined8 *)puVar4[6];
    lVar11 = (lVar7 >> 2) + 1;
    lVar8 = *(long *)puVar4[1];
    iVar18 = param_4;
    uVar19 = param_3;
    while( true ) {
      uVar12 = (ulong)(long)(int)uVar19 >> 6;
      uVar13 = 1L << ((long)(int)uVar19 & 0x3fU);
      uVar14 = *(ulong *)(lVar8 + uVar12 * 8);
      if ((uVar14 & uVar13) != 0) {
        return;
      }
      lVar7 = *(long *)(lVar2 + 0x68);
      *(ulong *)(lVar8 + uVar12 * 8) = uVar14 | uVar13;
      lVar7 = lVar7 + (long)(int)uVar19 * 0x60;
      if (*(int *)(lVar7 + 0x18) - 3U < 2) {
        return;
      }
      if (*(int *)(lVar7 + 0x18) == 2) break;
      param_3 = *(uint *)(lVar7 + 0x1c);
      if (param_3 == 0xffffffff) {
        return;
      }
      uVar12 = (ulong)(int)param_3;
      uVar13 = uVar12 >> 6;
      uVar14 = 1L << (uVar12 & 0x3f);
      if ((*(ulong *)(*(long *)*puVar16 + uVar13 * 8) & uVar14) == 0) {
        return;
      }
      if ((*(char *)puVar16[1] == '\x01') && (param_3 == *(uint *)puVar16[2])) {
        return;
      }
      lVar7 = *plVar3;
      uVar15 = *(ulong *)(lVar7 + uVar13 * 8);
      if ((uVar15 & uVar14) != 0) {
        return;
      }
      if ((((param_3 == *(uint *)*puVar10) ||
           (puVar6 = (undefined8 *)puVar10[1],
           (*(ulong *)(*(long *)*puVar6 + uVar13 * 8) & uVar14) == 0)) ||
          ((*(char *)puVar6[1] == '\x01' && (param_3 == *(uint *)puVar6[2])))) ||
         ((((*(int *)(*(long *)puVar10[2] + uVar12 * 4) != 1 ||
            ((uVar19 == *(uint *)*puVar10 & *(byte *)puVar10[3]) != 0)) || (0xd < iVar18)) ||
          ((*(ulong *)(lVar8 + uVar13 * 8) & uVar14) != 0)))) {
        puVar6 = (undefined8 *)puVar4[5];
        *(ulong *)(lVar7 + uVar13 * 8) = uVar15 | uVar14;
        puVar20 = (uint *)puVar6[1];
        puVar9 = (uint *)puVar6[2];
        if (puVar20 < puVar9) goto LAB_007b2a78;
        goto LAB_007b2ac0;
      }
      lVar11 = lVar11 + -1;
      iVar18 = iVar18 + 1;
      uVar19 = param_3;
      if (lVar11 == 0) goto LAB_007b2a8c;
    }
    uVar1 = *(uint *)(lVar7 + 0x1c);
    puVar6 = (undefined8 *)(ulong)uVar1;
    param_3 = *(uint *)(lVar7 + 0x20);
    uVar12 = (ulong)(int)uVar1;
    if (uVar1 == param_3) {
      if (uVar1 == 0xffffffff) {
        return;
      }
      uVar13 = 1L << (uVar12 & 0x3f);
      uVar12 = uVar12 >> 6;
      if ((*(ulong *)(*(long *)*puVar16 + uVar12 * 8) & uVar13) == 0) {
        return;
      }
      if ((*(char *)puVar16[1] == '\x01') && (uVar1 == *(uint *)puVar16[2])) {
        return;
      }
      uVar14 = *(ulong *)(*plVar3 + uVar12 * 8);
      if ((uVar14 & uVar13) == 0) {
        uVar5 = puVar4[5];
        *(ulong *)(*plVar3 + uVar12 * 8) = uVar14 | uVar13;
        FUN_0079aed8(uVar5,(uint *)(lVar7 + 0x1c));
        return;
      }
      return;
    }
    if (uVar1 != 0xffffffff) {
      uVar14 = 1L << (uVar12 & 0x3f);
      uVar13 = uVar12 >> 6;
      if (((*(ulong *)(*(long *)*puVar16 + uVar13 * 8) & uVar14) != 0) &&
         ((*(char *)puVar16[1] != '\x01' || (uVar1 != *(uint *)puVar16[2])))) {
        uVar15 = *(ulong *)(*plVar3 + uVar13 * 8);
        if ((uVar15 & uVar14) == 0) {
          if (((((uVar1 == *(uint *)*puVar10) ||
                (puVar16 = (undefined8 *)puVar10[1],
                (*(ulong *)(*(long *)*puVar16 + uVar13 * 8) & uVar14) == 0)) ||
               ((*(char *)puVar16[1] == '\x01' && (uVar1 == *(uint *)puVar16[2])))) ||
              (((*(int *)(*(long *)puVar10[2] + uVar12 * 4) != 1 ||
                ((uVar19 == *(uint *)*puVar10 & *(byte *)puVar10[3]) != 0)) || (0xd < iVar18)))) ||
             ((*(ulong *)(lVar8 + uVar13 * 8) & uVar14) != 0)) {
            puVar16 = (undefined8 *)puVar4[5];
            *(ulong *)(*plVar3 + uVar13 * 8) = uVar15 | uVar14;
            puVar20 = (uint *)puVar16[1];
            if (puVar20 < (uint *)puVar16[2]) {
              puVar9 = puVar20 + 1;
              *puVar20 = uVar1;
            }
            else {
              __src = (void *)*puVar16;
              sVar17 = (long)puVar20 - (long)__src;
              uVar12 = ((long)sVar17 >> 2) + 1;
              if (uVar12 >> 0x3e != 0) goto LAB_007b2cac;
              uVar14 = (long)puVar16[2] - (long)__src;
              uVar13 = (long)uVar14 >> 1;
              if (uVar13 <= uVar12) {
                uVar13 = uVar12;
              }
              if (0x7ffffffffffffffb < uVar14) {
                uVar13 = 0x3fffffffffffffff;
              }
              if (uVar13 >> 0x3e != 0) goto LAB_007b2ca0;
              lVar7 = FUN_00860984();
              puVar20 = (uint *)(lVar7 + sVar17);
              puVar9 = puVar20 + 1;
              *puVar20 = uVar1;
              memcpy(puVar20 + -((long)sVar17 >> 2),__src,sVar17);
              *puVar16 = puVar20 + -((long)sVar17 >> 2);
              puVar16[1] = puVar9;
              puVar16[2] = lVar7 + uVar13 * 4;
              if (__src != (void *)0x0) {
                free(__src);
              }
            }
            puVar16[1] = puVar9;
          }
          else {
            FUN_007b25d4(param_2,param_2,uVar1,iVar18 + 1);
          }
        }
      }
    }
    if (param_3 == 0xffffffff) {
      return;
    }
    param_4 = iVar18 + 1;
    puVar16 = (undefined8 *)puVar4[3];
    uVar14 = (ulong)(int)param_3;
    uVar13 = 1L << (uVar14 & 0x3f);
    uVar12 = uVar14 >> 6;
    if ((*(ulong *)(*(long *)*puVar16 + uVar12 * 8) & uVar13) == 0) {
      return;
    }
    if ((*(char *)puVar16[1] == '\x01') && (param_3 == *(uint *)puVar16[2])) {
      return;
    }
    uVar15 = *(ulong *)(*(long *)puVar4[4] + uVar12 * 8);
    if ((uVar15 & uVar13) != 0) {
      return;
    }
    puVar16 = (undefined8 *)puVar4[6];
  } while ((((param_3 != *(uint *)*puVar16) &&
            (puVar10 = (undefined8 *)puVar16[1],
            (*(ulong *)(*(long *)*puVar10 + uVar12 * 8) & uVar13) != 0)) &&
           ((*(char *)puVar10[1] != '\x01' || (param_3 != *(uint *)puVar10[2])))) &&
          ((((*(int *)(*(long *)puVar16[2] + uVar14 * 4) == 1 &&
             ((uVar19 == *(uint *)*puVar16 & *(byte *)puVar16[3]) == 0)) && (iVar18 < 0xe)) &&
           (param_1 = param_2, (*(ulong *)(*(long *)puVar4[1] + uVar12 * 8) & uVar13) == 0))));
  puVar16 = (undefined8 *)puVar4[5];
  *(ulong *)(*(long *)puVar4[4] + uVar12 * 8) = uVar15 | uVar13;
  puVar20 = (uint *)puVar16[1];
  if (puVar20 < (uint *)puVar16[2]) {
    puVar9 = puVar20 + 1;
    *puVar20 = param_3;
LAB_007b2c10:
    puVar16[1] = puVar9;
    return;
  }
  puVar6 = (undefined8 *)*puVar16;
  sVar17 = (long)puVar20 - (long)puVar6;
  uVar12 = ((long)sVar17 >> 2) + 1;
  if (uVar12 >> 0x3e == 0) {
    uVar14 = (long)puVar16[2] - (long)puVar6;
    uVar13 = (long)uVar14 >> 1;
    if (uVar13 <= uVar12) {
      uVar13 = uVar12;
    }
    if (0x7ffffffffffffffb < uVar14) {
      uVar13 = 0x3fffffffffffffff;
    }
    if (uVar13 >> 0x3e == 0) {
      lVar7 = FUN_00860984(uVar13 * 4);
      puVar20 = (uint *)(lVar7 + sVar17);
      puVar9 = puVar20 + 1;
      *puVar20 = param_3;
      memcpy(puVar20 + -((long)sVar17 >> 2),puVar6,sVar17);
      *puVar16 = puVar20 + -((long)sVar17 >> 2);
      puVar16[1] = puVar9;
      puVar16[2] = lVar7 + uVar13 * 4;
      if (puVar6 != (undefined8 *)0x0) {
        free(puVar6);
      }
      goto LAB_007b2c10;
    }
LAB_007b2ca0:
    FUN_00266a44();
LAB_007b2ca4:
    FUN_00466110(puVar6);
  }
LAB_007b2cac:
  FUN_00466110(puVar16);
  return;
}


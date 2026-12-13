// function: FUN_00469a18
// address: 0x469a18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00469a18(undefined8 *param_1,undefined8 param_2,undefined4 param_3,int *param_4,
                 ulong param_5,uint param_6)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  double *pdVar9;
  double dVar10;
  byte bVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  double dVar15;
  undefined8 uVar16;
  double dVar17;
  double dVar18;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  switch(param_3) {
  case 2:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar10 = *(double *)(param_4 + 2);
      *(undefined4 *)param_1 = 3;
      dVar10 = ABS(dVar10);
code_r0x0046a818:
      *(undefined8 *)((long)param_1 + 0xc) = 0;
      *(undefined8 *)((long)param_1 + 4) = 0;
      *(undefined8 *)((long)param_1 + 0x1c) = 0;
      *(undefined8 *)((long)param_1 + 0x14) = 0;
      *(undefined4 *)((long)param_1 + 0x24) = 0;
code_r0x0046a824:
      param_1[1] = dVar10;
code_r0x0046a828:
      if (*(long *)(lVar3 + 0x28) == local_48) {
        return;
      }
      goto LAB_0046aa04;
    }
    break;
  case 3:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar10 = acos(*(double *)(param_4 + 2));
code_r0x0046a4f4:
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      *(undefined4 *)param_1 = 3;
code_r0x0046a504:
      *(undefined8 *)((long)param_1 + 0xc) = 0;
      *(undefined8 *)((long)param_1 + 4) = 0;
      *(undefined8 *)((long)param_1 + 0x1c) = 0;
      *(undefined8 *)((long)param_1 + 0x14) = 0;
      param_1[1] = dVar10;
      goto code_r0x0046a828;
    }
    break;
  case 4:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar10 = asin(*(double *)(param_4 + 2));
      goto code_r0x0046a4f4;
    }
    break;
  case 5:
    if (((param_5 == 2) && (*param_4 == 3)) && (param_4[10] == 3)) {
      dVar10 = atan2(*(double *)(param_4 + 2),*(double *)(param_4 + 0xc));
      goto code_r0x0046a4f4;
    }
    break;
  case 6:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar10 = atan(*(double *)(param_4 + 2));
      goto code_r0x0046a4f4;
    }
    break;
  case 7:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar10 = *(double *)(param_4 + 2);
      *(undefined4 *)param_1 = 3;
      dVar10 = (double)(long)dVar10;
      goto code_r0x0046a818;
    }
    break;
  case 8:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar10 = cosh(*(double *)(param_4 + 2));
      goto code_r0x0046a4f4;
    }
    break;
  case 9:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar10 = cos(*(double *)(param_4 + 2));
      goto code_r0x0046a4f4;
    }
    break;
  case 10:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar17 = *(double *)(param_4 + 2) / 0.017453292519943295;
code_r0x00469dbc:
      *(undefined4 *)param_1 = 3;
      *(undefined8 *)((long)param_1 + 0xc) = 0;
      *(undefined8 *)((long)param_1 + 4) = 0;
      *(undefined8 *)((long)param_1 + 0x1c) = 0;
      *(undefined8 *)((long)param_1 + 0x14) = 0;
code_r0x00469dc8:
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      param_1[1] = dVar17;
      goto code_r0x0046a828;
    }
    break;
  case 0xb:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar10 = exp(*(double *)(param_4 + 2));
      goto code_r0x0046a4f4;
    }
    break;
  case 0xc:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar10 = *(double *)(param_4 + 2);
      *(undefined4 *)param_1 = 3;
      dVar10 = (double)(long)dVar10;
      goto code_r0x0046a818;
    }
    break;
  case 0xd:
    if (((param_5 == 2) && (*param_4 == 3)) && (param_4[10] == 3)) {
      dVar10 = fmod(*(double *)(param_4 + 2),*(double *)(param_4 + 0xc));
      goto code_r0x0046a4f4;
    }
    break;
  case 0xf:
    if (((param_5 == 2) && (*param_4 == 3)) && (param_4[10] == 3)) {
      dVar10 = ldexp(*(double *)(param_4 + 2),(int)*(double *)(param_4 + 0xc));
      goto code_r0x0046a4f4;
    }
    break;
  case 0x10:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar10 = *(double *)(param_4 + 2);
code_r0x00469d40:
      dVar10 = log10(dVar10);
      goto code_r0x0046a4f4;
    }
    break;
  case 0x11:
    if (param_5 == 2) {
      if ((*param_4 == 3) && (param_4[10] == 3)) {
        dVar15 = *(double *)(param_4 + 0xc);
        if (dVar15 == 2.0) {
          dVar10 = log2(*(double *)(param_4 + 2));
          goto code_r0x0046a4f4;
        }
        dVar10 = *(double *)(param_4 + 2);
        if (dVar15 == 10.0) goto code_r0x00469d40;
        dVar10 = log(dVar10);
        dVar15 = log(dVar15);
        dVar10 = dVar10 / dVar15;
        *(undefined4 *)param_1 = 3;
        *(undefined4 *)((long)param_1 + 0x24) = 0;
        goto code_r0x0046a504;
      }
    }
    else if ((param_5 == 1) && (*param_4 == 3)) {
      dVar10 = log(*(double *)(param_4 + 2));
      goto code_r0x0046a4f4;
    }
    break;
  case 0x12:
    if ((param_5 != 0) && (*param_4 == 3)) {
      dVar10 = *(double *)(param_4 + 2);
      lVar6 = param_5 - 1;
      if (lVar6 != 0) {
        pdVar9 = (double *)(param_4 + 0xc);
        dVar15 = dVar10;
        do {
          if (*(int *)(pdVar9 + -1) != 3) goto LAB_0046a9d0;
          dVar10 = *pdVar9;
          if (*pdVar9 <= dVar15) {
            dVar10 = dVar15;
          }
          lVar6 = lVar6 + -1;
          pdVar9 = pdVar9 + 5;
          dVar15 = dVar10;
        } while (lVar6 != 0);
      }
code_r0x0046a454:
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      *(undefined4 *)param_1 = 3;
      *(undefined8 *)((long)param_1 + 0xc) = 0;
      *(undefined8 *)((long)param_1 + 4) = 0;
      *(undefined8 *)((long)param_1 + 0x1c) = 0;
      *(undefined8 *)((long)param_1 + 0x14) = 0;
      param_1[1] = dVar10;
      goto code_r0x0046a828;
    }
    break;
  case 0x13:
    if ((param_5 != 0) && (*param_4 == 3)) {
      dVar10 = *(double *)(param_4 + 2);
      lVar6 = param_5 - 1;
      if (lVar6 != 0) {
        pdVar9 = (double *)(param_4 + 0xc);
        dVar15 = dVar10;
        do {
          if (*(int *)(pdVar9 + -1) != 3) goto LAB_0046a9d0;
          dVar10 = *pdVar9;
          if (dVar15 <= *pdVar9) {
            dVar10 = dVar15;
          }
          lVar6 = lVar6 + -1;
          pdVar9 = pdVar9 + 5;
          dVar15 = dVar10;
        } while (lVar6 != 0);
      }
      goto code_r0x0046a454;
    }
    break;
  case 0x15:
    if (((param_5 == 2) && (*param_4 == 3)) && (param_4[10] == 3)) {
      dVar10 = pow(*(double *)(param_4 + 2),*(double *)(param_4 + 0xc));
      goto code_r0x0046a4f4;
    }
    break;
  case 0x16:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar10 = *(double *)(param_4 + 2) * 0.017453292519943295;
code_r0x0046a2b4:
      *(undefined4 *)param_1 = 3;
      goto code_r0x0046a818;
    }
    break;
  case 0x17:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar10 = sinh(*(double *)(param_4 + 2));
      goto code_r0x0046a4f4;
    }
    break;
  case 0x18:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar10 = sin(*(double *)(param_4 + 2));
      goto code_r0x0046a4f4;
    }
    break;
  case 0x19:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar17 = SQRT(*(double *)(param_4 + 2));
      goto code_r0x00469dbc;
    }
    break;
  case 0x1a:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar10 = tanh(*(double *)(param_4 + 2));
      goto code_r0x0046a4f4;
    }
    break;
  case 0x1b:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar10 = tan(*(double *)(param_4 + 2));
      goto code_r0x0046a4f4;
    }
    break;
  case 0x1c:
    if ((((param_5 == 2) && (*param_4 == 3)) && (param_4[10] == 3)) &&
       ((uint)(int)*(double *)(param_4 + 0xc) < 0x20)) {
      uVar12 = (int)(long)*(double *)(param_4 + 2) >> ((int)*(double *)(param_4 + 0xc) & 0x1fU);
code_r0x0046a80c:
      dVar10 = (double)uVar12;
      *(undefined4 *)param_1 = 3;
      goto code_r0x0046a818;
    }
    break;
  case 0x1d:
    if ((param_5 != 0) && (*param_4 == 3)) {
      lVar6 = param_5 - 1;
      uVar5 = (ulong)*(double *)(param_4 + 2);
      if (lVar6 != 0) {
        pdVar9 = (double *)(param_4 + 0xc);
        do {
          if (*(int *)(pdVar9 + -1) != 3) goto LAB_0046a9d0;
          lVar6 = lVar6 + -1;
          uVar5 = (ulong)((uint)uVar5 & (uint)(long)*pdVar9);
          pdVar9 = pdVar9 + 5;
        } while (lVar6 != 0);
      }
code_r0x0046a558:
      dVar10 = (double)(uVar5 & 0xffffffff);
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      *(undefined4 *)param_1 = 3;
      *(undefined8 *)((long)param_1 + 0xc) = 0;
      *(undefined8 *)((long)param_1 + 4) = 0;
      *(undefined8 *)((long)param_1 + 0x1c) = 0;
      *(undefined8 *)((long)param_1 + 0x14) = 0;
      goto code_r0x0046a824;
    }
    break;
  case 0x1e:
    if ((param_5 == 1) && (*param_4 == 3)) {
      uVar12 = ~(uint)(long)*(double *)(param_4 + 2);
      goto code_r0x0046a80c;
    }
    break;
  case 0x1f:
    if ((param_5 != 0) && (*param_4 == 3)) {
      lVar6 = param_5 - 1;
      uVar5 = (ulong)*(double *)(param_4 + 2);
      if (lVar6 != 0) {
        pdVar9 = (double *)(param_4 + 0xc);
        do {
          if (*(int *)(pdVar9 + -1) != 3) goto LAB_0046a9d0;
          lVar6 = lVar6 + -1;
          uVar5 = (ulong)((uint)uVar5 | (uint)(long)*pdVar9);
          pdVar9 = pdVar9 + 5;
        } while (lVar6 != 0);
      }
      goto code_r0x0046a558;
    }
    break;
  case 0x20:
    if ((param_5 != 0) && (*param_4 == 3)) {
      lVar6 = param_5 - 1;
      uVar5 = (ulong)*(double *)(param_4 + 2);
      if (lVar6 != 0) {
        pdVar9 = (double *)(param_4 + 0xc);
        do {
          if (*(int *)(pdVar9 + -1) != 3) goto LAB_0046a9d0;
          lVar6 = lVar6 + -1;
          uVar5 = (ulong)((uint)uVar5 ^ (uint)(long)*pdVar9);
          pdVar9 = pdVar9 + 5;
        } while (lVar6 != 0);
      }
      goto code_r0x0046a558;
    }
    break;
  case 0x21:
    if ((param_5 != 0) && (*param_4 == 3)) {
      lVar6 = param_5 - 1;
      uVar5 = (ulong)*(double *)(param_4 + 2);
      uVar12 = (uint)uVar5;
      if (lVar6 != 0) {
        pdVar9 = (double *)(param_4 + 0xc);
        do {
          if (*(int *)(pdVar9 + -1) != 3) goto LAB_0046a9d0;
          lVar6 = lVar6 + -1;
          uVar12 = (uint)uVar5 & (uint)(long)*pdVar9;
          uVar5 = (ulong)uVar12;
          pdVar9 = pdVar9 + 5;
        } while (lVar6 != 0);
      }
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      *(undefined4 *)param_1 = 2;
      *(undefined8 *)((long)param_1 + 0xc) = 0;
      *(undefined8 *)((long)param_1 + 4) = 0;
      *(undefined8 *)((long)param_1 + 0x1c) = 0;
      *(undefined8 *)((long)param_1 + 0x14) = 0;
      *(bool *)(param_1 + 1) = uVar12 != 0;
      goto code_r0x0046a828;
    }
    break;
  case 0x22:
    if (((1 < param_5) && (*param_4 == 3)) && (param_4[10] == 3)) {
      if (param_5 == 2) {
        iVar8 = 1;
      }
      else {
        if (param_4[0x14] != 3) break;
        iVar8 = (int)*(double *)(param_4 + 0x16);
      }
      uVar12 = (uint)*(double *)(param_4 + 0xc);
      if (((-1 < (int)uVar12) && (0 < iVar8)) && ((int)(iVar8 + uVar12) < 0x21)) {
        uVar12 = (uint)(long)*(double *)(param_4 + 2) >> (ulong)(uVar12 & 0x1f) &
                 (-2 << (ulong)(iVar8 - 1U & 0x1f) ^ 0xffffffffU);
        goto code_r0x0046a80c;
      }
    }
    break;
  case 0x23:
    if (((param_5 == 2) && (*param_4 == 3)) && (param_4[10] == 3)) {
      uVar12 = (uint)(long)*(double *)(param_4 + 2) >> (-(int)*(double *)(param_4 + 0xc) & 0x1fU) |
               (uint)(long)*(double *)(param_4 + 2) <<
               0x20 - (-(int)*(double *)(param_4 + 0xc) & 0x1fU);
      goto code_r0x0046a80c;
    }
    break;
  case 0x24:
    if (((param_5 == 2) && (*param_4 == 3)) &&
       ((param_4[10] == 3 && ((uint)(int)*(double *)(param_4 + 0xc) < 0x20)))) {
      uVar12 = (int)(long)*(double *)(param_4 + 2) <<
               (ulong)((int)*(double *)(param_4 + 0xc) & 0x1f);
      goto code_r0x0046a80c;
    }
    break;
  case 0x25:
    if (((2 < param_5) && (*param_4 == 3)) && ((param_4[10] == 3 && (param_4[0x14] == 3)))) {
      if (param_5 == 3) {
        iVar8 = 1;
      }
      else {
        if (param_4[0x1e] != 3) break;
        iVar8 = (int)*(double *)(param_4 + 0x20);
      }
      uVar12 = (uint)*(double *)(param_4 + 0x16);
      if (((-1 < (int)uVar12) && (0 < iVar8)) && ((int)(iVar8 + uVar12) < 0x21)) {
        uVar2 = -2 << (ulong)(iVar8 - 1U & 0x1f);
        uVar12 = ((uint)(long)*(double *)(param_4 + 0xc) & (uVar2 ^ 0xffffffff)) <<
                 (ulong)(uVar12 & 0x1f) |
                 (uint)(long)*(double *)(param_4 + 2) &
                 (~uVar2 << (ulong)(uVar12 & 0x1f) ^ 0xffffffff);
        goto code_r0x0046a80c;
      }
    }
    break;
  case 0x26:
    if (((param_5 == 2) && (*param_4 == 3)) && (param_4[10] == 3)) {
      uVar12 = (uint)(long)*(double *)(param_4 + 2) >> ((int)*(double *)(param_4 + 0xc) & 0x1fU) |
               (uint)(long)*(double *)(param_4 + 2) <<
               0x20 - ((int)*(double *)(param_4 + 0xc) & 0x1fU);
      goto code_r0x0046a80c;
    }
    break;
  case 0x27:
    if ((((param_5 == 2) && (*param_4 == 3)) && (param_4[10] == 3)) &&
       ((uint)(int)*(double *)(param_4 + 0xc) < 0x20)) {
      uVar12 = (uint)(long)*(double *)(param_4 + 2) >>
               (ulong)((int)*(double *)(param_4 + 0xc) & 0x1f);
      goto code_r0x0046a80c;
    }
    break;
  case 0x28:
    if ((param_5 == 1) && (iVar8 = *param_4, iVar8 != 0)) {
      if (*(long *)(lVar3 + 0x28) == local_48) {
        if (iVar8 < 4) {
          if (iVar8 == 1) {
            param_1[4] = 0;
            param_1[1] = &DAT_0014a6c1;
            *param_1 = 0x300000006;
            param_1[3] = 0;
            param_1[2] = 0;
            return;
          }
          if (iVar8 == 2) {
            param_1[4] = 0;
            param_1[1] = "boolean";
            *param_1 = 0x700000006;
            param_1[3] = 0;
            param_1[2] = 0;
            return;
          }
          if (iVar8 == 3) {
            param_1[4] = 0;
            param_1[1] = "number";
            *param_1 = 0x600000006;
            param_1[3] = 0;
            param_1[2] = 0;
            return;
          }
        }
        else {
          if (iVar8 - 4U < 2) {
            param_1[4] = 0;
            param_1[1] = "vector";
            *param_1 = 0x600000006;
            param_1[3] = 0;
            param_1[2] = 0;
            return;
          }
          if (iVar8 == 6) {
            param_1[4] = 0;
            param_1[1] = "string";
            *param_1 = 0x600000006;
            param_1[3] = 0;
            param_1[2] = 0;
            return;
          }
        }
        param_1[4] = 0;
        param_1[1] = 0;
        *param_1 = 0;
        param_1[3] = 0;
        param_1[2] = 0;
        return;
      }
      goto LAB_0046aa04;
    }
    break;
  case 0x29:
    if (param_5 == 2) {
      if ((((*param_4 == 6) && (param_4[10] == 3)) &&
          (uVar12 = (uint)*(double *)(param_4 + 0xc), 0 < (int)uVar12)) &&
         (uVar12 <= (uint)param_4[1])) {
        bVar11 = *(byte *)(*(long *)(param_4 + 2) + (ulong)uVar12 + -1);
        goto code_r0x0046a2ac;
      }
    }
    else if (((param_5 == 1) && (*param_4 == 6)) && (param_4[1] != 0)) {
      bVar11 = **(byte **)(param_4 + 2);
code_r0x0046a2ac:
      dVar10 = (double)NEON_ucvtf((ulong)bVar11);
      goto code_r0x0046a2b4;
    }
    break;
  case 0x2a:
    if (param_5 < 0x80) {
      uStack_c8 = 0;
      uStack_d0 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      uStack_a8 = 0;
      uStack_b0 = 0;
      uStack_98 = 0;
      uStack_a0 = 0;
      uStack_88 = 0;
      uStack_90 = 0;
      uStack_78 = 0;
      uStack_80 = 0;
      uStack_68 = 0;
      uStack_70 = 0;
      uStack_58 = 0;
      uStack_60 = 0;
      if (param_5 != 0) {
        uVar5 = 0;
        pdVar9 = (double *)(param_4 + 2);
        do {
          if ((*(int *)(pdVar9 + -1) != 3) || (0xff < (uint)(int)*pdVar9)) {
            param_1[4] = 0;
            param_1[1] = 0;
            *param_1 = 0;
            param_1[3] = 0;
            param_1[2] = 0;
            goto code_r0x0046a828;
          }
          *(char *)((long)&uStack_d0 + uVar5) = (char)(int)*pdVar9;
          uVar5 = uVar5 + 1;
          pdVar9 = pdVar9 + 5;
        } while (param_5 != uVar5);
        uVar13 = FUN_0043d748(param_2,&uStack_d0,param_5);
        param_1[3] = 0;
        param_1[4] = 0;
        *(undefined4 *)param_1 = 6;
        *(int *)((long)param_1 + 4) = (int)param_5;
        param_1[1] = uVar13;
        param_1[2] = 0;
        goto code_r0x0046a828;
      }
      goto code_r0x0046a6dc;
    }
    break;
  case 0x2b:
    if ((param_5 == 1) && (*param_4 == 6)) {
      uVar12 = param_4[1];
      *(undefined4 *)param_1 = 3;
      dVar10 = (double)NEON_ucvtf((ulong)uVar12);
      goto code_r0x0046a818;
    }
    break;
  case 0x2c:
    if ((param_5 == 1) && (iVar8 = *param_4, iVar8 != 0)) {
      if (*(long *)(lVar3 + 0x28) == local_48) {
        if (iVar8 < 4) {
          if (iVar8 == 1) {
            param_1[4] = 0;
            param_1[1] = &DAT_0014a6c1;
            *param_1 = 0x300000006;
            param_1[3] = 0;
            param_1[2] = 0;
            return;
          }
          if (iVar8 == 2) {
            param_1[4] = 0;
            param_1[1] = "boolean";
            *param_1 = 0x700000006;
            param_1[3] = 0;
            param_1[2] = 0;
            return;
          }
          if (iVar8 == 3) {
            param_1[4] = 0;
            param_1[1] = "number";
            *param_1 = 0x600000006;
            param_1[3] = 0;
            param_1[2] = 0;
            return;
          }
        }
        else if ((1 < iVar8 - 4U) && (iVar8 == 6)) {
          param_1[4] = 0;
          param_1[1] = "string";
          *param_1 = 0x600000006;
          param_1[3] = 0;
          param_1[2] = 0;
          return;
        }
        param_1[4] = 0;
        param_1[1] = 0;
        *param_1 = 0;
        param_1[3] = 0;
        param_1[2] = 0;
        return;
      }
      goto LAB_0046aa04;
    }
    break;
  case 0x2d:
    if (((1 < param_5) && (*param_4 == 6)) && (param_4[10] == 3)) {
      if (param_5 == 2) {
        iVar8 = param_4[1];
        iVar7 = iVar8;
      }
      else {
        if (param_4[0x14] != 3) break;
        iVar8 = param_4[1];
        iVar7 = (int)*(double *)(param_4 + 0x16);
      }
      uVar12 = iVar8 + 1U & iVar7 >> 0x1f;
      iVar1 = uVar12 + iVar7;
      if (iVar1 != 0 && iVar1 < 0 == SCARRY4(uVar12,iVar7)) {
        uVar12 = (iVar8 + 1U & (int)*(double *)(param_4 + 0xc) >> 0x1f) +
                 (int)*(double *)(param_4 + 0xc);
        if ((int)uVar12 < 2) {
          uVar12 = 1;
        }
        if (iVar8 <= iVar1) {
          iVar1 = iVar8;
        }
        if ((int)uVar12 <= iVar1) {
          iVar8 = (iVar1 - uVar12) + 1;
          uVar13 = FUN_0043d748(param_2,*(long *)(param_4 + 2) + (ulong)uVar12 + -1,(long)iVar8);
          param_1[3] = 0;
          param_1[4] = 0;
          *(undefined4 *)param_1 = 6;
          *(int *)((long)param_1 + 4) = iVar8;
          param_1[1] = uVar13;
          param_1[2] = 0;
          goto code_r0x0046a828;
        }
      }
code_r0x0046a6dc:
      param_1[4] = 0;
      param_1[1] = &DAT_0014dbe6;
      *param_1 = 6;
      param_1[3] = 0;
      param_1[2] = 0;
      goto code_r0x0046a828;
    }
    break;
  case 0x2e:
    if ((((param_5 == 3) && (*param_4 == 3)) && (param_4[10] == 3)) && (param_4[0x14] == 3)) {
      dVar10 = *(double *)(param_4 + 0xc);
      dVar17 = *(double *)(param_4 + 0x16);
      if (dVar10 <= dVar17) {
        dVar15 = *(double *)(param_4 + 2);
        *(undefined4 *)param_1 = 3;
        if (dVar10 <= dVar15) {
          dVar10 = dVar15;
        }
        if (dVar10 <= dVar17) {
          dVar17 = dVar10;
        }
        goto code_r0x00469ac0;
      }
    }
    break;
  case 0x2f:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar10 = *(double *)(param_4 + 2);
      *(undefined4 *)param_1 = 3;
      dVar15 = -1.0;
      if (0.0 <= dVar10) {
        dVar15 = 0.0;
      }
      dVar17 = 1.0;
      if (dVar10 <= 0.0) {
        dVar17 = dVar15;
      }
code_r0x00469ac0:
      *(undefined8 *)((long)param_1 + 0xc) = 0;
      *(undefined8 *)((long)param_1 + 4) = 0;
      *(undefined8 *)((long)param_1 + 0x1c) = 0;
      *(undefined8 *)((long)param_1 + 0x14) = 0;
      goto code_r0x00469dc8;
    }
    break;
  case 0x30:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar10 = *(double *)(param_4 + 2);
      *(undefined4 *)param_1 = 3;
      dVar10 = (double)(long)dVar10;
      goto code_r0x0046a818;
    }
    break;
  case 0x36:
    if (((1 < param_5) && (*param_4 == 3)) && (param_4[10] == 3)) {
      if ((param_6 & 1) == 0) {
        if (param_5 == 4) {
          if ((param_4[0x14] == 3) && (param_4[0x1e] == 3)) {
            dVar10 = *(double *)(param_4 + 2);
            dVar15 = *(double *)(param_4 + 0xc);
            dVar17 = *(double *)(param_4 + 0x16);
            dVar18 = *(double *)(param_4 + 0x20);
            *(undefined4 *)((long)param_1 + 0x24) = 0;
            *(undefined4 *)param_1 = 4;
            *(undefined8 *)((long)param_1 + 0xc) = 0;
            *(undefined8 *)((long)param_1 + 4) = 0;
            *(undefined8 *)((long)param_1 + 0x1c) = 0;
            *(undefined8 *)((long)param_1 + 0x14) = 0;
            *(float *)(param_1 + 1) = (float)dVar10;
            *(float *)((long)param_1 + 0xc) = (float)dVar15;
            *(float *)(param_1 + 2) = (float)dVar17;
            *(float *)((long)param_1 + 0x14) = (float)dVar18;
            goto code_r0x0046a828;
          }
        }
        else if (param_5 == 3) {
          if (param_4[0x14] == 3) {
            dVar10 = *(double *)(param_4 + 2);
            dVar15 = *(double *)(param_4 + 0xc);
            dVar17 = *(double *)(param_4 + 0x16);
            *(undefined4 *)((long)param_1 + 0x24) = 0;
            *(undefined4 *)param_1 = 4;
            *(undefined8 *)((long)param_1 + 0xc) = 0;
            *(undefined8 *)((long)param_1 + 4) = 0;
            *(undefined8 *)((long)param_1 + 0x1c) = 0;
            *(undefined8 *)((long)param_1 + 0x14) = 0;
            *(float *)(param_1 + 1) = (float)dVar10;
            *(float *)((long)param_1 + 0xc) = (float)dVar15;
            *(float *)(param_1 + 2) = (float)dVar17;
            goto code_r0x0046a828;
          }
        }
        else if (param_5 == 2) {
          dVar10 = *(double *)(param_4 + 2);
          dVar15 = *(double *)(param_4 + 0xc);
          *(undefined4 *)((long)param_1 + 0x24) = 0;
          *(undefined4 *)param_1 = 4;
          *(undefined8 *)((long)param_1 + 0xc) = 0;
          *(undefined8 *)((long)param_1 + 4) = 0;
          *(undefined8 *)((long)param_1 + 0x1c) = 0;
          *(undefined8 *)((long)param_1 + 0x14) = 0;
          *(float *)(param_1 + 1) = (float)dVar10;
          *(float *)((long)param_1 + 0xc) = (float)dVar15;
          *(undefined4 *)((long)param_1 + 0x14) = 0;
          goto code_r0x0046a828;
        }
      }
      else if (param_5 == 4) {
        if ((param_4[0x14] == 3) && (param_4[0x1e] == 3)) {
          uVar13 = *(undefined8 *)(param_4 + 2);
          uVar16 = *(undefined8 *)(param_4 + 0xc);
          *param_1 = 5;
          param_1[1] = uVar13;
          uVar13 = *(undefined8 *)(param_4 + 0x16);
          uVar14 = *(undefined8 *)(param_4 + 0x20);
          param_1[2] = uVar16;
          param_1[3] = uVar13;
          param_1[4] = uVar14;
          goto code_r0x0046a828;
        }
      }
      else if (param_5 == 3) {
        if (param_4[0x14] == 3) {
          uVar13 = *(undefined8 *)(param_4 + 0xc);
          uVar14 = *(undefined8 *)(param_4 + 0x16);
          param_1[4] = 0;
          param_1[2] = uVar13;
          param_1[3] = uVar14;
          uVar13 = *(undefined8 *)(param_4 + 2);
          *param_1 = 5;
          param_1[1] = uVar13;
          goto code_r0x0046a828;
        }
      }
      else if (param_5 == 2) {
        uVar13 = *(undefined8 *)(param_4 + 2);
        param_1[2] = *(undefined8 *)(param_4 + 0xc);
        *param_1 = 5;
        param_1[1] = uVar13;
        if (*(long *)(lVar3 + 0x28) == local_48) {
          param_1[3] = 0;
          param_1[4] = 0;
          return;
        }
        goto LAB_0046aa04;
      }
    }
    break;
  case 0x59:
    if ((((param_5 == 3) && (*param_4 == 3)) && (param_4[10] == 3)) && (param_4[0x14] == 3)) {
      dVar10 = *(double *)(param_4 + 0xc);
      if (*(double *)(param_4 + 0x16) != 1.0) {
        dVar10 = *(double *)(param_4 + 2) +
                 *(double *)(param_4 + 0x16) * (dVar10 - *(double *)(param_4 + 2));
      }
      goto code_r0x0046a454;
    }
    break;
  case 0x5b:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar10 = *(double *)(param_4 + 2);
      *(undefined4 *)param_1 = 2;
      bVar4 = NAN(dVar10);
      *(undefined8 *)((long)param_1 + 0xc) = 0;
      *(undefined8 *)((long)param_1 + 4) = 0;
      *(undefined8 *)((long)param_1 + 0x1c) = 0;
      *(undefined8 *)((long)param_1 + 0x14) = 0;
code_r0x0046a5f0:
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      *(bool *)(param_1 + 1) = bVar4;
      goto code_r0x0046a828;
    }
    break;
  case 0x5c:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar10 = *(double *)(param_4 + 2);
      *(undefined4 *)param_1 = 2;
      *(undefined8 *)((long)param_1 + 0xc) = 0;
      *(undefined8 *)((long)param_1 + 4) = 0;
      *(undefined8 *)((long)param_1 + 0x1c) = 0;
      *(undefined8 *)((long)param_1 + 0x14) = 0;
      bVar4 = ABS(dVar10) == INFINITY;
      goto code_r0x0046a5f0;
    }
    break;
  case 0x5d:
    if ((param_5 == 1) && (*param_4 == 3)) {
      dVar10 = *(double *)(param_4 + 2);
      *(undefined4 *)param_1 = 2;
      *(undefined8 *)((long)param_1 + 0xc) = 0;
      *(undefined8 *)((long)param_1 + 4) = 0;
      *(undefined8 *)((long)param_1 + 0x1c) = 0;
      *(undefined8 *)((long)param_1 + 0x14) = 0;
      bVar4 = INFINITY < ABS(dVar10) || ABS(dVar10) < INFINITY;
      goto code_r0x0046a5f0;
    }
  }
LAB_0046a9d0:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    param_1[4] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    return;
  }
LAB_0046aa04:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


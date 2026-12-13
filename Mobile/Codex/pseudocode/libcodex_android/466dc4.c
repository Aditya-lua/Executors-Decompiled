// function: FUN_00466dc4
// address: 0x466dc4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_00466dc4(undefined8 *param_1,ulong param_2,long param_3,ulong param_4)

{
  bool bVar1;
  long lVar2;
  void *__s;
  undefined8 *puVar3;
  uint *puVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  void *__dest;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  uint *puVar12;
  undefined8 uVar13;
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 (*pauVar19) [16];
  long lVar20;
  uint *puVar21;
  undefined1 (*pauVar22) [16];
  ulong uVar23;
  uint *puVar24;
  undefined1 (*pauVar25) [16];
  void *__src;
  undefined1 (*pauVar26) [16];
  void *__s_00;
  long lVar27;
  undefined1 (*pauVar28) [16];
  undefined1 auVar29 [16];
  
  __s_00 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)__s_00 >> 2) < param_2) {
    __src = (void *)*param_1;
    lVar27 = (long)__s_00 - (long)__src >> 2;
    uVar11 = lVar27 + param_2;
    if (uVar11 >> 0x3e != 0) {
      FUN_00466110(param_1);
LAB_00466eec:
      auVar29 = FUN_00266a44();
      param_4 = param_4 & 0xffffffff;
LAB_00466f18:
      pauVar25 = auVar29._8_8_;
      pauVar15 = auVar29._0_8_;
LAB_00466f1c:
      do {
        pauVar26 = pauVar15;
        uVar11 = (long)pauVar25 - (long)pauVar26 >> 3;
        if (uVar11 - 2 == 0 || (long)uVar11 < 2) {
          if (uVar11 < 2) {
            return;
          }
          if (uVar11 == 2) {
            if (*(uint *)(pauVar25[-1] + 8) < *(uint *)*pauVar26) {
              uVar13 = *(undefined8 *)*pauVar26;
              *(undefined8 *)*pauVar26 = *(undefined8 *)(pauVar25[-1] + 8);
              *(undefined8 *)(pauVar25[-1] + 8) = uVar13;
              return;
            }
            return;
          }
        }
        else {
          if (uVar11 == 3) {
            uVar9 = *(uint *)(*pauVar26 + 8);
            if (uVar9 < *(uint *)*pauVar26) {
              uVar13 = *(undefined8 *)*pauVar26;
              if (*(uint *)(pauVar25[-1] + 8) < uVar9) {
                *(undefined8 *)*pauVar26 = *(undefined8 *)(pauVar25[-1] + 8);
              }
              else {
                *(undefined8 *)*pauVar26 = *(undefined8 *)(*pauVar26 + 8);
                *(undefined8 *)(*pauVar26 + 8) = uVar13;
                if ((uint)uVar13 <= *(uint *)(pauVar25[-1] + 8)) {
                  return;
                }
                *(undefined8 *)(*pauVar26 + 8) = *(undefined8 *)(pauVar25[-1] + 8);
              }
              *(undefined8 *)(pauVar25[-1] + 8) = uVar13;
              return;
            }
            if (uVar9 <= *(uint *)(pauVar25[-1] + 8)) {
              return;
            }
            uVar13 = *(undefined8 *)(*pauVar26 + 8);
            *(undefined8 *)(*pauVar26 + 8) = *(undefined8 *)(pauVar25[-1] + 8);
            *(undefined8 *)(pauVar25[-1] + 8) = uVar13;
            if (*(uint *)(*pauVar26 + 8) < *(uint *)*pauVar26) {
              auVar29 = NEON_ext(*pauVar26,*pauVar26,8,1);
              *(long *)(*pauVar26 + 8) = auVar29._8_8_;
              *(long *)*pauVar26 = auVar29._0_8_;
              return;
            }
            return;
          }
          if (uVar11 == 4) {
            uVar9 = *(uint *)(*pauVar26 + 8);
            uVar6 = *(uint *)*pauVar26;
            uVar7 = *(uint *)pauVar26[1];
            uVar11 = (ulong)uVar7;
            if (uVar9 < uVar6) {
              uVar16 = *(ulong *)*pauVar26;
              if (uVar7 < uVar9) {
                uVar13 = *(undefined8 *)pauVar26[1];
                *(ulong *)pauVar26[1] = uVar16;
                *(undefined8 *)*pauVar26 = uVar13;
              }
              else {
                *(undefined8 *)*pauVar26 = *(undefined8 *)(*pauVar26 + 8);
                *(ulong *)(*pauVar26 + 8) = uVar16;
                if ((uint)uVar16 <= uVar7) goto LAB_004678e8;
                *(undefined8 *)(*pauVar26 + 8) = *(undefined8 *)pauVar26[1];
                *(ulong *)pauVar26[1] = uVar16;
              }
              uVar11 = uVar16 & 0xffffffff;
            }
            else if (uVar7 < uVar9) {
              uVar11 = *(ulong *)(*pauVar26 + 8);
              uVar13 = *(undefined8 *)pauVar26[1];
              *(undefined8 *)(*pauVar26 + 8) = uVar13;
              *(ulong *)pauVar26[1] = uVar11;
              if ((uint)uVar13 < uVar6) {
                uVar17 = *(undefined8 *)*pauVar26;
                *(undefined8 *)*pauVar26 = uVar13;
                *(undefined8 *)(*pauVar26 + 8) = uVar17;
              }
            }
LAB_004678e8:
            if ((uint)uVar11 <= *(uint *)(pauVar25[-1] + 8)) {
              return;
            }
            uVar13 = *(undefined8 *)pauVar26[1];
            *(undefined8 *)pauVar26[1] = *(undefined8 *)(pauVar25[-1] + 8);
            *(undefined8 *)(pauVar25[-1] + 8) = uVar13;
            if (*(uint *)(*pauVar26 + 8) <= *(uint *)pauVar26[1]) {
              return;
            }
            uVar13 = *(undefined8 *)(*pauVar26 + 8);
            uVar17 = *(undefined8 *)pauVar26[1];
            uVar9 = *(uint *)*pauVar26;
            *(undefined8 *)(*pauVar26 + 8) = uVar17;
            *(undefined8 *)pauVar26[1] = uVar13;
            if ((uint)uVar17 < uVar9) {
              uVar13 = *(undefined8 *)*pauVar26;
              *(undefined8 *)*pauVar26 = uVar17;
              *(undefined8 *)(*pauVar26 + 8) = uVar13;
              return;
            }
            return;
          }
          if (uVar11 == 5) {
            FUN_00467948(pauVar26,*pauVar26 + 8,pauVar26 + 1,pauVar26[1] + 8,pauVar25[-1] + 8);
            return;
          }
        }
        if ((long)uVar11 < 0x18) {
          pauVar15 = (undefined1 (*) [16])(*pauVar26 + 8);
          if ((param_4 & 1) == 0) {
            if (!(pauVar26 == pauVar25 || pauVar15 == pauVar25)) {
              do {
                pauVar14 = pauVar15;
                if (*(uint *)(*pauVar26 + 8) < *(uint *)*pauVar26) {
                  uVar13 = *(undefined8 *)*pauVar14;
                  pauVar15 = pauVar14;
                  do {
                    pauVar26 = pauVar15 + -1;
                    pauVar28 = (undefined1 (*) [16])(pauVar15[-1] + 8);
                    *(undefined8 *)*pauVar15 = *(undefined8 *)*pauVar28;
                    pauVar15 = pauVar28;
                  } while ((uint)uVar13 < *(uint *)*pauVar26);
                  *(undefined8 *)*pauVar28 = uVar13;
                }
                pauVar15 = (undefined1 (*) [16])(*pauVar14 + 8);
                pauVar26 = pauVar14;
              } while ((undefined1 (*) [16])(*pauVar14 + 8) != pauVar25);
              return;
            }
            return;
          }
          if (pauVar26 == pauVar25 || pauVar15 == pauVar25) {
            return;
          }
          lVar27 = 0;
          pauVar14 = pauVar26;
          goto LAB_00467574;
        }
        if (param_3 == 0) {
          if (pauVar26 == pauVar25) {
            return;
          }
          uVar10 = uVar11 - 2 >> 1;
          uVar16 = uVar10;
          goto LAB_004675e0;
        }
        uVar9 = *(uint *)(pauVar25[-1] + 8);
        puVar21 = (uint *)(*pauVar26 + (uVar11 >> 1) * 8);
        if (uVar11 < 0x81) {
          uVar6 = *(uint *)*pauVar26;
          if (uVar6 < *puVar21) {
            uVar13 = *(undefined8 *)puVar21;
            if (uVar9 < uVar6) {
              *(undefined8 *)puVar21 = *(undefined8 *)(pauVar25[-1] + 8);
            }
            else {
              *(undefined8 *)puVar21 = *(undefined8 *)*pauVar26;
              *(undefined8 *)*pauVar26 = uVar13;
              if ((uint)uVar13 <= *(uint *)(pauVar25[-1] + 8)) goto joined_r0x00467044;
              *(undefined8 *)*pauVar26 = *(undefined8 *)(pauVar25[-1] + 8);
            }
            *(undefined8 *)(pauVar25[-1] + 8) = uVar13;
          }
          else if (uVar9 < uVar6) {
            uVar13 = *(undefined8 *)*pauVar26;
            *(undefined8 *)*pauVar26 = *(undefined8 *)(pauVar25[-1] + 8);
            *(undefined8 *)(pauVar25[-1] + 8) = uVar13;
            if (*(uint *)*pauVar26 < *puVar21) {
              uVar13 = *(undefined8 *)puVar21;
              *(undefined8 *)puVar21 = *(undefined8 *)*pauVar26;
              *(undefined8 *)*pauVar26 = uVar13;
            }
          }
joined_r0x00467044:
          if ((param_4 & 1) == 0) goto LAB_00467284;
LAB_00467108:
          uVar13 = *(undefined8 *)*pauVar26;
LAB_00467298:
          param_3 = param_3 + -1;
          lVar27 = 0;
          do {
            lVar2 = lVar27 + 8;
            lVar20 = lVar27 + 8;
            uVar9 = (uint)uVar13;
            lVar27 = lVar2;
          } while (*(uint *)(*pauVar26 + lVar20) < uVar9);
          pauVar15 = (undefined1 (*) [16])(*pauVar26 + lVar2);
          pauVar14 = pauVar25;
          if (lVar2 == 8) {
            do {
              if (pauVar14 <= pauVar15) break;
              pauVar14 = (undefined1 (*) [16])(pauVar14[-1] + 8);
            } while (uVar9 <= *(uint *)*pauVar14);
          }
          else {
            do {
              pauVar14 = (undefined1 (*) [16])(pauVar14[-1] + 8);
            } while (uVar9 <= *(uint *)*pauVar14);
          }
          if (pauVar15 < pauVar14) {
            pauVar19 = pauVar15;
            pauVar22 = pauVar14;
            do {
              uVar17 = *(undefined8 *)*pauVar19;
              *(undefined8 *)*pauVar19 = *(undefined8 *)*pauVar22;
              *(undefined8 *)*pauVar22 = uVar17;
              do {
                pauVar28 = pauVar19;
                pauVar19 = (undefined1 (*) [16])(*pauVar28 + 8);
              } while (*(uint *)*pauVar19 < uVar9);
              do {
                pauVar22 = (undefined1 (*) [16])(pauVar22[-1] + 8);
              } while (uVar9 <= *(uint *)*pauVar22);
            } while (pauVar19 < pauVar22);
          }
          else {
            pauVar28 = (undefined1 (*) [16])(pauVar15[-1] + 8);
          }
          if (pauVar28 != pauVar26) {
            *(undefined8 *)*pauVar26 = *(undefined8 *)*pauVar28;
          }
          auVar29._8_8_ = pauVar28;
          auVar29._0_8_ = pauVar26;
          *(undefined8 *)*pauVar28 = uVar13;
          if (pauVar14 <= pauVar15) {
            uVar11 = FUN_00467abc(pauVar26,pauVar28);
            uVar16 = FUN_00467abc((undefined1 (*) [16])(*pauVar28 + 8),pauVar25);
            if ((uVar16 & 1) != 0) goto LAB_0046746c;
            pauVar15 = (undefined1 (*) [16])(*pauVar28 + 8);
            if ((uVar11 & 1) != 0) goto LAB_00466f1c;
          }
          FUN_00466ef0(pauVar26,pauVar28,param_3,(uint)param_4 & 1);
          param_4 = 0;
          pauVar15 = (undefined1 (*) [16])(*pauVar28 + 8);
          goto LAB_00466f1c;
        }
        uVar6 = *puVar21;
        if (uVar6 < *(uint *)*pauVar26) {
          uVar13 = *(undefined8 *)*pauVar26;
          if (uVar9 < uVar6) {
            *(undefined8 *)*pauVar26 = *(undefined8 *)(pauVar25[-1] + 8);
          }
          else {
            *(undefined8 *)*pauVar26 = *(undefined8 *)puVar21;
            *(undefined8 *)puVar21 = uVar13;
            if ((uint)uVar13 <= *(uint *)(pauVar25[-1] + 8)) goto LAB_00467070;
            *(undefined8 *)puVar21 = *(undefined8 *)(pauVar25[-1] + 8);
          }
          *(undefined8 *)(pauVar25[-1] + 8) = uVar13;
        }
        else if (uVar9 < uVar6) {
          uVar13 = *(undefined8 *)puVar21;
          *(undefined8 *)puVar21 = *(undefined8 *)(pauVar25[-1] + 8);
          *(undefined8 *)(pauVar25[-1] + 8) = uVar13;
          if (*puVar21 < *(uint *)*pauVar26) {
            uVar13 = *(undefined8 *)*pauVar26;
            *(undefined8 *)*pauVar26 = *(undefined8 *)puVar21;
            *(undefined8 *)puVar21 = uVar13;
          }
        }
LAB_00467070:
        puVar24 = puVar21 + -2;
        uVar9 = *puVar24;
        if (uVar9 < *(uint *)(*pauVar26 + 8)) {
          uVar13 = *(undefined8 *)(*pauVar26 + 8);
          if (*(uint *)pauVar25[-1] < uVar9) {
            *(undefined8 *)(*pauVar26 + 8) = *(undefined8 *)pauVar25[-1];
          }
          else {
            *(undefined8 *)(*pauVar26 + 8) = *(undefined8 *)puVar24;
            *(undefined8 *)puVar24 = uVar13;
            if ((uint)uVar13 <= *(uint *)pauVar25[-1]) goto LAB_00467134;
            *(undefined8 *)puVar24 = *(undefined8 *)pauVar25[-1];
          }
          *(undefined8 *)pauVar25[-1] = uVar13;
        }
        else if (*(uint *)pauVar25[-1] < uVar9) {
          uVar13 = *(undefined8 *)puVar24;
          *(undefined8 *)puVar24 = *(undefined8 *)pauVar25[-1];
          *(undefined8 *)pauVar25[-1] = uVar13;
          if (*puVar24 < *(uint *)(*pauVar26 + 8)) {
            uVar13 = *(undefined8 *)(*pauVar26 + 8);
            *(undefined8 *)(*pauVar26 + 8) = *(undefined8 *)puVar24;
            *(undefined8 *)puVar24 = uVar13;
          }
        }
LAB_00467134:
        puVar12 = puVar21 + 2;
        uVar9 = *puVar12;
        if (uVar9 < *(uint *)pauVar26[1]) {
          uVar13 = *(undefined8 *)pauVar26[1];
          if (*(uint *)(pauVar25[-2] + 8) < uVar9) {
            *(undefined8 *)pauVar26[1] = *(undefined8 *)(pauVar25[-2] + 8);
          }
          else {
            *(undefined8 *)pauVar26[1] = *(undefined8 *)puVar12;
            *(undefined8 *)puVar12 = uVar13;
            if ((uint)uVar13 <= *(uint *)(pauVar25[-2] + 8)) goto LAB_004671c0;
            *(undefined8 *)puVar12 = *(undefined8 *)(pauVar25[-2] + 8);
          }
          *(undefined8 *)(pauVar25[-2] + 8) = uVar13;
        }
        else if (*(uint *)(pauVar25[-2] + 8) < uVar9) {
          uVar13 = *(undefined8 *)puVar12;
          *(undefined8 *)puVar12 = *(undefined8 *)(pauVar25[-2] + 8);
          *(undefined8 *)(pauVar25[-2] + 8) = uVar13;
          if (*puVar12 < *(uint *)pauVar26[1]) {
            uVar13 = *(undefined8 *)pauVar26[1];
            *(undefined8 *)pauVar26[1] = *(undefined8 *)puVar12;
            *(undefined8 *)puVar12 = uVar13;
          }
        }
LAB_004671c0:
        uVar9 = *puVar21;
        uVar6 = *puVar12;
        if (uVar9 < *puVar24) {
          uVar17 = *(undefined8 *)puVar24;
          if (uVar9 <= uVar6) {
            uVar13 = *(undefined8 *)puVar21;
            *(undefined8 *)puVar21 = uVar17;
            *(undefined8 *)puVar24 = uVar13;
            uVar13 = uVar17;
            if (uVar6 < (uint)uVar17) {
              uVar13 = *(undefined8 *)puVar12;
              *(undefined8 *)puVar12 = uVar17;
              *(undefined8 *)puVar21 = uVar13;
            }
            goto LAB_00467270;
          }
          uVar13 = *(undefined8 *)puVar12;
          *(undefined8 *)puVar12 = uVar17;
          *(undefined8 *)puVar24 = uVar13;
          uVar13 = *(undefined8 *)*pauVar26;
          *(undefined8 *)*pauVar26 = *(undefined8 *)puVar21;
          *(undefined8 *)puVar21 = uVar13;
        }
        else {
          uVar13 = *(undefined8 *)puVar21;
          if (uVar6 < uVar9) {
            uVar17 = *(undefined8 *)puVar12;
            *(undefined8 *)puVar12 = uVar13;
            *(undefined8 *)puVar21 = uVar17;
            if ((uint)uVar17 < *puVar24) {
              uVar18 = *(undefined8 *)puVar24;
              *(undefined8 *)puVar24 = uVar17;
              *(undefined8 *)puVar21 = uVar18;
              uVar13 = *(undefined8 *)*pauVar26;
              *(undefined8 *)*pauVar26 = uVar18;
              *(undefined8 *)puVar21 = uVar13;
              goto joined_r0x00467044;
            }
            uVar13 = *(undefined8 *)*pauVar26;
            *(undefined8 *)*pauVar26 = uVar17;
            *(undefined8 *)puVar21 = uVar13;
          }
          else {
LAB_00467270:
            uVar17 = *(undefined8 *)*pauVar26;
            *(undefined8 *)*pauVar26 = uVar13;
            *(undefined8 *)puVar21 = uVar17;
          }
        }
        if ((param_4 & 1) != 0) goto LAB_00467108;
LAB_00467284:
        uVar13 = *(undefined8 *)*pauVar26;
        if (*(uint *)(pauVar26[-1] + 8) < *(uint *)*pauVar26) goto LAB_00467298;
        uVar9 = (uint)uVar13;
        pauVar15 = pauVar26;
        if (uVar9 < *(uint *)(pauVar25[-1] + 8)) {
          do {
            pauVar15 = (undefined1 (*) [16])(*pauVar15 + 8);
          } while (*(uint *)*pauVar15 <= uVar9);
        }
        else {
          do {
            pauVar15 = (undefined1 (*) [16])(*pauVar15 + 8);
            if (pauVar25 <= pauVar15) break;
          } while (*(uint *)*pauVar15 <= uVar9);
        }
        pauVar14 = pauVar25;
        if (pauVar15 < pauVar25) {
          do {
            pauVar14 = (undefined1 (*) [16])(pauVar14[-1] + 8);
          } while (uVar9 < *(uint *)*pauVar14);
        }
        while (pauVar15 < pauVar14) {
          uVar17 = *(undefined8 *)*pauVar15;
          *(undefined8 *)*pauVar15 = *(undefined8 *)*pauVar14;
          *(undefined8 *)*pauVar14 = uVar17;
          do {
            pauVar15 = (undefined1 (*) [16])(*pauVar15 + 8);
          } while (*(uint *)*pauVar15 <= uVar9);
          do {
            pauVar14 = (undefined1 (*) [16])(pauVar14[-1] + 8);
          } while (uVar9 < *(uint *)*pauVar14);
        }
        pauVar14 = (undefined1 (*) [16])(pauVar15[-1] + 8);
        if (pauVar14 != pauVar26) {
          *(undefined8 *)*pauVar26 = *(undefined8 *)*pauVar14;
        }
        param_4 = 0;
        *(undefined8 *)*pauVar14 = uVar13;
        param_3 = param_3 + -1;
      } while( true );
    }
    uVar10 = param_1[2] - (long)__src;
    uVar16 = (long)uVar10 >> 1;
    if (uVar16 <= uVar11) {
      uVar16 = uVar11;
    }
    if (0x7ffffffffffffffb < uVar10) {
      uVar16 = 0x3fffffffffffffff;
    }
    if (uVar16 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (uVar16 >> 0x3e != 0) goto LAB_00466eec;
      __dest = (void *)FUN_00860984(uVar16 << 2);
    }
    __s = (void *)((long)__dest + lVar27 * 4);
    memset(__s,0,param_2 * 4);
    memcpy(__dest,__src,(long)__s_00 - (long)__src);
    *param_1 = __dest;
    param_1[1] = (void *)((long)__s + param_2 * 4);
    param_1[2] = (void *)((long)__dest + uVar16 * 4);
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      memset(__s_00,0,param_2 * 4);
      __s_00 = (void *)((long)__s_00 + param_2 * 4);
    }
    param_1[1] = __s_00;
  }
  return;
LAB_00467574:
  pauVar28 = pauVar15;
  if (*(uint *)(*pauVar14 + 8) < *(uint *)*pauVar14) {
    uVar13 = *(undefined8 *)*pauVar28;
    lVar2 = lVar27;
    do {
      lVar20 = lVar2;
      puVar3 = (undefined8 *)(*pauVar26 + lVar20);
      puVar3[1] = *puVar3;
      if (lVar20 == 0) {
        pauVar15 = pauVar26;
        goto LAB_00467560;
      }
      lVar2 = lVar20 + -8;
    } while ((uint)uVar13 < *(uint *)(puVar3 + -1));
    pauVar15 = (undefined1 (*) [16])(*pauVar26 + lVar20);
LAB_00467560:
    *(undefined8 *)*pauVar15 = uVar13;
  }
  lVar27 = lVar27 + 8;
  pauVar15 = (undefined1 (*) [16])(*pauVar28 + 8);
  pauVar14 = pauVar28;
  if ((undefined1 (*) [16])(*pauVar28 + 8) == pauVar25) {
    return;
  }
  goto LAB_00467574;
LAB_004675e0:
  if ((long)uVar16 <= (long)uVar10) {
    uVar5 = (uVar16 & 0x1fffffffffffffff) << 1 | 1;
    uVar23 = (uVar16 & 0x1fffffffffffffff) * 2 + 2;
    puVar21 = (uint *)(*pauVar26 + uVar5 * 8);
    if ((long)uVar23 < (long)uVar11) {
      uVar6 = *puVar21;
      uVar7 = puVar21[2];
      uVar9 = uVar6;
      if (uVar6 <= uVar7) {
        uVar9 = uVar7;
      }
      puVar24 = puVar21 + 2;
      if (uVar7 <= uVar6) {
        uVar23 = uVar5;
        puVar24 = puVar21;
      }
      puVar21 = puVar24;
      puVar24 = (uint *)(*pauVar26 + uVar16 * 8);
      if (*puVar24 <= uVar9) goto LAB_00467648;
    }
    else {
      puVar24 = (uint *)(*pauVar26 + uVar16 * 8);
      uVar23 = uVar5;
      if (*puVar24 <= *puVar21) {
LAB_00467648:
        uVar13 = *(undefined8 *)puVar24;
        do {
          while( true ) {
            puVar12 = puVar21;
            *(undefined8 *)puVar24 = *(undefined8 *)puVar12;
            if ((long)uVar10 < (long)uVar23) goto LAB_004675d0;
            uVar5 = uVar23 << 1 | 1;
            uVar23 = uVar23 * 2 + 2;
            puVar4 = (uint *)(*pauVar26 + uVar5 * 8);
            uVar9 = (uint)uVar13;
            puVar24 = puVar12;
            if ((long)uVar23 < (long)uVar11) break;
            puVar21 = puVar4;
            uVar23 = uVar5;
            if (*puVar4 < uVar9) goto LAB_004675d0;
          }
          uVar7 = *puVar4;
          uVar8 = puVar4[2];
          uVar6 = uVar7;
          if (uVar7 <= uVar8) {
            uVar6 = uVar8;
          }
          puVar21 = puVar4 + 2;
          if (uVar8 <= uVar7) {
            uVar23 = uVar5;
            puVar21 = puVar4;
          }
        } while (uVar9 <= uVar6);
LAB_004675d0:
        *(undefined8 *)puVar12 = uVar13;
      }
    }
  }
  bVar1 = (long)uVar16 < 1;
  uVar16 = uVar16 - 1;
  if (bVar1) {
    do {
      uVar13 = *(undefined8 *)*pauVar26;
      uVar10 = uVar11 - 2 >> 1;
      pauVar15 = pauVar26;
      uVar16 = 0;
      do {
        while( true ) {
          uVar5 = uVar16 << 1 | 1;
          uVar23 = uVar16 * 2 + 2;
          pauVar14 = (undefined1 (*) [16])(*pauVar15 + uVar16 * 8 + 8);
          if ((long)uVar23 < (long)uVar11) break;
          *(undefined8 *)*pauVar15 = *(undefined8 *)*pauVar14;
          pauVar15 = pauVar14;
          uVar16 = uVar5;
          if ((long)uVar10 < (long)uVar5) goto LAB_00467744;
        }
        lVar27 = uVar16 * 8;
        lVar2 = uVar16 * 8;
        uVar16 = uVar23;
        pauVar28 = (undefined1 (*) [16])(pauVar15[1] + lVar27);
        if (*(uint *)*(undefined1 (*) [16])(pauVar15[1] + lVar27) <=
            *(uint *)(*pauVar15 + lVar2 + 8)) {
          uVar16 = uVar5;
          pauVar28 = pauVar14;
        }
        pauVar14 = pauVar28;
        *(undefined8 *)*pauVar15 = *(undefined8 *)*pauVar14;
        pauVar15 = pauVar14;
      } while ((long)uVar16 <= (long)uVar10);
LAB_00467744:
      pauVar25 = (undefined1 (*) [16])(pauVar25[-1] + 8);
      if (pauVar14 == pauVar25) {
        *(undefined8 *)*pauVar14 = uVar13;
      }
      else {
        lVar27 = (long)((long)pauVar14 + (8 - (long)pauVar26)) >> 3;
        *(undefined8 *)*pauVar14 = *(undefined8 *)*pauVar25;
        *(undefined8 *)*pauVar25 = uVar13;
        if (1 < lVar27) {
          uVar16 = lVar27 - 2U >> 1;
          if (*(uint *)*(undefined1 (*) [16])(*pauVar26 + uVar16 * 8) < *(uint *)*pauVar14) {
            uVar13 = *(undefined8 *)*pauVar14;
            pauVar15 = (undefined1 (*) [16])(*pauVar26 + uVar16 * 8);
            do {
              pauVar28 = pauVar15;
              *(undefined8 *)*pauVar14 = *(undefined8 *)*pauVar28;
              if (uVar16 == 0) break;
              uVar16 = uVar16 - 1 >> 1;
              pauVar14 = pauVar28;
              pauVar15 = (undefined1 (*) [16])(*pauVar26 + uVar16 * 8);
            } while (*(uint *)*(undefined1 (*) [16])(*pauVar26 + uVar16 * 8) < (uint)uVar13);
            *(undefined8 *)*pauVar28 = uVar13;
          }
        }
      }
      bVar1 = (long)uVar11 < 3;
      uVar11 = uVar11 - 1;
      if (bVar1) {
        return;
      }
    } while( true );
  }
  goto LAB_004675e0;
LAB_0046746c:
  if ((uVar11 & 1) != 0) {
    return;
  }
  goto LAB_00466f18;
}


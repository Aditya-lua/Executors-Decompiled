// function: FUN_00466db0
// address: 0x466db0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_00466db0(undefined8 param_1,undefined8 param_2,long param_3,ulong param_4)

{
  bool bVar1;
  long lVar2;
  void *__s;
  uint *puVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  void *__dest;
  ulong uVar8;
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
  uint *puVar23;
  undefined1 (*pauVar24) [16];
  void *__src;
  undefined1 (*pauVar25) [16];
  void *__s_00;
  long lVar26;
  undefined1 (*pauVar27) [16];
  undefined1 auVar28 [16];
  
  auVar28 = FUN_001f47d0("vector");
  uVar11 = auVar28._8_8_;
  auVar28._0_8_ = auVar28._0_8_;
  __s_00 = (void *)auVar28._0_8_[1];
  if ((ulong)(auVar28._0_8_[2] - (long)__s_00 >> 2) < uVar11) {
    __src = (void *)*auVar28._0_8_;
    lVar26 = (long)__s_00 - (long)__src >> 2;
    uVar8 = lVar26 + uVar11;
    if (uVar8 >> 0x3e != 0) {
      FUN_00466110(auVar28._0_8_);
LAB_00466eec:
      auVar28 = FUN_00266a44();
      param_4 = param_4 & 0xffffffff;
LAB_00466f18:
      pauVar24 = auVar28._8_8_;
      pauVar15 = auVar28._0_8_;
LAB_00466f1c:
      do {
        pauVar25 = pauVar15;
        uVar11 = (long)pauVar24 - (long)pauVar25 >> 3;
        if (uVar11 - 2 == 0 || (long)uVar11 < 2) {
          if (uVar11 < 2) {
            return;
          }
          if (uVar11 == 2) {
            if (*(uint *)(pauVar24[-1] + 8) < *(uint *)*pauVar25) {
              uVar13 = *(undefined8 *)*pauVar25;
              *(undefined8 *)*pauVar25 = *(undefined8 *)(pauVar24[-1] + 8);
              *(undefined8 *)(pauVar24[-1] + 8) = uVar13;
              return;
            }
            return;
          }
        }
        else {
          if (uVar11 == 3) {
            uVar9 = *(uint *)(*pauVar25 + 8);
            if (uVar9 < *(uint *)*pauVar25) {
              uVar13 = *(undefined8 *)*pauVar25;
              if (*(uint *)(pauVar24[-1] + 8) < uVar9) {
                *(undefined8 *)*pauVar25 = *(undefined8 *)(pauVar24[-1] + 8);
              }
              else {
                *(undefined8 *)*pauVar25 = *(undefined8 *)(*pauVar25 + 8);
                *(undefined8 *)(*pauVar25 + 8) = uVar13;
                if ((uint)uVar13 <= *(uint *)(pauVar24[-1] + 8)) {
                  return;
                }
                *(undefined8 *)(*pauVar25 + 8) = *(undefined8 *)(pauVar24[-1] + 8);
              }
              *(undefined8 *)(pauVar24[-1] + 8) = uVar13;
              return;
            }
            if (uVar9 <= *(uint *)(pauVar24[-1] + 8)) {
              return;
            }
            uVar13 = *(undefined8 *)(*pauVar25 + 8);
            *(undefined8 *)(*pauVar25 + 8) = *(undefined8 *)(pauVar24[-1] + 8);
            *(undefined8 *)(pauVar24[-1] + 8) = uVar13;
            if (*(uint *)(*pauVar25 + 8) < *(uint *)*pauVar25) {
              auVar28 = NEON_ext(*pauVar25,*pauVar25,8,1);
              *(long *)(*pauVar25 + 8) = auVar28._8_8_;
              *(long *)*pauVar25 = auVar28._0_8_;
              return;
            }
            return;
          }
          if (uVar11 == 4) {
            uVar9 = *(uint *)(*pauVar25 + 8);
            uVar5 = *(uint *)*pauVar25;
            uVar6 = *(uint *)pauVar25[1];
            uVar11 = (ulong)uVar6;
            if (uVar9 < uVar5) {
              uVar8 = *(ulong *)*pauVar25;
              if (uVar6 < uVar9) {
                uVar13 = *(undefined8 *)pauVar25[1];
                *(ulong *)pauVar25[1] = uVar8;
                *(undefined8 *)*pauVar25 = uVar13;
              }
              else {
                *(undefined8 *)*pauVar25 = *(undefined8 *)(*pauVar25 + 8);
                *(ulong *)(*pauVar25 + 8) = uVar8;
                if ((uint)uVar8 <= uVar6) goto LAB_004678e8;
                *(undefined8 *)(*pauVar25 + 8) = *(undefined8 *)pauVar25[1];
                *(ulong *)pauVar25[1] = uVar8;
              }
              uVar11 = uVar8 & 0xffffffff;
            }
            else if (uVar6 < uVar9) {
              uVar11 = *(ulong *)(*pauVar25 + 8);
              uVar13 = *(undefined8 *)pauVar25[1];
              *(undefined8 *)(*pauVar25 + 8) = uVar13;
              *(ulong *)pauVar25[1] = uVar11;
              if ((uint)uVar13 < uVar5) {
                uVar17 = *(undefined8 *)*pauVar25;
                *(undefined8 *)*pauVar25 = uVar13;
                *(undefined8 *)(*pauVar25 + 8) = uVar17;
              }
            }
LAB_004678e8:
            if ((uint)uVar11 <= *(uint *)(pauVar24[-1] + 8)) {
              return;
            }
            uVar13 = *(undefined8 *)pauVar25[1];
            *(undefined8 *)pauVar25[1] = *(undefined8 *)(pauVar24[-1] + 8);
            *(undefined8 *)(pauVar24[-1] + 8) = uVar13;
            if (*(uint *)(*pauVar25 + 8) <= *(uint *)pauVar25[1]) {
              return;
            }
            uVar13 = *(undefined8 *)(*pauVar25 + 8);
            uVar17 = *(undefined8 *)pauVar25[1];
            uVar9 = *(uint *)*pauVar25;
            *(undefined8 *)(*pauVar25 + 8) = uVar17;
            *(undefined8 *)pauVar25[1] = uVar13;
            if ((uint)uVar17 < uVar9) {
              uVar13 = *(undefined8 *)*pauVar25;
              *(undefined8 *)*pauVar25 = uVar17;
              *(undefined8 *)(*pauVar25 + 8) = uVar13;
              return;
            }
            return;
          }
          if (uVar11 == 5) {
            FUN_00467948(pauVar25,*pauVar25 + 8,pauVar25 + 1,pauVar25[1] + 8,pauVar24[-1] + 8);
            return;
          }
        }
        if ((long)uVar11 < 0x18) {
          pauVar15 = (undefined1 (*) [16])(*pauVar25 + 8);
          if ((param_4 & 1) == 0) {
            if (!(pauVar25 == pauVar24 || pauVar15 == pauVar24)) {
              do {
                pauVar14 = pauVar15;
                if (*(uint *)(*pauVar25 + 8) < *(uint *)*pauVar25) {
                  uVar13 = *(undefined8 *)*pauVar14;
                  pauVar15 = pauVar14;
                  do {
                    pauVar25 = pauVar15 + -1;
                    pauVar27 = (undefined1 (*) [16])(pauVar15[-1] + 8);
                    *(undefined8 *)*pauVar15 = *(undefined8 *)*pauVar27;
                    pauVar15 = pauVar27;
                  } while ((uint)uVar13 < *(uint *)*pauVar25);
                  *(undefined8 *)*pauVar27 = uVar13;
                }
                pauVar15 = (undefined1 (*) [16])(*pauVar14 + 8);
                pauVar25 = pauVar14;
              } while ((undefined1 (*) [16])(*pauVar14 + 8) != pauVar24);
              return;
            }
            return;
          }
          if (pauVar25 == pauVar24 || pauVar15 == pauVar24) {
            return;
          }
          lVar26 = 0;
          pauVar14 = pauVar25;
          goto LAB_00467574;
        }
        if (param_3 == 0) {
          if (pauVar25 == pauVar24) {
            return;
          }
          uVar16 = uVar11 - 2 >> 1;
          uVar8 = uVar16;
          goto LAB_004675e0;
        }
        uVar9 = *(uint *)(pauVar24[-1] + 8);
        puVar21 = (uint *)(*pauVar25 + (uVar11 >> 1) * 8);
        if (uVar11 < 0x81) {
          uVar5 = *(uint *)*pauVar25;
          if (uVar5 < *puVar21) {
            uVar13 = *(undefined8 *)puVar21;
            if (uVar9 < uVar5) {
              *(undefined8 *)puVar21 = *(undefined8 *)(pauVar24[-1] + 8);
            }
            else {
              *(undefined8 *)puVar21 = *(undefined8 *)*pauVar25;
              *(undefined8 *)*pauVar25 = uVar13;
              if ((uint)uVar13 <= *(uint *)(pauVar24[-1] + 8)) goto joined_r0x00467044;
              *(undefined8 *)*pauVar25 = *(undefined8 *)(pauVar24[-1] + 8);
            }
            *(undefined8 *)(pauVar24[-1] + 8) = uVar13;
          }
          else if (uVar9 < uVar5) {
            uVar13 = *(undefined8 *)*pauVar25;
            *(undefined8 *)*pauVar25 = *(undefined8 *)(pauVar24[-1] + 8);
            *(undefined8 *)(pauVar24[-1] + 8) = uVar13;
            if (*(uint *)*pauVar25 < *puVar21) {
              uVar13 = *(undefined8 *)puVar21;
              *(undefined8 *)puVar21 = *(undefined8 *)*pauVar25;
              *(undefined8 *)*pauVar25 = uVar13;
            }
          }
joined_r0x00467044:
          if ((param_4 & 1) == 0) goto LAB_00467284;
LAB_00467108:
          uVar13 = *(undefined8 *)*pauVar25;
LAB_00467298:
          param_3 = param_3 + -1;
          lVar26 = 0;
          do {
            lVar2 = lVar26 + 8;
            lVar20 = lVar26 + 8;
            uVar9 = (uint)uVar13;
            lVar26 = lVar2;
          } while (*(uint *)(*pauVar25 + lVar20) < uVar9);
          pauVar15 = (undefined1 (*) [16])(*pauVar25 + lVar2);
          pauVar14 = pauVar24;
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
                pauVar27 = pauVar19;
                pauVar19 = (undefined1 (*) [16])(*pauVar27 + 8);
              } while (*(uint *)*pauVar19 < uVar9);
              do {
                pauVar22 = (undefined1 (*) [16])(pauVar22[-1] + 8);
              } while (uVar9 <= *(uint *)*pauVar22);
            } while (pauVar19 < pauVar22);
          }
          else {
            pauVar27 = (undefined1 (*) [16])(pauVar15[-1] + 8);
          }
          if (pauVar27 != pauVar25) {
            *(undefined8 *)*pauVar25 = *(undefined8 *)*pauVar27;
          }
          auVar28._8_8_ = pauVar27;
          auVar28._0_8_ = pauVar25;
          *(undefined8 *)*pauVar27 = uVar13;
          if (pauVar14 <= pauVar15) {
            uVar11 = FUN_00467abc(pauVar25,pauVar27);
            uVar8 = FUN_00467abc((undefined1 (*) [16])(*pauVar27 + 8),pauVar24);
            if ((uVar8 & 1) != 0) goto LAB_0046746c;
            pauVar15 = (undefined1 (*) [16])(*pauVar27 + 8);
            if ((uVar11 & 1) != 0) goto LAB_00466f1c;
          }
          FUN_00466ef0(pauVar25,pauVar27,param_3,(uint)param_4 & 1);
          param_4 = 0;
          pauVar15 = (undefined1 (*) [16])(*pauVar27 + 8);
          goto LAB_00466f1c;
        }
        uVar5 = *puVar21;
        if (uVar5 < *(uint *)*pauVar25) {
          uVar13 = *(undefined8 *)*pauVar25;
          if (uVar9 < uVar5) {
            *(undefined8 *)*pauVar25 = *(undefined8 *)(pauVar24[-1] + 8);
          }
          else {
            *(undefined8 *)*pauVar25 = *(undefined8 *)puVar21;
            *(undefined8 *)puVar21 = uVar13;
            if ((uint)uVar13 <= *(uint *)(pauVar24[-1] + 8)) goto LAB_00467070;
            *(undefined8 *)puVar21 = *(undefined8 *)(pauVar24[-1] + 8);
          }
          *(undefined8 *)(pauVar24[-1] + 8) = uVar13;
        }
        else if (uVar9 < uVar5) {
          uVar13 = *(undefined8 *)puVar21;
          *(undefined8 *)puVar21 = *(undefined8 *)(pauVar24[-1] + 8);
          *(undefined8 *)(pauVar24[-1] + 8) = uVar13;
          if (*puVar21 < *(uint *)*pauVar25) {
            uVar13 = *(undefined8 *)*pauVar25;
            *(undefined8 *)*pauVar25 = *(undefined8 *)puVar21;
            *(undefined8 *)puVar21 = uVar13;
          }
        }
LAB_00467070:
        puVar23 = puVar21 + -2;
        uVar9 = *puVar23;
        if (uVar9 < *(uint *)(*pauVar25 + 8)) {
          uVar13 = *(undefined8 *)(*pauVar25 + 8);
          if (*(uint *)pauVar24[-1] < uVar9) {
            *(undefined8 *)(*pauVar25 + 8) = *(undefined8 *)pauVar24[-1];
          }
          else {
            *(undefined8 *)(*pauVar25 + 8) = *(undefined8 *)puVar23;
            *(undefined8 *)puVar23 = uVar13;
            if ((uint)uVar13 <= *(uint *)pauVar24[-1]) goto LAB_00467134;
            *(undefined8 *)puVar23 = *(undefined8 *)pauVar24[-1];
          }
          *(undefined8 *)pauVar24[-1] = uVar13;
        }
        else if (*(uint *)pauVar24[-1] < uVar9) {
          uVar13 = *(undefined8 *)puVar23;
          *(undefined8 *)puVar23 = *(undefined8 *)pauVar24[-1];
          *(undefined8 *)pauVar24[-1] = uVar13;
          if (*puVar23 < *(uint *)(*pauVar25 + 8)) {
            uVar13 = *(undefined8 *)(*pauVar25 + 8);
            *(undefined8 *)(*pauVar25 + 8) = *(undefined8 *)puVar23;
            *(undefined8 *)puVar23 = uVar13;
          }
        }
LAB_00467134:
        puVar12 = puVar21 + 2;
        uVar9 = *puVar12;
        if (uVar9 < *(uint *)pauVar25[1]) {
          uVar13 = *(undefined8 *)pauVar25[1];
          if (*(uint *)(pauVar24[-2] + 8) < uVar9) {
            *(undefined8 *)pauVar25[1] = *(undefined8 *)(pauVar24[-2] + 8);
          }
          else {
            *(undefined8 *)pauVar25[1] = *(undefined8 *)puVar12;
            *(undefined8 *)puVar12 = uVar13;
            if ((uint)uVar13 <= *(uint *)(pauVar24[-2] + 8)) goto LAB_004671c0;
            *(undefined8 *)puVar12 = *(undefined8 *)(pauVar24[-2] + 8);
          }
          *(undefined8 *)(pauVar24[-2] + 8) = uVar13;
        }
        else if (*(uint *)(pauVar24[-2] + 8) < uVar9) {
          uVar13 = *(undefined8 *)puVar12;
          *(undefined8 *)puVar12 = *(undefined8 *)(pauVar24[-2] + 8);
          *(undefined8 *)(pauVar24[-2] + 8) = uVar13;
          if (*puVar12 < *(uint *)pauVar25[1]) {
            uVar13 = *(undefined8 *)pauVar25[1];
            *(undefined8 *)pauVar25[1] = *(undefined8 *)puVar12;
            *(undefined8 *)puVar12 = uVar13;
          }
        }
LAB_004671c0:
        uVar9 = *puVar21;
        uVar5 = *puVar12;
        if (uVar9 < *puVar23) {
          uVar17 = *(undefined8 *)puVar23;
          if (uVar9 <= uVar5) {
            uVar13 = *(undefined8 *)puVar21;
            *(undefined8 *)puVar21 = uVar17;
            *(undefined8 *)puVar23 = uVar13;
            uVar13 = uVar17;
            if (uVar5 < (uint)uVar17) {
              uVar13 = *(undefined8 *)puVar12;
              *(undefined8 *)puVar12 = uVar17;
              *(undefined8 *)puVar21 = uVar13;
            }
            goto LAB_00467270;
          }
          uVar13 = *(undefined8 *)puVar12;
          *(undefined8 *)puVar12 = uVar17;
          *(undefined8 *)puVar23 = uVar13;
          uVar13 = *(undefined8 *)*pauVar25;
          *(undefined8 *)*pauVar25 = *(undefined8 *)puVar21;
          *(undefined8 *)puVar21 = uVar13;
        }
        else {
          uVar13 = *(undefined8 *)puVar21;
          if (uVar5 < uVar9) {
            uVar17 = *(undefined8 *)puVar12;
            *(undefined8 *)puVar12 = uVar13;
            *(undefined8 *)puVar21 = uVar17;
            if ((uint)uVar17 < *puVar23) {
              uVar18 = *(undefined8 *)puVar23;
              *(undefined8 *)puVar23 = uVar17;
              *(undefined8 *)puVar21 = uVar18;
              uVar13 = *(undefined8 *)*pauVar25;
              *(undefined8 *)*pauVar25 = uVar18;
              *(undefined8 *)puVar21 = uVar13;
              goto joined_r0x00467044;
            }
            uVar13 = *(undefined8 *)*pauVar25;
            *(undefined8 *)*pauVar25 = uVar17;
            *(undefined8 *)puVar21 = uVar13;
          }
          else {
LAB_00467270:
            uVar17 = *(undefined8 *)*pauVar25;
            *(undefined8 *)*pauVar25 = uVar13;
            *(undefined8 *)puVar21 = uVar17;
          }
        }
        if ((param_4 & 1) != 0) goto LAB_00467108;
LAB_00467284:
        uVar13 = *(undefined8 *)*pauVar25;
        if (*(uint *)(pauVar25[-1] + 8) < *(uint *)*pauVar25) goto LAB_00467298;
        uVar9 = (uint)uVar13;
        pauVar15 = pauVar25;
        if (uVar9 < *(uint *)(pauVar24[-1] + 8)) {
          do {
            pauVar15 = (undefined1 (*) [16])(*pauVar15 + 8);
          } while (*(uint *)*pauVar15 <= uVar9);
        }
        else {
          do {
            pauVar15 = (undefined1 (*) [16])(*pauVar15 + 8);
            if (pauVar24 <= pauVar15) break;
          } while (*(uint *)*pauVar15 <= uVar9);
        }
        pauVar14 = pauVar24;
        if (pauVar15 < pauVar24) {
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
        if (pauVar14 != pauVar25) {
          *(undefined8 *)*pauVar25 = *(undefined8 *)*pauVar14;
        }
        param_4 = 0;
        *(undefined8 *)*pauVar14 = uVar13;
        param_3 = param_3 + -1;
      } while( true );
    }
    uVar10 = auVar28._0_8_[2] - (long)__src;
    uVar16 = (long)uVar10 >> 1;
    if (uVar16 <= uVar8) {
      uVar16 = uVar8;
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
    __s = (void *)((long)__dest + lVar26 * 4);
    memset(__s,0,uVar11 * 4);
    memcpy(__dest,__src,(long)__s_00 - (long)__src);
    *auVar28._0_8_ = __dest;
    auVar28._0_8_[1] = (void *)((long)__s + uVar11 * 4);
    auVar28._0_8_[2] = (void *)((long)__dest + uVar16 * 4);
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    if (uVar11 != 0) {
      memset(__s_00,0,uVar11 * 4);
      __s_00 = (void *)((long)__s_00 + uVar11 * 4);
    }
    auVar28._0_8_[1] = __s_00;
  }
  return;
LAB_00467574:
  pauVar27 = pauVar15;
  if (*(uint *)(*pauVar14 + 8) < *(uint *)*pauVar14) {
    uVar13 = *(undefined8 *)*pauVar27;
    lVar2 = lVar26;
    do {
      lVar20 = lVar2;
      auVar28._0_8_ = (undefined8 *)(*pauVar25 + lVar20);
      auVar28._0_8_[1] = *auVar28._0_8_;
      if (lVar20 == 0) {
        pauVar15 = pauVar25;
        goto LAB_00467560;
      }
      lVar2 = lVar20 + -8;
    } while ((uint)uVar13 < *(uint *)(auVar28._0_8_ + -1));
    pauVar15 = (undefined1 (*) [16])(*pauVar25 + lVar20);
LAB_00467560:
    *(undefined8 *)*pauVar15 = uVar13;
  }
  lVar26 = lVar26 + 8;
  pauVar15 = (undefined1 (*) [16])(*pauVar27 + 8);
  pauVar14 = pauVar27;
  if ((undefined1 (*) [16])(*pauVar27 + 8) == pauVar24) {
    return;
  }
  goto LAB_00467574;
LAB_004675e0:
  if ((long)uVar8 <= (long)uVar16) {
    uVar4 = (uVar8 & 0x1fffffffffffffff) << 1 | 1;
    uVar10 = (uVar8 & 0x1fffffffffffffff) * 2 + 2;
    puVar21 = (uint *)(*pauVar25 + uVar4 * 8);
    if ((long)uVar10 < (long)uVar11) {
      uVar5 = *puVar21;
      uVar6 = puVar21[2];
      uVar9 = uVar5;
      if (uVar5 <= uVar6) {
        uVar9 = uVar6;
      }
      puVar23 = puVar21 + 2;
      if (uVar6 <= uVar5) {
        uVar10 = uVar4;
        puVar23 = puVar21;
      }
      puVar21 = puVar23;
      puVar23 = (uint *)(*pauVar25 + uVar8 * 8);
      if (*puVar23 <= uVar9) goto LAB_00467648;
    }
    else {
      puVar23 = (uint *)(*pauVar25 + uVar8 * 8);
      uVar10 = uVar4;
      if (*puVar23 <= *puVar21) {
LAB_00467648:
        uVar13 = *(undefined8 *)puVar23;
        do {
          while( true ) {
            puVar12 = puVar21;
            *(undefined8 *)puVar23 = *(undefined8 *)puVar12;
            if ((long)uVar16 < (long)uVar10) goto LAB_004675d0;
            uVar4 = uVar10 << 1 | 1;
            uVar10 = uVar10 * 2 + 2;
            puVar3 = (uint *)(*pauVar25 + uVar4 * 8);
            uVar9 = (uint)uVar13;
            puVar23 = puVar12;
            if ((long)uVar10 < (long)uVar11) break;
            puVar21 = puVar3;
            uVar10 = uVar4;
            if (*puVar3 < uVar9) goto LAB_004675d0;
          }
          uVar6 = *puVar3;
          uVar7 = puVar3[2];
          uVar5 = uVar6;
          if (uVar6 <= uVar7) {
            uVar5 = uVar7;
          }
          puVar21 = puVar3 + 2;
          if (uVar7 <= uVar6) {
            uVar10 = uVar4;
            puVar21 = puVar3;
          }
        } while (uVar9 <= uVar5);
LAB_004675d0:
        *(undefined8 *)puVar12 = uVar13;
      }
    }
  }
  bVar1 = (long)uVar8 < 1;
  uVar8 = uVar8 - 1;
  if (bVar1) {
    do {
      uVar13 = *(undefined8 *)*pauVar25;
      uVar16 = uVar11 - 2 >> 1;
      pauVar15 = pauVar25;
      uVar8 = 0;
      do {
        while( true ) {
          uVar4 = uVar8 << 1 | 1;
          uVar10 = uVar8 * 2 + 2;
          pauVar14 = (undefined1 (*) [16])(*pauVar15 + uVar8 * 8 + 8);
          if ((long)uVar10 < (long)uVar11) break;
          *(undefined8 *)*pauVar15 = *(undefined8 *)*pauVar14;
          pauVar15 = pauVar14;
          uVar8 = uVar4;
          if ((long)uVar16 < (long)uVar4) goto LAB_00467744;
        }
        lVar26 = uVar8 * 8;
        lVar2 = uVar8 * 8;
        uVar8 = uVar10;
        pauVar27 = (undefined1 (*) [16])(pauVar15[1] + lVar26);
        if (*(uint *)*(undefined1 (*) [16])(pauVar15[1] + lVar26) <=
            *(uint *)(*pauVar15 + lVar2 + 8)) {
          uVar8 = uVar4;
          pauVar27 = pauVar14;
        }
        pauVar14 = pauVar27;
        *(undefined8 *)*pauVar15 = *(undefined8 *)*pauVar14;
        pauVar15 = pauVar14;
      } while ((long)uVar8 <= (long)uVar16);
LAB_00467744:
      pauVar24 = (undefined1 (*) [16])(pauVar24[-1] + 8);
      if (pauVar14 == pauVar24) {
        *(undefined8 *)*pauVar14 = uVar13;
      }
      else {
        lVar26 = (long)((long)pauVar14 + (8 - (long)pauVar25)) >> 3;
        *(undefined8 *)*pauVar14 = *(undefined8 *)*pauVar24;
        *(undefined8 *)*pauVar24 = uVar13;
        if (1 < lVar26) {
          uVar8 = lVar26 - 2U >> 1;
          if (*(uint *)*(undefined1 (*) [16])(*pauVar25 + uVar8 * 8) < *(uint *)*pauVar14) {
            uVar13 = *(undefined8 *)*pauVar14;
            pauVar15 = (undefined1 (*) [16])(*pauVar25 + uVar8 * 8);
            do {
              pauVar27 = pauVar15;
              *(undefined8 *)*pauVar14 = *(undefined8 *)*pauVar27;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1 >> 1;
              pauVar14 = pauVar27;
              pauVar15 = (undefined1 (*) [16])(*pauVar25 + uVar8 * 8);
            } while (*(uint *)*(undefined1 (*) [16])(*pauVar25 + uVar8 * 8) < (uint)uVar13);
            *(undefined8 *)*pauVar27 = uVar13;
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


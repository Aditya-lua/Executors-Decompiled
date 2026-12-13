// function: FUN_006f3cc4
// address: 0x6f3cc4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_006f3cc4(undefined8 *param_1,uint *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  long *extraout_x0;
  long *extraout_x0_00;
  undefined8 *puVar10;
  uint uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long *plVar16;
  long lVar17;
  ulong uVar18;
  uint *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  void *pvVar22;
  size_t __n;
  int iVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [12];
  uint *local_98;
  uint *local_90;
  uint *local_88;
  uint *local_80;
  uint local_78 [2];
  char local_70;
  long local_68;
  
  uVar1 = tpidr_el0;
  local_68 = *(long *)(uVar1 + 0x28);
  if (*(uint *)*param_1 <= *param_2) {
LAB_006f40b0:
    uVar8 = 0;
    if (*(long *)(uVar1 + 0x28) == local_68) {
      return (long *)0x0;
    }
LAB_006f40f4:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  puVar21 = (undefined8 *)param_1[1];
  iVar23 = 0;
LAB_006f3d20:
  do {
    if ((iVar23 == 0x80) ||
       (uVar8 = FUN_00521fd4(*puVar21,1,*(undefined4 *)(puVar21 + 4)), (uVar8 & 1) == 0))
    goto LAB_006f40b0;
    if (((ulong)((long)(puVar21[0x16] - puVar21[0x15]) >> 2) <= (ulong)*param_2) ||
       ((uVar5 = *(uint *)(puVar21[0x15] + (ulong)*param_2 * 4), uVar5 == 0xffffffff ||
        (local_98 = (uint *)(puVar21[0x12] + (ulong)uVar5 * 0x18), puVar21[0x12] == 0))))
    goto LAB_006f40b0;
    uVar8 = FUN_007e21dc(local_98[2]);
    puVar19 = local_98;
    if ((uVar8 & 1) != 0) {
      uVar8 = 1;
      if (*(long *)(uVar1 + 0x28) == local_68) {
        return (long *)0x1;
      }
      goto LAB_006f40f4;
    }
    uVar5 = *local_98;
    uVar8 = (ulong)uVar5;
    if ((uVar8 < (ulong)(puVar21[0x19] - puVar21[0x18])) &&
       (*(char *)(puVar21[0x18] + uVar8) != '\0')) {
      uVar14 = ((long *)param_1[2])[1];
      if (uVar14 != 0) {
        uVar18 = uVar14 - 1;
        uVar11 = (uint)uVar14;
        if ((uVar14 & uVar18) == 0) {
          uVar12 = (ulong)(uVar11 - 1 & uVar5);
        }
        else {
          uVar12 = uVar8;
          if (uVar14 <= uVar8) {
            uVar6 = 0;
            if (uVar11 != 0) {
              uVar6 = uVar5 / uVar11;
            }
            uVar12 = (ulong)(uVar5 - uVar6 * uVar11);
          }
        }
        plVar16 = *(long **)(*(long *)param_1[2] + uVar12 * 8);
        if ((plVar16 != (long *)0x0) && (plVar16 = (long *)*plVar16, plVar16 != (long *)0x0)) {
          if ((uVar14 & uVar18) != 0) {
            do {
              uVar18 = plVar16[1];
              if (uVar18 == uVar8) {
                if (*(uint *)(plVar16 + 2) == uVar5) goto LAB_006f3e60;
              }
              else {
                if (uVar14 <= uVar18) {
                  uVar7 = 0;
                  if (uVar14 != 0) {
                    uVar7 = uVar18 / uVar14;
                  }
                  uVar18 = uVar18 - uVar7 * uVar14;
                }
                if (uVar18 != uVar12) goto LAB_006f40b0;
              }
              plVar16 = (long *)*plVar16;
              if (plVar16 == (long *)0x0) goto LAB_006f40b0;
            } while( true );
          }
          do {
            if (plVar16[1] == uVar8) {
              if (*(uint *)(plVar16 + 2) == uVar5) goto LAB_006f3e60;
            }
            else if ((plVar16[1] & uVar18) != uVar12) break;
            plVar16 = (long *)*plVar16;
            if (plVar16 == (long *)0x0) break;
          } while( true );
        }
      }
      goto LAB_006f40b0;
    }
LAB_006f3e60:
    if (local_98[2] != 0x49) {
      uVar8 = FUN_00642ffc(*(undefined8 *)param_1[4],local_98);
      if (((uVar8 & 1) == 0) && (puVar19[2] != 0x45)) goto LAB_006f40b0;
      uVar8 = FUN_005fbab8(puVar21,local_98,*(undefined1 *)param_1[3]);
      if ((uVar8 & 1) != 0) {
        if (local_98[2] != 3) goto LAB_006f40b0;
        uVar8 = 0;
        if ((local_98[3] >> 0x18 != 0) ||
           ((uint)*(byte *)param_1[5] != (local_98[3] >> 0x10 & 0xff))) goto LAB_006f40b0;
      }
      puVar10 = (undefined8 *)param_3[1];
      if ((undefined8 *)param_3[2] <= puVar10) {
        pvVar22 = (void *)*param_3;
        __n = (long)puVar10 - (long)pvVar22;
        uVar14 = ((long)__n >> 3) + 1;
        uVar18 = uVar1;
        if (uVar14 >> 0x3d == 0) {
          uVar18 = (long)param_3[2] - (long)pvVar22;
          uVar12 = (long)uVar18 >> 2;
          if ((ulong)((long)uVar18 >> 2) <= uVar14) {
            uVar12 = uVar14;
          }
          if (0x7ffffffffffffff7 < uVar18) {
            uVar12 = 0x1fffffffffffffff;
          }
          if (uVar12 >> 0x3d == 0) {
            lVar17 = FUN_00860984(uVar12 * 8);
            puVar19 = local_98;
            puVar10 = (undefined8 *)(lVar17 + __n);
            puVar20 = puVar10 + 1;
            *puVar10 = local_98;
            memcpy(puVar10 + -((long)__n >> 3),pvVar22,__n);
            *param_3 = puVar10 + -((long)__n >> 3);
            param_3[1] = puVar20;
            param_3[2] = lVar17 + uVar12 * 8;
            if (pvVar22 != (void *)0x0) {
              free(pvVar22);
              puVar19 = local_98;
            }
            goto LAB_006f4084;
          }
          if (*(long *)(uVar1 + 0x28) != local_68) goto LAB_006f40f4;
          uVar8 = FUN_00266a44(uVar8);
        }
        if (*(long *)(uVar18 + 0x28) != local_68) goto LAB_006f40f4;
        auVar27 = FUN_0067d588(param_3);
        puVar10 = auVar27._8_8_;
        plVar16 = auVar27._0_8_;
        puVar21 = (undefined8 *)plVar16[1];
        if (puVar21 < (undefined8 *)plVar16[2]) {
          *puVar21 = 0;
          puVar21[1] = 0;
          puVar20 = puVar21 + 4;
          puVar21[2] = 0;
          uVar24 = *puVar10;
          puVar21[1] = puVar10[1];
          *puVar21 = uVar24;
          uVar24 = puVar10[3];
          puVar21[2] = puVar10[2];
          *puVar10 = 0;
          puVar10[1] = 0;
          puVar10[2] = 0;
          puVar21[3] = uVar24;
          plVar9 = plVar16;
          goto LAB_006f4178;
        }
        lVar17 = (long)puVar21 - *plVar16;
        uVar1 = (lVar17 >> 5) + 1;
        if (uVar1 >> 0x3b == 0) {
          uVar14 = plVar16[2] - *plVar16;
          uVar8 = (long)uVar14 >> 4;
          if (uVar8 <= uVar1) {
            uVar8 = uVar1;
          }
          if (0x7fffffffffffffdf < uVar14) {
            uVar8 = 0x7ffffffffffffff;
          }
          if (uVar8 >> 0x3b == 0) {
            plVar9 = (long *)FUN_00860984(uVar8 * 0x20);
            uVar26 = puVar10[1];
            uVar25 = *puVar10;
            *puVar10 = 0;
            puVar10[1] = 0;
            puVar2 = (undefined8 *)((long)plVar9 + lVar17);
            uVar24 = puVar10[2];
            uVar4 = puVar10[3];
            plVar3 = plVar9 + uVar8 * 4;
            puVar10[2] = 0;
            puVar20 = puVar2 + 4;
            puVar21 = (undefined8 *)*plVar16;
            puVar10 = (undefined8 *)plVar16[1];
            puVar2[1] = uVar26;
            *puVar2 = uVar25;
            puVar2[2] = uVar24;
            puVar2[3] = uVar4;
            puVar2 = (undefined8 *)((long)puVar2 + ((long)puVar21 - (long)puVar10));
            if ((long)puVar21 - (long)puVar10 != 0) {
              puVar13 = puVar21;
              puVar15 = puVar2;
              do {
                uVar24 = *puVar13;
                puVar15[1] = puVar13[1];
                *puVar15 = uVar24;
                uVar24 = puVar13[3];
                puVar15[2] = puVar13[2];
                *puVar13 = 0;
                puVar13[1] = 0;
                puVar13[2] = 0;
                puVar13 = puVar13 + 4;
                puVar15[3] = uVar24;
                puVar15 = puVar15 + 4;
              } while (puVar13 != puVar10);
              do {
                pvVar22 = (void *)*puVar21;
                plVar9 = (long *)0x0;
                if (pvVar22 != (void *)0x0) {
                  puVar21[1] = pvVar22;
                  free(pvVar22);
                  plVar9 = extraout_x0;
                }
                puVar21 = puVar21 + 4;
              } while (puVar21 != puVar10);
              puVar21 = (undefined8 *)*plVar16;
            }
            *plVar16 = (long)puVar2;
            plVar16[1] = (long)puVar20;
            plVar16[2] = (long)plVar3;
            if (puVar21 != (undefined8 *)0x0) {
              free(puVar21);
              plVar16[1] = (long)puVar20;
              return extraout_x0_00;
            }
LAB_006f4178:
            plVar16[1] = (long)puVar20;
            return plVar9;
          }
        }
        else {
          FUN_006f53e4();
        }
        auVar28 = FUN_00266a44();
        lVar17 = auVar28._0_8_;
        plVar16 = (long *)0x0;
        if (*(int *)(lVar17 + 8) - 6U < 0x4e) {
          uVar5 = auVar28._8_4_ & 0xff;
          switch(*(int *)(lVar17 + 8)) {
          case 6:
          case 0xf:
          case 0x11:
          case 0x27:
          case 0x28:
          case 0x29:
          case 0x2a:
          case 0x2b:
          case 0x2c:
          case 0x2f:
          case 0x30:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x49:
          case 0x52:
          case 0x53:
            return (long *)(ulong)(uVar5 == *(byte *)(lVar17 + 0xe));
          case 0xd:
          case 0x21:
          case 0x22:
          case 0x23:
          case 0x24:
          case 0x25:
          case 0x26:
          case 0x2d:
          case 0x2e:
          case 0x51:
            uVar11 = (uint)(uVar5 == *(uint *)(lVar17 + 0xc) >> 0x18);
            if (uVar5 == (*(uint *)(lVar17 + 0xc) >> 0x10 & 0xff)) {
              uVar11 = uVar11 + 1;
            }
            return (long *)(ulong)uVar11;
          case 0x19:
          case 0x1a:
          case 0x4d:
          case 0x4e:
          case 0x4f:
          case 0x50:
            return (long *)(ulong)(uVar5 == *(byte *)(lVar17 + 0xd));
          case 0x1b:
          case 0x1c:
          case 0x1d:
          case 0x1e:
          case 0x1f:
          case 0x20:
            uVar11 = (uint)(uVar5 == *(byte *)(lVar17 + 0x10));
            if (uVar5 == *(byte *)(lVar17 + 0xd)) {
              uVar11 = uVar11 + 1;
            }
            plVar16 = (long *)(ulong)uVar11;
            break;
          case 0x31:
            if (uVar5 < (*(uint *)(lVar17 + 0xc) >> 0x10 & 0xff)) {
              return (long *)0x0;
            }
            return (long *)(ulong)(uVar5 <= *(uint *)(lVar17 + 0xc) >> 0x18);
          case 0x47:
          case 0x48:
            return (long *)(ulong)(uVar5 == *(byte *)(lVar17 + 0xf));
          }
        }
        return plVar16;
      }
      puVar20 = puVar10 + 1;
      *puVar10 = local_98;
      puVar19 = local_98;
LAB_006f4084:
      uVar5 = puVar19[1];
      param_3[1] = puVar20;
      *param_2 = uVar5;
      iVar23 = iVar23 + 1;
      if (*(uint *)*param_1 <= *param_2) goto LAB_006f40b0;
      goto LAB_006f3d20;
    }
    FUN_0064d8a8(&local_90,puVar21,uVar8,*(undefined4 *)*param_1);
    if (((local_70 != '\x01') || (*(char *)param_1[3] == *(char *)((long)local_80 + 0xd))) ||
       ((local_90 != (uint *)0x0 && (*(char *)param_1[3] == *(char *)((long)local_90 + 0xd)))))
    goto LAB_006f40b0;
    lVar17 = puVar21[0x95];
    uVar8 = puVar21[0x96] - lVar17;
    if ((((*local_98 < uVar8) && (*(char *)(lVar17 + (ulong)*local_98) != '\0')) ||
        ((*local_88 < uVar8 && (*(char *)(lVar17 + (ulong)*local_88) != '\0')))) ||
       (((*local_80 < uVar8 && (*(char *)(lVar17 + (ulong)*local_80) != '\0')) ||
        ((local_90 != (uint *)0x0 &&
         ((*local_90 < uVar8 && (*(char *)(lVar17 + (ulong)*local_90) != '\0'))))))))
    goto LAB_006f40b0;
    FUN_005243c4(param_1[2],local_78,local_78);
    FUN_0067a298(param_3,&local_98);
    *param_2 = local_78[0];
    iVar23 = iVar23 + 1;
    if (*(uint *)*param_1 <= *param_2) goto LAB_006f40b0;
  } while( true );
}


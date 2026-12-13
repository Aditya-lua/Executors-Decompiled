// function: FUN_00814970
// address: 0x814970
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00814970(long *param_1,undefined8 *param_2,ulong param_3,ulong *param_4,ulong param_5,
                  int param_6)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  void *__src;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  uint uVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  int iVar19;
  ulong *puVar20;
  ulong *puVar21;
  uint uVar22;
  long lVar23;
  undefined8 *__dest;
  size_t __n;
  long lVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  ulong __n_00;
  ulong uVar27;
  undefined8 uVar28;
  undefined8 *local_108;
  undefined8 *local_100;
  ulong local_f8;
  size_t sStack_f0;
  ulong local_e8;
  ulong local_e0;
  uint local_d8;
  ulong *local_d0;
  ulong *local_c8;
  ulong *local_c0;
  ulong local_b8;
  long local_b0;
  ulong local_a8;
  long local_a0;
  ulong local_98;
  long local_90;
  ulong local_88 [5];
  
  lVar9 = tpidr_el0;
  local_88[3] = *(long *)(lVar9 + 0x28);
  puVar26 = param_2;
  if ((int)param_1[0xed4] != 0) {
    lVar23 = param_1[0xed2];
    local_100 = (undefined8 *)param_1[0xeb5];
    local_108 = (undefined8 *)((long)local_100 + param_1[0xeb9]);
    if (param_6 != 0) goto LAB_008149cc;
LAB_00814a5c:
    __n = (long)local_108 - (long)local_100;
    if ((ulong)(lVar23 - (long)param_2) < __n) {
LAB_00814a74:
      if (*(long *)(lVar9 + 0x28) == local_88[3]) {
        return 0xffffffffffffffba;
      }
      goto LAB_00814ba4;
    }
LAB_00815244:
    if (puVar26 == (undefined8 *)0x0) {
      if (*(long *)(lVar9 + 0x28) == local_88[3]) {
        return -(long)param_2;
      }
    }
    else {
      memcpy(puVar26,local_100,__n);
      if (*(long *)(lVar9 + 0x28) == local_88[3]) {
        return (long)puVar26 + (__n - (long)param_2);
      }
    }
    goto LAB_00814ba4;
  }
  lVar23 = (long)param_2 + (param_3 & ((long)param_3 >> 0x3f ^ 0xffffffffffffffffU));
  local_100 = (undefined8 *)param_1[0xeb5];
  local_108 = (undefined8 *)((long)local_100 + param_1[0xeb9]);
  if (param_6 == 0) goto LAB_00814a5c;
LAB_008149cc:
  uVar27 = *(ulong *)((long)param_1 + 0x683c);
  puVar25 = (undefined8 *)param_1[0xe99];
  *(undefined4 *)((long)param_1 + 0x7534) = 1;
  lVar16 = param_1[0xe9a];
  uVar12 = param_1[0xe9b];
  local_88[2] = (ulong)*(uint *)((long)param_1 + 0x6844);
  local_88[1] = uVar27 >> 0x20;
  local_88[0] = uVar27 & 0xffffffff;
  if (param_5 == 0) {
LAB_00814b90:
    if (*(long *)(lVar9 + 0x28) == local_88[3]) {
      return 0xffffffffffffffec;
    }
  }
  else {
    local_c0 = param_4 + 1;
    lVar24 = param_5 - 8;
    local_c8 = param_4;
    if (param_5 < 8) {
      local_e0 = (ulong)(byte)*param_4;
      if ((long)param_5 < 5) {
        if (param_5 == 2) goto LAB_00814afc;
        if (param_5 == 3) goto LAB_00814af4;
        if (param_5 == 4) goto LAB_00814aec;
      }
      else {
        if (param_5 != 5) {
          if (param_5 != 6) {
            if (param_5 != 7) goto LAB_00814b08;
            local_e0 = local_e0 | (ulong)*(byte *)((long)param_4 + 6) << 0x30;
          }
          local_e0 = local_e0 + ((ulong)*(byte *)((long)param_4 + 5) << 0x28);
        }
        local_e0 = local_e0 + ((ulong)*(byte *)((long)param_4 + 4) << 0x20);
LAB_00814aec:
        local_e0 = local_e0 + (ulong)*(byte *)((long)param_4 + 3) * 0x1000000;
LAB_00814af4:
        local_e0 = local_e0 + (ulong)*(byte *)((long)param_4 + 2) * 0x10000;
LAB_00814afc:
        local_e0 = local_e0 + (ulong)*(byte *)((long)param_4 + 1) * 0x100;
      }
LAB_00814b08:
      uVar15 = (uint)*(byte *)((long)param_4 + (param_5 - 1));
      local_d0 = param_4;
      if (uVar15 == 0) goto LAB_00814b90;
      lVar24 = 0;
      iVar19 = (int)LZCOUNT(uVar15) + (int)param_5 * -8 + 0x29;
LAB_00814b24:
      uVar15 = *(uint *)(*param_1 + 4);
      local_d8 = uVar15 + iVar19;
      local_b8 = local_e0 >> ((ulong)-local_d8 & 0x3f) &
                 (ulong)*(uint *)(&DAT_00177aa8 + (ulong)uVar15 * 4);
      if (local_d8 < 0x41) {
        if (lVar24 < 8) {
          puVar20 = param_4;
          if (lVar24 == 0) goto LAB_00814bc4;
          uVar15 = (uint)lVar24;
          if (param_4 <= (ulong *)((long)param_4 + (lVar24 - (ulong)(local_d8 >> 3)))) {
            uVar15 = local_d8 >> 3;
          }
          local_d0 = (ulong *)((long)param_4 + (lVar24 - (ulong)uVar15));
          local_d8 = local_d8 + uVar15 * -8;
          local_e0 = *local_d0;
        }
        else {
          uVar15 = local_d8 >> 3;
          local_d8 = local_d8 & 7;
          local_d0 = (ulong *)((long)param_4 + (lVar24 - (ulong)uVar15));
          local_e0 = *local_d0;
        }
        puVar20 = local_d0;
      }
      else {
        puVar20 = (ulong *)&DAT_00177b28;
        local_d0 = (ulong *)&DAT_00177b28;
      }
LAB_00814bc4:
      local_b0 = *param_1 + 8;
      uVar15 = *(uint *)(param_1[2] + 4);
      local_d8 = uVar15 + local_d8;
      local_a8 = local_e0 >> ((ulong)-local_d8 & 0x3f) &
                 (ulong)*(uint *)(&DAT_00177aa8 + (ulong)uVar15 * 4);
      if (local_d8 < 0x41) {
        if (puVar20 < local_c0) {
          puVar21 = param_4;
          if (puVar20 == param_4) goto LAB_00814c4c;
          uVar15 = (int)puVar20 - (int)param_4;
          if (param_4 <= (ulong *)((long)puVar20 - (ulong)(local_d8 >> 3))) {
            uVar15 = local_d8 >> 3;
          }
          local_d8 = local_d8 + uVar15 * -8;
        }
        else {
          uVar15 = local_d8 >> 3;
          local_d8 = local_d8 & 7;
        }
        puVar21 = (ulong *)((long)puVar20 - (ulong)uVar15);
        local_e0 = *puVar21;
        local_d0 = puVar21;
      }
      else {
        puVar21 = (ulong *)&DAT_00177b28;
        local_d0 = (ulong *)&DAT_00177b28;
      }
LAB_00814c4c:
      local_a0 = param_1[2] + 8;
      uVar15 = *(uint *)(param_1[1] + 4);
      local_d8 = uVar15 + local_d8;
      local_98 = local_e0 >> ((ulong)-local_d8 & 0x3f) &
                 (ulong)*(uint *)(&DAT_00177aa8 + (ulong)uVar15 * 4);
      if (local_d8 < 0x41) {
        if (puVar21 < local_c0) {
          if (puVar21 != param_4) {
            uVar15 = (int)puVar21 - (int)param_4;
            if (param_4 <= (ulong *)((long)puVar21 - (ulong)(local_d8 >> 3))) {
              uVar15 = local_d8 >> 3;
            }
            local_d0 = (ulong *)((long)puVar21 - (ulong)uVar15);
            local_d8 = local_d8 + uVar15 * -8;
            local_e0 = *local_d0;
          }
        }
        else {
          uVar15 = local_d8 >> 3;
          local_d8 = local_d8 & 7;
          local_d0 = (ulong *)((long)puVar21 - (ulong)uVar15);
          local_e0 = *local_d0;
        }
      }
      else {
        local_d0 = (ulong *)&DAT_00177b28;
      }
      local_90 = param_1[1] + 8;
      do {
        puVar2 = (ushort *)(local_a0 + local_a8 * 8);
        puVar3 = (ushort *)(local_90 + local_98 * 8);
        puVar4 = (ushort *)(local_b0 + local_b8 * 8);
        bVar6 = (byte)puVar2[1];
        uVar15 = *(uint *)(puVar2 + 2);
        __n_00 = (ulong)*(uint *)(puVar3 + 2);
        bVar7 = (byte)puVar3[1];
        uVar5 = *(uint *)(puVar4 + 2);
        uVar27 = (ulong)uVar5;
        bVar8 = (byte)puVar4[1];
        uVar22 = (uint)bVar6;
        puVar20 = local_88;
        if (bVar6 < 2) {
          if (bVar6 != 0) {
            if (uVar5 == 0) {
              uVar15 = uVar15 + 1;
            }
            lVar24 = (ulong)uVar15 - ((long)(local_e0 << ((ulong)local_d8 & 0x3f)) >> 0x3f);
            local_d8 = local_d8 + 1;
            if (lVar24 == 3) {
              uVar11 = (local_88[0] - 1) - (ulong)(local_88[0] - 1 == 0);
            }
            else {
              uVar11 = local_88[lVar24];
              uVar11 = uVar11 - (uVar11 == 0);
              if (lVar24 == 1) goto LAB_00814d98;
            }
            local_88[2] = local_88[1];
            goto LAB_00814d78;
          }
          uVar11 = local_88[uVar5 == 0];
          puVar20 = local_88 + (uVar5 != 0);
        }
        else {
          uVar11 = (ulong)local_d8;
          local_d8 = local_d8 + uVar22;
          uVar11 = ((local_e0 << (uVar11 & 0x3f)) >> ((ulong)-uVar22 & 0x3f)) + (ulong)uVar15;
          local_88[2] = local_88[1];
LAB_00814d78:
          local_88[2] = local_88[1];
        }
LAB_00814d98:
        local_88[0] = uVar11;
        local_88[1] = *puVar20;
        if (bVar7 != 0) {
          uVar10 = (ulong)local_d8;
          local_d8 = local_d8 + bVar7;
          __n_00 = ((local_e0 << (uVar10 & 0x3f)) >> ((ulong)-(uint)bVar7 & 0x3f)) + __n_00;
        }
        if (0x1e < ((uint)bVar7 + (uint)bVar8 + uVar22 & 0xff)) {
          if (local_d8 < 0x41) {
            if (local_d0 < local_c0) {
              if (local_d0 == local_c8) goto LAB_00814dd8;
              uVar15 = (int)local_d0 - (int)local_c8;
              if (local_c8 <= (ulong *)((long)local_d0 - (ulong)(local_d8 >> 3))) {
                uVar15 = local_d8 >> 3;
              }
              local_d8 = local_d8 + uVar15 * -8;
            }
            else {
              uVar15 = local_d8 >> 3;
              local_d8 = local_d8 & 7;
            }
            local_d0 = (ulong *)((long)local_d0 - (ulong)uVar15);
            local_e0 = *local_d0;
          }
          else {
            local_d0 = (ulong *)&DAT_00177b28;
          }
        }
LAB_00814dd8:
        if (bVar8 != 0) {
          uVar10 = (ulong)local_d8;
          local_d8 = local_d8 + bVar8;
          uVar27 = ((local_e0 << (uVar10 & 0x3f)) >> ((ulong)-(uint)bVar8 & 0x3f)) + uVar27;
        }
        if (param_6 != 1) {
          iVar19 = local_d8 + *(byte *)((long)puVar4 + 3);
          iVar1 = iVar19 + (uint)*(byte *)((long)puVar3 + 3);
          local_d8 = iVar1 + (uint)*(byte *)((long)puVar2 + 3);
          local_b8 = (local_e0 >> ((ulong)(uint)-iVar19 & 0x3f) &
                     (ulong)*(uint *)(&DAT_00177aa8 + (ulong)(uint)*(byte *)((long)puVar4 + 3) * 4))
                     + (ulong)*puVar4;
          local_98 = (local_e0 >> ((ulong)(uint)-iVar1 & 0x3f) &
                     (ulong)*(uint *)(&DAT_00177aa8 + (ulong)*(byte *)((long)puVar3 + 3) * 4)) +
                     (ulong)*puVar3;
          local_a8 = (local_e0 >> ((ulong)-local_d8 & 0x3f) &
                     (ulong)*(uint *)(&DAT_00177aa8 + (ulong)(uint)*(byte *)((long)puVar2 + 3) * 4))
                     + (ulong)*puVar2;
          if (local_d8 < 0x41) {
            if (local_d0 < local_c0) {
              if (local_d0 == local_c8) goto LAB_00814ecc;
              uVar15 = (int)local_d0 - (int)local_c8;
              if (local_c8 <= (ulong *)((long)local_d0 - (ulong)(local_d8 >> 3))) {
                uVar15 = local_d8 >> 3;
              }
              local_d8 = local_d8 + uVar15 * -8;
            }
            else {
              uVar15 = local_d8 >> 3;
              local_d8 = local_d8 & 7;
            }
            local_d0 = (ulong *)((long)local_d0 - (ulong)uVar15);
            local_e0 = *local_d0;
          }
          else {
            local_d0 = (ulong *)&DAT_00177b28;
          }
        }
LAB_00814ecc:
        __dest = (undefined8 *)((long)puVar26 + uVar27);
        puVar14 = (undefined8 *)((long)__dest - uVar11);
        Hint_Prefetch(puVar14,0,0,0);
        puVar17 = (undefined8 *)((long)local_100 + uVar27);
        if ((local_108 < puVar17) ||
           (uVar10 = uVar27 + __n_00, lVar23 - 0x20U < (long)puVar26 + uVar10)) {
          local_f8 = uVar27;
          sStack_f0 = __n_00;
          local_e8 = uVar11;
          uVar10 = FUN_00815340(puVar26,lVar23,&local_f8,&local_100,local_108,puVar25,lVar16,uVar12)
          ;
        }
        else {
          uVar28 = *local_100;
          puVar26[1] = local_100[1];
          *puVar26 = uVar28;
          if (0x10 < uVar27) {
            uVar28 = local_100[2];
            puVar26[3] = local_100[3];
            puVar26[2] = uVar28;
            if (0x10 < (long)(uVar27 - 0x10)) {
              puVar13 = puVar26 + 4;
              puVar18 = local_100 + 6;
              do {
                uVar28 = puVar18[-2];
                puVar13[1] = puVar18[-1];
                *puVar13 = uVar28;
                uVar28 = *puVar18;
                puVar13[3] = puVar18[1];
                puVar13[2] = uVar28;
                puVar13 = puVar13 + 4;
                puVar18 = puVar18 + 4;
              } while (puVar13 < __dest);
            }
          }
          local_100 = puVar17;
          if ((ulong)((long)__dest - (long)puVar25) < uVar11) {
            if ((ulong)((long)__dest - lVar16) < uVar11) {
              if (*(long *)(lVar9 + 0x28) == local_88[3]) {
                return 0xffffffffffffffec;
              }
              goto LAB_00814ba4;
            }
            lVar24 = (long)puVar14 - (long)puVar25;
            __src = (void *)(uVar12 + lVar24);
            if ((long)__src + __n_00 <= uVar12) {
              memmove(__dest,__src,__n_00);
              goto LAB_00814fa8;
            }
            memmove(__dest,__src,-lVar24);
            __dest = (undefined8 *)((long)__dest - lVar24);
            __n_00 = lVar24 + __n_00;
            puVar14 = puVar25;
          }
          if (uVar11 < 0x10) {
            if (uVar11 < 8) {
              iVar19 = *(int *)(&DAT_0015a1e0 + uVar11 * 4);
              *(undefined1 *)__dest = *(undefined1 *)puVar14;
              *(undefined1 *)((long)__dest + 1) = *(undefined1 *)((long)puVar14 + 1);
              *(undefined1 *)((long)__dest + 2) = *(undefined1 *)((long)puVar14 + 2);
              *(undefined1 *)((long)__dest + 3) = *(undefined1 *)((long)puVar14 + 3);
              uVar15 = *(uint *)(&DAT_0015a2c0 + uVar11 * 4);
              *(undefined4 *)((long)__dest + 4) = *(undefined4 *)((long)puVar14 + (ulong)uVar15);
              puVar14 = (undefined8 *)((long)((long)puVar14 + (ulong)uVar15) - (long)iVar19);
            }
            else {
              *__dest = *puVar14;
            }
            if (8 < __n_00) {
              puVar17 = puVar14 + 1;
              puVar13 = __dest + 1;
              if ((long)puVar13 - (long)puVar17 < 0x10) {
                do {
                  puVar14 = puVar13 + 1;
                  *puVar13 = *puVar17;
                  puVar13 = puVar14;
                  puVar17 = puVar17 + 1;
                } while (puVar14 < (undefined8 *)((long)__dest + __n_00));
              }
              else {
                uVar28 = *puVar17;
                __dest[2] = puVar14[2];
                *puVar13 = uVar28;
                if (0x18 < (long)__n_00) {
                  puVar17 = __dest + 3;
                  puVar14 = puVar14 + 5;
                  do {
                    uVar28 = puVar14[-2];
                    puVar17[1] = puVar14[-1];
                    *puVar17 = uVar28;
                    uVar28 = *puVar14;
                    puVar17[3] = puVar14[1];
                    puVar17[2] = uVar28;
                    puVar17 = puVar17 + 4;
                    puVar14 = puVar14 + 4;
                  } while (puVar17 < (undefined8 *)((long)__dest + __n_00));
                }
              }
            }
          }
          else {
            uVar28 = *puVar14;
            __dest[1] = puVar14[1];
            *__dest = uVar28;
            if (0x10 < (long)__n_00) {
              puVar17 = __dest + 2;
              do {
                uVar28 = puVar14[2];
                puVar17[1] = puVar14[3];
                *puVar17 = uVar28;
                uVar28 = puVar14[4];
                puVar17[3] = puVar14[5];
                puVar17[2] = uVar28;
                puVar17 = puVar17 + 4;
                puVar14 = puVar14 + 4;
              } while (puVar17 < (undefined8 *)((long)__dest + __n_00));
            }
          }
        }
LAB_00814fa8:
        if (0xffffffffffffff88 < uVar10) {
          if (*(long *)(lVar9 + 0x28) == local_88[3]) {
            return uVar10;
          }
          goto LAB_00814ba4;
        }
        param_6 = param_6 + -1;
        puVar26 = (undefined8 *)((long)puVar26 + uVar10);
      } while (param_6 != 0);
      if ((local_d0 == local_c8) && (local_d8 == 0x40)) {
        *(int *)((long)param_1 + 0x6844) = (int)local_88[2];
        *(ulong *)((long)param_1 + 0x683c) = CONCAT44((int)local_88[1],(int)local_88[0]);
        __n = (long)local_108 - (long)local_100;
        if ((ulong)(lVar23 - (long)puVar26) < __n) goto LAB_00814a74;
        goto LAB_00815244;
      }
    }
    else {
      local_d0 = (ulong *)((long)param_4 + lVar24);
      local_e0 = *local_d0;
      if (local_e0 >> 0x38 == 0) goto LAB_00814b90;
      if (param_5 < 0xffffffffffffff89) {
        iVar19 = 8 - ((uint)LZCOUNT((uint)(byte)(local_e0 >> 0x38)) ^ 0x1f);
        goto LAB_00814b24;
      }
    }
    if (*(long *)(lVar9 + 0x28) == local_88[3]) {
      return 0xffffffffffffffec;
    }
  }
LAB_00814ba4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


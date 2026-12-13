// function: FUN_0075d780
// address: 0x75d780
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0075d780(long *param_1,uint param_2,undefined8 param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  long lVar6;
  void *__ptr;
  undefined8 *__ptr_00;
  int iVar7;
  uint *__dest;
  long lVar8;
  undefined8 uVar9;
  ulong extraout_x1;
  ulong uVar10;
  byte bVar11;
  int *piVar12;
  uint *puVar13;
  long lVar14;
  ulong uVar15;
  void *pvVar16;
  bool bVar17;
  ulong uVar18;
  ulong uVar19;
  size_t __n;
  uint *puVar20;
  ulong uVar21;
  long lVar22;
  uint *local_d0;
  uint *local_b8;
  ulong local_b0;
  uint *local_a8;
  uint *local_a0;
  uint *local_98;
  void *local_90;
  undefined8 uStack_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  local_70 = 0x3f800000;
  uStack_88 = 0;
  local_90 = (void *)0x0;
  uStack_78 = 0;
  local_80 = (undefined8 *)0x0;
  local_a0 = (uint *)0x0;
                    /* try { // try from 0075d7cc to 0075d7d3 has its CatchHandler @ 0075dbf8 */
  __dest = (uint *)FUN_00860984(0x10);
  local_98 = __dest + 4;
  local_b8 = __dest + 4;
  *__dest = param_2;
  *(undefined8 *)(__dest + 2) = param_3;
  puVar13 = __dest + 4;
  local_a8 = __dest;
  do {
    puVar20 = puVar13 + -4;
    uVar19 = (ulong)*puVar20;
    uVar18 = *(ulong *)(puVar13 + -2);
    uVar10 = (*(long *)(*param_1 + 0x328) - *(long *)(*param_1 + 800) >> 3) * -0x5075075075075075;
    bVar17 = uVar10 <= uVar19;
    local_a0 = puVar20;
    if (uVar10 <= uVar19) break;
    local_b0 = uVar18 & 0xffffffff | uVar19 << 0x20;
                    /* try { // try from 0075d870 to 0075d87f has its CatchHandler @ 0075dc0c */
    FUN_00318688(&local_90,&local_b0,&local_b0);
    if ((extraout_x1 & 1) != 0) {
                    /* try { // try from 0075d884 to 0075d893 has its CatchHandler @ 0075dc08 */
      uVar10 = FUN_00651664(param_1,uVar19,uVar18);
      if ((uVar10 & 1) == 0) {
        lVar22 = *(long *)(*param_1 + 800) + uVar19 * 0x118;
        uVar10 = *(long *)(lVar22 + 0x70) - *(long *)(lVar22 + 0x68) >> 2;
        if (uVar10 < 2) {
          uVar10 = 1;
        }
                    /* try { // try from 0075d8bc to 0075d8c7 has its CatchHandler @ 0075dc04 */
        uVar10 = FUN_00521fd4(param_1,uVar10,uVar19);
        if ((uVar10 & 1) != 0) {
          lVar8 = *(long *)(lVar22 + 0x68);
          if (*(long *)(lVar22 + 0x70) != lVar8) {
            uVar10 = 0;
            do {
              bVar11 = *(byte *)(lVar8 + uVar10 * 4);
              if ((0x5e < bVar11) || (iVar7 = FUN_00266610(bVar11), iVar7 == 0)) {
LAB_0075db2c:
                __dest = local_a8;
                goto LAB_0075db30;
              }
              lVar8 = *(long *)(lVar22 + 0x68);
              uVar1 = iVar7 + (int)uVar10;
              uVar21 = (ulong)uVar1;
              uVar19 = *(long *)(lVar22 + 0x70) - lVar8 >> 2;
              if (uVar19 < uVar21) goto LAB_0075db2c;
              if (bVar11 == 0x40) {
                sVar5 = *(short *)(lVar8 + uVar10 * 4 + 2);
                if (((-1 < sVar5) &&
                    ((ulong)(long)sVar5 <
                     (ulong)((*(long *)(lVar22 + 0x88) - *(long *)(lVar22 + 0x80) >> 4) *
                            -0x71c71c71c71c71c7))) &&
                   (piVar12 = (int *)(*(long *)(lVar22 + 0x80) + (ulong)(uint)(int)sVar5 * 0x90),
                   puVar13 = (uint *)(piVar12 + 0xe), *piVar12 == 6)) goto LAB_0075d9b4;
              }
              else if (((bVar11 == 0x13) && (sVar5 = *(short *)(lVar8 + uVar10 * 4 + 2), -1 < sVar5)
                       ) && ((ulong)(long)sVar5 <
                             (ulong)(*(long *)(lVar22 + 0xa0) - *(long *)(lVar22 + 0x98) >> 2))) {
                puVar13 = (uint *)(*(long *)(lVar22 + 0x98) + (long)sVar5 * 4);
LAB_0075d9b4:
                lVar14 = *(long *)(*param_1 + 800);
                uVar3 = *puVar13;
                if ((ulong)uVar3 <
                    (ulong)((*(long *)(*param_1 + 0x328) - lVar14 >> 3) * -0x5075075075075075)) {
                  lVar14 = lVar14 + (ulong)uVar3 * 0x118;
                  bVar11 = *(byte *)(lVar14 + 2);
                  if (bVar11 != 0) {
                    uVar10 = 0;
                    puVar13 = __dest;
                    do {
                      lVar8 = *(long *)(lVar22 + 0x68);
                      uVar15 = (ulong)(uVar1 + (int)uVar10);
                      uVar19 = *(long *)(lVar22 + 0x70) - lVar8 >> 2;
                      __dest = puVar13;
                      if ((uVar19 <= uVar15) ||
                         (uVar4 = *(uint *)(lVar8 + uVar15 * 4), (uVar4 & 0xff) != 0x46))
                      goto LAB_0075d8f4;
                      if (((uVar4 & 0xff00) == 0x200) && (uVar18 == (byte)(uVar4 >> 0x10))) {
                        if (local_b8 <= puVar20) {
                          __n = (long)puVar20 - (long)puVar13;
                          uVar19 = ((long)__n >> 4) + 1;
                          if (uVar19 >> 0x3c == 0) {
                            uVar15 = (long)local_b8 - (long)puVar13 >> 3;
                            if (uVar15 <= uVar19) {
                              uVar15 = uVar19;
                            }
                            if (0x7fffffffffffffef < (ulong)((long)local_b8 - (long)puVar13)) {
                              uVar15 = 0xfffffffffffffff;
                            }
                            local_d0 = puVar13;
                            if (uVar15 >> 0x3c == 0) {
                    /* try { // try from 0075dac8 to 0075dacb has its CatchHandler @ 0075dbe8 */
                              lVar8 = FUN_00860984(uVar15 << 4);
                              puVar2 = (uint *)(lVar8 + __n);
                              __dest = puVar2 + ((long)__n >> 4) * -4;
                              local_b8 = (uint *)(lVar8 + uVar15 * 0x10);
                              *(ulong *)(puVar2 + 2) = uVar10;
                              puVar20 = puVar2 + 4;
                              *puVar2 = uVar3;
                              memcpy(__dest,puVar13,__n);
                              local_a8 = __dest;
                              local_98 = local_b8;
                              if (puVar13 != (uint *)0x0) {
                                local_a0 = puVar20;
                                free(puVar13);
                              }
                              goto LAB_0075da20;
                            }
                            if (*(long *)(lVar6 + 0x28) != local_68) goto LAB_0075dc54;
                    /* try { // try from 0075dbc8 to 0075dbe7 has its CatchHandler @ 0075dbec */
                            FUN_00266a44();
                          }
                          if (*(long *)(lVar6 + 0x28) == local_68) {
                            uVar9 = FUN_0075efc8(&local_a8);
                    /* catch() { ... } // from try @ 0075dac8 with catch @ 0075dbe8 */
                            if (local_d0 != (uint *)0x0) {
                              local_a0 = local_d0;
                              free(local_d0);
                            }
                            FUN_00318630(&local_90);
                            if (*(long *)(lVar6 + 0x28) == local_68) {
                              FUN_0085cbfc(uVar9);
                            }
                          }
                          goto LAB_0075dc54;
                        }
                        *puVar20 = uVar3;
                        *(ulong *)(puVar20 + 2) = uVar10;
                        puVar20 = puVar20 + 4;
LAB_0075da20:
                        bVar11 = *(byte *)(lVar14 + 2);
                        local_a0 = puVar20;
                      }
                      uVar10 = uVar10 + 1;
                      puVar13 = __dest;
                    } while (uVar10 < bVar11);
                    lVar8 = *(long *)(lVar22 + 0x68);
                    uVar19 = *(long *)(lVar22 + 0x70) - lVar8 >> 2;
                  }
                }
              }
LAB_0075d8f4:
              uVar10 = uVar21;
            } while (uVar21 < uVar19);
            __dest = local_a8;
          }
          goto LAB_0075d82c;
        }
      }
LAB_0075db30:
      bVar17 = true;
      break;
    }
LAB_0075d82c:
    puVar13 = puVar20;
  } while (__dest != puVar20);
  __ptr = local_90;
  __ptr_00 = local_80;
  if (__dest != (uint *)0x0) {
    local_a0 = __dest;
    free(__dest);
    __ptr = local_90;
    __ptr_00 = local_80;
  }
  while (__ptr_00 != (void *)0x0) {
    pvVar16 = (void *)*__ptr_00;
    local_90 = __ptr;
    free(__ptr_00);
    __ptr = local_90;
    __ptr_00 = pvVar16;
  }
  local_90 = (void *)0x0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return bVar17;
  }
LAB_0075dc54:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


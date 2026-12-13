// function: FUN_0033acc4
// address: 0x33acc4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

undefined8 *** FUN_0033acc4(long param_1,char *param_2)

{
  long lVar1;
  undefined8 *__ptr;
  undefined8 **ppuVar2;
  long ***__ptr_00;
  bool bVar3;
  __pid_t _Var4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong extraout_x1;
  int iVar9;
  undefined8 *puVar10;
  ulong **ppuVar11;
  ulong uVar12;
  long lVar13;
  ulong **ppuVar14;
  undefined8 ***local_118;
  undefined8 ***local_110;
  ulong **local_108;
  undefined8 ***local_100;
  ulong **local_f8;
  ulong **local_f0;
  char local_e4 [4];
  ulong **local_e0;
  ulong **local_d8;
  undefined8 **local_d0;
  char *local_c8;
  ulong **local_c0;
  undefined8 uStack_b8;
  ulong ***local_b0;
  undefined8 local_a8;
  long ***local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  local_c8 = param_2;
  if ((((param_1 != 0) && (param_2 != (char *)0x0)) && (*param_2 != '\0')) &&
     (local_d0 = (undefined8 **)0x0, 0xffff800000010000 < param_1 - 0x7fffffffffe7U)) {
    local_a0 = &local_d0;
    uStack_98 = 8;
    local_b0 = (ulong ***)(param_1 + 0x18);
    local_a8 = 8;
    _Var4 = getpid();
    lVar5 = process_vm_readv(_Var4,&local_a0,1,&local_b0,1,0);
    ppuVar2 = local_d0;
    if ((lVar5 == 8) && (local_d0 + -0x2000 < (ulong *)0x7ffffffeffff)) {
      local_c0 = (ulong **)0x0;
      local_d8 = (ulong **)0x0;
      local_e0 = (ulong **)((ulong)local_e0 & 0xffffffff00000000);
      local_f0 = (ulong **)((ulong)local_f0 & 0xffffffff00000000);
      if (0xffff800000010000 < (long)local_d0 - 0x7ffffffffe3fU) {
        local_a0 = (long ***)&local_c0;
        local_b0 = (ulong ***)(local_d0 + 0x38);
        uStack_98 = 8;
        local_a8 = 8;
        _Var4 = getpid();
        lVar5 = process_vm_readv(_Var4,&local_a0,1,&local_b0,1,0);
        if ((lVar5 == 8) && (0xffff800000010000 < (long)ppuVar2 - 0x7ffffffffe37U)) {
          local_a0 = (long ***)&local_d8;
          uStack_98 = 8;
          local_b0 = (ulong ***)(ppuVar2 + 0x39);
          local_a8 = 8;
          _Var4 = getpid();
          lVar5 = process_vm_readv(_Var4,&local_a0,1,&local_b0,1,0);
          if ((lVar5 == 8) &&
             (uVar12 = FUN_0033b5b0(DAT_008809b0,ppuVar2 + 0x3a,&local_e0), (uVar12 & 1) != 0)) {
            uVar12 = FUN_0033b5b0(DAT_008809b0,(long)ppuVar2 + 0x1d4,&local_f0);
            ppuVar11 = local_f0;
            if (((((uVar12 & 1) != 0) && ((uint)local_f0 < 0x14)) &&
                (local_c0 + -0x2000 < (ulong **)0x7ffffffeffff)) &&
               (local_d8 + -0x2000 < (ulong **)0x7ffffffeffff)) {
              lVar5 = 0;
              uVar12 = 1;
              do {
                local_f8 = (ulong **)CONCAT44(local_f8._4_4_,0xffffffff);
                if (0xffff800000010000 < (lVar5 + (long)local_c0) - 0x7fffffffffffU) {
                  uStack_98 = 4;
                  local_a8 = 4;
                  local_b0 = (ulong ***)(lVar5 + (long)local_c0);
                  local_a0 = (long ***)&local_f8;
                  _Var4 = getpid();
                  lVar6 = process_vm_readv(_Var4,&local_a0,1,&local_b0,1,0);
                  if ((lVar6 == 4) && ((uint)local_f8 != 0xffffffff)) {
                    local_a0 = (undefined8 ***)0x0;
                    local_b0 = (ulong ***)CONCAT44(local_b0._4_4_,0xffffffff);
                    ppuVar14 = local_d8 + (ulong)((uint)local_e0 & (uint)local_f8) * 2;
                    uVar8 = FUN_0033ac34(DAT_008809b0,ppuVar14,&local_a0);
                    if ((((uVar8 & 1) != 0) &&
                        ((uVar8 = FUN_0033b640(DAT_008809b0,ppuVar14 + 1,&local_b0),
                         (uVar8 & 1) != 0 && ((int)local_b0 == 0)))) &&
                       (uVar8 = FUN_0033b6d0(&local_c8,local_a0), (uVar8 & 1) != 0)) {
                      if (*(long *)(lVar1 + 0x28) == local_70) {
                        return local_a0;
                      }
                      goto LAB_0033b5ac;
                    }
                  }
                }
                uVar8 = uVar12 >> ((ulong)ppuVar11 & 0x3f);
                uVar12 = uVar12 + 1;
                lVar5 = lVar5 + 4;
              } while (uVar8 == 0);
            }
          }
        }
      }
      lVar5 = 0;
      do {
        uStack_98 = 0;
        local_a0 = (undefined8 ***)0x0;
        uStack_88 = 0;
        local_90 = (undefined8 *)0x0;
        local_d8 = local_d0 + lVar5 * 9 + 5;
        local_80 = 0x3f800000;
        if (local_d0 + lVar5 * 9 + -0x1ffb < (ulong *)0x7ffffffeffff) {
          uVar12 = 0;
                    /* try { // try from 0033ae00 to 0033ae0f has its CatchHandler @ 0033b56c */
          while (FUN_00318688(&local_a0,&local_d8,&local_d8), (extraout_x1 & 1) != 0) {
            local_e0 = (ulong **)0x0;
            local_e4[0] = '\0';
            if ((long)local_d8 - 0x7fffffffffcfU < 0xffff800000010001) {
LAB_0033b2e8:
              bVar3 = true;
              __ptr = local_90;
              goto joined_r0x0033b2fc;
            }
            local_b0 = &local_e0;
            local_c0 = local_d8 + 6;
            local_a8 = 8;
            uStack_b8 = 8;
                    /* try { // try from 0033ae40 to 0033aeab has its CatchHandler @ 0033b578 */
            _Var4 = getpid();
            lVar6 = process_vm_readv(_Var4,&local_b0,1,&local_c0,1,0);
            if ((lVar6 != 8) || ((long)local_d8 - 0x7fffffffffbfU < 0xffff800000010001))
            goto LAB_0033b2e8;
            local_b0 = (ulong ***)local_e4;
            local_c0 = local_d8 + 8;
            local_a8 = 1;
            uStack_b8 = 1;
            _Var4 = getpid();
            lVar6 = process_vm_readv(_Var4,&local_b0,1,&local_c0,1,0);
            if (lVar6 != 1) goto LAB_0033b2e8;
            if (local_e4[0] == '\0') {
              local_f8 = (ulong **)0x0;
              local_f0 = (ulong **)0x0;
              if (0xffff800000010000 < (long)local_d8 - 0x7fffffffffffU) {
                local_b0 = &local_f0;
                local_c0 = local_d8;
                uStack_b8 = 8;
                local_a8 = 8;
                    /* try { // try from 0033b080 to 0033b0df has its CatchHandler @ 0033b570 */
                _Var4 = getpid();
                lVar6 = process_vm_readv(_Var4,&local_b0,1,&local_c0,1,0);
                if ((lVar6 == 8) && (0xffff800000010000 < (long)local_d8 - 0x7ffffffffff7U)) {
                  local_b0 = &local_f8;
                  local_c0 = local_d8 + 1;
                  local_a8 = 8;
                  uStack_b8 = 8;
                  _Var4 = getpid();
                  lVar6 = process_vm_readv(_Var4,&local_b0,1,&local_c0,1,0);
                  if ((lVar6 == 8) && (local_f0 <= local_f8)) {
                    iVar9 = 8;
                    if (((ulong)((long)local_f8 - (long)local_f0) < 0x1001) &&
                       (((long)local_f8 - (long)local_f0 & 0xfU) == 0)) {
                      ppuVar11 = local_f0;
                      if (local_f0 < local_f8) {
                        do {
                          local_108 = (ulong **)0x0;
                          local_100 = (undefined8 ***)0x0;
                          if (0xffff800000010000 < (long)ppuVar11 - 0x7fffffffffffU) {
                            local_b0 = (ulong ***)&local_100;
                            uStack_b8 = 8;
                            local_a8 = 8;
                            local_c0 = ppuVar11;
                    /* try { // try from 0033b17c to 0033b1d7 has its CatchHandler @ 0033b57c */
                            _Var4 = getpid();
                            lVar6 = process_vm_readv(_Var4,&local_b0,1,&local_c0,1,0);
                            if ((lVar6 == 8) &&
                               (0xffff800000010000 < (long)ppuVar11 - 0x7ffffffffff7U)) {
                              local_b0 = &local_108;
                              local_a8 = 8;
                              local_c0 = ppuVar11 + 1;
                              uStack_b8 = 8;
                              _Var4 = getpid();
                              lVar6 = process_vm_readv(_Var4,&local_b0,1,&local_c0,1,0);
                              if (((lVar6 == 8) &&
                                  (((local_100 != (undefined8 ***)0x0 &&
                                    (local_100 != (undefined8 ***)(local_d8 + 4))) &&
                                   (local_108 < (ulong **)0x1001)))) &&
                                 ((local_100 + -0x2000 < (undefined8 ***)0x7ffffffeffff &&
                                  (local_108 != (ulong **)0x0)))) {
                                lVar6 = 0;
                                ppuVar14 = (ulong **)0x0;
                                do {
                                  local_110 = (undefined8 ***)0x0;
                                  if (0xffff800000010000 <
                                      (lVar6 + (long)local_100) - 0x7fffffffffffU) {
                                    local_b0 = (ulong ***)&local_110;
                                    uStack_b8 = 8;
                                    local_a8 = 8;
                                    local_c0 = (ulong **)(lVar6 + (long)local_100);
                    /* try { // try from 0033b260 to 0033b28f has its CatchHandler @ 0033b580 */
                                    _Var4 = getpid();
                                    lVar13 = process_vm_readv(_Var4,&local_b0,1,&local_c0,1,0);
                                    if ((lVar13 == 8) &&
                                       (uVar8 = FUN_0033b6d0(&local_c8,local_110), (uVar8 & 1) != 0)
                                       ) {
                                      local_118 = local_110;
                                      goto LAB_0033b308;
                                    }
                                  }
                                  ppuVar14 = (ulong **)((long)ppuVar14 + 1);
                                  lVar6 = lVar6 + 8;
                                } while (ppuVar14 < local_108);
                              }
                            }
                          }
                          ppuVar11 = ppuVar11 + 2;
                        } while (ppuVar11 < local_f8);
                      }
                      goto LAB_0033b118;
                    }
                    goto LAB_0033b318;
                  }
                }
              }
              goto LAB_0033b2e8;
            }
            local_f8 = (ulong **)0x0;
            local_f0 = (ulong **)0x0;
            if ((long)local_d8 - 0x7fffffffffe7U < 0xffff800000010001) goto LAB_0033b2e8;
            local_b0 = &local_f0;
            local_c0 = local_d8 + 3;
            local_a8 = 8;
            uStack_b8 = 8;
                    /* try { // try from 0033aee4 to 0033af47 has its CatchHandler @ 0033b574 */
            _Var4 = getpid();
            lVar6 = process_vm_readv(_Var4,&local_b0,1,&local_c0,1,0);
            if ((lVar6 != 8) || ((long)local_d8 - 0x7fffffffffdfU < 0xffff800000010001))
            goto LAB_0033b2e8;
            local_b0 = &local_f8;
            local_c0 = local_d8 + 4;
            local_a8 = 8;
            uStack_b8 = 8;
            _Var4 = getpid();
            lVar6 = process_vm_readv(_Var4,&local_b0,1,&local_c0,1,0);
            iVar9 = 8;
            if ((lVar6 != 8) || ((ulong **)0x1000 < local_f8)) {
LAB_0033b318:
              bVar3 = iVar9 == 8;
              __ptr = local_90;
              goto joined_r0x0033b2fc;
            }
            if (local_f8 != (ulong **)0x0) {
              if (local_f0 + -0x2000 < (ulong **)0x7ffffffeffff) {
                lVar13 = 0;
                ppuVar11 = (ulong **)0x0;
                lVar6 = -0x7fffffffffff;
LAB_0033afa4:
                ppuVar14 = local_f0;
                local_100 = (undefined8 ***)0x0;
                local_108 = (ulong **)CONCAT44(local_108._4_4_,0xffffffff);
                if ((ulong)(lVar6 + (long)local_f0) < 0xffff800000010001) goto LAB_0033af8c;
                local_b0 = (ulong ***)&local_100;
                local_a8 = 8;
                local_c0 = (ulong **)(lVar13 + (long)local_f0);
                uStack_b8 = 8;
                    /* try { // try from 0033afcc to 0033b057 has its CatchHandler @ 0033b584 */
                _Var4 = getpid();
                lVar7 = process_vm_readv(_Var4,&local_b0,1,&local_c0,1,0);
                if ((lVar7 != 8) || ((ulong)((long)ppuVar14 + lVar6 + 8) < 0xffff800000010001))
                goto LAB_0033af8c;
                local_b0 = &local_108;
                local_c0 = (ulong **)((long)ppuVar14 + lVar13 + 8);
                local_a8 = 4;
                uStack_b8 = 4;
                _Var4 = getpid();
                lVar7 = process_vm_readv(_Var4,&local_b0,1,&local_c0,1,0);
                if ((lVar7 != 4) ||
                   (((int)local_108 != (int)lVar5 ||
                    (uVar8 = FUN_0033b6d0(&local_c8,local_100), (uVar8 & 1) == 0))))
                goto LAB_0033af8c;
                local_118 = local_100;
LAB_0033b308:
                iVar9 = 1;
                goto LAB_0033b318;
              }
              iVar9 = 8;
              goto LAB_0033b318;
            }
LAB_0033b118:
            local_d8 = local_e0;
            if (((ulong **)0x7ffffffefffe < local_e0 + -0x2000) ||
               (bVar3 = 0x1e < uVar12, uVar12 = uVar12 + 1, bVar3)) break;
          }
          bVar3 = true;
          __ptr = local_90;
joined_r0x0033b2fc:
          while (__ptr != (void *)0x0) {
            puVar10 = (undefined8 *)*__ptr;
            free(__ptr);
            __ptr = puVar10;
          }
        }
        else {
          bVar3 = true;
        }
        __ptr_00 = local_a0;
        local_a0 = (undefined8 ***)0x0;
        if (__ptr_00 != (undefined8 ***)0x0) {
          free(__ptr_00);
        }
        if (!bVar3) {
          if (*(long *)(lVar1 + 0x28) == local_70) {
            return local_118;
          }
          goto LAB_0033b5ac;
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != 5);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return (undefined8 ***)0x0;
  }
LAB_0033b5ac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0033af8c:
  ppuVar11 = (ulong **)((long)ppuVar11 + 1);
  lVar6 = lVar6 + 0x10;
  lVar13 = lVar13 + 0x10;
  if (local_f8 <= ppuVar11) goto LAB_0033b118;
  goto LAB_0033afa4;
}


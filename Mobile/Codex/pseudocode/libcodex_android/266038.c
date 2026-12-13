// function: FUN_00266038
// address: 0x266038
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00266038(long param_1)

{
  long lVar1;
  void *pvVar2;
  int iVar3;
  char *__s;
  ulong uVar4;
  long *plVar5;
  size_t sVar6;
  ulong *puVar7;
  ulong __n;
  long lVar8;
  undefined8 uVar9;
  void *pvVar10;
  undefined2 local_228;
  undefined1 uStack_226;
  ulong local_220;
  void *local_218;
  undefined8 local_210;
  ulong uStack_208;
  void *local_200;
  undefined8 local_1f0;
  ulong local_1e8;
  void *local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  void *local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  void *local_1b0;
  undefined **local_1a8 [2];
  undefined1 auStack_198 [16];
  byte abStack_188 [152];
  undefined **appuStack_f0 [19];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  __s = (char *)FUN_00416694(param_1,1,0);
  local_1c0 = 0;
  uStack_1b8 = 0;
  local_1b0 = (void *)0x0;
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1c8 = (void *)0x0;
                    /* try { // try from 00266084 to 0026608f has its CatchHandler @ 002664ec */
  uVar4 = FUN_00268e4c(__s,&local_1c0,&local_1d8);
  if ((uVar4 & 1) == 0) {
                    /* try { // try from 002660f8 to 0026611b has its CatchHandler @ 002664ec */
    FUN_0041393c(param_1);
    pvVar10 = local_1c8;
    if ((local_1d8 & 1) == 0) {
      pvVar10 = (void *)((long)&local_1d8 + 1);
    }
    FUN_00413ef4(param_1,pvVar10);
    uVar9 = 2;
  }
  else {
    pvVar10 = local_1b0;
    if ((local_1c0 & 1) == 0) {
      pvVar10 = (void *)((long)&local_1c0 + 1);
    }
                    /* try { // try from 002660a8 to 002660b7 has its CatchHandler @ 002664d8 */
    FUN_0026ab20(local_1a8,pvVar10,6);
    if ((abStack_188[(long)local_1a8[0][-3]] & 5) == 0) {
                    /* try { // try from 00266194 to 0026619b has its CatchHandler @ 00266478 */
      FUN_0081efac(local_1a8);
      if (0xfffffffffffffff7 < __n) {
        if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 00266450 to 00266457 has its CatchHandler @ 0026647c */
          uVar9 = FUN_001f3b50(&local_1f0);
                    /* catch() { ... } // from try @ 002662d8 with catch @ 00266458 */
          if ((local_210 & 1) != 0) {
            free(local_200);
          }
          if ((local_1f0 & 1) != 0) {
            free(local_1e0);
          }
          FUN_0026a81c(local_1a8);
          if ((local_1d8 & 1) != 0) goto LAB_00266518;
          if ((local_1c0 & 1) != 0) goto LAB_00266530;
          while (*(long *)(lVar1 + 0x28) == local_58) {
            while( true ) {
              FUN_0085cbfc(uVar9);
LAB_00266518:
              free(local_1c8);
              if ((local_1c0 & 1) == 0) break;
LAB_00266530:
              free(local_1b0);
              if (*(long *)(lVar1 + 0x28) != local_58) goto LAB_00266550;
            }
          }
        }
        goto LAB_00266550;
      }
      if (__n < 0x17) {
        pvVar10 = (void *)((ulong)&local_1f0 | 1);
        local_1f0 = CONCAT71(local_1f0._1_7_,(char)((int)__n << 1));
        if (__n != 0) goto LAB_002661f0;
      }
      else {
        uVar4 = 0x19;
        if ((__n | 7) != 0x17) {
          uVar4 = (__n | 7) + 1;
        }
                    /* try { // try from 002661d8 to 002661df has its CatchHandler @ 0026647c */
        pvVar10 = (void *)FUN_00860984(uVar4);
        local_1f0 = uVar4 | 1;
        local_1e8 = __n;
        local_1e0 = pvVar10;
LAB_002661f0:
        memset(pvVar10,0,__n);
      }
      *(undefined1 *)((long)pvVar10 + __n) = 0;
                    /* try { // try from 00266204 to 00266273 has its CatchHandler @ 002664b8 */
      FUN_0081f0a8(local_1a8,0,0);
      if ((long)__n < 1) {
LAB_00266284:
        uStack_226 = 0;
        local_228 = 0x3d02;
        sVar6 = strlen(__s);
                    /* try { // try from 0026629c to 002662a7 has its CatchHandler @ 00266460 */
        puVar7 = (ulong *)FUN_0081c200(&local_228,__s,sVar6);
        local_200 = (void *)puVar7[2];
        uStack_208 = puVar7[1];
        local_210 = *puVar7;
        puVar7[1] = 0;
        puVar7[2] = 0;
        *puVar7 = 0;
        if ((local_228 & 1) != 0) {
          free(local_218);
        }
                    /* try { // try from 002662d8 to 002662e7 has its CatchHandler @ 00266458 */
        FUN_0024d0b4(&local_228,&local_1f0);
        pvVar10 = local_200;
        if ((local_210 & 1) == 0) {
          pvVar10 = (void *)((long)&local_210 + 1);
        }
        if ((local_228 & 1) == 0) {
          local_220 = (ulong)((byte)local_228 >> 1);
          pvVar2 = (void *)((long)&local_228 + 1);
        }
        else {
          pvVar2 = local_218;
        }
                    /* try { // try from 00266314 to 00266363 has its CatchHandler @ 00266480 */
        iVar3 = FUN_00433a40(param_1,pvVar10,pvVar2,local_220,0);
        if (iVar3 == 0) {
          if ((((param_1 == 0) || (iVar3 = FUN_00412de0(param_1,0xffffffff), iVar3 != 7)) ||
              (plVar5 = (long *)FUN_0041217c(param_1,0xffffffff), plVar5 == (long *)0x0)) ||
             (*(int *)((long)plVar5 + 0xc) != 7)) {
            uVar9 = 1;
          }
          else {
            lVar8 = *plVar5;
            uVar9 = 1;
            if (((lVar8 != 0) && (*(char *)(lVar8 + 3) == '\0')) && (*(long *)(lVar8 + 0x18) != 0))
            {
              FUN_0024fe58();
            }
          }
        }
        else {
          FUN_0041393c(param_1);
          FUN_00412a1c(param_1,0xfffffffe);
          uVar9 = 2;
        }
        if ((local_228 & 1) != 0) {
          free(local_218);
        }
        if ((local_210 & 1) != 0) {
          free(local_200);
        }
      }
      else {
        pvVar10 = local_1e0;
        if ((local_1f0 & 1) == 0) {
          pvVar10 = (void *)((long)&local_1f0 + 1);
        }
        plVar5 = (long *)FUN_0081eeb4(local_1a8,pvVar10,__n);
        if ((*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) == 0)
        goto LAB_00266284;
        FUN_0041393c(param_1);
        FUN_004140e0(param_1,"failed to read \'%s\'",__s);
        uVar9 = 2;
      }
      if ((local_1f0 & 1) != 0) {
        free(local_1e0);
      }
    }
    else {
                    /* try { // try from 002660d4 to 002660ef has its CatchHandler @ 002664dc */
      FUN_0041393c(param_1);
      FUN_004140e0(param_1,"failed to open \'%s\'",__s);
      uVar9 = 2;
    }
    local_1a8[0] = &PTR_FUN_008711b8;
    appuStack_f0[0] = &PTR_FUN_008711e0;
    FUN_0081fcac(auStack_198);
    FUN_0081eb64(local_1a8,&PTR_PTR_008711f8);
    thunk_FUN_0081e5f0(appuStack_f0);
  }
  if ((local_1d8 & 1) != 0) {
    free(local_1c8);
  }
  if ((local_1c0 & 1) == 0) {
    if (*(long *)(lVar1 + 0x28) == local_58) {
      return uVar9;
    }
  }
  else {
    free(local_1b0);
    if (*(long *)(lVar1 + 0x28) == local_58) {
      return uVar9;
    }
  }
LAB_00266550:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


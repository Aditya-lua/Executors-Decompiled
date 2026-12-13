// function: FUN_00785d8c
// address: 0x785d8c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00785d8c(undefined8 param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long ****pppplVar3;
  long *****ppppplVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  size_t sVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  void *__s2;
  long lVar13;
  long *****__dest;
  long ****pppplVar14;
  long *****ppppplVar15;
  long *****ppppplVar16;
  long ****pppplVar17;
  long ****local_c8;
  long ****local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a4;
  long *****local_a0;
  long *****local_98;
  long *****local_90;
  long *****local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*param_2 == param_2[1]) {
    bVar5 = true;
  }
  else {
    local_a0 = (long *****)&PTR_LAB_00870c00;
    local_90 = &local_c8;
    local_c8 = (long ****)0x0;
    local_c0 = (long ****)0x0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_a4 = 0;
                    /* try { // try from 00785df4 to 00785e03 has its CatchHandler @ 00786078 */
    local_98 = (long *****)&local_a0;
    local_80 = (long *****)&local_a0;
    uVar7 = FUN_0078d81c(&local_a0,param_1,&local_a4,&uStack_b0);
    if ((long ******)local_80 == &local_a0) {
      lVar10 = 0x20;
LAB_00785e2c:
      (**(code **)((long)*local_80 + lVar10))();
    }
    else if (local_80 != (long *****)0x0) {
      lVar10 = 0x28;
      goto LAB_00785e2c;
    }
    if ((uVar7 & 1) == 0) {
      bVar5 = false;
      ppppplVar16 = local_98;
    }
    else {
      __s2 = (void *)*param_2;
      local_a0 = (long *****)0x0;
      local_98 = (long *****)0x0;
      local_90 = (long *****)0x0;
      lVar10 = param_2[1] - (long)__s2;
      if (lVar10 == 0) {
        if (local_c8 != local_c0) goto LAB_00785e7c;
LAB_00785fac:
        sVar9 = 0;
        local_a0 = local_98;
        if (lVar10 != 0) goto LAB_00785fbc;
LAB_00785f80:
        ppppplVar4 = local_a0;
        iVar6 = memcmp(local_a0,__s2,sVar9);
        bVar5 = iVar6 == 0;
        ppppplVar16 = local_98;
      }
      else {
        lVar13 = lVar2;
        if (lVar10 < 0) {
LAB_00786058:
          if (*(long *)(lVar13 + 0x28) == local_68) {
                    /* try { // try from 00786068 to 0078606f has its CatchHandler @ 00786070 */
            uVar8 = FUN_002f8cb8(&local_a0);
                    /* catch() { ... } // from try @ 00785e58 with catch @ 00786070
                       catch() { ... } // from try @ 00786068 with catch @ 00786070 */
                    /* catch() { ... } // from try @ 00786038 with catch @ 007860b0 */
            if (local_a0 != (long *****)0x0) {
              local_98 = local_a0;
              free(local_a0);
            }
            if (local_c8 != (long ****)0x0) {
              local_c0 = local_c8;
              free(local_c8);
            }
            if (*(long *)(lVar2 + 0x28) == local_68) {
              FUN_0085cbfc(uVar8);
            }
          }
          goto LAB_00786100;
        }
                    /* try { // try from 00785e58 to 00785e5f has its CatchHandler @ 00786070 */
        local_98 = (long *****)FUN_00860984(lVar10);
        local_90 = (long *****)((long)local_98 + lVar10);
        if (local_c8 == local_c0) goto LAB_00785fac;
LAB_00785e7c:
        pppplVar3 = local_c0;
        pppplVar14 = local_c8;
        ppppplVar16 = local_98;
        local_a0 = local_98;
        do {
          ppppplVar4 = local_a0;
          puVar11 = (undefined8 *)*param_2;
          puVar1 = (undefined8 *)param_2[1];
          if (puVar11 != puVar1) {
            pppplVar17 = (long ****)*pppplVar14;
            do {
              if ((long ****)*puVar11 == pppplVar17) {
                if (puVar11 != puVar1) {
                  if (local_90 <= ppppplVar16) {
                    sVar9 = (long)ppppplVar16 - (long)local_a0;
                    lVar13 = (long)sVar9 >> 3;
                    uVar7 = lVar13 + 1;
                    if (uVar7 >> 0x3d == 0) {
                      uVar12 = (long)local_90 - (long)local_a0 >> 2;
                      if (uVar12 <= uVar7) {
                        uVar12 = uVar7;
                      }
                      if (0x7ffffffffffffff7 < (ulong)((long)local_90 - (long)local_a0)) {
                        uVar12 = 0x1fffffffffffffff;
                      }
                      if (uVar12 >> 0x3d == 0) {
                    /* try { // try from 00785f1c to 00785f1f has its CatchHandler @ 00786074 */
                        lVar10 = FUN_00860984(uVar12 << 3);
                        puVar11 = (undefined8 *)(lVar10 + sVar9);
                        ppppplVar16 = (long *****)(lVar10 + uVar12 * 8);
                        __dest = (long *****)(puVar11 + -lVar13);
                        ppppplVar15 = (long *****)(puVar11 + 1);
                        *puVar11 = pppplVar17;
                        memcpy(__dest,ppppplVar4,sVar9);
                        local_a0 = __dest;
                        local_90 = ppppplVar16;
                        if (ppppplVar4 != (long *****)0x0) {
                          local_98 = ppppplVar15;
                          free(ppppplVar4);
                        }
                        goto LAB_00785e88;
                      }
                      if (*(long *)(lVar2 + 0x28) != local_68) goto LAB_00786100;
                    /* try { // try from 00786038 to 00786057 has its CatchHandler @ 007860b0 */
                      FUN_00266a44();
                    }
                    if (*(long *)(lVar2 + 0x28) != local_68) goto LAB_00786100;
                    FUN_002f8cb8(&local_a0);
                    goto LAB_00786058;
                  }
                  ppppplVar15 = ppppplVar16 + 1;
                  *ppppplVar16 = pppplVar17;
LAB_00785e88:
                  ppppplVar16 = ppppplVar15;
                  local_98 = ppppplVar15;
                }
                break;
              }
              puVar11 = puVar11 + 1;
            } while (puVar11 != puVar1);
          }
          pppplVar14 = pppplVar14 + 1;
        } while (pppplVar14 != pppplVar3);
        __s2 = (void *)*param_2;
        sVar9 = (long)ppppplVar16 - (long)local_a0;
        if (sVar9 == param_2[1] - (long)__s2) goto LAB_00785f80;
LAB_00785fbc:
        bVar5 = false;
        ppppplVar4 = local_a0;
        ppppplVar16 = local_98;
      }
      local_98 = ppppplVar4;
      if (local_98 != (long *****)0x0) {
        free(local_98);
        ppppplVar16 = local_98;
      }
    }
    local_98 = ppppplVar16;
    if (local_c8 != (long ****)0x0) {
      local_c0 = local_c8;
      free(local_c8);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return bVar5;
  }
LAB_00786100:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


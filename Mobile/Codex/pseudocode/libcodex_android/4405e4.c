// function: FUN_004405e4
// address: 0x4405e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004405e4(undefined8 *param_1,ulong param_2,size_t param_3,undefined8 *param_4)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  size_t sVar5;
  size_t sVar6;
  void *pvVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *unaff_x28;
  byte local_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  void *local_98;
  ulong local_90;
  size_t sStack_88;
  undefined8 local_80;
  size_t local_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_4[1] == 1) {
    plVar9 = (long *)*param_4;
    lVar10 = *plVar9;
    iVar3 = *(int *)(lVar10 + 8);
    if (iVar3 != DAT_00880dc8) {
      sStack_88 = *(size_t *)(lVar10 + 0x14);
      local_90 = *(ulong *)(lVar10 + 0xc);
      sVar6 = strlen("Unknown argument type for @deprecated");
      if (0xfffffffffffffff7 < sVar6) goto LAB_00440b00;
      if (sVar6 < 0x17) {
        pvVar7 = (void *)((long)&local_80 + 1);
        local_80 = (undefined8 *)CONCAT71(local_80._1_7_,(char)((int)sVar6 << 1));
        if (sVar6 != 0) goto LAB_00440a4c;
      }
      else {
        uVar13 = (sVar6 & 0xfffffffffffffff8) + 8;
        if ((sVar6 | 7) != 0x17) {
          uVar13 = sVar6 | 7;
        }
                    /* try { // try from 00440a34 to 00440a3b has its CatchHandler @ 00440b24 */
        pvVar7 = (void *)FUN_00860984(uVar13 + 1);
        local_80 = (undefined8 *)(uVar13 + 1 | 1);
        local_78 = sVar6;
        local_70 = pvVar7;
LAB_00440a4c:
        memcpy(pvVar7,"Unknown argument type for @deprecated",sVar6);
      }
      *(undefined1 *)((long)pvVar7 + sVar6) = 0;
                    /* try { // try from 00440a64 to 00440a73 has its CatchHandler @ 00440b20 */
      FUN_00440bc0(param_1,&local_90,1);
      goto LAB_00440a74;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    lVar10 = *plVar9;
    if (*(int *)(lVar10 + 8) != iVar3) {
      lVar10 = 0;
    }
    if (*(long *)(lVar10 + 0x28) != 0) {
      puVar12 = (undefined8 *)((ulong)&local_90 | 1);
      lVar11 = *(long *)(lVar10 + 0x28) * 0x18;
      plVar9 = (long *)(*(long *)(lVar10 + 0x20) + 0x10);
      do {
        if ((int)plVar9[-2] == 1) {
          lVar10 = plVar9[-1];
          if (*(int *)(lVar10 + 8) != DAT_00880d48) {
            lVar10 = 0;
          }
          uVar13 = *(ulong *)(lVar10 + 0x28);
          if (0xfffffffffffffff7 < uVar13) {
            if (*(long *)(lVar2 + 0x28) != local_68) goto LAB_00440bbc;
                    /* try { // try from 00440ac4 to 00440acb has its CatchHandler @ 00440b98 */
            FUN_001f3b50(&local_90);
LAB_00440acc:
            if (*(long *)(lVar2 + 0x28) != local_68) goto LAB_00440bbc;
                    /* try { // try from 00440adc to 00440ae3 has its CatchHandler @ 00440b70 */
            FUN_001f3b50(unaff_x28 + 2);
            goto LAB_00440ae4;
          }
          pvVar7 = *(void **)(lVar10 + 0x20);
          if (uVar13 < 0x17) {
            local_90 = CONCAT71(local_90._1_7_,(char)((int)uVar13 << 1));
            puVar4 = puVar12;
            if (uVar13 != 0) goto LAB_00440798;
          }
          else {
            uVar1 = (uVar13 & 0xfffffffffffffff8) + 8;
            if ((uVar13 | 7) != 0x17) {
              uVar1 = uVar13 | 7;
            }
                    /* try { // try from 00440780 to 00440787 has its CatchHandler @ 00440b6c */
            puVar4 = (undefined8 *)FUN_00860984(uVar1 + 1);
            local_90 = uVar1 + 1 | 1;
            sStack_88 = uVar13;
            local_80 = puVar4;
LAB_00440798:
            memmove(puVar4,pvVar7,uVar13);
          }
          uVar1 = local_90;
          *(undefined1 *)((long)puVar4 + uVar13) = 0;
          sVar6 = local_90 >> 1 & 0x7f;
          if ((local_90 & 1) != 0) {
            sVar6 = sStack_88;
          }
          sVar5 = strlen("use");
          unaff_x28 = local_80;
          if (sVar6 == sVar5) {
            puVar4 = puVar12;
            if ((uVar1 & 1) != 0) {
              puVar4 = local_80;
            }
            iVar3 = memcmp(puVar4,&DAT_0015836e,sVar6);
            if (iVar3 != 0) goto LAB_004407ec;
LAB_00440858:
            lVar10 = *plVar9;
            if (*(int *)(lVar10 + 8) != DAT_00880d48) {
              puVar4 = puVar12;
              if ((uVar1 & 1) != 0) {
                puVar4 = unaff_x28;
              }
                    /* try { // try from 0044087c to 0044088b has its CatchHandler @ 00440b2c */
              FUN_00469798(&local_a8,"Only constant string allowed as value for \'%s\'",puVar4);
              puVar4 = (undefined8 *)param_1[1];
              if (puVar4 < (undefined8 *)param_1[2]) goto LAB_00440898;
                    /* try { // try from 0044090c to 0044091b has its CatchHandler @ 00440b1c */
              uVar8 = FUN_0045b8f4(param_1,lVar10 + 0xc,&local_a8);
LAB_0044091c:
              param_1[1] = uVar8;
              if ((local_a8 & 1) != 0) {
                free(local_98);
              }
            }
          }
          else {
LAB_004407ec:
            sVar5 = strlen("reason");
            puVar4 = puVar12;
            if ((uVar1 & 1) != 0) {
              puVar4 = unaff_x28;
            }
            if ((sVar6 == sVar5) && (iVar3 = memcmp(puVar4,"reason",sVar6), iVar3 == 0))
            goto LAB_00440858;
            lVar10 = plVar9[-1];
                    /* try { // try from 00440824 to 00440837 has its CatchHandler @ 00440b80 */
            FUN_00469798(&local_a8,
                         "Unknown argument \'%s\' for @deprecated. Only string constants for \'use\' and \'reason\' are allowed"
                         ,puVar4);
            puVar4 = (undefined8 *)param_1[1];
            if ((undefined8 *)param_1[2] <= puVar4) {
                    /* try { // try from 00440844 to 00440853 has its CatchHandler @ 00440b54 */
              uVar8 = FUN_0045b8f4(param_1,lVar10 + 0xc,&local_a8);
              goto LAB_0044091c;
            }
LAB_00440898:
            uVar8 = *(undefined8 *)(lVar10 + 0xc);
            puVar4[1] = *(undefined8 *)(lVar10 + 0x14);
            *puVar4 = uVar8;
            puVar4[3] = uStack_a0;
            puVar4[2] = CONCAT71(uStack_a7,local_a8);
            puVar4[4] = local_98;
            param_1[1] = puVar4 + 5;
          }
          if ((local_90 & 1) != 0) {
            free(local_80);
          }
        }
        else {
          unaff_x28 = (undefined8 *)param_1[1];
          lVar10 = *plVar9;
          if (unaff_x28 < (undefined8 *)param_1[2]) {
            uVar8 = *(undefined8 *)(lVar10 + 0xc);
            unaff_x28[1] = *(undefined8 *)(lVar10 + 0x14);
            *unaff_x28 = uVar8;
            sVar6 = strlen(
                          "Only constants keys \'use\' and \'reason\' are allowed for @deprecated attribute"
                          );
            if (0xfffffffffffffff7 < sVar6) goto LAB_00440acc;
            if (sVar6 < 0x17) {
              pvVar7 = (void *)((long)unaff_x28 + 0x11);
              *(char *)(unaff_x28 + 2) = (char)((int)sVar6 << 1);
              if (sVar6 != 0) goto LAB_004408ec;
            }
            else {
              uVar13 = (sVar6 & 0xfffffffffffffff8) + 8;
              if ((sVar6 | 7) != 0x17) {
                uVar13 = sVar6 | 7;
              }
                    /* try { // try from 004408d4 to 004408db has its CatchHandler @ 00440b48 */
              pvVar7 = (void *)FUN_00860984(uVar13 + 1);
              unaff_x28[3] = sVar6;
              unaff_x28[4] = pvVar7;
              unaff_x28[2] = uVar13 + 1 | 1;
LAB_004408ec:
              memcpy(pvVar7,
                     "Only constants keys \'use\' and \'reason\' are allowed for @deprecated attribute"
                     ,sVar6);
            }
            *(undefined1 *)((long)pvVar7 + sVar6) = 0;
            puVar4 = unaff_x28 + 5;
          }
          else {
                    /* try { // try from 004406a4 to 004406b7 has its CatchHandler @ 00440b7c */
            puVar4 = (undefined8 *)
                     FUN_0045bad0(param_1,lVar10 + 0xc,
                                  "Only constants keys \'use\' and \'reason\' are allowed for @deprecated attribute"
                                 );
          }
          param_1[1] = puVar4;
        }
        lVar11 = lVar11 + -0x18;
        plVar9 = plVar9 + 3;
      } while (lVar11 != 0);
    }
  }
  else {
    if (param_4[1] == 0) {
      if (*(long *)(lVar2 + 0x28) == local_68) {
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        return;
      }
      goto LAB_00440bbc;
    }
    local_90 = param_2;
    sStack_88 = param_3;
    sVar6 = strlen("@deprecated can be parametrized only by 1 argument");
    if (0xfffffffffffffff7 < sVar6) {
LAB_00440ae4:
      if (*(long *)(lVar2 + 0x28) != local_68) goto LAB_00440bbc;
                    /* try { // try from 00440af4 to 00440aff has its CatchHandler @ 00440b4c */
      FUN_001f3b50(&local_80);
LAB_00440b00:
      if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* try { // try from 00440b10 to 00440b1b has its CatchHandler @ 00440b24 */
        uVar8 = FUN_001f3b50(&local_80);
                    /* catch() { ... } // from try @ 0044090c with catch @ 00440b1c */
                    /* catch() { ... } // from try @ 00440844 with catch @ 00440b54 */
        if ((local_a8 & 1) != 0) {
          free(local_98);
        }
        if ((local_90 & 1) != 0) {
          free(local_80);
        }
        FUN_00440d30(param_1);
        if (*(long *)(lVar2 + 0x28) == local_68) {
          FUN_0085cbfc(uVar8);
        }
      }
      goto LAB_00440bbc;
    }
    if (sVar6 < 0x17) {
      pvVar7 = (void *)((long)&local_80 + 1);
      local_80 = (undefined8 *)CONCAT71(local_80._1_7_,(char)((int)sVar6 << 1));
      if (sVar6 != 0) goto LAB_004409f0;
    }
    else {
      uVar13 = (sVar6 & 0xfffffffffffffff8) + 8;
      if ((sVar6 | 7) != 0x17) {
        uVar13 = sVar6 | 7;
      }
                    /* try { // try from 004409d8 to 004409df has its CatchHandler @ 00440b4c */
      pvVar7 = (void *)FUN_00860984(uVar13 + 1);
      local_80 = (undefined8 *)(uVar13 + 1 | 1);
      local_78 = sVar6;
      local_70 = pvVar7;
LAB_004409f0:
      memcpy(pvVar7,"@deprecated can be parametrized only by 1 argument",sVar6);
    }
    *(undefined1 *)((long)pvVar7 + sVar6) = 0;
                    /* try { // try from 00440a08 to 00440a17 has its CatchHandler @ 00440b30 */
    FUN_00440bc0(param_1,&local_90,1);
LAB_00440a74:
    if (((ulong)local_80 & 1) != 0) {
      free(local_70);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_00440bbc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


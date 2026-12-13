// function: FUN_001f3814
// address: 0x1f3814
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_001f3814(ulong *param_1,undefined1 *param_2,undefined1 *param_3)

{
  size_t __n;
  ulong uVar1;
  size_t sVar2;
  ulong __n_00;
  long lVar3;
  undefined8 *puVar4;
  bool bVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  void *pvVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar13 = *param_1;
  sVar2 = param_1[1];
  bVar5 = ((byte)*param_1 & 1) != 0;
  __n = (ulong)(byte)((byte)*param_1 >> 1);
  if (bVar5) {
    __n = sVar2;
  }
  uVar10 = 0x16;
  if (bVar5) {
    uVar10 = (uVar13 & 0xfffffffffffffffe) - 1;
  }
  __n_00 = (long)param_3 - (long)param_2;
  if (__n_00 != 0) {
    if ((uVar13 & 1) == 0) {
      sVar2 = uVar13 >> 1 & 0x7f;
      puVar8 = (undefined1 *)((long)param_1 + 1);
    }
    else {
      puVar8 = (undefined1 *)param_1[2];
    }
    if ((param_2 < puVar8) || (puVar8 + sVar2 + 1 <= param_2)) {
      if (uVar10 - __n < __n_00) {
        uVar13 = __n + __n_00;
        if (-uVar10 - 9 < uVar13 - uVar10) goto LAB_001f3b00;
        if (uVar10 < 0x7ffffffffffffff3) {
          if (uVar13 <= uVar10 * 2) {
            uVar13 = uVar10 * 2;
          }
          uVar1 = 0x19;
          if ((uVar13 | 7) != 0x17) {
            uVar1 = (uVar13 | 7) + 1;
          }
          uVar15 = 0x17;
          if (0x16 < uVar13) {
            uVar15 = uVar1;
          }
          puVar6 = (undefined1 *)FUN_00860984(uVar15);
        }
        else {
          uVar15 = 0xfffffffffffffff7;
          puVar6 = (undefined1 *)FUN_00860984(0xfffffffffffffff7);
        }
        if (__n != 0) {
          memmove(puVar6,puVar8,__n);
        }
        if (uVar10 != 0x16) {
          free(puVar8);
        }
        param_1[1] = __n;
        param_1[2] = (ulong)puVar6;
        *param_1 = uVar15 | 1;
        puVar8 = puVar6 + __n;
        if (0x1f < __n_00) goto LAB_001f3a34;
LAB_001f3a84:
        do {
          puVar9 = param_2 + 1;
          puVar6 = puVar8 + 1;
          *puVar8 = *param_2;
          puVar8 = puVar6;
          param_2 = puVar9;
        } while (puVar9 != param_3);
      }
      else {
        puVar6 = (undefined1 *)((long)param_1 + 1);
        if ((uVar13 & 1) != 0) {
          puVar6 = (undefined1 *)param_1[2];
        }
        puVar8 = puVar6 + __n;
        if (__n_00 < 0x20) goto LAB_001f3a84;
LAB_001f3a34:
        if (puVar6 + (__n - (long)param_2) < (undefined1 *)0x20) {
          goto LAB_001f3a84;
        }
        uVar10 = __n_00 & 0xffffffffffffffe0;
        puVar11 = (undefined8 *)(puVar6 + __n + 0x10);
        puVar12 = (undefined8 *)(param_2 + 0x10);
        param_2 = param_2 + uVar10;
        puVar8 = puVar8 + uVar10;
        uVar13 = __n_00 & 0xffffffffffffffe0;
        do {
          puVar4 = puVar12 + -1;
          uVar7 = puVar12[-2];
          uVar17 = puVar12[1];
          uVar16 = *puVar12;
          uVar13 = uVar13 - 0x20;
          puVar12 = puVar12 + 4;
          puVar11[-1] = *puVar4;
          puVar11[-2] = uVar7;
          puVar11[1] = uVar17;
          *puVar11 = uVar16;
          puVar11 = puVar11 + 4;
        } while (uVar13 != 0);
        if (__n_00 != uVar10) goto LAB_001f3a84;
      }
      *puVar8 = 0;
      if ((*param_1 & 1) == 0) {
        *(char *)param_1 = (char)((int)(__n + __n_00) << 1);
      }
      else {
        param_1[1] = __n + __n_00;
      }
    }
    else {
      if (0xfffffffffffffff7 < __n_00) {
        if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_001f3b4c;
        FUN_001f3b50(&local_80);
LAB_001f3b00:
        if (*(long *)(lVar3 + 0x28) == local_68) {
          uVar7 = FUN_001f3b50(param_1);
                    /* catch() { ... } // from try @ 001f39b8 with catch @ 001f3b18 */
          if ((local_80 & 1) != 0) {
            free(local_70);
          }
          if (*(long *)(lVar3 + 0x28) == local_68) {
            FUN_0085cbfc(uVar7);
          }
        }
        goto LAB_001f3b4c;
      }
      if (__n_00 < 0x17) {
        pvVar14 = (void *)((ulong)&local_80 | 1);
        local_80 = CONCAT71(local_80._1_7_,(char)((int)__n_00 << 1));
      }
      else {
        uVar13 = 0x19;
        if ((__n_00 | 7) != 0x17) {
          uVar13 = (__n_00 | 7) + 1;
        }
        pvVar14 = (void *)FUN_00860984(uVar13);
        local_80 = uVar13 | 1;
        local_78 = __n_00;
        local_70 = pvVar14;
      }
      memcpy(pvVar14,param_2,__n_00);
      *(undefined1 *)((long)pvVar14 + __n_00) = 0;
      if ((local_80 & 1) == 0) {
        uVar13 = local_80 >> 1 & 0x7f;
        pvVar14 = (void *)((long)&local_80 + 1);
      }
      else {
        uVar13 = local_78;
        pvVar14 = local_70;
      }
                    /* try { // try from 001f39b8 to 001f39bf has its CatchHandler @ 001f3b18 */
      FUN_0081c200(param_1,pvVar14,uVar13);
      if ((local_80 & 1) != 0) {
        free(local_70);
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return param_1;
  }
LAB_001f3b4c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


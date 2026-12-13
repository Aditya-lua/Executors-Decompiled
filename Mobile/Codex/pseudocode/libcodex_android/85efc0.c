// function: FUN_0085efc0
// address: 0x85efc0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_0085efc0(undefined8 param_1,long *param_2,ulong *param_3,uint param_4,long param_5)

{
  uint uVar1;
  byte bVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  
  uVar1 = param_4 & 0xf;
  puVar9 = (ulong *)*param_2;
  if (uVar1 < 4) {
    if (uVar1 < 2) {
      if ((param_4 & 0xf) == 0) goto LAB_0085f10c;
      if (uVar1 != 1) {
LAB_0085f318:
        fprintf((FILE *)0x886610,"libunwind: %s - %s\n","getEncodedP","unknown pointer encoding");
        fflush((FILE *)0x886610);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      puVar3 = (undefined8 *)FUN_0085f34c(param_2,param_3);
    }
    else if (uVar1 == 2) {
      puVar3 = (undefined8 *)(ulong)(ushort)*puVar9;
      *param_2 = (long)puVar9 + 2;
    }
    else {
      if (uVar1 != 3) goto LAB_0085f318;
      puVar3 = (undefined8 *)(ulong)(uint)*puVar9;
      *param_2 = (long)((long)puVar9 + 4);
    }
  }
  else if (uVar1 < 10) {
    if (uVar1 == 4) {
LAB_0085f10c:
      puVar3 = (undefined8 *)*puVar9;
      *param_2 = (long)(puVar9 + 1);
    }
    else {
      if (uVar1 != 9) goto LAB_0085f318;
      uVar6 = 0;
      uVar4 = 0;
      puVar5 = puVar9;
      puVar8 = puVar9;
      do {
        if (puVar8 == param_3) {
          fprintf((FILE *)0x886610,"libunwind: %s - %s\n","getSLEB128",
                  "truncated sleb128 expression");
          fflush((FILE *)0x886610);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        bVar2 = (byte)*puVar8;
        puVar5 = (ulong *)((long)puVar5 + 1);
        uVar7 = uVar6 & 0x3f;
        uVar6 = uVar6 + 7;
        uVar4 = ((ulong)bVar2 & 0x7f) << uVar7 | uVar4;
        puVar8 = (ulong *)((long)puVar8 + 1);
      } while ((char)bVar2 < '\0');
      *param_2 = (long)puVar5;
      uVar7 = -1L << (uVar6 & 0x3f);
      if (0x38 < (int)uVar6 - 7U || bVar2 < 0x40) {
        uVar7 = 0;
      }
      puVar3 = (undefined8 *)(uVar4 | uVar7);
    }
  }
  else if (uVar1 == 10) {
    puVar3 = (undefined8 *)(long)(short)*puVar9;
    *param_2 = (long)puVar9 + 2;
  }
  else {
    if (uVar1 != 0xb) {
      if (uVar1 != 0xc) goto LAB_0085f318;
      goto LAB_0085f10c;
    }
    puVar3 = (undefined8 *)(long)(int)(uint)*puVar9;
    *param_2 = (long)((long)puVar9 + 4);
  }
  uVar1 = (param_4 & 0xff) >> 4 & 7;
  if (uVar1 < 2) {
    if (uVar1 != 0) {
      if (uVar1 != 1) goto LAB_0085f2e4;
      puVar3 = (undefined8 *)((long)puVar3 + (long)puVar9);
    }
LAB_0085f198:
    if ((param_4 >> 7 & 1) == 0) {
      return puVar3;
    }
    return (undefined8 *)*puVar3;
  }
  if (uVar1 < 4) {
    if (uVar1 == 3) {
      if (param_5 == 0) {
        fprintf((FILE *)0x886610,"libunwind: %s - %s\n","getEncodedP",
                "DW_EH_PE_datarel is invalid with a datarelBase of 0");
        fflush((FILE *)0x886610);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      puVar3 = (undefined8 *)((long)puVar3 + param_5);
      goto LAB_0085f198;
    }
    if (uVar1 == 2) {
      fprintf((FILE *)0x886610,"libunwind: %s - %s\n","getEncodedP",
              "DW_EH_PE_textrel pointer encoding not supported");
      fflush((FILE *)0x886610);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    if (uVar1 == 4) {
      fprintf((FILE *)0x886610,"libunwind: %s - %s\n","getEncodedP",
              "DW_EH_PE_funcrel pointer encoding not supported");
      fflush((FILE *)0x886610);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (uVar1 == 5) {
      fprintf((FILE *)0x886610,"libunwind: %s - %s\n","getEncodedP",
              "DW_EH_PE_aligned pointer encoding not supported");
      fflush((FILE *)0x886610);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
LAB_0085f2e4:
  fprintf((FILE *)0x886610,"libunwind: %s - %s\n","getEncodedP","unknown pointer encoding");
  fflush((FILE *)0x886610);
                    /* WARNING: Subroutine does not return */
  abort();
}


// function: FUN_006a66ec
// address: 0x6a66ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_006a66ec(undefined8 *param_1,int param_2)

{
  ulong uVar1;
  int *piVar2;
  long lVar3;
  void *__ptr;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  void *pvVar7;
  void *pvVar8;
  ulong uVar9;
  size_t __n;
  int *piVar10;
  
  if (param_2 == *(int *)*param_1) {
    puVar4 = (undefined8 *)0x1;
    *(undefined1 *)param_1[1] = 1;
  }
  else {
    puVar4 = (undefined8 *)0x0;
    if ((param_2 < *(int *)*param_1) && (*(int *)param_1[2] <= param_2)) {
      if (*(int *)param_1[3] < param_2) {
        puVar6 = (undefined8 *)param_1[4];
        piVar2 = (int *)puVar6[1];
        if (piVar2 < (int *)puVar6[2]) {
          piVar10 = piVar2 + 1;
          *piVar2 = param_2;
        }
        else {
          pvVar7 = (void *)*puVar6;
          __n = (long)piVar2 - (long)pvVar7;
          uVar1 = ((long)__n >> 2) + 1;
          if (uVar1 >> 0x3e != 0) {
            FUN_00306218(puVar6);
LAB_006a6824:
            puVar4 = (undefined8 *)FUN_00266a44();
            if (*(char *)(puVar4 + 0x25) == '\x01') {
              pvVar7 = (void *)puVar4[0x22];
              if (pvVar7 != (void *)0x0) {
                puVar4[0x23] = pvVar7;
                free(pvVar7);
              }
              pvVar7 = (void *)puVar4[0x1e];
              if (pvVar7 != (void *)0x0) {
                pvVar8 = (void *)puVar4[0x1f];
                __ptr = pvVar7;
                if (pvVar7 != pvVar8) {
                  do {
                    pvVar8 = (void *)((long)pvVar8 + -0xe8);
                    FUN_00526810(pvVar8);
                  } while (pvVar8 != pvVar7);
                  __ptr = (void *)puVar4[0x1e];
                }
                puVar4[0x1f] = pvVar7;
                free(__ptr);
              }
              FUN_00526810(puVar4);
              *(undefined1 *)(puVar4 + 0x25) = 0;
            }
            puVar4[0x24] = 0;
            puVar4[5] = 0;
            puVar4[4] = 0;
            puVar4[7] = 0;
            puVar4[6] = 0;
            puVar4[0x1f] = 0;
            puVar4[0x1e] = 0;
            *(undefined4 *)(puVar4 + 7) = 100;
            *(undefined2 *)((long)puVar4 + 0x3c) = 0x101;
            puVar4[1] = 0;
            *puVar4 = 0;
            puVar4[3] = 0;
            puVar4[2] = 0;
            puVar4[9] = 0;
            puVar4[8] = 0;
            puVar4[0xb] = 0;
            puVar4[10] = 0;
            puVar4[9] = 0;
            puVar4[8] = 0;
            puVar4[0xb] = 0;
            puVar4[10] = 0;
            puVar4[0xd] = 0;
            puVar4[0xc] = 0;
            puVar4[0xf] = 0;
            puVar4[0xe] = 0;
            puVar4[0x11] = 0;
            puVar4[0x10] = 0;
            puVar4[0x13] = 0;
            puVar4[0x12] = 0;
            puVar4[0x15] = 0;
            puVar4[0x14] = 0;
            puVar4[0x17] = 0;
            puVar4[0x16] = 0;
            puVar4[0x19] = 0;
            puVar4[0x18] = 0;
            puVar4[0x1b] = 0;
            puVar4[0x1a] = 0;
            *(undefined4 *)(puVar4 + 0x17) = 0xffffffff;
            *(undefined4 *)(puVar4 + 0x18) = 0xffffffff;
            *(undefined4 *)(puVar4 + 0x19) = 0xffffffff;
            puVar4[0x21] = 0;
            puVar4[0x20] = 0;
            puVar4[0x23] = 0;
            puVar4[0x22] = 0;
            puVar4[0xd] = 0;
            puVar4[0xc] = 0;
            *(undefined2 *)(puVar4 + 0xe) = 0;
            puVar4[0x10] = 0;
            puVar4[0xf] = 0;
            puVar4[0x12] = 0;
            puVar4[0x11] = 0;
            puVar4[0x14] = 0;
            puVar4[0x13] = 0;
            puVar4[0x16] = 0;
            puVar4[0x15] = 0;
            *(undefined1 *)((long)puVar4 + 0xcc) = 0xff;
            puVar4[0x1b] = 0;
            puVar4[0x1a] = 0;
            puVar4[0x1d] = 0;
            puVar4[0x1c] = 0;
            puVar4[0x1d] = 0;
            puVar4[0x1c] = 0;
            FUN_006a7308();
            puVar4[0x22] = 0;
            puVar4[0x23] = 0;
            puVar4[0x24] = 0;
            *(undefined1 *)(puVar4 + 0x25) = 1;
            return puVar4;
          }
          uVar9 = (long)puVar6[2] - (long)pvVar7;
          uVar5 = (long)uVar9 >> 1;
          if (uVar5 <= uVar1) {
            uVar5 = uVar1;
          }
          if (0x7ffffffffffffffb < uVar9) {
            uVar5 = 0x3fffffffffffffff;
          }
          if (uVar5 >> 0x3e != 0) goto LAB_006a6824;
          lVar3 = FUN_00860984(uVar5 * 4);
          piVar2 = (int *)(lVar3 + __n);
          piVar10 = piVar2 + 1;
          *piVar2 = param_2;
          memcpy(piVar2 + -((long)__n >> 2),pvVar7,__n);
          *puVar6 = piVar2 + -((long)__n >> 2);
          puVar6[1] = piVar10;
          puVar6[2] = lVar3 + uVar5 * 4;
          if (pvVar7 != (void *)0x0) {
            free(pvVar7);
          }
        }
        puVar4 = (undefined8 *)0x1;
        puVar6[1] = piVar10;
      }
      else {
        puVar4 = (undefined8 *)0x0;
      }
    }
  }
  return puVar4;
}


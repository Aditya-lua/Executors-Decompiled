// function: FUN_004d5a8c
// address: 0x4d5a8c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d5a8c(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  long *plVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  uint *puVar8;
  long *plVar9;
  undefined8 *puVar10;
  
  if (*(int *)(param_1 + 0x2a0) != 0) {
    plVar9 = *(long **)(param_1 + 0x2a8);
    plVar1 = plVar9 + *(int *)(param_1 + 0x2a0);
    do {
      lVar5 = *plVar9;
      if (((*(long *)(lVar5 + 0x68) == 0) || (*(char *)(*(long *)(lVar5 + 0x68) + 1) == '\x01')) &&
         (*(int *)(lVar5 + 0x58) != 0)) {
        puVar10 = *(undefined8 **)(lVar5 + 0x60);
        puVar2 = puVar10 + *(int *)(lVar5 + 0x58);
        do {
          puVar8 = (uint *)*puVar10;
          uVar3 = *puVar8;
          if (((int)uVar3 < 1) ||
             ((*(long *)(puVar8 + 0x1e) != param_3 || *(long *)(puVar8 + 0x1c) != param_2) ||
              param_3 == param_5 && param_2 == param_4)) {
LAB_004d5c1c:
            uVar3 = puVar8[0x2c];
          }
          else {
            lVar7 = *(long *)(puVar8 + 2) + (ulong)uVar3 * 0x48;
            *(long *)(puVar8 + 0x1c) = param_4;
            *(long *)(puVar8 + 0x1e) = param_5;
            lVar5 = *(long *)(puVar8 + 0x2e) + (long)(int)puVar8[0x2c] * 0x10;
            iVar4 = *(int *)(lVar7 + -0x20);
            *(long *)(lVar5 + -0x10) = param_4;
            *(long *)(lVar5 + -8) = param_5;
            if ((iVar4 != 0) &&
               ((*(long *)(lVar7 + -0x30) != *(long *)(puVar8 + 0x1e) ||
                (*(long *)(lVar7 + -0x38) != *(long *)(puVar8 + 0x1c))))) {
              FUN_004ccd1c(puVar8);
              goto LAB_004d5c1c;
            }
            if (*(long *)(lVar7 + -0x18) != 0) goto LAB_004d5c1c;
            if ((((uVar3 == 1) || (iVar4 != 0)) ||
                ((((*(long *)(puVar8 + 0x18) != *(long *)(lVar7 + -0x90) ||
                   *(long *)(puVar8 + 0x1a) != *(long *)(lVar7 + -0x88)) ||
                  *(long *)(puVar8 + 0x1c) != *(long *)(lVar7 + -0x80)) ||
                 *(long *)(puVar8 + 0x1e) != *(long *)(lVar7 + -0x78)) ||
                 puVar8[0x20] != *(uint *)(lVar7 + -0x70))) ||
               ((*(int *)(lVar7 + -0x68) + *(int *)(lVar7 + -0x6c) != *(int *)(lVar7 + -0x24) ||
                (*(long *)(lVar7 + -0x60) != 0)))) {
              lVar5 = *(long *)(puVar8 + 0x1c);
              *(undefined8 *)(lVar7 + -0x30) = *(undefined8 *)(puVar8 + 0x1e);
              *(long *)(lVar7 + -0x38) = lVar5;
              uVar3 = puVar8[0x2c];
            }
            else {
              *puVar8 = uVar3 - 1;
              uVar3 = puVar8[0x2c];
            }
          }
          if (uVar3 != 0) {
            lVar5 = (long)(int)uVar3 << 4;
            plVar6 = (long *)(*(long *)(puVar8 + 0x2e) + 8);
            do {
              if ((*plVar6 == param_3) && (plVar6[-1] == param_2)) {
                plVar6[-1] = param_4;
                *plVar6 = param_5;
              }
              lVar5 = lVar5 + -0x10;
              plVar6 = plVar6 + 2;
            } while (lVar5 != 0);
          }
          puVar10 = puVar10 + 1;
        } while (puVar10 != puVar2);
      }
      plVar9 = plVar9 + 1;
    } while (plVar9 != plVar1);
  }
  return;
}


// function: FUN_00779594
// address: 0x779594
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00779594(undefined8 *param_1,void *param_2,ulong param_3)

{
  size_t sVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  int *piVar8;
  int *piVar9;
  char *__s2;
  ulong uVar10;
  char *pcVar11;
  size_t sVar12;
  undefined1 auVar13 [16];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar6 = param_1;
  if (param_3 != 0) {
    if (param_3 >> 0x3d != 0) {
                    /* try { // try from 0077960c to 00779613 has its CatchHandler @ 00779614 */
      uVar7 = FUN_0067d588(param_1);
                    /* catch() { ... } // from try @ 007795cc with catch @ 00779614
                       catch() { ... } // from try @ 0077960c with catch @ 00779614 */
      pvVar5 = (void *)*param_1;
      if (pvVar5 != (void *)0x0) {
        param_1[1] = pvVar5;
        free(pvVar5);
      }
      auVar13 = FUN_0085cbfc(uVar7);
      piVar9 = auVar13._8_8_;
      piVar8 = auVar13._0_8_;
      if ((*piVar8 == 5) && (*piVar9 == 5)) {
        bVar2 = *(byte *)(piVar8 + 2);
        bVar3 = *(byte *)(piVar9 + 2);
        uVar10 = (ulong)(bVar2 >> 1);
        sVar12 = uVar10;
        if ((bVar2 & 1) != 0) {
          sVar12 = *(size_t *)(piVar8 + 4);
        }
        sVar1 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          sVar1 = *(size_t *)(piVar9 + 4);
        }
        if (sVar12 == sVar1) {
          __s2 = (char *)((long)piVar9 + 9);
          if ((bVar3 & 1) != 0) {
            __s2 = *(char **)(piVar9 + 6);
          }
          if ((bVar2 & 1) == 0) {
            if (bVar2 >> 1 != 0) {
              pcVar11 = (char *)((long)piVar8 + 9);
              do {
                if (*pcVar11 != *__s2) {
                  return (undefined8 *)0x0;
                }
                uVar10 = uVar10 - 1;
                __s2 = __s2 + 1;
                pcVar11 = pcVar11 + 1;
              } while (uVar10 != 0);
            }
          }
          else {
            iVar4 = memcmp(*(void **)(piVar8 + 6),__s2,*(size_t *)(piVar8 + 4));
            if (iVar4 != 0) {
              return (undefined8 *)0x0;
            }
          }
          return (undefined8 *)(ulong)(piVar8[0x30] == piVar9[0x30]);
        }
      }
      return (undefined8 *)0x0;
    }
    sVar12 = param_3 * 8;
                    /* try { // try from 007795cc to 007795d3 has its CatchHandler @ 00779614 */
    pvVar5 = (void *)FUN_00860984(sVar12);
    *param_1 = pvVar5;
    param_1[1] = pvVar5;
    param_1[2] = (void *)((long)pvVar5 + param_3 * 8);
    puVar6 = memmove(pvVar5,param_2,sVar12);
    param_1[1] = (void *)((long)pvVar5 + sVar12);
  }
  return puVar6;
}


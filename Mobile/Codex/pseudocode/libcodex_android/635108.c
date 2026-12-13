// function: FUN_00635108
// address: 0x635108
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00635108(undefined8 *param_1,int *param_2,void *param_3,size_t param_4)

{
  size_t __n;
  void *__s2;
  ulong uVar1;
  byte bVar2;
  short *psVar3;
  int iVar4;
  int *piVar5;
  
  if ((((*param_2 == 8) && (piVar5 = *(int **)(param_2 + 0x26), piVar5 != (int *)0x0)) &&
      (*(long *)(param_2 + 0x2a) != 0)) && (*piVar5 == 5)) {
    bVar2 = *(byte *)(piVar5 + 2);
    __n = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      __n = *(size_t *)(piVar5 + 4);
    }
    if (param_4 == __n) {
      __s2 = (void *)((long)piVar5 + 9);
      if ((bVar2 & 1) != 0) {
        __s2 = *(void **)(piVar5 + 6);
      }
      iVar4 = memcmp(param_3,__s2,__n);
      if (iVar4 == 0) {
        uVar1 = (ulong)(*(byte *)(param_2 + 8) >> 1);
        psVar3 = (short *)((long)param_2 + 0x21);
        if ((*(byte *)(param_2 + 8) & 1) != 0) {
          uVar1 = *(ulong *)(param_2 + 10);
          psVar3 = *(short **)(param_2 + 0xc);
        }
        if (uVar1 == 1) {
          if ((char)*psVar3 == '+') {
            *param_1 = &DAT_0014bf11;
            param_1[1] = 1;
            *(undefined1 *)(param_1 + 2) = 1;
            return;
          }
          if ((char)*psVar3 == '-') {
            *param_1 = &DAT_001564c4;
            param_1[1] = 1;
            *(undefined1 *)(param_1 + 2) = 1;
            return;
          }
          if ((char)*psVar3 == '*') {
            *param_1 = &DAT_00155583;
            param_1[1] = 1;
            *(undefined1 *)(param_1 + 2) = 1;
            return;
          }
          if ((char)*psVar3 == '/') {
            *param_1 = &DAT_0014d92a;
            param_1[1] = 1;
            *(undefined1 *)(param_1 + 2) = 1;
            return;
          }
          if ((char)*psVar3 == '%') {
            *param_1 = &DAT_0014c07a;
            param_1[1] = 1;
            *(undefined1 *)(param_1 + 2) = 1;
            return;
          }
          if ((char)*psVar3 == '^') {
            *param_1 = &DAT_00156d6d;
            param_1[1] = 1;
            *(undefined1 *)(param_1 + 2) = 1;
            return;
          }
        }
        else if ((uVar1 == 2) && (*psVar3 == 0x2f2f)) {
          *param_1 = &DAT_00158910;
          param_1[1] = 2;
          *(undefined1 *)(param_1 + 2) = 1;
          return;
        }
      }
    }
  }
  *(undefined1 *)param_1 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


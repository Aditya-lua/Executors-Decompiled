// function: FUN_00424c80
// address: 0x424c80
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00424c80(undefined8 param_1,undefined8 param_2,long param_3,undefined8 *param_4,int param_5
                 )

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  
  uVar4 = (uint)((ulong)param_1 >> 0x20) & 0x7fffffff;
  uVar1 = ((uint)param_1 ^ uVar4 >> 0x12) * 0x5bd1e995;
  uVar2 = (uVar4 ^ uVar1 >> 0x16) * 0x5bd1e995;
  uVar4 = *(uint *)(param_3 + 8);
  do {
    if (uVar4 + 1 != param_5) {
      lVar3 = *(long *)(param_3 + 0x18) +
              (ulong)((uVar2 ^ (uVar1 ^ uVar2 >> 0x11) * 0x5bd1e995 >> 0x13) * 0x5bd1e995 &
                     (-1 << (ulong)(*(byte *)(param_3 + 7) & 0x1f) ^ 0xffffffffU)) * 0x20;
      if (*(int *)(lVar3 + 0xc) == 0 && lVar3 != DAT_00881248) {
LAB_00424d74:
        *(undefined8 *)(lVar3 + 0x10) = *param_4;
        *(undefined4 *)(lVar3 + 0x18) = *(undefined4 *)(param_4 + 1);
        *(uint *)(lVar3 + 0x1c) =
             *(uint *)(lVar3 + 0x1c) & 0xfffffff0 | *(uint *)((long)param_4 + 0xc) & 0xf;
        return lVar3;
      }
      uVar4 = *(uint *)(param_3 + 0xc);
      while (0 < (int)uVar4) {
        uVar4 = uVar4 - 1;
        *(uint *)(param_3 + 0xc) = uVar4;
        if ((*(byte *)(*(long *)(param_3 + 0x18) + (ulong)uVar4 * 0x20 + 0x1c) & 0xf) == 0) {
          lVar3 = FUN_00425fbc(param_3);
          goto LAB_00424d74;
        }
      }
    }
    FUN_004260f4(param_2,param_3,param_5);
    uVar4 = *(uint *)(param_3 + 8);
    if (param_5 - 1U < uVar4) {
      return *(long *)(param_3 + 0x20) + (long)(int)(param_5 - 1U) * 0x10;
    }
  } while( true );
}


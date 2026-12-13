// function: FUN_00509acc
// address: 0x509acc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


float FUN_00509acc(float param_1,float param_2,float param_3,float param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  short sVar5;
  short sVar6;
  ulong uVar4;
  short sVar7;
  
  uVar4 = NEON_umax(*(undefined8 *)((long)param_5 + 0x12),
                    CONCAT26((short)(int)param_4,
                             CONCAT24((short)(int)param_3,
                                      CONCAT22((short)(int)param_2,(short)(int)param_1))),2);
  sVar5 = (short)(uVar4 >> 0x10);
  sVar6 = (short)(uVar4 >> 0x20);
  sVar7 = (short)(uVar4 >> 0x30);
  *(ulong *)((long)param_5 + 0x12) = uVar4;
  uVar2 = (uint)(ushort)param_5[2];
  uVar1 = uVar2;
  if (sVar5 == 0 || (uVar4 & 0xffff) == 0) {
    uVar1 = 0;
  }
  if (sVar6 == 0 || sVar5 == 0 && (uVar4 & 0xffff) == 0) {
    uVar2 = 0;
  }
  uVar3 = (uint)(ushort)param_5[2];
  if (sVar7 == 0 || sVar6 == 0 && (sVar5 == 0 && (uVar4 & 0xffff) == 0)) {
    uVar3 = 0;
  }
  uVar1 = (ushort)((short)uVar4 + sVar5 + sVar6 + sVar7) + uVar1 + uVar2 + uVar3 & 0xffff;
  param_5[1] = uVar1;
  uVar2 = *param_5;
  if (*param_5 <= uVar1) {
    uVar2 = uVar1;
  }
  return (float)uVar2;
}


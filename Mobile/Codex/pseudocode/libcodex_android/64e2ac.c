// function: FUN_0064e2ac
// address: 0x64e2ac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_0064e2ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4,
            undefined4 *param_5)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 auStack_168 [232];
  long local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  char local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_0064d8a8(&local_80);
  if (local_60 != '\x01') {
    uVar3 = 0;
    goto LAB_0064e3a8;
  }
  if (local_80 == 0) {
    FUN_005f2448(auStack_168);
    uVar4 = 0;
LAB_0064e344:
                    /* try { // try from 0064e348 to 0064e36f has its CatchHandler @ 0064e3d8 */
    uVar2 = FUN_006431e8(param_1,local_78,param_4,0);
    if (((uVar2 & 1) == 0) || (uVar2 = FUN_006431e8(param_1,local_70,param_4,0), (uVar2 & 1) == 0))
    goto LAB_0064e39c;
    if (local_80 != 0) {
      FUN_005db5b4(*param_4 + uVar4 * 0xe8,auStack_168);
    }
    *param_5 = local_68;
    uVar3 = 1;
  }
  else {
    uVar4 = (ulong)*(byte *)(local_80 + 0xd);
    FUN_005dad10(auStack_168,*param_4 + uVar4 * 0xe8);
                    /* try { // try from 0064e314 to 0064e327 has its CatchHandler @ 0064e3d8 */
    uVar2 = FUN_006431e8(param_1,local_80,param_4,0);
    if ((uVar2 & 1) != 0) goto LAB_0064e344;
LAB_0064e39c:
    uVar3 = 0;
  }
  FUN_00526810(auStack_168);
LAB_0064e3a8:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}


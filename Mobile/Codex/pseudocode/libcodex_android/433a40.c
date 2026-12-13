// function: FUN_00433a40
// address: 0x433a40
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4
FUN_00433a40(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  ulong *puVar5;
  char cVar6;
  ulong uVar7;
  undefined8 local_a0;
  long lStack_98;
  long local_90;
  undefined8 uStack_88;
  long local_80;
  long local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_54;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  puVar5 = *(ulong **)(param_1 + 0x48);
  cVar6 = *(char *)((long)puVar5 + 0x46);
  if (cVar6 == '\0') {
    if (*puVar5 <= puVar5[1]) {
      FUN_0041ded4(param_1,1);
      puVar5 = *(ulong **)(param_1 + 0x48);
      cVar6 = *(char *)((long)puVar5 + 0x46);
      uVar7 = *puVar5;
      cVar2 = (char)DAT_00882ac0;
      goto joined_r0x00433a94;
    }
    cVar6 = '\0';
  }
  uVar7 = *puVar5;
  cVar2 = (char)DAT_00882ac0;
joined_r0x00433a94:
  DAT_00882ac0._0_1_ = cVar2;
  if (cVar2 == '\0') {
    *puVar5 = 0xffffffffffffffff;
  }
  else {
    *(undefined1 *)((long)puVar5 + 0x46) = 1;
  }
  local_54 = 0;
  uStack_88 = 0;
  local_90 = 0;
  local_78 = 0;
  local_80 = 0;
  lStack_98 = 0;
  local_a0 = 0;
  local_70 = param_2;
  uStack_68 = param_3;
  local_60 = param_4;
  local_58 = param_5;
                    /* try { // try from 00433b0c to 00433b37 has its CatchHandler @ 00433bd8 */
  iVar3 = FUN_0041b884(param_1,FUN_00433c10,&local_a0);
  uVar1 = local_54;
  if (iVar3 == 4) {
    FUN_00413ef4(param_1,"not enough memory");
    uVar1 = 1;
  }
  if (local_80 != 0) {
                    /* try { // try from 00433b60 to 00433b67 has its CatchHandler @ 00433bd4 */
    FUN_00420a5c(uStack_88,local_80,local_78 << 3,0);
  }
  if (lStack_98 != 0) {
                    /* try { // try from 00433b7c to 00433b83 has its CatchHandler @ 00433bd0 */
    FUN_00420a5c(local_a0,lStack_98,local_90 << 3,0);
  }
  if (cVar2 == '\0') {
    *puVar5 = uVar7;
    lVar4 = *(long *)(lVar4 + 0x28);
  }
  else {
    *(char *)((long)puVar5 + 0x46) = cVar6;
    lVar4 = *(long *)(lVar4 + 0x28);
  }
  if (lVar4 != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}


// function: FUN_0043d098
// address: 0x43d098
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043d098(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  size_t sVar3;
  char *local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 2;
  param_1[1] = 0x80;
  uVar2 = FUN_00860984(0x10);
  param_1[3] = uVar2;
  __memset_chk(uVar2,0,param_1[2] << 3,0x10);
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0x40;
                    /* try { // try from 0043d100 to 0043d107 has its CatchHandler @ 0043d438 */
  uVar2 = FUN_00860984(0x800);
  *param_1 = uVar2;
  param_1[4] = 0x80;
  *(undefined1 *)(param_1 + 6) = 0x39;
  param_1[7] = param_2;
  local_48 = "and";
  sVar3 = strlen("and");
  local_40 = (undefined4)sVar3;
  uStack_3c = 0x123;
                    /* try { // try from 0043d138 to 0043d413 has its CatchHandler @ 0043d44c */
  FUN_0043d4c8(param_1,&local_48);
  local_48 = "break";
  sVar3 = strlen("break");
  local_40 = (undefined4)sVar3;
  uStack_3c = 0x124;
  FUN_0043d4c8(param_1,&local_48);
  local_48 = "do";
  sVar3 = strlen("do");
  local_40 = (undefined4)sVar3;
  uStack_3c = 0x125;
  FUN_0043d4c8(param_1,&local_48);
  local_48 = "else";
  sVar3 = strlen("else");
  local_40 = (undefined4)sVar3;
  uStack_3c = 0x126;
  FUN_0043d4c8(param_1,&local_48);
  local_48 = "elseif";
  sVar3 = strlen("elseif");
  local_40 = (undefined4)sVar3;
  uStack_3c = 0x127;
  FUN_0043d4c8(param_1,&local_48);
  local_48 = "end";
  sVar3 = strlen("end");
  local_40 = (undefined4)sVar3;
  uStack_3c = 0x128;
  FUN_0043d4c8(param_1,&local_48);
  local_48 = "false";
  sVar3 = strlen("false");
  local_40 = (undefined4)sVar3;
  uStack_3c = 0x129;
  FUN_0043d4c8(param_1,&local_48);
  local_48 = "for";
  sVar3 = strlen("for");
  local_40 = (undefined4)sVar3;
  uStack_3c = 0x12a;
  FUN_0043d4c8(param_1,&local_48);
  local_48 = "function";
  sVar3 = strlen("function");
  local_40 = (undefined4)sVar3;
  uStack_3c = 299;
  FUN_0043d4c8(param_1,&local_48);
  local_48 = "if";
  sVar3 = strlen("if");
  local_40 = (undefined4)sVar3;
  uStack_3c = 300;
  FUN_0043d4c8(param_1,&local_48);
  local_48 = "in";
  sVar3 = strlen("in");
  local_40 = (undefined4)sVar3;
  uStack_3c = 0x12d;
  FUN_0043d4c8(param_1,&local_48);
  local_48 = "local";
  sVar3 = strlen("local");
  local_40 = (undefined4)sVar3;
  uStack_3c = 0x12e;
  FUN_0043d4c8(param_1,&local_48);
  local_48 = "nil";
  sVar3 = strlen("nil");
  local_40 = (undefined4)sVar3;
  uStack_3c = 0x12f;
  FUN_0043d4c8(param_1,&local_48);
  local_48 = "not";
  sVar3 = strlen("not");
  local_40 = (undefined4)sVar3;
  uStack_3c = 0x130;
  FUN_0043d4c8(param_1,&local_48);
  local_48 = "or";
  sVar3 = strlen("or");
  local_40 = (undefined4)sVar3;
  uStack_3c = 0x131;
  FUN_0043d4c8(param_1,&local_48);
  local_48 = "repeat";
  sVar3 = strlen("repeat");
  local_40 = (undefined4)sVar3;
  uStack_3c = 0x132;
  FUN_0043d4c8(param_1,&local_48);
  local_48 = "return";
  sVar3 = strlen("return");
  local_40 = (undefined4)sVar3;
  uStack_3c = 0x133;
  FUN_0043d4c8(param_1,&local_48);
  local_48 = "then";
  sVar3 = strlen("then");
  local_40 = (undefined4)sVar3;
  uStack_3c = 0x134;
  FUN_0043d4c8(param_1,&local_48);
  local_48 = "true";
  sVar3 = strlen("true");
  local_40 = (undefined4)sVar3;
  uStack_3c = 0x135;
  FUN_0043d4c8(param_1,&local_48);
  local_48 = "until";
  sVar3 = strlen("until");
  local_40 = (undefined4)sVar3;
  uStack_3c = 0x136;
  FUN_0043d4c8(param_1,&local_48);
  local_48 = "while";
  sVar3 = strlen("while");
  local_40 = (undefined4)sVar3;
  uStack_3c = 0x137;
  FUN_0043d4c8(param_1,&local_48);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* 145dc0cf0 | Ghidra decompilation */

undefined8 * FUN_145dc0cf0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146559660;
  FUN_14086c960(param_2 + 1);
  param_2[10] = 0;
  *(undefined2 *)(param_2 + 0xb) = 0;
  *(undefined2 *)((longlong)param_2 + 0x5a) = 0;
  param_2[0xd] = 0x447a000000010000;
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0xe) = 0x10000;
  FUN_1418853f0(param_2 + 0x10);
  FUN_1418853f0(param_2 + 0x1c);
  FUN_1418853f0(param_2 + 0x28);
  FUN_1418853f0(param_2 + 0x34);
  FUN_1418853f0(param_2 + 0x40);
  FUN_1418853f0(param_2 + 0x4c);
  *(undefined4 *)(param_2 + 0x58) = 0;
  return param_2;
}


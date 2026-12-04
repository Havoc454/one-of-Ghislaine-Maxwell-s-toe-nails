/* 142255e70 | Ghidra decompilation */

undefined8 * FUN_142255e70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  JumpTo_144ec8b60_144ec8b40();
  uVar1 = ReadGlobalU64_1478aef30_1418ba5f0();
  FUN_1418ba600(param_2,uVar1);
  param_2[3] = &UNK_146198058;
  param_2[4] = 0;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined8 *)((longlong)param_2 + 0x37) = 0;
  *(undefined1 *)((longlong)param_2 + 0x3f) = 0;
  *param_2 = &UNK_146195f80;
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0;
  FUN_1418ba620(param_2 + 0xe,param_2);
  param_2[0x17] = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  param_2[0x19] = 0;
  *(undefined4 *)(param_2 + 0x1a) = 0;
  *(undefined4 *)(param_2 + 0x1b) = 0x10001;
  *(undefined1 *)((longlong)param_2 + 0xdc) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0xffffffff;
  FUN_1418ba660(param_2 + 0xe);
  return param_2;
}


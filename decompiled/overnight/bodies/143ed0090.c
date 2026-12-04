/* 143ed0090 | Ghidra decompilation */

undefined8 * FUN_143ed0090(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_143ed0020();
  *param_2 = &UNK_14655f5b8;
  *(undefined4 *)(param_2 + 2) = 0x3fc90fdb;
  return param_2;
}


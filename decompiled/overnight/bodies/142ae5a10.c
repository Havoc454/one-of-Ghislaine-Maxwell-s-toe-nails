/* 142ae5a10 | Ghidra decompilation */

undefined8 * FUN_142ae5a10(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145886140();
  *param_2 = &UNK_146323d90;
  *(undefined4 *)(param_2 + 3) = 1;
  *(undefined2 *)((longlong)param_2 + 0x1c) = 0x101;
  return param_2;
}


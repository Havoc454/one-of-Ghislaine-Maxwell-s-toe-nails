/* 142f17930 | Ghidra decompilation */

undefined8 * FUN_142f17930(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14159da00();
  *param_2 = &UNK_14639af80;
  *(undefined2 *)(param_2 + 2) = 0;
  *(undefined1 *)((longlong)param_2 + 0x12) = 0;
  return param_2;
}


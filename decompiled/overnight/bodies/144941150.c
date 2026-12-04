/* 144941150 | Ghidra decompilation */

undefined4 * FUN_144941150(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x10101;
  *(undefined2 *)(param_2 + 1) = 0x101;
  *(undefined1 *)((longlong)param_2 + 6) = 1;
  return param_2;
}


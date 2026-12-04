/* 142b42d20 | Ghidra decompilation */

undefined2 * FUN_142b42d20(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 1;
  *(undefined8 *)(param_2 + 2) = 0x3e8000003f800000;
  *(undefined1 *)(param_2 + 6) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  return param_2;
}


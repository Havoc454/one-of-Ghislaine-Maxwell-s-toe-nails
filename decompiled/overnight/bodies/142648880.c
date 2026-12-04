/* 142648880 | Ghidra decompilation */

undefined2 * FUN_142648880(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x101;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined4 *)(param_2 + 2) = 0x40000000;
  *(undefined8 *)(param_2 + 4) = 0;
  return param_2;
}


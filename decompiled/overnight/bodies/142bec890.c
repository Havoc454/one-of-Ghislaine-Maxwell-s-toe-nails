/* 142bec890 | Ghidra decompilation */

undefined2 * FUN_142bec890(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  return param_2;
}


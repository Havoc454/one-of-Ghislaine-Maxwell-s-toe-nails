/* 145ceb480 | Ghidra decompilation */

undefined8 * FUN_145ceb480(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = 0;
  return param_2;
}


/* 144940650 | Ghidra decompilation */

undefined2 * FUN_144940650(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 1;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}


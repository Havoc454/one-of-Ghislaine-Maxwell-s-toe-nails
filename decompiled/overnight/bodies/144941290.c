/* 144941290 | Ghidra decompilation */

undefined2 * FUN_144941290(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 1;
  *(undefined4 *)(param_2 + 2) = 0xffffffff;
  return param_2;
}


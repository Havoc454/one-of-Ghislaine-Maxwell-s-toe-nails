/* 143b979e0 | Ghidra decompilation */

undefined1 * FUN_143b979e0(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined2 *)(param_2 + 0xc) = 0;
  return param_2;
}


/* 142aea5c0 | Ghidra decompilation */

undefined8 * FUN_142aea5c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0xffffffff;
  *(undefined1 *)((longlong)param_2 + 0xc) = 0;
  return param_2;
}


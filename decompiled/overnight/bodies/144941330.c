/* 144941330 | Ghidra decompilation */

undefined1 * FUN_144941330(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 1;
  *(undefined4 *)(param_2 + 4) = 0xffffffff;
  return param_2;
}


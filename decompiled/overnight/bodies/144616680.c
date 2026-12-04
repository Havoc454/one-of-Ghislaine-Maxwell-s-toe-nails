/* 144616680 | Ghidra decompilation */

undefined8 * FUN_144616680(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined4 *)((longlong)param_2 + 0xc) = 2;
  return param_2;
}


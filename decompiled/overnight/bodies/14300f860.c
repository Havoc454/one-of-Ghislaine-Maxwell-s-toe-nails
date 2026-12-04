/* 14300f860 | Ghidra decompilation */

undefined8 * FUN_14300f860(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0xbf800000;
  return param_2;
}


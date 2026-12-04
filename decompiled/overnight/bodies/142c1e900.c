/* 142c1e900 | Ghidra decompilation */

undefined8 * FUN_142c1e900(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xbf80000000000000;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT416(0);
  return param_2;
}


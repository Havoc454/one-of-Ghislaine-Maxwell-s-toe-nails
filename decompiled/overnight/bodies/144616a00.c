/* 144616a00 | Ghidra decompilation */

undefined8 * FUN_144616a00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xffffffffffffffff;
  param_2[1] = 0x4311000042480000;
  *(undefined4 *)(param_2 + 2) = 0x41a00000;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  return param_2;
}


/* 143e3d210 | Ghidra decompilation */

undefined8 * FUN_143e3d210(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_14655b970;
  FUN_141a5bca0(param_2 + 2);
  FUN_141a5bb20(param_2 + 0xe);
  FUN_141a5b9d0(param_2 + 0x13);
  FUN_141a5ba00(param_2 + 0x17);
  return param_2;
}


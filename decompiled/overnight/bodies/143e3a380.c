/* 143e3a380 | Ghidra decompilation */

undefined8 * FUN_143e3a380(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_14655b990;
  FUN_141a5b9b0(param_2 + 2);
  FUN_141a5ba60(param_2 + 5);
  FUN_141a5baa0(param_2 + 0xd);
  FUN_141a5ba30(param_2 + 0x15);
  FUN_141a5b990(param_2 + 0x1a);
  FUN_141a5bae0(param_2 + 0x1d);
  FUN_141a5bbc0(param_2 + 0x21);
  return param_2;
}


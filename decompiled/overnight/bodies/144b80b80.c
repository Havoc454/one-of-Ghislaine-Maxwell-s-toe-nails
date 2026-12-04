/* 144b80b80 | Ghidra decompilation */

undefined8 * FUN_144b80b80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1466e15f8;
  FUN_1413bd1d0(param_2 + 2);
  *(undefined4 *)(param_2 + 0xc) = 0;
  param_2[0xd] = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  return param_2;
}


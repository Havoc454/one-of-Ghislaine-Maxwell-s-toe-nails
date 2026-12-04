/* 1448be9c0 | Ghidra decompilation */

undefined8 * FUN_1448be9c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_146692420;
  param_2[7] = 0x4120000000000000;
  *(undefined1 *)(param_2 + 8) = 1;
  return param_2;
}


/* 1448cc7f0 | Ghidra decompilation */

undefined8 * FUN_1448cc7f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668f170;
  *(undefined4 *)(param_2 + 7) = 0x3f800000;
  return param_2;
}


/* 1448d4370 | Ghidra decompilation */

undefined8 * FUN_1448d4370(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668cb40;
  param_2[7] = 0x100000000;
  *(undefined4 *)(param_2 + 8) = 0x3f800000;
  *(undefined2 *)((longlong)param_2 + 0x44) = 1;
  return param_2;
}


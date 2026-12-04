/* 1448d3b90 | Ghidra decompilation */

undefined8 * FUN_1448d3b90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668cc10;
  FUN_1406ed810(param_2 + 7);
  param_2[10] = 0;
  param_2[0xb] = 0x3f80000000000000;
  param_2[0xc] = 0;
  return param_2;
}


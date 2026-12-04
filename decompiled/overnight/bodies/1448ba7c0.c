/* 1448ba7c0 | Ghidra decompilation */

undefined8 * FUN_1448ba7c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_146692e80;
  FUN_1406ed810(param_2 + 7);
  *(undefined4 *)(param_2 + 10) = 0;
  return param_2;
}


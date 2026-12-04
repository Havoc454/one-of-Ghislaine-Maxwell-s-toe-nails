/* 144ca5570 | Ghidra decompilation */

undefined8 * FUN_144ca5570(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_144ca5500();
  *param_2 = &UNK_14671d1b0;
  *(undefined4 *)(param_2 + 2) = 0;
  return param_2;
}


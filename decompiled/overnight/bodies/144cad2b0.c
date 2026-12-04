/* 144cad2b0 | Ghidra decompilation */

undefined8 * FUN_144cad2b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141b67c10();
  *param_2 = &UNK_146720300;
  param_2[7] = &UNK_146720420;
  *(undefined4 *)(param_2 + 8) = 0;
  param_2[9] = 0;
  *(undefined1 *)(param_2 + 10) = 0;
  return param_2;
}


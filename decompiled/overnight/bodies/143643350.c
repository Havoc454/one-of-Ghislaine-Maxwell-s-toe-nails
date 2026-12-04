/* 143643350 | Ghidra decompilation */

undefined1 * FUN_143643350(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 1;
  *(undefined8 *)(param_2 + 8) = 0;
  FUN_1436433f0(param_2 + 0x10);
  param_2[0x30] = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x2c) = 0x6686685c;
  *(undefined8 *)(param_2 + 0x34) = 0x275822c4;
  return param_2;
}


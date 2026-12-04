/* 144cb0fd0 | Ghidra decompilation */

undefined8 * FUN_144cb0fd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_144cb0b50();
  *param_2 = &UNK_14671ec38;
  *(undefined4 *)(param_2 + 2) = 0;
  return param_2;
}


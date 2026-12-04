/* 144cb0d40 | Ghidra decompilation */

undefined8 * FUN_144cb0d40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_144cb0b50();
  *param_2 = &UNK_14671ec88;
  *(undefined1 *)(param_2 + 2) = 0;
  return param_2;
}


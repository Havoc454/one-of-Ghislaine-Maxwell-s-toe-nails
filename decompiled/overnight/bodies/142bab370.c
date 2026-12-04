/* 142bab370 | Ghidra decompilation */

undefined8 * FUN_142bab370(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1417065c0();
  *param_2 = &UNK_14633bfc0;
  *(undefined1 *)(param_2 + 2) = 0;
  return param_2;
}


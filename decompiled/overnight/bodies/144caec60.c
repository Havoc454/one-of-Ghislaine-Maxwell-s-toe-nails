/* 144caec60 | Ghidra decompilation */

undefined8 * FUN_144caec60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_144caeb70();
  *param_2 = &UNK_14671fa10;
  *(undefined4 *)(param_2 + 2) = 0;
  return param_2;
}


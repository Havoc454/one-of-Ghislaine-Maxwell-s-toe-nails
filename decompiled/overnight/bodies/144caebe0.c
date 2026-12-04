/* 144caebe0 | Ghidra decompilation */

undefined8 * FUN_144caebe0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_144caeb70();
  *param_2 = &UNK_14671fa20;
  *(undefined4 *)(param_2 + 2) = 0xffffffff;
  return param_2;
}


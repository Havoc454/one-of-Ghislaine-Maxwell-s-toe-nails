/* 144ca5fd0 | Ghidra decompilation */

undefined8 * FUN_144ca5fd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_144ca5dd0();
  *param_2 = &UNK_14671cf88;
  *(undefined1 *)(param_2 + 3) = 0;
  return param_2;
}


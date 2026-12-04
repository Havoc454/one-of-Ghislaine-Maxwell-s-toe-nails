/* 145a2a160 | Ghidra decompilation */

undefined8 * FUN_145a2a160(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145886140();
  *param_2 = &UNK_146323dd0;
  param_2[3] = 0;
  *(undefined1 *)(param_2 + 4) = 1;
  return param_2;
}


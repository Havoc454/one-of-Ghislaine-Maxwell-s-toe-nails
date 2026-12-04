/* 144818710 | Ghidra decompilation */

undefined8 * FUN_144818710(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14481b1c0();
  *param_2 = &UNK_146680130;
  FUN_144da62a0(*param_1,param_2 + 4);
  return param_2;
}


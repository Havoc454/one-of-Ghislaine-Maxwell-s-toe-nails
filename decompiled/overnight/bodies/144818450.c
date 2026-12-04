/* 144818450 | Ghidra decompilation */

undefined8 * FUN_144818450(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14481b1c0();
  *param_2 = &UNK_14667fe50;
  FUN_144da62a0(*param_1,param_2 + 4);
  FUN_144da62a0(*param_1,param_2 + 6);
  return param_2;
}


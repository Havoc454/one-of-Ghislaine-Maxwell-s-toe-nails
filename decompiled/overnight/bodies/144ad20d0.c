/* 144ad20d0 | Ghidra decompilation */

undefined8 * FUN_144ad20d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1404b3be0();
  *param_2 = &UNK_1466d2110;
  param_2[1] = 0;
  FUN_144ad2110(param_2);
  return param_2;
}


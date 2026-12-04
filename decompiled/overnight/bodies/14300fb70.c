/* 14300fb70 | Ghidra decompilation */

undefined8 * FUN_14300fb70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  uVar1 = FUN_144fb5bf0(&UNK_14678d1bb,0xffffffff);
  *param_2 = uVar1;
  param_2[3] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  return param_2;
}


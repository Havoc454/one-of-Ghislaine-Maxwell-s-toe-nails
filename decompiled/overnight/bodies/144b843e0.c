/* 144b843e0 | Ghidra decompilation */

undefined8 * FUN_144b843e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_140f22190();
  *param_2 = &UNK_1466e14f0;
  *(undefined4 *)(param_2 + 6) = 0;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0xbf800000;
  return param_2;
}


/* 144ca20a0 | Ghidra decompilation */

undefined8 * FUN_144ca20a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x400000003f800000;
  *(undefined4 *)(param_2 + 1) = 0x3e19999a;
  return param_2;
}


/* 14300edc0 | Ghidra decompilation */

undefined8 * FUN_14300edc0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x4170000041f00000;
  *(undefined4 *)(param_2 + 1) = 0x41200000;
  return param_2;
}


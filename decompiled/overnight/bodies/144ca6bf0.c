/* 144ca6bf0 | Ghidra decompilation */

undefined4 * FUN_144ca6bf0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined2 *)(param_2 + 1) = 0x100;
  *(undefined8 *)(param_2 + 2) = 0x3f800000;
  return param_2;
}


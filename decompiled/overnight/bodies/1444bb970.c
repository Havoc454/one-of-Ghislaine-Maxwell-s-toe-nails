/* 1444bb970 | Ghidra decompilation */

undefined8 * FUN_1444bb970(undefined8 *param_1)

{
  undefined8 *in_RAX;
  undefined8 uVar1;
  
  if (param_1 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_1 = &UNK_1466239c0;
  FUN_1444bb9e0(param_1 + 1);
  FUN_1444bb9e0(param_1 + 6);
  param_1[0xb] = 0;
  uVar1 = ReadGlobalU64_149e24dd8_140388070();
  FUN_142271bc0(uVar1);
  return param_1;
}


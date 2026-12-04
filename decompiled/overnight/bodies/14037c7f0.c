/* 14037c7f0 | Ghidra decompilation */

undefined8 * FUN_14037c7f0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  InitObject_VTable_14667eb80_145224580(param_2,param_1);
  *param_2 = &UNK_14667eec0;
  FUN_144f9fc30(param_2 + 0x24);
  FUN_145108fa0(param_2 + 0x26);
  FUN_14518c500(param_2 + 0x27);
  return param_2;
}


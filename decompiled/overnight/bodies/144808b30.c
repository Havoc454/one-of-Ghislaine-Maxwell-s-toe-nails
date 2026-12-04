/* 144808b30 | Ghidra decompilation */

undefined8 * FUN_144808b30(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14667f5b0_14037cc20();
  *param_2 = &UNK_14667f6f0;
  FUN_140038160(*param_1,param_2 + 4);
  return param_2;
}


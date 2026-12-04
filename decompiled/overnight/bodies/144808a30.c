/* 144808a30 | Ghidra decompilation */

undefined8 * FUN_144808a30(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14667f1c0_1409e33a0();
  *param_2 = &UNK_14667f540;
  FUN_14037cbc0(param_2 + 4,param_1);
  FUN_140038160(*param_1,param_2 + 0x13);
  return param_2;
}


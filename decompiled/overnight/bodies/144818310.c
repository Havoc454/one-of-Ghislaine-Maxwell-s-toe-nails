/* 144818310 | Ghidra decompilation */

undefined8 * FUN_144818310(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14667fab0_144823df0();
  *param_2 = &UNK_14667fc50;
  FUN_14037cbc0(param_2 + 0x23,param_1);
  FUN_144da62a0(*param_1,param_2 + 0x33);
  FUN_144da62a0(*param_1,param_2 + 0x35);
  FUN_144da62a0(*param_1,param_2 + 0x37);
  *(undefined2 *)(param_2 + 0x38) = 0x100;
  return param_2;
}


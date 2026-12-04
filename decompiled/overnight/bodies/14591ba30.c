/* 14591ba30 | Ghidra decompilation */

undefined8 * FUN_14591ba30(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_1 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1404b3be0();
  *param_1 = &UNK_1466d2110;
  Call_144da62a0_144e774d0(param_1 + 1,*param_2);
  return param_1;
}


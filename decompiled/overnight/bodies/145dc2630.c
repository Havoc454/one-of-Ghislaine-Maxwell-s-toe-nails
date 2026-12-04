/* 145dc2630 | Ghidra decompilation */

undefined8 * FUN_145dc2630(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1405373e0();
  *param_2 = &UNK_14655c4b0;
  *(undefined4 *)(param_2 + 4) = 1;
  FUN_141081200(param_2 + 6);
  return param_2;
}


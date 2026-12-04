/* 145a561d0 | Ghidra decompilation */

undefined8 * FUN_145a561d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14585dfb0();
  *param_2 = &UNK_146645a50;
  param_2[5] = 0x3ba3d70abf49b270;
  *(undefined4 *)(param_2 + 6) = 0;
  return param_2;
}


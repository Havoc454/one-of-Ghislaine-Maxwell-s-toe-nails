/* 142e804c0 | Ghidra decompilation */

undefined8 * FUN_142e804c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c280();
  *param_2 = &UNK_146393400;
  *(undefined4 *)(param_2 + 3) = 0x3f800000;
  return param_2;
}


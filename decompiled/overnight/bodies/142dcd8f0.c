/* 142dcd8f0 | Ghidra decompilation */

undefined8 * FUN_142dcd8f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_142dcd7b0();
  *param_2 = &UNK_146622f78;
  *(undefined4 *)(param_2 + 2) = 0;
  return param_2;
}


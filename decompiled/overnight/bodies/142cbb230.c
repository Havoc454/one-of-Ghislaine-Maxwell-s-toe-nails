/* 142cbb230 | Ghidra decompilation */

undefined8 * FUN_142cbb230(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146351d60;
  *(undefined4 *)(param_2 + 1) = 0;
  FUN_1408038d0();
  return param_2;
}


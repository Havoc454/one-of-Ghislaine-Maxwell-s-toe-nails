/* 142ef7000 | Ghidra decompilation */

undefined8 * FUN_142ef7000(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1414eadc0();
  *(undefined4 *)(param_2 + 4) = 0;
  *param_2 = &UNK_1463a3290;
  *(undefined4 *)(param_2 + 6) = 0xf;
  param_2[5] = 0x11de9f6cdd9414fa;
  return param_2;
}


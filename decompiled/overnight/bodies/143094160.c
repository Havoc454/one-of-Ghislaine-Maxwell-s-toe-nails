/* 143094160 | Ghidra decompilation */

undefined8 * FUN_143094160(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14586df80();
  *param_2 = &UNK_1463c9050;
  *(undefined4 *)(param_2 + 3) = 0x400ccccd;
  return param_2;
}


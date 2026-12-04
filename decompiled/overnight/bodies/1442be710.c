/* 1442be710 | Ghidra decompilation */

undefined8 * FUN_1442be710(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14585eba0();
  *param_2 = &UNK_1465ce810;
  *(undefined4 *)(param_2 + 5) = 0;
  return param_2;
}


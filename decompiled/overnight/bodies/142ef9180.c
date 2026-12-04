/* 142ef9180 | Ghidra decompilation */

undefined8 * FUN_142ef9180(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1414eadc0();
  *(undefined4 *)(param_2 + 4) = 0;
  *param_2 = &UNK_1463ae0e0;
  FUN_1418e73e0(param_2 + 5);
  FUN_1418e73e0((longlong)param_2 + 0x34);
  return param_2;
}


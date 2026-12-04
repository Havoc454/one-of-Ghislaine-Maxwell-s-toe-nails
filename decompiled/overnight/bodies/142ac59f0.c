/* 142ac59f0 | Ghidra decompilation */

longlong FUN_142ac59f0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1405d1570();
  FUN_1405d1570(param_2 + 4);
  FUN_1405d1570(param_2 + 8);
  FUN_1405d1570(param_2 + 0xc);
  FUN_1405d1570(param_2 + 0x10);
  FUN_1405d1570(param_2 + 0x14);
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  return param_2;
}


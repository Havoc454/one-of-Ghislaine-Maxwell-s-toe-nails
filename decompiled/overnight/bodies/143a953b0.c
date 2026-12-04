/* 143a953b0 | Ghidra decompilation */

undefined8 * FUN_143a953b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x40e000003f800000;
  FUN_140e067c0(param_2 + 1);
  return param_2;
}


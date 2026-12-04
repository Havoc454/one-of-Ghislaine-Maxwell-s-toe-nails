/* 142771220 | Ghidra decompilation */

undefined8 * FUN_142771220(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xffffffffffffffff;
  *(undefined4 *)(param_2 + 1) = 0xffffffff;
  FUN_1451a3260();
  return param_2;
}


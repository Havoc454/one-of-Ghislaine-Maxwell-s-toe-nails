/* 1429cb680 | Ghidra decompilation */

undefined4 * FUN_1429cb680(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  FUN_140cf22c0(param_2 + 1);
  FUN_140cf22c0(param_2 + 3);
  FUN_140cf22c0(param_2 + 5);
  return param_2;
}


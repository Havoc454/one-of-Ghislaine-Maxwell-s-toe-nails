/* 140f2e380 | Ghidra decompilation */

undefined4 * FUN_140f2e380(undefined8 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  uVar1 = HashNameForRegistry(0,"");
  param_2[1] = uVar1;
  uVar1 = HashNameForRegistry(0,"");
  param_2[2] = uVar1;
  *(undefined8 *)(param_2 + 3) = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  param_2[8] = 0;
  param_2[10] = 0;
  return param_2;
}


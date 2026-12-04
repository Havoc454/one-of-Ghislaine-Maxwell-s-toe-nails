/* 142210580 | Ghidra decompilation */

uint * FUN_142210580(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  uint *in_RAX;
  
  if (param_2 == (uint *)0x0) {
    return in_RAX;
  }
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined2 *)(param_2 + 3) = 0x106;
  uVar1 = HashNameForRegistry(0,"");
  *param_2 = uVar1;
  uVar1 = HashNameForRegistry(0,"");
  param_2[1] = uVar1;
  param_2[2] = 0;
  *(undefined2 *)(param_2 + 3) = 0x106;
  return param_2;
}


/* 145964590 | Ghidra decompilation */

undefined8 * FUN_145964590(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_144f153e0();
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_146509b70;
  FUN_1459645d0(param_2);
  return param_2;
}


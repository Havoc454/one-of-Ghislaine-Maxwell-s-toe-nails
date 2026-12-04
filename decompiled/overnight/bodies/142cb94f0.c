/* 142cb94f0 | Ghidra decompilation */

undefined4 * FUN_142cb94f0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x1ce8de97;
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined8 *)(param_2 + 4) = 0x4170000041000000;
  *(undefined8 *)(param_2 + 6) = 0x4170000041700000;
  *(undefined8 *)(param_2 + 8) = 0x420c000041c80000;
  return param_2;
}


/* 144995700 | Ghidra decompilation */

undefined2 * FUN_144995700(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x100;
  *(undefined8 *)(param_2 + 2) = 0xc0800000c0000000;
  *(undefined8 *)(param_2 + 6) = 0xbf80000040400000;
  *(undefined8 *)(param_2 + 10) = 0xbfc0000040400000;
  *(undefined8 *)(param_2 + 0xe) = 0x42c8000040a00000;
  *(undefined8 *)(param_2 + 0x12) = 0x404000003fc00000;
  return param_2;
}


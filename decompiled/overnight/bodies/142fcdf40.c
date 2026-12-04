/* 142fcdf40 | Ghidra decompilation */

undefined8 * FUN_142fcdf40(undefined8 param_1,undefined1 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *param_2 = 1;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  param_2[0x18] = 1;
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  param_2[0x30] = 1;
  *(undefined8 *)(param_2 + 0x48) = 0x40e0000040600000;
  *(undefined8 *)(param_2 + 0x50) = 0x4170000041200000;
  *(undefined8 *)(param_2 + 0x58) = 0x4148000040f00000;
  *(undefined8 *)(param_2 + 0x60) = 0x3e80000041200000;
  *(undefined4 *)(param_2 + 0x68) = 0x3e800000;
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined **)(param_2 + 0x70) = &UNK_1463b6708;
  FUN_1407cc710(param_2 + 0x80);
  FUN_1407cc710(param_2 + 0x88);
  FUN_1407cc710(param_2 + 0x90);
  FUN_1407cc710(param_2 + 0x98);
  FUN_1407cc710(param_2 + 0xa0);
  FUN_1407cc710(param_2 + 0xa8);
  FUN_1407cc710(param_2 + 0xb0);
  FUN_1407cc710(param_2 + 0xb8);
  FUN_1407cc710(param_2 + 0xc0);
  FUN_1407cc710(param_2 + 200);
  FUN_1407cc710(param_2 + 0xd0);
  FUN_1407cc710(param_2 + 0xd8);
  FUN_1407cc710(param_2 + 0xe0);
  FUN_1407cc710(param_2 + 0xe8);
  FUN_1407cc710(param_2 + 0xf0);
  FUN_1407cc710(param_2 + 0xf8);
  FUN_1407cc710(param_2 + 0x100);
  FUN_1407cc710(param_2 + 0x108);
  FUN_1407cc710(param_2 + 0x110);
  FUN_1407cc710(param_2 + 0x118);
  FUN_1407cc710(param_2 + 0x120);
  FUN_1407cc710(param_2 + 0x128);
  FUN_1407cc710(param_2 + 0x130);
  FUN_1407cc710(param_2 + 0x138);
  FUN_1407cc710(param_2 + 0x140);
  FUN_1407cc710(param_2 + 0x148);
  FUN_1407cc710(param_2 + 0x150);
  *(undefined4 *)(param_2 + 0x158) = 0;
  return (undefined8 *)(param_2 + 0x48);
}


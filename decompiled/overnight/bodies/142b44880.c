/* 142b44880 | Ghidra decompilation */

longlong FUN_142b44880(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_142b44970();
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  FUN_140e067c0(param_2 + 0x48);
  FUN_140e067c0(param_2 + 0x68);
  *(undefined8 *)(param_2 + 0x88) = 0x3fc000003f400000;
  *(undefined4 *)(param_2 + 0x90) = 0x3fa66666;
  FUN_140e067c0(param_2 + 0x98);
  FUN_140e067c0(param_2 + 0xb8);
  uVar1 = 0x3f00000000000000;
  uVar2 = 0;
  *(undefined8 *)(param_2 + 0xe0) = 0x3f00000000000000;
  *(undefined8 *)(param_2 + 0xe8) = 0;
  FUN_140e067c0(param_2 + 0xf0);
  *(undefined8 *)(param_2 + 0x110) = uVar1;
  *(undefined8 *)(param_2 + 0x118) = uVar2;
  FUN_140e067c0(param_2 + 0x120);
  *(undefined8 *)(param_2 + 0x140) = uVar1;
  *(undefined8 *)(param_2 + 0x148) = uVar2;
  *(undefined8 *)(param_2 + 0x150) = 0x3f19999a41b80000;
  *(undefined8 *)(param_2 + 0x158) = 0x3e99999a3f19999a;
  *(undefined4 *)(param_2 + 0x14) = 0xe4df46d5;
  return param_2;
}


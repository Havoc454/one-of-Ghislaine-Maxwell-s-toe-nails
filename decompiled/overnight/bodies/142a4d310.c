/* 142a4d310 | Ghidra decompilation */

longlong FUN_142a4d310(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_145cde5d0();
  *(undefined8 *)(param_2 + 0xb8) = 0;
  *(undefined4 *)(param_2 + 0xc0) = 0;
  *(undefined1 *)(param_2 + 0xb0) = 1;
  *(undefined8 *)(param_2 + 0xd0) = 0;
  *(undefined4 *)(param_2 + 0xd8) = 0;
  *(undefined1 *)(param_2 + 200) = 1;
  *(undefined8 *)(param_2 + 0xe8) = 0;
  *(undefined4 *)(param_2 + 0xf0) = 0;
  *(undefined1 *)(param_2 + 0xe0) = 1;
  *(undefined8 *)(param_2 + 0x100) = 0;
  *(undefined4 *)(param_2 + 0x108) = 0;
  *(undefined1 *)(param_2 + 0xf8) = 1;
  *(undefined8 *)(param_2 + 0x118) = 0;
  *(undefined4 *)(param_2 + 0x120) = 0;
  *(undefined1 *)(param_2 + 0x110) = 1;
  *(undefined8 *)(param_2 + 0x128) = 0;
  *(undefined4 *)(param_2 + 0x130) = 0;
  FUN_145ec0480(param_2 + 0x138);
  FUN_142a4d690(param_2 + 0x13c);
  FUN_142a4d710(param_2 + 0x194);
  *(undefined8 *)(param_2 + 0x19c) = 0x4248000040600000;
  *(undefined8 *)(param_2 + 0x1a4) = 0x4348000042480000;
  *(undefined4 *)(param_2 + 0x1ac) = 0x42c80000;
  *(undefined8 *)(param_2 + 0x1c0) = 0;
  *(undefined4 *)(param_2 + 0x1c8) = 0;
  *(undefined1 *)(param_2 + 0x1b8) = 1;
  *(undefined8 *)(param_2 + 0x1d8) = 0;
  *(undefined4 *)(param_2 + 0x1e0) = 0;
  *(undefined1 *)(param_2 + 0x1d0) = 1;
  FUN_142a4d5c0(param_2 + 0x1e8);
  *(undefined8 *)(param_2 + 0x248) = 0;
  *(undefined4 *)(param_2 + 0x250) = 0;
  *(undefined8 *)(param_2 + 0x208) = 0;
  *(undefined8 *)(param_2 + 0x210) = 0;
  *(undefined8 *)(param_2 + 0x216) = 0;
  *(undefined1 (*) [32])(param_2 + 0x220) = ZEXT432(0);
  *(undefined1 *)(param_2 + 0x240) = 1;
  *(undefined8 *)(param_2 + 0x1b0) = 0x8cd9176124d1b59;
  return param_2;
}


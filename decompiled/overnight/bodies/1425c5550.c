/* 1425c5550 | Ghidra decompilation */

undefined4 * FUN_1425c5550(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  undefined4 uVar1;
  undefined1 auVar2 [32];
  undefined8 uVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  auVar2 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0x2c) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x24) = auVar2;
  auVar2 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0x1c) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x14) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0xc) = auVar2;
  *(undefined1 (*) [32])(param_2 + 4) = auVar2;
  param_2[0x34] = 4;
  uVar1 = FUN_1458ddb00();
  uVar3 = 0x3f80000000000000;
  param_2[4] = 1;
  *(undefined8 *)(param_2 + 5) = 0x3f80000000000000;
  param_2[7] = uVar1;
  uVar1 = FUN_1458ddb00();
  param_2[8] = 2;
  *(undefined8 *)(param_2 + 9) = uVar3;
  param_2[0xb] = uVar1;
  uVar1 = FUN_1458ddb00();
  param_2[0xc] = 3;
  *(undefined8 *)(param_2 + 0xd) = uVar3;
  param_2[0xf] = uVar1;
  uVar1 = FUN_1458ddb00();
  param_2[0x10] = 4;
  *(undefined8 *)(param_2 + 0x11) = uVar3;
  param_2[0x13] = uVar1;
  uVar1 = FUN_1458ddb00();
  *param_2 = uVar1;
  param_2[1] = uVar1;
  param_2[2] = uVar1;
  param_2[3] = uVar1;
  return param_2;
}


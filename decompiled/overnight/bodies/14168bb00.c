/* 14168bb00 | Ghidra decompilation */

undefined8 * FUN_14168bb00(undefined8 param_1,undefined4 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0x3d4ccccd3d4ccccd;
  *(undefined8 *)(param_2 + 4) = 0x3ef0a3d73ef0a3d7;
  *(undefined8 *)(param_2 + 6) = 0x3ef0a3d73ef0a3d7;
  *(undefined8 *)(param_2 + 8) = 0x3ef0a3d73ef0a3d7;
  param_2[10] = 0x3ef0a3d7;
  param_2[0xb] = 0x3ef0a3d7;
  param_2[0xc] = 0x3ef0a3d7;
  param_2[0xd] = 0x3ef0a3d7;
  *(undefined2 *)(param_2 + 0xe) = 0x100;
  *(undefined8 *)(param_2 + 0xf) = 0x3ecccccd3f800000;
  *(undefined8 *)(param_2 + 0x11) = 0x3dcccccd3fc00000;
  *(undefined8 *)(param_2 + 0x13) = 0x13e4ccccd;
  *(undefined8 *)(param_2 + 0x15) = 0x3ee6666600000002;
  *(undefined8 *)(param_2 + 0x18) = 0;
  param_2[0x1a] = 0;
  FUN_14168bbe0(param_2 + 0x1c);
  FUN_14168bbe0(param_2 + 0x26);
  FUN_14168bbe0(param_2 + 0x30);
  FUN_14168bbe0(param_2 + 0x3a);
  FUN_141238580(param_2 + 0x44);
  FUN_14168bc00(param_2 + 0x46);
  FUN_14168bc00(param_2 + 0x5c);
  FUN_14168bc60(param_2 + 0x72);
  return (undefined8 *)(param_2 + 2);
}


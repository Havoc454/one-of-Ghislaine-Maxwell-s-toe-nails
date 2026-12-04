/* 1430964e0 | Ghidra decompilation */

undefined8 * FUN_1430964e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3d4ccccd3d4ccccd;
  param_2[1] = 0x3ef0a3d73ef0a3d7;
  param_2[2] = 0x3ef0a3d73ef0a3d7;
  param_2[3] = 0x3ef0a3d73ef0a3d7;
  *(undefined4 *)(param_2 + 4) = 0x3ef0a3d7;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0x3ef0a3d7;
  *(undefined4 *)(param_2 + 5) = 0x3ef0a3d7;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x3ef0a3d7;
  *(undefined2 *)(param_2 + 6) = 0x100;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0x3ecccccd3f800000;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0x3dcccccd3fc00000;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0x13e4ccccd;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0x3ee6666600000002;
  param_2[0xb] = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  FUN_14168bbe0(param_2 + 0xd);
  FUN_14168bbe0(param_2 + 0x12);
  FUN_14168bbe0(param_2 + 0x17);
  FUN_14168bbe0(param_2 + 0x1c);
  FUN_141238580(param_2 + 0x21);
  FUN_14168bc00(param_2 + 0x22);
  FUN_14168bc00(param_2 + 0x2d);
  FUN_14168bc60(param_2 + 0x38);
  return param_2;
}


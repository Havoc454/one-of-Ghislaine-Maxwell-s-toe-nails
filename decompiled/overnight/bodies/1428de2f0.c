/* 1428de2f0 | Ghidra decompilation */

longlong FUN_1428de2f0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1428de000();
  FUN_1428de020(param_2 + 0x1c);
  FUN_1428de050(param_2 + 0x38);
  FUN_1428de070(param_2 + 0x70);
  *(undefined4 *)(param_2 + 0x9c) = 0xffffffff;
  FUN_1428de090(param_2 + 0xb0);
  FUN_1428de0d0(param_2 + 0x50);
  *(undefined4 *)(param_2 + 0xf0) = 0;
  FUN_14012e600(param_2 + 0xf0);
  *(undefined4 *)(param_2 + 0x134) = 0xffffffff;
  FUN_1428de140(param_2 + 0x100);
  *(undefined4 *)(param_2 + 0x140) = 0;
  FUN_1428de190(param_2 + 0x140);
  FUN_1428de1e0(param_2 + 0x194);
  FUN_1428de1e0(param_2 + 0x1a8);
  FUN_1428de200(param_2 + 400);
  *(undefined4 *)(param_2 + 0x1c4) = 0xffffffff;
  FUN_1428de230(param_2 + 0x1c0);
  FUN_1428de240(param_2);
  return param_2;
}


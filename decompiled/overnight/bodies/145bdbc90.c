/* 145bdbc90 | Ghidra decompilation */

undefined8 * FUN_145bdbc90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  *param_2 = &UNK_1463d8f28;
  FUN_145d40530(param_2 + 6);
  FUN_145d40530(param_2 + 0x14);
  param_2[0x22] = &UNK_146510a80;
  param_2[0x23] = 0;
  param_2[0x24] = 0x42700000c2700000;
  param_2[0x25] = 0x434800003f000000;
  *(undefined4 *)(param_2 + 0x26) = 1000;
  *(undefined2 *)((longlong)param_2 + 0x134) = 0;
  *(undefined1 *)((longlong)param_2 + 0x136) = 0;
  param_2[0x27] = 0x4234000043340000;
  param_2[0x28] = &UNK_14671a010;
  param_2[0x29] = 0;
  *(undefined1 *)(param_2 + 0x2a) = 0;
  *(undefined4 *)((longlong)param_2 + 0x154) = 0x3f800000;
  *(undefined1 *)(param_2 + 0x2b) = 0;
  *(undefined4 *)((longlong)param_2 + 0x15c) = 0x3d4ccccd;
  *(undefined1 *)(param_2 + 0x2c) = 1;
  *(undefined2 *)((longlong)param_2 + 0x174) = 0x100;
  *(undefined1 (*) [16])((longlong)param_2 + 0x164) = ZEXT816(0);
  *(undefined1 (*) [32])(param_2 + 0x2f) = ZEXT832(0);
  *(undefined1 *)(param_2 + 0x33) = 0;
  *(undefined1 *)((longlong)param_2 + 0x1a4) = 0;
  param_2[0x35] = 0x3e8000003e8;
  *(undefined2 *)(param_2 + 0x36) = 0;
  *(undefined1 (*) [16])(param_2 + 0x37) = ZEXT816(0);
  *(undefined8 *)((longlong)param_2 + 0x19c) = 0x8c3474dd;
  FUN_1412fe250(param_2);
  return param_2;
}


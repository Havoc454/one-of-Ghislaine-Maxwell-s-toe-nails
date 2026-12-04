/* 142643d80 | Ghidra decompilation */

undefined8 * FUN_142643d80(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [16];
  byte abStack_28 [31];
  byte bStack_9;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0x94;
  abStack_28[9] = 0xe1;
  abStack_28[10] = 0xd7;
  abStack_28[0xb] = 0xc4;
  abStack_28[0xc] = 0xd3;
  abStack_28[0xd] = 0xca;
  abStack_28[0xe] = 0xba;
  lVar1 = 0x10;
  abStack_28[0] = 0xff;
  abStack_28[1] = 0xce;
  abStack_28[2] = 0xcb;
  abStack_28[3] = 0xc1;
  abStack_28[4] = 0xd1;
  abStack_28[5] = 0xc3;
  abStack_28[6] = 0xdb;
  abStack_28[7] = 0xdc;
  abStack_28[0xf] = '\x01';
  do {
    abStack_28[lVar1] = (char)lVar1 + 0x9cU ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x1f);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x165391c9;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0x10,1);
  if (abStack_28[0xf] == '\x01') {
    lVar1 = -0xf;
    do {
      abStack_28[lVar1 + 0x1f] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1463fd630;
  return param_2;
}

